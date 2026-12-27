#include "lifted/mm2_decls.hpp"
namespace mm2 {
void fn_005ad1df(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE1E0u);
  fn_00581acf(cpu); return;
}

void fn_005ad1f0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00507d30(cpu); return;
}

void fn_005ad1f8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x184u));
  fn_004124c0(cpu); return;
}

void fn_005ad206(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x18Cu));
  fn_004124c0(cpu); return;
}

void fn_005ad214(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x194u));
  fn_004124c0(cpu); return;
}

void fn_005ad222(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE208u);
  fn_00581acf(cpu); return;
}

void fn_005ad22c(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00507d30(cpu); return;
}

void fn_005ad234(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x184u));
  fn_004124c0(cpu); return;
}

void fn_005ad242(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x18Cu));
  fn_004124c0(cpu); return;
}

void fn_005ad250(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x194u));
  fn_004124c0(cpu); return;
}

void fn_005ad25e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE248u);
  fn_00581acf(cpu); return;
}

void fn_005ad268(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AD271u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ad273(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  fn_004124c0(cpu); return;
}

void fn_005ad27b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE288u);
  fn_00581acf(cpu); return;
}

void fn_005ad290(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0050d3f0(cpu); return;
}

void fn_005ad298(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x7210u));
  fn_0050d4d0(cpu); return;
}

void fn_005ad2a6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AD2AFu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ad2b1(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  fn_004124c0(cpu); return;
}

void fn_005ad2b9(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE2B8u);
  fn_00581acf(cpu); return;
}

void fn_005ad2c3(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0050d3f0(cpu); return;
}

void fn_005ad2cb(Cpu& cpu) {
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)), 0x0u);
  if (cpu.cc_e()) goto L_005ad2e5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x7210u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  goto L_005ad2ec;
L_005ad2e5:;
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x0u));
L_005ad2ec:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  fn_0050d4d0(cpu); return;
}

void fn_005ad2f4(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE2F8u);
  fn_00581acf(cpu); return;
}

void fn_005ad2fe(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  fn_004124c0(cpu); return;
}

void fn_005ad306(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE328u);
  fn_00581acf(cpu); return;
}

void fn_005ad310(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0050d3f0(cpu); return;
}

void fn_005ad318(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE350u);
  fn_00581acf(cpu); return;
}

void fn_005ad330(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004e0870(cpu); return;
}

void fn_005ad338(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  fn_004124c0(cpu); return;
}

void fn_005ad340(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE378u);
  fn_00581acf(cpu); return;
}

void fn_005ad350(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004e0870(cpu); return;
}

void fn_005ad358(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE3A8u);
  fn_00581acf(cpu); return;
}

void fn_005ad370(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ad378(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE3D0u);
  fn_00581acf(cpu); return;
}

void fn_005ad382(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004e0870(cpu); return;
}

void fn_005ad38a(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x8Cu));
  fn_00529b90(cpu); return;
}

void fn_005ad398(Cpu& cpu) {
  { uint32_t _v = 0x502F20u; cpu.push32(_v); }
  { uint32_t _v = 0xDu; cpu.push32(_v); }
  { uint32_t _v = 0x38u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x560u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AD3AFu); fn_0058209b(cpu);
  cpu.esp += 4u; return;
}

void fn_005ad3b0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  fn_004124c0(cpu); return;
}

void fn_005ad3b8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE3F8u);
  fn_00581acf(cpu); return;
}

void fn_005ad3c2(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004e0870(cpu); return;
}

void fn_005ad3ca(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x8Cu));
  fn_00529b90(cpu); return;
}

void fn_005ad3d8(Cpu& cpu) {
  { uint32_t _v = 0x502F20u; cpu.push32(_v); }
  { uint32_t _v = 0xDu; cpu.push32(_v); }
  { uint32_t _v = 0x38u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x560u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AD3EFu); fn_0058209b(cpu);
  cpu.esp += 4u; return;
}

void fn_005ad3f0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE438u);
  fn_00581acf(cpu); return;
}

void fn_005ad3fa(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  fn_004124c0(cpu); return;
}

void fn_005ad402(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE470u);
  fn_00581acf(cpu); return;
}

void fn_005ad410(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  fn_004e0870(cpu); return;
}

void fn_005ad418(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x104u));
  fn_004124c0(cpu); return;
}

void fn_005ad426(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x10Cu));
  fn_004124c0(cpu); return;
}

void fn_005ad434(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  fn_004124c0(cpu); return;
}

void fn_005ad43c(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  fn_004124c0(cpu); return;
}

void fn_005ad444(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AD44Du); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ad44f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE498u);
  fn_00581acf(cpu); return;
}

void fn_005ad459(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004e0870(cpu); return;
}

void fn_005ad461(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x104u));
  fn_004124c0(cpu); return;
}

void fn_005ad46f(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x10Cu));
  fn_004124c0(cpu); return;
}

void fn_005ad47d(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE4E8u);
  fn_00581acf(cpu); return;
}

void fn_005ad490(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00507d30(cpu); return;
}

void fn_005ad498(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE520u);
  fn_00581acf(cpu); return;
}

void fn_005ad4b0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004e0870(cpu); return;
}

void fn_005ad4b8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x8Cu));
  fn_004124c0(cpu); return;
}

void fn_005ad4c6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE548u);
  fn_00581acf(cpu); return;
}

void fn_005ad4d0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004e0870(cpu); return;
}

void fn_005ad4d8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE578u);
  fn_00581acf(cpu); return;
}

void fn_005ad4e2(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  fn_004124c0(cpu); return;
}

void fn_005ad4ea(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE5A0u);
  fn_00581acf(cpu); return;
}

void fn_005ad500(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004f68f0(cpu); return;
}

void fn_005ad508(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE5C8u);
  fn_00581acf(cpu); return;
}

void fn_005ad520(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004e0870(cpu); return;
}

void fn_005ad528(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE5F0u);
  fn_00581acf(cpu); return;
}

void fn_005ad540(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004e0870(cpu); return;
}

void fn_005ad548(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB8u));
  fn_004124c0(cpu); return;
}

void fn_005ad556(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xC0u));
  fn_004124c0(cpu); return;
}

void fn_005ad564(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  fn_004124c0(cpu); return;
}

void fn_005ad56c(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE618u);
  fn_00581acf(cpu); return;
}

void fn_005ad576(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004e0870(cpu); return;
}

void fn_005ad57e(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB8u));
  fn_004124c0(cpu); return;
}

void fn_005ad58c(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xC0u));
  fn_004124c0(cpu); return;
}

void fn_005ad59a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE658u);
  fn_00581acf(cpu); return;
}

void fn_005ad5a4(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AD5ADu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ad5af(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE690u);
  fn_00581acf(cpu); return;
}

void fn_005ad5c0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004e0870(cpu); return;
}

void fn_005ad5c8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE6B8u);
  fn_00581acf(cpu); return;
}

void fn_005ad5d2(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  fn_004124c0(cpu); return;
}

void fn_005ad5da(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFACu));
  fn_004124c0(cpu); return;
}

void fn_005ad5e2(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AD5EBu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ad5ed(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AD5F6u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ad5f8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AD601u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ad603(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  fn_004124c0(cpu); return;
}

void fn_005ad60b(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  fn_004124c0(cpu); return;
}

void fn_005ad613(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  fn_004124c0(cpu); return;
}

void fn_005ad61b(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  fn_004124c0(cpu); return;
}

void fn_005ad623(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE6E0u);
  fn_00581acf(cpu); return;
}

void fn_005ad62d(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004e0870(cpu); return;
}

void fn_005ad635(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE748u);
  fn_00581acf(cpu); return;
}

void fn_005ad640(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0050ce70(cpu); return;
}

void fn_005ad648(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE770u);
  fn_00581acf(cpu); return;
}

void fn_005ad652(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AD65Bu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ad65d(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AD666u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ad668(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AD671u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ad673(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AD67Cu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ad67e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE798u);
  fn_00581acf(cpu); return;
}

void fn_005ad688(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AD691u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ad693(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AD69Cu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ad69e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AD6A7u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ad6a9(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AD6B2u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ad6b4(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE7D8u);
  fn_00581acf(cpu); return;
}

void fn_005ad6c0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0050ce70(cpu); return;
}

void fn_005ad6c8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  fn_004124c0(cpu); return;
}

void fn_005ad6d0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  fn_004124c0(cpu); return;
}

void fn_005ad6d8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE818u);
  fn_00581acf(cpu); return;
}

void fn_005ad6f0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0050ce70(cpu); return;
}

void fn_005ad6f8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE850u);
  fn_00581acf(cpu); return;
}

void fn_005ad710(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0050ce70(cpu); return;
}

void fn_005ad718(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE878u);
  fn_00581acf(cpu); return;
}

void fn_005ad730(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0050ce70(cpu); return;
}

void fn_005ad738(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE8A0u);
  fn_00581acf(cpu); return;
}

void fn_005ad750(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0050ce70(cpu); return;
}

void fn_005ad758(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE8C8u);
  fn_00581acf(cpu); return;
}

void fn_005ad770(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0050ce70(cpu); return;
}

void fn_005ad778(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE8F0u);
  fn_00581acf(cpu); return;
}

void fn_005ad782(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AD78Bu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ad78d(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE918u);
  fn_00581acf(cpu); return;
}

void fn_005ad7a0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0050ce70(cpu); return;
}

void fn_005ad7a8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE940u);
  fn_00581acf(cpu); return;
}

void fn_005ad7c0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0050ce70(cpu); return;
}

void fn_005ad7c8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE968u);
  fn_00581acf(cpu); return;
}

void fn_005ad7e0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0050ce70(cpu); return;
}

void fn_005ad7e8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xBCu));
  fn_0050d4d0(cpu); return;
}

void fn_005ad7f6(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  fn_004124c0(cpu); return;
}

void fn_005ad7fe(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE990u);
  fn_00581acf(cpu); return;
}

void fn_005ad808(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0050ce70(cpu); return;
}

void fn_005ad810(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE9C8u);
  fn_00581acf(cpu); return;
}

void fn_005ad820(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0050ce70(cpu); return;
}

void fn_005ad828(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BE9F0u);
  fn_00581acf(cpu); return;
}

void fn_005ad840(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0050ce70(cpu); return;
}

void fn_005ad848(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEA18u);
  fn_00581acf(cpu); return;
}

void fn_005ad860(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0050ce70(cpu); return;
}

void fn_005ad868(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AD871u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ad873(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEA40u);
  fn_00581acf(cpu); return;
}

void fn_005ad880(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0050ce70(cpu); return;
}

void fn_005ad888(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEA70u);
  fn_00581acf(cpu); return;
}

void fn_005ad8a0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004e0870(cpu); return;
}

void fn_005ad8a8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEA98u);
  fn_00581acf(cpu); return;
}

void fn_005ad8b2(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004e0870(cpu); return;
}

void fn_005ad8ba(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEAC0u);
  fn_00581acf(cpu); return;
}

void fn_005ad8d0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004e0870(cpu); return;
}

void fn_005ad8d8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x90u));
  fn_00525560(cpu); return;
}

void fn_005ad8e6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEAE8u);
  fn_00581acf(cpu); return;
}

void fn_005ad8f0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004e0870(cpu); return;
}

void fn_005ad8f8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x90u));
  fn_00525560(cpu); return;
}

void fn_005ad906(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEB18u);
  fn_00581acf(cpu); return;
}

void fn_005ad910(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ad918(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEB48u);
  fn_00581acf(cpu); return;
}

void fn_005ad922(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ad92a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEB70u);
  fn_00581acf(cpu); return;
}

void fn_005ad934(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ad93c(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEB98u);
  fn_00581acf(cpu); return;
}

void fn_005ad946(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0050d7b0(cpu); return;
}

void fn_005ad94e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEBC0u);
  fn_00581acf(cpu); return;
}

void fn_005ad958(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ad960(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEBE8u);
  fn_00581acf(cpu); return;
}

void fn_005ad96a(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ad972(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEC10u);
  fn_00581acf(cpu); return;
}

void fn_005ad97c(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ad984(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEC38u);
  fn_00581acf(cpu); return;
}

void fn_005ad990(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ad998(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEC60u);
  fn_00581acf(cpu); return;
}

void fn_005ad9a2(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AD9ABu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ad9ad(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEC88u);
  fn_00581acf(cpu); return;
}

void fn_005ad9c0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ad9c8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BECB0u);
  fn_00581acf(cpu); return;
}

void fn_005ad9d2(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ad9da(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BECD8u);
  fn_00581acf(cpu); return;
}

void fn_005ad9e4(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AD9EDu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ad9ef(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BED00u);
  fn_00581acf(cpu); return;
}

void fn_005ad9f9(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADA02u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ada04(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BED28u);
  fn_00581acf(cpu); return;
}

void fn_005ada0e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADA17u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ada19(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BED50u);
  fn_00581acf(cpu); return;
}

void fn_005ada30(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADA39u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ada3b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BED78u);
  fn_00581acf(cpu); return;
}

void fn_005ada45(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADA4Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ada50(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEDA0u);
  fn_00581acf(cpu); return;
}

void fn_005ada60(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADA69u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ada6b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADA74u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ada76(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEDC8u);
  fn_00581acf(cpu); return;
}

void fn_005ada80(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADA89u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ada8b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEDF8u);
  fn_00581acf(cpu); return;
}

void fn_005ada95(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADA9Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adaa0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEE20u);
  fn_00581acf(cpu); return;
}

void fn_005adab0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADAB9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adabb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADAC4u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adac6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEE48u);
  fn_00581acf(cpu); return;
}

void fn_005adad0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADAD9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adadb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADAE4u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adae6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADAEFu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adaf1(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADAFAu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adafc(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEE78u);
  fn_00581acf(cpu); return;
}

void fn_005adb10(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADB19u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adb1b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEEB8u);
  fn_00581acf(cpu); return;
}

void fn_005adb30(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADB39u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adb3b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADB44u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adb46(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEEE0u);
  fn_00581acf(cpu); return;
}

void fn_005adb50(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADB59u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adb5b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEF10u);
  fn_00581acf(cpu); return;
}

void fn_005adb70(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADB79u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adb7b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEF38u);
  fn_00581acf(cpu); return;
}

void fn_005adb90(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00511b20(cpu); return;
}

void fn_005adb98(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEF60u);
  fn_00581acf(cpu); return;
}

void fn_005adbb0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADBB9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adbbb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEF88u);
  fn_00581acf(cpu); return;
}

void fn_005adbc5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADBCEu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adbd0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEFB0u);
  fn_00581acf(cpu); return;
}

void fn_005adbda(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADBE3u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adbe5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BEFD8u);
  fn_00581acf(cpu); return;
}

void fn_005adbef(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADBF8u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adbfa(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF000u);
  fn_00581acf(cpu); return;
}

void fn_005adc10(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADC19u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adc1b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF028u);
  fn_00581acf(cpu); return;
}

void fn_005adc30(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADC39u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adc3b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF050u);
  fn_00581acf(cpu); return;
}

void fn_005adc45(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADC4Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adc50(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF078u);
  fn_00581acf(cpu); return;
}

void fn_005adc60(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0050ee40(cpu); return;
}

void fn_005adc68(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF0A0u);
  fn_00581acf(cpu); return;
}

void fn_005adc72(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADC7Bu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adc7d(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF0C8u);
  fn_00581acf(cpu); return;
}

void fn_005adc87(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADC90u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adc92(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF0F0u);
  fn_00581acf(cpu); return;
}

void fn_005adca0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00517400(cpu); return;
}

void fn_005adca8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF118u);
  fn_00581acf(cpu); return;
}

void fn_005adcb2(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADCBBu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adcbd(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF140u);
  fn_00581acf(cpu); return;
}

void fn_005adcd0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADCD9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adcdb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF168u);
  fn_00581acf(cpu); return;
}

void fn_005adce5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADCEEu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adcf0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF190u);
  fn_00581acf(cpu); return;
}

void fn_005adcfa(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADD03u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005add05(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF1B8u);
  fn_00581acf(cpu); return;
}

void fn_005add10(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00510120(cpu); return;
}

void fn_005add18(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF1E0u);
  fn_00581acf(cpu); return;
}

void fn_005add30(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADD39u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005add3b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF208u);
  fn_00581acf(cpu); return;
}

void fn_005add50(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00521490(cpu); return;
}

void fn_005add58(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1BCu));
  fn_0051fd50(cpu); return;
}

void fn_005add66(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF230u);
  fn_00581acf(cpu); return;
}

void fn_005add70(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00521490(cpu); return;
}

void fn_005add78(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF260u);
  fn_00581acf(cpu); return;
}

void fn_005add90(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005add98(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADDA1u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adda3(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF288u);
  fn_00581acf(cpu); return;
}

void fn_005addad(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADDB6u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005addb8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF2B8u);
  fn_00581acf(cpu); return;
}

void fn_005addd0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00521490(cpu); return;
}

void fn_005addd8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF2E0u);
  fn_00581acf(cpu); return;
}

void fn_005addf0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00521490(cpu); return;
}

void fn_005addf8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF308u);
  fn_00581acf(cpu); return;
}

void fn_005ade10(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ade18(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF330u);
  fn_00581acf(cpu); return;
}

void fn_005ade30(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00443180(cpu); return;
}

void fn_005ade38(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF358u);
  fn_00581acf(cpu); return;
}

void fn_005ade50(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00443180(cpu); return;
}

void fn_005ade58(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF380u);
  fn_00581acf(cpu); return;
}

void fn_005ade70(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0041ab90(cpu); return;
}

void fn_005ade78(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF3A8u);
  fn_00581acf(cpu); return;
}

void fn_005ade90(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADE99u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ade9b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF3D0u);
  fn_00581acf(cpu); return;
}

void fn_005adea5(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  fn_005238f0(cpu); return;
}

void fn_005adead(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF3F8u);
  fn_00581acf(cpu); return;
}

void fn_005adeb7(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  fn_005238f0(cpu); return;
}

void fn_005adebf(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF420u);
  fn_00581acf(cpu); return;
}

void fn_005aded0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADED9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adedb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF448u);
  fn_00581acf(cpu); return;
}

void fn_005adef0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADEF9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005adefb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF470u);
  fn_00581acf(cpu); return;
}

void fn_005adf10(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0041ab90(cpu); return;
}

void fn_005adf18(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF498u);
  fn_00581acf(cpu); return;
}

void fn_005adf22(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0041ab90(cpu); return;
}

void fn_005adf2a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF4C0u);
  fn_00581acf(cpu); return;
}

void fn_005adf34(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEE8u));
  fn_00528430(cpu); return;
}

void fn_005adf3f(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDE0u));
  fn_00528430(cpu); return;
}

void fn_005adf4a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF4E8u);
  fn_00581acf(cpu); return;
}

void fn_005adf54(Cpu& cpu) {
  { uint32_t _v = 0x528430u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = 0x108u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFF59Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADF6Cu); fn_0058209b(cpu);
  cpu.esp += 4u; return;
}

void fn_005adf6d(Cpu& cpu) {
  { uint32_t _v = 0x528430u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = 0x108u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFAC4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ADF85u); fn_0058209b(cpu);
  cpu.esp += 4u; return;
}

void fn_005adf86(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF518u);
  fn_00581acf(cpu); return;
}

void fn_005adf90(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0041ab90(cpu); return;
}

void fn_005adf98(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1A0u));
  fn_00526500(cpu); return;
}

void fn_005adfa6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF548u);
  fn_00581acf(cpu); return;
}

void fn_005adfb0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0041ab90(cpu); return;
}

void fn_005adfb8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF578u);
  fn_00581acf(cpu); return;
}

void fn_005adfd0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0041ab90(cpu); return;
}

void fn_005adfd8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF5A0u);
  fn_00581acf(cpu); return;
}

void fn_005adff0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0041ab90(cpu); return;
}

void fn_005adff8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF5C8u);
  fn_00581acf(cpu); return;
}

void fn_005ae002(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF40u));
  fn_00528220(cpu); return;
}

void fn_005ae00d(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF5F0u);
  fn_00581acf(cpu); return;
}

void fn_005ae017(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF40u));
  fn_00528220(cpu); return;
}

void fn_005ae022(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF618u);
  fn_00581acf(cpu); return;
}

void fn_005ae02c(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF40u));
  fn_00528220(cpu); return;
}

void fn_005ae037(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF640u);
  fn_00581acf(cpu); return;
}

void fn_005ae041(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE5Cu));
  fn_005287a0(cpu); return;
}

void fn_005ae04c(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF40u));
  fn_00528220(cpu); return;
}

void fn_005ae057(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF668u);
  fn_00581acf(cpu); return;
}

void fn_005ae061(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE5Cu));
  fn_005287a0(cpu); return;
}

void fn_005ae06c(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF40u));
  fn_00528220(cpu); return;
}

void fn_005ae077(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF698u);
  fn_00581acf(cpu); return;
}

void fn_005ae081(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF40u));
  fn_00528220(cpu); return;
}

void fn_005ae08c(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF6C8u);
  fn_00581acf(cpu); return;
}

void fn_005ae096(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF40u));
  fn_00528220(cpu); return;
}

void fn_005ae0a1(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF6F0u);
  fn_00581acf(cpu); return;
}

void fn_005ae0ab(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  fn_005287a0(cpu); return;
}

void fn_005ae0b3(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF718u);
  fn_00581acf(cpu); return;
}

void fn_005ae0c0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  fn_004a7920(cpu); return;
}

void fn_005ae0c8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF740u);
  fn_00581acf(cpu); return;
}

void fn_005ae0d2(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  fn_004a7920(cpu); return;
}

void fn_005ae0da(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF768u);
  fn_00581acf(cpu); return;
}

void fn_005ae0f0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEFCu));
  fn_005287a0(cpu); return;
}

void fn_005ae0fb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF790u);
  fn_00581acf(cpu); return;
}

void fn_005ae105(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  fn_005287a0(cpu); return;
}

void fn_005ae10d(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE2Cu));
  fn_005287a0(cpu); return;
}

void fn_005ae118(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF10u));
  fn_005287a0(cpu); return;
}

void fn_005ae123(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF7B8u);
  fn_00581acf(cpu); return;
}

void fn_005ae130(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE139u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae13b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF7F0u);
  fn_00581acf(cpu); return;
}

void fn_005ae150(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  fn_004124c0(cpu); return;
}

void fn_005ae158(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  fn_004124c0(cpu); return;
}

void fn_005ae160(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  fn_004124c0(cpu); return;
}

void fn_005ae168(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF818u);
  fn_00581acf(cpu); return;
}

void fn_005ae180(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ae188(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF850u);
  fn_00581acf(cpu); return;
}

void fn_005ae192(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ae19a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF878u);
  fn_00581acf(cpu); return;
}

void fn_005ae1a4(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE1ADu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae1af(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE1B8u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae1ba(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE1C3u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae1c5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE1CEu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae1d0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF8A0u);
  fn_00581acf(cpu); return;
}

void fn_005ae1e0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE1E9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae1eb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF8E0u);
  fn_00581acf(cpu); return;
}

void fn_005ae200(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2D8u));
  fn_00530250(cpu); return;
}

void fn_005ae20e(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2F4u));
  fn_00530250(cpu); return;
}

} // namespace mm2
