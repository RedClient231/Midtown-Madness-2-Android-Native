#include "lifted/mm2_decls.hpp"
namespace mm2 {
void fn_005ab331(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFACu));
  fn_004124c0(cpu); return;
}

void fn_005ab339(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  fn_004124c0(cpu); return;
}

void fn_005ab341(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  fn_004124c0(cpu); return;
}

void fn_005ab349(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB8B8u);
  fn_00581acf(cpu); return;
}

void fn_005ab353(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  fn_004124c0(cpu); return;
}

void fn_005ab35b(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  fn_004124c0(cpu); return;
}

void fn_005ab363(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  fn_004124c0(cpu); return;
}

void fn_005ab36b(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  fn_004124c0(cpu); return;
}

void fn_005ab373(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA4u));
  fn_004124c0(cpu); return;
}

void fn_005ab37b(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFACu));
  fn_004124c0(cpu); return;
}

void fn_005ab383(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  fn_004124c0(cpu); return;
}

void fn_005ab38b(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  fn_004124c0(cpu); return;
}

void fn_005ab393(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  fn_004124c0(cpu); return;
}

void fn_005ab39b(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  fn_004124c0(cpu); return;
}

void fn_005ab3a3(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB920u);
  fn_00581acf(cpu); return;
}

void fn_005ab3ad(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  fn_004124c0(cpu); return;
}

void fn_005ab3b5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x1u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005ab3cb;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  fn_004124c0(cpu); return;
L_005ab3cb:;
  cpu.esp += 4u; return;
}

void fn_005ab3cc(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB990u);
  fn_00581acf(cpu); return;
}

void fn_005ab3d6(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  fn_004124c0(cpu); return;
}

void fn_005ab3de(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB9C0u);
  fn_00581acf(cpu); return;
}

void fn_005ab3f0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ab3f8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB9E8u);
  fn_00581acf(cpu); return;
}

void fn_005ab410(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00460ea0(cpu); return;
}

void fn_005ab418(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBA10u);
  fn_00581acf(cpu); return;
}

void fn_005ab422(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  fn_004a7920(cpu); return;
}

void fn_005ab42a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBA38u);
  fn_00581acf(cpu); return;
}

void fn_005ab434(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  fn_004a7920(cpu); return;
}

void fn_005ab43c(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBA60u);
  fn_00581acf(cpu); return;
}

void fn_005ab450(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ab458(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBA88u);
  fn_00581acf(cpu); return;
}

void fn_005ab462(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ab46a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBAB0u);
  fn_00581acf(cpu); return;
}

void fn_005ab480(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ab488(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBAD8u);
  fn_00581acf(cpu); return;
}

void fn_005ab492(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ab49a(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x18u));
  fn_004a2280(cpu); return;
}

void fn_005ab4a5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBB00u);
  fn_00581acf(cpu); return;
}

void fn_005ab4b0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ab4b8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBB30u);
  fn_00581acf(cpu); return;
}

void fn_005ab4d0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a20f0(cpu); return;
}

void fn_005ab4d8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBB58u);
  fn_00581acf(cpu); return;
}

void fn_005ab4e2(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a20f0(cpu); return;
}

void fn_005ab4ea(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBB80u);
  fn_00581acf(cpu); return;
}

void fn_005ab500(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB509u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab50b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBBA8u);
  fn_00581acf(cpu); return;
}

void fn_005ab520(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB529u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab52b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBBD0u);
  fn_00581acf(cpu); return;
}

void fn_005ab540(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB549u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab54b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBBF8u);
  fn_00581acf(cpu); return;
}

void fn_005ab560(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB569u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab56b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBC20u);
  fn_00581acf(cpu); return;
}

void fn_005ab580(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB589u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab58b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBC48u);
  fn_00581acf(cpu); return;
}

void fn_005ab5a0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB5A9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab5ab(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBC70u);
  fn_00581acf(cpu); return;
}

void fn_005ab5c0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB5C9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab5cb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBC98u);
  fn_00581acf(cpu); return;
}

void fn_005ab5e0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB5E9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab5eb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBCC0u);
  fn_00581acf(cpu); return;
}

void fn_005ab5f5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB5FEu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab600(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBCE8u);
  fn_00581acf(cpu); return;
}

void fn_005ab610(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ab618(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB621u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab623(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB62Cu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab62e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB637u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab639(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB642u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab644(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBD10u);
  fn_00581acf(cpu); return;
}

void fn_005ab64e(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ab656(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBD58u);
  fn_00581acf(cpu); return;
}

void fn_005ab660(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB669u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab66b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB674u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab676(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBD80u);
  fn_00581acf(cpu); return;
}

void fn_005ab680(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ab688(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x25Cu));
  fn_004d8cd0(cpu); return;
}

void fn_005ab696(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2E0u));
  fn_004cceb0(cpu); return;
}

void fn_005ab6a4(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x3D4u));
  fn_004ccec0(cpu); return;
}

void fn_005ab6b2(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x420u));
  fn_004ccec0(cpu); return;
}

void fn_005ab6c0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x46Cu));
  fn_004ccec0(cpu); return;
}

void fn_005ab6ce(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4B8u));
  fn_004cced0(cpu); return;
}

void fn_005ab6dc(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x724u));
  fn_004cced0(cpu); return;
}

void fn_005ab6ea(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x990u));
  fn_004cced0(cpu); return;
}

void fn_005ab6f8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xBFCu));
  fn_004cced0(cpu); return;
}

void fn_005ab706(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xE68u));
  fn_004ccee0(cpu); return;
}

void fn_005ab714(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xF04u));
  fn_004ccee0(cpu); return;
}

void fn_005ab722(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xFA0u));
  fn_004ccef0(cpu); return;
}

void fn_005ab730(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1028u));
  fn_004ccef0(cpu); return;
}

void fn_005ab73e(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x10B0u));
  fn_004ccef0(cpu); return;
}

void fn_005ab74c(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1138u));
  fn_004ccef0(cpu); return;
}

void fn_005ab75a(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x11C0u));
  fn_004ccef0(cpu); return;
}

void fn_005ab768(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1248u));
  fn_004ccef0(cpu); return;
}

void fn_005ab776(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x12D0u));
  fn_004ccef0(cpu); return;
}

void fn_005ab784(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1358u));
  fn_004ccef0(cpu); return;
}

void fn_005ab792(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x13E0u));
  fn_004ccef0(cpu); return;
}

void fn_005ab7a0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1468u));
  fn_004ccef0(cpu); return;
}

void fn_005ab7ae(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x14F0u));
  fn_004ccf00(cpu); return;
}

void fn_005ab7bc(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBDB0u);
  fn_00581acf(cpu); return;
}

void fn_005ab7c6(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ab7ce(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x25Cu));
  fn_004d8cd0(cpu); return;
}

void fn_005ab7dc(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2E0u));
  fn_004cceb0(cpu); return;
}

void fn_005ab7ea(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x3D4u));
  fn_004ccec0(cpu); return;
}

void fn_005ab7f8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x420u));
  fn_004ccec0(cpu); return;
}

void fn_005ab806(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x46Cu));
  fn_004ccec0(cpu); return;
}

void fn_005ab814(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4B8u));
  fn_004cced0(cpu); return;
}

void fn_005ab822(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x724u));
  fn_004cced0(cpu); return;
}

void fn_005ab830(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x990u));
  fn_004cced0(cpu); return;
}

void fn_005ab83e(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xBFCu));
  fn_004cced0(cpu); return;
}

void fn_005ab84c(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xE68u));
  fn_004ccee0(cpu); return;
}

void fn_005ab85a(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xF04u));
  fn_004ccee0(cpu); return;
}

void fn_005ab868(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xFA0u));
  fn_004ccef0(cpu); return;
}

void fn_005ab876(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1028u));
  fn_004ccef0(cpu); return;
}

void fn_005ab884(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x10B0u));
  fn_004ccef0(cpu); return;
}

void fn_005ab892(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1138u));
  fn_004ccef0(cpu); return;
}

void fn_005ab8a0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x11C0u));
  fn_004ccef0(cpu); return;
}

void fn_005ab8ae(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1248u));
  fn_004ccef0(cpu); return;
}

void fn_005ab8bc(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x12D0u));
  fn_004ccef0(cpu); return;
}

void fn_005ab8ca(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1358u));
  fn_004ccef0(cpu); return;
}

void fn_005ab8d8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x13E0u));
  fn_004ccef0(cpu); return;
}

void fn_005ab8e6(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1468u));
  fn_004ccef0(cpu); return;
}

void fn_005ab8f4(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBE88u);
  fn_00581acf(cpu); return;
}

void fn_005ab900(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00463220(cpu); return;
}

void fn_005ab908(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBF58u);
  fn_00581acf(cpu); return;
}

void fn_005ab912(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB91Bu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab91d(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB926u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab928(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB931u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab933(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB93Cu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab93e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBF80u);
  fn_00581acf(cpu); return;
}

void fn_005ab948(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB951u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab953(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB95Cu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab95e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBFC0u);
  fn_00581acf(cpu); return;
}

void fn_005ab970(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  fn_004a0d00(cpu); return;
}

void fn_005ab978(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BBFF0u);
  fn_00581acf(cpu); return;
}

void fn_005ab990(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB999u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab99b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB9A4u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab9a6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC018u);
  fn_00581acf(cpu); return;
}

void fn_005ab9b0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB9B9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab9bb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB9C4u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab9c6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC048u);
  fn_00581acf(cpu); return;
}

void fn_005ab9d0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB9D9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab9db(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB9E4u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab9e6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC078u);
  fn_00581acf(cpu); return;
}

void fn_005ab9f0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB9F9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab9fb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABA04u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aba06(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC0A8u);
  fn_00581acf(cpu); return;
}

void fn_005aba10(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABA19u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aba1b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABA24u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aba26(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABA2Fu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aba31(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC0D8u);
  fn_00581acf(cpu); return;
}

void fn_005aba3b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABA44u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aba46(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABA4Fu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aba51(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC110u);
  fn_00581acf(cpu); return;
}

void fn_005aba5b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABA64u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aba66(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABA6Fu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aba71(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABA7Au); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aba7c(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC140u);
  fn_00581acf(cpu); return;
}

void fn_005aba86(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABA8Fu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aba91(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABA9Au); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aba9c(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABAA5u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005abaa7(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC178u);
  fn_00581acf(cpu); return;
}

void fn_005abac0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005abac8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1Cu));
  fn_00460f20(cpu); return;
}

void fn_005abad3(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC1B0u);
  fn_00581acf(cpu); return;
}

void fn_005abadd(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005abae5(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1Cu));
  fn_00460f20(cpu); return;
}

void fn_005abaf0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC1E0u);
  fn_00581acf(cpu); return;
}

void fn_005abafa(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABB03u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005abb05(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC210u);
  fn_00581acf(cpu); return;
}

void fn_005abb10(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005abb18(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC238u);
  fn_00581acf(cpu); return;
}

void fn_005abb30(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00511b20(cpu); return;
}

void fn_005abb38(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x80u));
  fn_004ddef0(cpu); return;
}

void fn_005abb46(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004db890(cpu); return;
}

void fn_005abb4e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC260u);
  fn_00581acf(cpu); return;
}

void fn_005abb58(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004db890(cpu); return;
}

void fn_005abb60(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC298u);
  fn_00581acf(cpu); return;
}

void fn_005abb70(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005abb78(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC2C0u);
  fn_00581acf(cpu); return;
}

void fn_005abb90(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABB99u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005abb9b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABBA4u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005abba6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC2E8u);
  fn_00581acf(cpu); return;
}

void fn_005abbb0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005abbb8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC318u);
  fn_00581acf(cpu); return;
}

void fn_005abbd0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004c8200(cpu); return;
}

void fn_005abbd8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0042cc60(cpu); return;
}

void fn_005abbe0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB4u));
  fn_004a0d00(cpu); return;
}

void fn_005abbee(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x138u));
  fn_00592cf0(cpu); return;
}

void fn_005abbfc(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1E8u));
  fn_004d84e0(cpu); return;
}

void fn_005abc0a(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x3F8u));
  fn_004ccec0(cpu); return;
}

void fn_005abc18(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x444u));
  fn_004ccec0(cpu); return;
}

void fn_005abc26(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x490u));
  fn_004ccec0(cpu); return;
}

void fn_005abc34(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4DCu));
  fn_004ccec0(cpu); return;
}

void fn_005abc42(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x528u));
  fn_004cced0(cpu); return;
}

void fn_005abc50(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x794u));
  fn_004cced0(cpu); return;
}

void fn_005abc5e(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xA00u));
  fn_004cced0(cpu); return;
}

void fn_005abc6c(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xC6Cu));
  fn_004cced0(cpu); return;
}

void fn_005abc7a(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xED8u));
  fn_00465ed0(cpu); return;
}

void fn_005abc88(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xF30u));
  fn_00465ed0(cpu); return;
}

void fn_005abc96(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xF88u));
  fn_00465ed0(cpu); return;
}

void fn_005abca4(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xFE0u));
  fn_00465ed0(cpu); return;
}

void fn_005abcb2(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC340u);
  fn_00581acf(cpu); return;
}

void fn_005abcbc(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0042cc60(cpu); return;
}

void fn_005abcc4(Cpu& cpu) {
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)), 0x0u);
  if (cpu.cc_e()) goto L_005abcde;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xB4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  goto L_005abce5;
L_005abcde:;
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x0u));
L_005abce5:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  fn_004a0d00(cpu); return;
}

void fn_005abced(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x138u));
  fn_00592cf0(cpu); return;
}

void fn_005abcfb(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1E8u));
  fn_004d84e0(cpu); return;
}

void fn_005abd09(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x3F8u));
  fn_004ccec0(cpu); return;
}

void fn_005abd17(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x444u));
  fn_004ccec0(cpu); return;
}

void fn_005abd25(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x490u));
  fn_004ccec0(cpu); return;
}

void fn_005abd33(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4DCu));
  fn_004ccec0(cpu); return;
}

void fn_005abd41(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x528u));
  fn_004cced0(cpu); return;
}

void fn_005abd4f(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x794u));
  fn_004cced0(cpu); return;
}

void fn_005abd5d(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xA00u));
  fn_004cced0(cpu); return;
}

void fn_005abd6b(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xC6Cu));
  fn_004cced0(cpu); return;
}

void fn_005abd79(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xED8u));
  fn_00465ed0(cpu); return;
}

void fn_005abd87(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xF30u));
  fn_00465ed0(cpu); return;
}

void fn_005abd95(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xF88u));
  fn_00465ed0(cpu); return;
}

void fn_005abda3(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC3E8u);
  fn_00581acf(cpu); return;
}

void fn_005abdb0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABDB9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005abdbb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC480u);
  fn_00581acf(cpu); return;
}

void fn_005abdd0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005abdd8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC4A8u);
  fn_00581acf(cpu); return;
}

void fn_005abdf0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005abdf8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC4D0u);
  fn_00581acf(cpu); return;
}

void fn_005abe10(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005abe18(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC4F8u);
  fn_00581acf(cpu); return;
}

void fn_005abe30(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005abe38(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC520u);
  fn_00581acf(cpu); return;
}

void fn_005abe50(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00485620(cpu); return;
}

void fn_005abe58(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABE61u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005abe63(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC548u);
  fn_00581acf(cpu); return;
}

void fn_005abe6d(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00485620(cpu); return;
}

void fn_005abe75(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC578u);
  fn_00581acf(cpu); return;
}

void fn_005abe80(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABE89u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005abe8b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC5A0u);
  fn_00581acf(cpu); return;
}

void fn_005abe95(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABE9Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005abea0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC5C8u);
  fn_00581acf(cpu); return;
}

void fn_005abeb0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00511b20(cpu); return;
}

void fn_005abeb8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x80u));
  fn_004ddef0(cpu); return;
}

void fn_005abec6(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x104u));
  fn_004dd8c0(cpu); return;
}

void fn_005abed4(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC5F0u);
  fn_00581acf(cpu); return;
}

void fn_005abede(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00511b20(cpu); return;
}

void fn_005abee6(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x80u));
  fn_004ddef0(cpu); return;
}

void fn_005abef4(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC628u);
  fn_00581acf(cpu); return;
}

void fn_005abefe(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABF07u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005abf09(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABF12u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005abf14(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC658u);
  fn_00581acf(cpu); return;
}

void fn_005abf20(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00511b20(cpu); return;
}

void fn_005abf28(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x80u));
  fn_004ddef0(cpu); return;
}

void fn_005abf36(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004db890(cpu); return;
}

void fn_005abf3e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC688u);
  fn_00581acf(cpu); return;
}

void fn_005abf50(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00511b20(cpu); return;
}

void fn_005abf58(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x80u));
  fn_004ddef0(cpu); return;
}

void fn_005abf66(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004db890(cpu); return;
}

void fn_005abf6e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC6C0u);
  fn_00581acf(cpu); return;
}

void fn_005abf80(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABF89u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005abf8b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC6F8u);
  fn_00581acf(cpu); return;
}

void fn_005abfa0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABFA9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005abfab(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC720u);
  fn_00581acf(cpu); return;
}

void fn_005abfc0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005abfc8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC748u);
  fn_00581acf(cpu); return;
}

void fn_005abfd2(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005abfda(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC770u);
  fn_00581acf(cpu); return;
}

void fn_005abfe4(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005ABFEDu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005abfef(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC798u);
  fn_00581acf(cpu); return;
}

void fn_005abff9(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x24u));
  fn_004124c0(cpu); return;
}

void fn_005ac001(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AC00Au); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ac00c(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC7C0u);
  fn_00581acf(cpu); return;
}

void fn_005ac016(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x24u));
  fn_004124c0(cpu); return;
}

void fn_005ac01e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AC027u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ac029(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC7F0u);
  fn_00581acf(cpu); return;
}

void fn_005ac033(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x24u));
  fn_004124c0(cpu); return;
}

void fn_005ac03b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AC044u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ac046(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC820u);
  fn_00581acf(cpu); return;
}

void fn_005ac050(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x20u));
  fn_004124c0(cpu); return;
}

void fn_005ac058(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AC061u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ac063(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC850u);
  fn_00581acf(cpu); return;
}

void fn_005ac06d(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AC076u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ac078(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC880u);
  fn_00581acf(cpu); return;
}

void fn_005ac082(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AC08Bu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ac08d(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC8A8u);
  fn_00581acf(cpu); return;
}

void fn_005ac097(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AC0A0u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ac0a2(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC8D0u);
  fn_00581acf(cpu); return;
}

void fn_005ac0ac(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AC0B5u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ac0b7(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC8F8u);
  fn_00581acf(cpu); return;
}

void fn_005ac0c1(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x34u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AC0CAu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ac0cc(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC920u);
  fn_00581acf(cpu); return;
}

void fn_005ac0d6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AC0DFu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ac0e1(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC948u);
  fn_00581acf(cpu); return;
}

void fn_005ac0eb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AC0F4u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ac0f6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC970u);
  fn_00581acf(cpu); return;
}

void fn_005ac100(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AC109u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ac10b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC998u);
  fn_00581acf(cpu); return;
}

void fn_005ac115(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AC11Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ac120(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC9C0u);
  fn_00581acf(cpu); return;
}

void fn_005ac12a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AC133u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ac135(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BC9E8u);
  fn_00581acf(cpu); return;
}

void fn_005ac13f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AC148u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ac14a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BCA10u);
  fn_00581acf(cpu); return;
}

void fn_005ac154(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AC15Du); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ac15f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BCA38u);
  fn_00581acf(cpu); return;
}

void fn_005ac169(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AC172u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ac174(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BCA60u);
  fn_00581acf(cpu); return;
}

void fn_005ac17e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AC187u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ac189(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BCA88u);
  fn_00581acf(cpu); return;
}

void fn_005ac193(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AC19Cu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ac19e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BCAB0u);
  fn_00581acf(cpu); return;
}

void fn_005ac1b0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  fn_004a0d00(cpu); return;
}

void fn_005ac1b8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4Cu));
  fn_004124c0(cpu); return;
}

void fn_005ac1c3(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x54u));
  fn_004124c0(cpu); return;
}

void fn_005ac1ce(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x5Cu));
  fn_004124c0(cpu); return;
}

void fn_005ac1d9(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x64u));
  fn_004124c0(cpu); return;
}

void fn_005ac1e4(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x6Cu));
  fn_004124c0(cpu); return;
}

void fn_005ac1ef(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x74u));
  fn_004124c0(cpu); return;
}

void fn_005ac1fa(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x7Cu));
  fn_004124c0(cpu); return;
}

void fn_005ac205(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x84u));
  fn_004124c0(cpu); return;
}

void fn_005ac213(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x8Cu));
  fn_004124c0(cpu); return;
}

void fn_005ac221(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x94u));
  fn_004124c0(cpu); return;
}

void fn_005ac22f(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x9Cu));
  fn_004124c0(cpu); return;
}

void fn_005ac23d(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xA4u));
  fn_004124c0(cpu); return;
}

void fn_005ac24b(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xACu));
  fn_004124c0(cpu); return;
}

void fn_005ac259(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB4u));
  fn_004124c0(cpu); return;
}

void fn_005ac267(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xBCu));
  fn_004124c0(cpu); return;
}

void fn_005ac275(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AC27Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ac280(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BCAD8u);
  fn_00581acf(cpu); return;
}

void fn_005ac28a(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ac292(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4Cu));
  fn_004124c0(cpu); return;
}

void fn_005ac29d(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x54u));
  fn_004124c0(cpu); return;
}

void fn_005ac2a8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x5Cu));
  fn_004124c0(cpu); return;
}

void fn_005ac2b3(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x64u));
  fn_004124c0(cpu); return;
}

void fn_005ac2be(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x6Cu));
  fn_004124c0(cpu); return;
}

void fn_005ac2c9(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x74u));
  fn_004124c0(cpu); return;
}

void fn_005ac2d4(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x7Cu));
  fn_004124c0(cpu); return;
}

void fn_005ac2df(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x84u));
  fn_004124c0(cpu); return;
}

void fn_005ac2ed(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x8Cu));
  fn_004124c0(cpu); return;
}

void fn_005ac2fb(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x94u));
  fn_004124c0(cpu); return;
}

void fn_005ac309(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x9Cu));
  fn_004124c0(cpu); return;
}

void fn_005ac317(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xA4u));
  fn_004124c0(cpu); return;
}

void fn_005ac325(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xACu));
  fn_004124c0(cpu); return;
}

void fn_005ac333(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB4u));
  fn_004124c0(cpu); return;
}

void fn_005ac341(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xBCu));
  fn_004124c0(cpu); return;
}

void fn_005ac34f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BCB80u);
  fn_00581acf(cpu); return;
}

void fn_005ac359(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AC362u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

} // namespace mm2
