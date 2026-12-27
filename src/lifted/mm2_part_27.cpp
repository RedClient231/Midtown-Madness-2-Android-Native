#include "lifted/mm2_decls.hpp"
namespace mm2 {
void fn_005aa3e4(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  fn_004a0d00(cpu); return;
}

void fn_005aa3ec(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  fn_004a0d00(cpu); return;
}

void fn_005aa3f4(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  fn_004a0d00(cpu); return;
}

void fn_005aa3fc(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA3B8u);
  fn_00581acf(cpu); return;
}

void fn_005aa406(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  fn_004a46f0(cpu); return;
}

void fn_005aa40e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA420u);
  fn_00581acf(cpu); return;
}

void fn_005aa418(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aa420(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x48u));
  fn_0043ee60(cpu); return;
}

void fn_005aa42b(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x68u));
  fn_00431c10(cpu); return;
}

void fn_005aa436(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA448u);
  fn_00581acf(cpu); return;
}

void fn_005aa440(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aa448(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA480u);
  fn_00581acf(cpu); return;
}

void fn_005aa460(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA469u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa46b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA4A8u);
  fn_00581acf(cpu); return;
}

void fn_005aa480(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aa488(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA4D0u);
  fn_00581acf(cpu); return;
}

void fn_005aa4a0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA4A9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa4ab(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA4F8u);
  fn_00581acf(cpu); return;
}

void fn_005aa4c0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aa4c8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x40u));
  fn_005326c0(cpu); return;
}

void fn_005aa4d3(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x94u));
  fn_00533440(cpu); return;
}

void fn_005aa4e1(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA520u);
  fn_00581acf(cpu); return;
}

void fn_005aa4f0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aa4f8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x40u));
  fn_005326c0(cpu); return;
}

void fn_005aa503(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA558u);
  fn_00581acf(cpu); return;
}

void fn_005aa510(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA519u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa51b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA588u);
  fn_00581acf(cpu); return;
}

void fn_005aa530(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  fn_00433f30(cpu); return;
}

void fn_005aa538(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA5B0u);
  fn_00581acf(cpu); return;
}

void fn_005aa550(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA559u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa55b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA5D8u);
  fn_00581acf(cpu); return;
}

void fn_005aa570(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aa578(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA581u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa583(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA58Cu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa58e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA600u);
  fn_00581acf(cpu); return;
}

void fn_005aa598(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aa5a0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA638u);
  fn_00581acf(cpu); return;
}

void fn_005aa5aa(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA5B3u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa5b5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA660u);
  fn_00581acf(cpu); return;
}

void fn_005aa5bf(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  fn_0052a0c0(cpu); return;
}

void fn_005aa5c7(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA688u);
  fn_00581acf(cpu); return;
}

void fn_005aa5d1(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  fn_0052a0c0(cpu); return;
}

void fn_005aa5d9(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA6B0u);
  fn_00581acf(cpu); return;
}

void fn_005aa5e3(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  fn_0052a0c0(cpu); return;
}

void fn_005aa5eb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFA8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA5F4u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa5f6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFA8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA5FFu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa601(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFA8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA60Au); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa60c(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFA8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA615u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa617(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFA8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA620u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa622(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA6D8u);
  fn_00581acf(cpu); return;
}

void fn_005aa630(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00438920(cpu); return;
}

void fn_005aa638(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x30u));
  fn_005332e0(cpu); return;
}

void fn_005aa643(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x40u));
  fn_005332e0(cpu); return;
}

void fn_005aa64e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA728u);
  fn_00581acf(cpu); return;
}

void fn_005aa658(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00438920(cpu); return;
}

void fn_005aa660(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x30u));
  fn_005332e0(cpu); return;
}

void fn_005aa66b(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x40u));
  fn_005332e0(cpu); return;
}

void fn_005aa676(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA760u);
  fn_00581acf(cpu); return;
}

void fn_005aa680(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA689u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa68b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA694u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa696(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA69Fu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa6a1(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA6AAu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa6ac(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA798u);
  fn_00581acf(cpu); return;
}

void fn_005aa6b6(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00438920(cpu); return;
}

void fn_005aa6be(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x18u));
  fn_005332e0(cpu); return;
}

void fn_005aa6c9(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x28u));
  fn_005332e0(cpu); return;
}

void fn_005aa6d4(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA7D8u);
  fn_00581acf(cpu); return;
}

void fn_005aa6de(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00438920(cpu); return;
}

void fn_005aa6e6(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x18u));
  fn_005332e0(cpu); return;
}

void fn_005aa6f1(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x28u));
  fn_005332e0(cpu); return;
}

void fn_005aa6fc(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA810u);
  fn_00581acf(cpu); return;
}

void fn_005aa706(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA70Fu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa711(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA71Au); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa71c(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA725u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa727(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA730u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa732(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA73Bu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa73d(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA746u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa748(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA751u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa753(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA75Cu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa75e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA848u);
  fn_00581acf(cpu); return;
}

void fn_005aa768(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00438920(cpu); return;
}

void fn_005aa770(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x18u));
  fn_005332e0(cpu); return;
}

void fn_005aa77b(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x28u));
  fn_005332e0(cpu); return;
}

void fn_005aa786(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x40u));
  fn_005326c0(cpu); return;
}

void fn_005aa791(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x94u));
  fn_00533440(cpu); return;
}

void fn_005aa79f(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x128u));
  fn_004a0d00(cpu); return;
}

void fn_005aa7ad(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA8A8u);
  fn_00581acf(cpu); return;
}

void fn_005aa7b7(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00438920(cpu); return;
}

void fn_005aa7bf(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x18u));
  fn_005332e0(cpu); return;
}

void fn_005aa7ca(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x28u));
  fn_005332e0(cpu); return;
}

void fn_005aa7d5(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x40u));
  fn_005326c0(cpu); return;
}

void fn_005aa7e0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x94u));
  fn_00533440(cpu); return;
}

void fn_005aa7ee(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x128u));
  fn_004a0d00(cpu); return;
}

void fn_005aa7fc(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA8F8u);
  fn_00581acf(cpu); return;
}

void fn_005aa806(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA80Fu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa811(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA81Au); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa81c(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA825u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa827(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA830u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa832(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA83Bu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa83d(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA846u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa848(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA851u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa853(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA85Cu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa85e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA948u);
  fn_00581acf(cpu); return;
}

void fn_005aa868(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004364d0(cpu); return;
}

void fn_005aa870(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA9A8u);
  fn_00581acf(cpu); return;
}

void fn_005aa87a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA883u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa885(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA88Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa890(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA899u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa89b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA8A4u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa8a6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA9D0u);
  fn_00581acf(cpu); return;
}

void fn_005aa8b0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA8B9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa8bb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAA10u);
  fn_00581acf(cpu); return;
}

void fn_005aa8d0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00413940(cpu); return;
}

void fn_005aa8d8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x7694u));
  fn_004124c0(cpu); return;
}

void fn_005aa8e6(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x769Cu));
  fn_004124c0(cpu); return;
}

void fn_005aa8f4(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x76D0u));
  fn_0043c240(cpu); return;
}

void fn_005aa902(Cpu& cpu) {
  { uint32_t _v = 0x43C240u; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = 0x67Cu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x7D4Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA91Cu); fn_0058209b(cpu);
  cpu.esp += 4u; return;
}

void fn_005aa91d(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB1F4u));
  fn_004124c0(cpu); return;
}

void fn_005aa92b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAA38u);
  fn_00581acf(cpu); return;
}

void fn_005aa935(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00413940(cpu); return;
}

void fn_005aa93d(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x7694u));
  fn_004124c0(cpu); return;
}

void fn_005aa94b(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x769Cu));
  fn_004124c0(cpu); return;
}

void fn_005aa959(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x76D0u));
  fn_0043c240(cpu); return;
}

void fn_005aa967(Cpu& cpu) {
  { uint32_t _v = 0x43C240u; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = 0x67Cu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x7D4Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA981u); fn_0058209b(cpu);
  cpu.esp += 4u; return;
}

void fn_005aa982(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB1F4u));
  fn_004124c0(cpu); return;
}

void fn_005aa990(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAA88u);
  fn_00581acf(cpu); return;
}

void fn_005aa99a(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFF720u));
  fn_0043c240(cpu); return;
}

void fn_005aa9a5(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD9Cu));
  fn_0042bcc0(cpu); return;
}

void fn_005aa9b0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAAD8u);
  fn_00581acf(cpu); return;
}

void fn_005aa9ba(Cpu& cpu) {
  goto L_005aa9ba;
L_00427520:;
  cpu.esp += 4u; return;
L_005aa9ba:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  goto L_00427520;
}

void fn_005aa9c2(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAB08u);
  fn_00581acf(cpu); return;
}

void fn_005aa9d0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  fn_00572c00(cpu); return;
}

void fn_005aa9d8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x38u));
  fn_0043bdb0(cpu); return;
}

void fn_005aa9e3(Cpu& cpu) {
  goto L_005aa9e3;
L_0043dde0:;
  cpu.esp += 4u; return;
L_005aa9e3:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x218u));
  goto L_0043dde0;
}

void fn_005aa9f1(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAB30u);
  fn_00581acf(cpu); return;
}

void fn_005aaa00(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aaa08(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAA11u); fn_00463170(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aaa13(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAA1Cu); fn_00463170(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aaa1e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAA27u); fn_00463170(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aaa29(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAB68u);
  fn_00581acf(cpu); return;
}

void fn_005aaa40(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aaa48(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x18u));
  fn_00431b80(cpu); return;
}

void fn_005aaa53(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BABA8u);
  fn_00581acf(cpu); return;
}

void fn_005aaa60(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00463220(cpu); return;
}

void fn_005aaa68(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BABD8u);
  fn_00581acf(cpu); return;
}

void fn_005aaa72(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0043f510(cpu); return;
}

void fn_005aaa7a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAC00u);
  fn_00581acf(cpu); return;
}

void fn_005aaa84(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0043f510(cpu); return;
}

void fn_005aaa8c(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAC28u);
  fn_00581acf(cpu); return;
}

void fn_005aaa96(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0043f510(cpu); return;
}

void fn_005aaa9e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAC50u);
  fn_00581acf(cpu); return;
}

void fn_005aaab0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004c8200(cpu); return;
}

void fn_005aaab8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0042cc60(cpu); return;
}

void fn_005aaac0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x26Cu));
  fn_0046c4e0(cpu); return;
}

void fn_005aaace(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2C0u));
  fn_00460f20(cpu); return;
}

void fn_005aaadc(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAC78u);
  fn_00581acf(cpu); return;
}

void fn_005aaae6(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0042cc60(cpu); return;
}

void fn_005aaaee(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x26Cu));
  fn_0046c4e0(cpu); return;
}

void fn_005aaafc(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BACB8u);
  fn_00581acf(cpu); return;
}

void fn_005aab06(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aab0e(Cpu& cpu) {
  { uint32_t _v = 0x43FD40u; cpu.push32(_v); }
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = 0x318u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x98u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAB28u); fn_0058209b(cpu);
  cpu.esp += 4u; return;
}

void fn_005aab29(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BACE8u);
  fn_00581acf(cpu); return;
}

void fn_005aab33(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aab3b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAD18u);
  fn_00581acf(cpu); return;
}

void fn_005aab50(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aab58(Cpu& cpu) {
  { uint32_t _v = 0x441560u; cpu.push32(_v); }
  { uint32_t _v = 0x200u; cpu.push32(_v); }
  { uint32_t _v = 0x154u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x1Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAB73u); fn_0058209b(cpu);
  cpu.esp += 4u; return;
}

void fn_005aab74(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2A86Cu));
  fn_00441400(cpu); return;
}

void fn_005aab82(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAD40u);
  fn_00581acf(cpu); return;
}

void fn_005aab8c(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  fn_004a0d00(cpu); return;
}

void fn_005aab94(Cpu& cpu) {
  { uint32_t _v = 0x441560u; cpu.push32(_v); }
  { uint32_t _v = 0x200u; cpu.push32(_v); }
  { uint32_t _v = 0x154u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x1Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AABAFu); fn_0058209b(cpu);
  cpu.esp += 4u; return;
}

void fn_005aabb0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2A86Cu));
  fn_00441400(cpu); return;
}

void fn_005aabbe(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAD78u);
  fn_00581acf(cpu); return;
}

void fn_005aabc8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AABD1u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aabd3(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AABDCu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aabde(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AABE7u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aabe9(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AABF2u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aabf4(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BADB0u);
  fn_00581acf(cpu); return;
}

void fn_005aac00(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aac08(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BADF0u);
  fn_00581acf(cpu); return;
}

void fn_005aac20(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aac28(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAE18u);
  fn_00581acf(cpu); return;
}

void fn_005aac40(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAC49u); fn_00463170(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aac4b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAC54u); fn_00463170(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aac56(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAC5Fu); fn_00463170(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aac61(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAE40u);
  fn_00581acf(cpu); return;
}

void fn_005aac6b(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aac73(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAE78u);
  fn_00581acf(cpu); return;
}

void fn_005aac7d(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAC86u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aac88(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAEA0u);
  fn_00581acf(cpu); return;
}

void fn_005aaca0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00442ac0(cpu); return;
}

void fn_005aaca8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAEC8u);
  fn_00581acf(cpu); return;
}

void fn_005aacc0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF90u));
  fn_004a7920(cpu); return;
}

void fn_005aacc8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAEF0u);
  fn_00581acf(cpu); return;
}

void fn_005aacd2(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00465400(cpu); return;
}

void fn_005aacda(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAF18u);
  fn_00581acf(cpu); return;
}

void fn_005aace4(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00463220(cpu); return;
}

void fn_005aacec(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAF40u);
  fn_00581acf(cpu); return;
}

void fn_005aacf6(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00463220(cpu); return;
}

void fn_005aacfe(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAF68u);
  fn_00581acf(cpu); return;
}

void fn_005aad08(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAD11u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aad13(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  fn_0045d270(cpu); return;
}

void fn_005aad1b(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB28u));
  fn_00467170(cpu); return;
}

void fn_005aad26(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAD2Fu); fn_00463170(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aad31(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE78u));
  fn_004a7920(cpu); return;
}

void fn_005aad3c(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAD45u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aad47(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAD50u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aad52(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAF90u);
  fn_00581acf(cpu); return;
}

void fn_005aad5c(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFCE4u));
  fn_00467170(cpu); return;
}

void fn_005aad67(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BAFE8u);
  fn_00581acf(cpu); return;
}

void fn_005aad80(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAD89u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aad8b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB010u);
  fn_00581acf(cpu); return;
}

void fn_005aad95(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  fn_004c6680(cpu); return;
}

void fn_005aad9d(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AADA6u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aada8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AADB1u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aadb3(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AADBCu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aadbe(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB038u);
  fn_00581acf(cpu); return;
}

void fn_005aadd0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aadd8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB078u);
  fn_00581acf(cpu); return;
}

void fn_005aade2(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AADEBu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aaded(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB0A0u);
  fn_00581acf(cpu); return;
}

void fn_005aae00(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00460ea0(cpu); return;
}

void fn_005aae08(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB0C8u);
  fn_00581acf(cpu); return;
}

void fn_005aae20(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00460ea0(cpu); return;
}

void fn_005aae28(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB0F0u);
  fn_00581acf(cpu); return;
}

void fn_005aae32(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00460ea0(cpu); return;
}

void fn_005aae3a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB118u);
  fn_00581acf(cpu); return;
}

void fn_005aae50(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAE59u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aae5b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB140u);
  fn_00581acf(cpu); return;
}

void fn_005aae70(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAE79u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aae7b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAE84u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aae86(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB168u);
  fn_00581acf(cpu); return;
}

void fn_005aae90(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAE99u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aae9b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB198u);
  fn_00581acf(cpu); return;
}

void fn_005aaea5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAEAEu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aaeb0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB1C0u);
  fn_00581acf(cpu); return;
}

void fn_005aaeba(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAEC3u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aaec5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAECEu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aaed0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB1E8u);
  fn_00581acf(cpu); return;
}

void fn_005aaeda(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAEE3u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aaee5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAEEEu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aaef0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB218u);
  fn_00581acf(cpu); return;
}

void fn_005aaefa(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAF03u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aaf05(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB248u);
  fn_00581acf(cpu); return;
}

void fn_005aaf0f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAF18u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aaf1a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAF23u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aaf25(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAF2Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aaf30(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAF39u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aaf3b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAF44u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aaf46(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAF4Fu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aaf51(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB270u);
  fn_00581acf(cpu); return;
}

void fn_005aaf60(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00460ea0(cpu); return;
}

void fn_005aaf68(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB2C0u);
  fn_00581acf(cpu); return;
}

void fn_005aaf72(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  fn_004a46f0(cpu); return;
}

void fn_005aaf7a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB2E8u);
  fn_00581acf(cpu); return;
}

void fn_005aaf90(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00460ea0(cpu); return;
}

void fn_005aaf98(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB310u);
  fn_00581acf(cpu); return;
}

void fn_005aafa2(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00460ea0(cpu); return;
}

void fn_005aafaa(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB338u);
  fn_00581acf(cpu); return;
}

void fn_005aafc0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFB0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAFC9u); fn_00463170(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aafcb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFB0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAFD4u); fn_00463170(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aafd6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB360u);
  fn_00581acf(cpu); return;
}

void fn_005aafe0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAFE9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aafeb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB3A0u);
  fn_00581acf(cpu); return;
}

void fn_005aaff5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AAFFEu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab000(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB3C8u);
  fn_00581acf(cpu); return;
}

void fn_005ab00a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB013u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab015(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB3F0u);
  fn_00581acf(cpu); return;
}

void fn_005ab020(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB029u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab02b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB418u);
  fn_00581acf(cpu); return;
}

void fn_005ab035(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004c8200(cpu); return;
}

void fn_005ab03d(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB440u);
  fn_00581acf(cpu); return;
}

void fn_005ab050(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB059u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab05b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB064u); fn_00463170(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab066(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB468u);
  fn_00581acf(cpu); return;
}

void fn_005ab070(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00463220(cpu); return;
}

void fn_005ab078(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB498u);
  fn_00581acf(cpu); return;
}

void fn_005ab090(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00460ea0(cpu); return;
}

void fn_005ab098(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB0A1u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab0a3(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB4C0u);
  fn_00581acf(cpu); return;
}

void fn_005ab0ad(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00460ea0(cpu); return;
}

void fn_005ab0b5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB4F0u);
  fn_00581acf(cpu); return;
}

void fn_005ab0c0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00485620(cpu); return;
}

void fn_005ab0c8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB0D1u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab0d3(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB518u);
  fn_00581acf(cpu); return;
}

void fn_005ab0dd(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00485620(cpu); return;
}

void fn_005ab0e5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB548u);
  fn_00581acf(cpu); return;
}

void fn_005ab0ef(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0047a160(cpu); return;
}

void fn_005ab0f7(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB100u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab102(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB570u);
  fn_00581acf(cpu); return;
}

void fn_005ab10c(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0047a160(cpu); return;
}

void fn_005ab114(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB5A0u);
  fn_00581acf(cpu); return;
}

void fn_005ab11e(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00480bd0(cpu); return;
}

void fn_005ab126(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB12Fu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab131(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB5C8u);
  fn_00581acf(cpu); return;
}

void fn_005ab13b(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00480bd0(cpu); return;
}

void fn_005ab143(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB5F8u);
  fn_00581acf(cpu); return;
}

void fn_005ab14d(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00484500(cpu); return;
}

void fn_005ab155(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB15Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab160(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB620u);
  fn_00581acf(cpu); return;
}

void fn_005ab16a(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00484500(cpu); return;
}

void fn_005ab172(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB650u);
  fn_00581acf(cpu); return;
}

void fn_005ab180(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB189u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab18b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB678u);
  fn_00581acf(cpu); return;
}

void fn_005ab195(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFE50u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB1A1u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab1a3(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB6A0u);
  fn_00581acf(cpu); return;
}

void fn_005ab1ad(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB1B6u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab1b8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB6C8u);
  fn_00581acf(cpu); return;
}

void fn_005ab1c2(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB1CBu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab1cd(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB6F0u);
  fn_00581acf(cpu); return;
}

void fn_005ab1e0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00485620(cpu); return;
}

void fn_005ab1e8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB718u);
  fn_00581acf(cpu); return;
}

void fn_005ab200(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB209u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab20b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB740u);
  fn_00581acf(cpu); return;
}

void fn_005ab215(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AB21Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ab220(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB768u);
  fn_00581acf(cpu); return;
}

void fn_005ab230(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  fn_004124c0(cpu); return;
}

void fn_005ab238(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x1u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005ab24e;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  fn_004124c0(cpu); return;
L_005ab24e:;
  cpu.esp += 4u; return;
}

void fn_005ab24f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB790u);
  fn_00581acf(cpu); return;
}

void fn_005ab259(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  fn_004124c0(cpu); return;
}

void fn_005ab261(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x1u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005ab277;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  fn_004124c0(cpu); return;
L_005ab277:;
  cpu.esp += 4u; return;
}

void fn_005ab278(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB7C0u);
  fn_00581acf(cpu); return;
}

void fn_005ab282(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  fn_004124c0(cpu); return;
}

void fn_005ab28a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x1u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005ab2a0;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  fn_004124c0(cpu); return;
L_005ab2a0:;
  cpu.esp += 4u; return;
}

void fn_005ab2a1(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB7F0u);
  fn_00581acf(cpu); return;
}

void fn_005ab2ab(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  fn_004124c0(cpu); return;
}

void fn_005ab2b3(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB820u);
  fn_00581acf(cpu); return;
}

void fn_005ab2bd(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  fn_004124c0(cpu); return;
}

void fn_005ab2c5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB848u);
  fn_00581acf(cpu); return;
}

void fn_005ab2cf(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  fn_004124c0(cpu); return;
}

void fn_005ab2d7(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  fn_004124c0(cpu); return;
}

void fn_005ab2df(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  fn_004124c0(cpu); return;
}

void fn_005ab2e7(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  fn_004124c0(cpu); return;
}

void fn_005ab2ef(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  fn_004124c0(cpu); return;
}

void fn_005ab2f7(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BB870u);
  fn_00581acf(cpu); return;
}

void fn_005ab301(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  fn_004124c0(cpu); return;
}

void fn_005ab309(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  fn_004124c0(cpu); return;
}

void fn_005ab311(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  fn_004124c0(cpu); return;
}

void fn_005ab319(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  fn_004124c0(cpu); return;
}

void fn_005ab321(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  fn_004124c0(cpu); return;
}

void fn_005ab329(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  fn_004124c0(cpu); return;
}

} // namespace mm2
