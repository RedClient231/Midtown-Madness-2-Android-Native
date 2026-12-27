#include "lifted/mm2_decls.hpp"
namespace mm2 {
void fn_005a94aa(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFBFCu));
  fn_00528430(cpu); return;
}

void fn_005a94b5(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD04u));
  fn_00528430(cpu); return;
}

void fn_005a94c0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFAF4u));
  fn_00528430(cpu); return;
}

void fn_005a94cb(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFBFCu));
  fn_00528430(cpu); return;
}

void fn_005a94d6(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD04u));
  fn_00528430(cpu); return;
}

void fn_005a94e1(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9020u);
  fn_00581acf(cpu); return;
}

void fn_005a94eb(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE4Cu));
  fn_005287a0(cpu); return;
}

void fn_005a94f6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9090u);
  fn_00581acf(cpu); return;
}

void fn_005a9500(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEFCu));
  fn_005287a0(cpu); return;
}

void fn_005a950b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B90B8u);
  fn_00581acf(cpu); return;
}

void fn_005a9515(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF10u));
  fn_005287a0(cpu); return;
}

void fn_005a9520(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B90E0u);
  fn_00581acf(cpu); return;
}

void fn_005a952a(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF0Cu));
  fn_005287a0(cpu); return;
}

void fn_005a9535(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9108u);
  fn_00581acf(cpu); return;
}

void fn_005a953f(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  fn_004124c0(cpu); return;
}

void fn_005a9547(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9130u);
  fn_00581acf(cpu); return;
}

void fn_005a9551(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  fn_004124c0(cpu); return;
}

void fn_005a9559(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9158u);
  fn_00581acf(cpu); return;
}

void fn_005a9563(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  fn_004124c0(cpu); return;
}

void fn_005a956b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9180u);
  fn_00581acf(cpu); return;
}

void fn_005a9575(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  fn_004124c0(cpu); return;
}

void fn_005a957d(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B91A8u);
  fn_00581acf(cpu); return;
}

void fn_005a9587(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  fn_004124c0(cpu); return;
}

void fn_005a958f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B91D0u);
  fn_00581acf(cpu); return;
}

void fn_005a9599(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A95A2u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a95a4(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B91F8u);
  fn_00581acf(cpu); return;
}

void fn_005a95ae(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  fn_004124c0(cpu); return;
}

void fn_005a95b6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9220u);
  fn_00581acf(cpu); return;
}

void fn_005a95c0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005a95c8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x58u));
  fn_004124c0(cpu); return;
}

void fn_005a95d3(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x60u));
  fn_004124c0(cpu); return;
}

void fn_005a95de(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x9Cu));
  fn_00524aa0(cpu); return;
}

void fn_005a95ec(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x240u));
  fn_00431c60(cpu); return;
}

void fn_005a95fa(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x410u));
  fn_00525560(cpu); return;
}

void fn_005a9608(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9248u);
  fn_00581acf(cpu); return;
}

void fn_005a9612(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A961Bu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a961d(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9626u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9628(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9631u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9633(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A963Cu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a963e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9647u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9649(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9652u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9654(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A965Du); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a965f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9668u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a966a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9673u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9675(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A967Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9680(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  fn_004124c0(cpu); return;
}

void fn_005a9688(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9298u);
  fn_00581acf(cpu); return;
}

void fn_005a9692(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005a969a(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x58u));
  fn_004124c0(cpu); return;
}

void fn_005a96a5(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x60u));
  fn_004124c0(cpu); return;
}

void fn_005a96b0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x9Cu));
  fn_00524aa0(cpu); return;
}

void fn_005a96be(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x240u));
  fn_00431c60(cpu); return;
}

void fn_005a96cc(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x410u));
  fn_00525560(cpu); return;
}

void fn_005a96da(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9310u);
  fn_00581acf(cpu); return;
}

void fn_005a96f0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A96F9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a96fb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9360u);
  fn_00581acf(cpu); return;
}

void fn_005a9710(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9719u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a971b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9388u);
  fn_00581acf(cpu); return;
}

void fn_005a9730(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9739u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a973b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B93B0u);
  fn_00581acf(cpu); return;
}

void fn_005a9750(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9759u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a975b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B93D8u);
  fn_00581acf(cpu); return;
}

void fn_005a9770(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9779u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a977b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9400u);
  fn_00581acf(cpu); return;
}

void fn_005a9790(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00433a90(cpu); return;
}

void fn_005a9798(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9428u);
  fn_00581acf(cpu); return;
}

void fn_005a97a2(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00433a90(cpu); return;
}

void fn_005a97aa(Cpu& cpu) {
  { uint32_t _v = 0x41ABE0u; cpu.push32(_v); }
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  { uint32_t _v = 0x3Cu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x76E8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A97C1u); fn_0058209b(cpu);
  cpu.esp += 4u; return;
}

void fn_005a97c2(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x796Cu));
  fn_0041abb0(cpu); return;
}

void fn_005a97d0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9450u);
  fn_00581acf(cpu); return;
}

void fn_005a97da(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A97E3u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a97e5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9488u);
  fn_00581acf(cpu); return;
}

void fn_005a97ef(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A97F8u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a97fa(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B94B0u);
  fn_00581acf(cpu); return;
}

void fn_005a9804(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  fn_0052a0c0(cpu); return;
}

void fn_005a980c(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9815u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9817(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B94D8u);
  fn_00581acf(cpu); return;
}

void fn_005a9821(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  fn_004124c0(cpu); return;
}

void fn_005a9829(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9508u);
  fn_00581acf(cpu); return;
}

void fn_005a9833(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  fn_004124c0(cpu); return;
}

void fn_005a983b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9530u);
  fn_00581acf(cpu); return;
}

void fn_005a9845(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  fn_004124c0(cpu); return;
}

void fn_005a984d(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9558u);
  fn_00581acf(cpu); return;
}

void fn_005a9857(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  fn_004124c0(cpu); return;
}

void fn_005a985f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9580u);
  fn_00581acf(cpu); return;
}

void fn_005a9869(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  fn_004124c0(cpu); return;
}

void fn_005a9871(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B95A8u);
  fn_00581acf(cpu); return;
}

void fn_005a987b(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  fn_004124c0(cpu); return;
}

void fn_005a9883(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B95D0u);
  fn_00581acf(cpu); return;
}

void fn_005a988d(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  fn_004124c0(cpu); return;
}

void fn_005a9895(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B95F8u);
  fn_00581acf(cpu); return;
}

void fn_005a989f(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFAA0u));
  fn_00529b90(cpu); return;
}

void fn_005a98aa(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9620u);
  fn_00581acf(cpu); return;
}

void fn_005a98b4(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF0Cu));
  fn_005287a0(cpu); return;
}

void fn_005a98bf(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9648u);
  fn_00581acf(cpu); return;
}

void fn_005a98d0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00433a90(cpu); return;
}

void fn_005a98d8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x76F0u));
  fn_0041abb0(cpu); return;
}

void fn_005a98e6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9670u);
  fn_00581acf(cpu); return;
}

void fn_005a98f0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A98F9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a98fb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B96A0u);
  fn_00581acf(cpu); return;
}

void fn_005a9905(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A990Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9910(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B96C8u);
  fn_00581acf(cpu); return;
}

void fn_005a991a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9923u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9925(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A992Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9930(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B96F0u);
  fn_00581acf(cpu); return;
}

void fn_005a993a(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF0Cu));
  fn_005287a0(cpu); return;
}

void fn_005a9945(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9720u);
  fn_00581acf(cpu); return;
}

void fn_005a9950(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00433a90(cpu); return;
}

void fn_005a9958(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x7718u));
  fn_0041abb0(cpu); return;
}

void fn_005a9966(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9748u);
  fn_00581acf(cpu); return;
}

void fn_005a9970(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9979u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a997b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9778u);
  fn_00581acf(cpu); return;
}

void fn_005a9985(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A998Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9990(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B97A0u);
  fn_00581acf(cpu); return;
}

void fn_005a999a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A99A3u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a99a5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A99AEu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a99b0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B97C8u);
  fn_00581acf(cpu); return;
}

void fn_005a99ba(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  fn_004124c0(cpu); return;
}

void fn_005a99c2(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B97F8u);
  fn_00581acf(cpu); return;
}

void fn_005a99cc(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  fn_004124c0(cpu); return;
}

void fn_005a99d4(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  fn_004124c0(cpu); return;
}

void fn_005a99dc(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9820u);
  fn_00581acf(cpu); return;
}

void fn_005a99e6(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF0Cu));
  fn_005287a0(cpu); return;
}

void fn_005a99f1(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9850u);
  fn_00581acf(cpu); return;
}

void fn_005a9a00(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00433a90(cpu); return;
}

void fn_005a9a08(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x76E8u));
  fn_0041abb0(cpu); return;
}

void fn_005a9a16(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9878u);
  fn_00581acf(cpu); return;
}

void fn_005a9a20(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9A29u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9a2b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B98A8u);
  fn_00581acf(cpu); return;
}

void fn_005a9a35(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9A3Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9a40(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B98D0u);
  fn_00581acf(cpu); return;
}

void fn_005a9a4a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9A53u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9a55(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9A5Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9a60(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B98F8u);
  fn_00581acf(cpu); return;
}

void fn_005a9a6a(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  fn_004124c0(cpu); return;
}

void fn_005a9a72(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9928u);
  fn_00581acf(cpu); return;
}

void fn_005a9a7c(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  fn_004124c0(cpu); return;
}

void fn_005a9a84(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  fn_004124c0(cpu); return;
}

void fn_005a9a8c(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9950u);
  fn_00581acf(cpu); return;
}

void fn_005a9a96(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF0Cu));
  fn_005287a0(cpu); return;
}

void fn_005a9aa1(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9980u);
  fn_00581acf(cpu); return;
}

void fn_005a9ab0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00433a90(cpu); return;
}

void fn_005a9ab8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x76E8u));
  fn_0041ff10(cpu); return;
}

void fn_005a9ac6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B99A8u);
  fn_00581acf(cpu); return;
}

void fn_005a9ad0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9AD9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9adb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B99D8u);
  fn_00581acf(cpu); return;
}

void fn_005a9ae5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9AEEu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9af0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9A00u);
  fn_00581acf(cpu); return;
}

void fn_005a9b00(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00438e60(cpu); return;
}

void fn_005a9b08(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB210u));
  fn_0041abb0(cpu); return;
}

void fn_005a9b16(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9A28u);
  fn_00581acf(cpu); return;
}

void fn_005a9b20(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9B29u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9b2b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9A58u);
  fn_00581acf(cpu); return;
}

void fn_005a9b35(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9B3Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9b40(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9B49u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9b4b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9A80u);
  fn_00581acf(cpu); return;
}

void fn_005a9b55(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9B5Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9b60(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9B69u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9b6b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9AB0u);
  fn_00581acf(cpu); return;
}

void fn_005a9b80(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00438e60(cpu); return;
}

void fn_005a9b88(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB204u));
  fn_0041abb0(cpu); return;
}

void fn_005a9b96(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9AE0u);
  fn_00581acf(cpu); return;
}

void fn_005a9ba0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9BA9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9bab(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9B10u);
  fn_00581acf(cpu); return;
}

void fn_005a9bb5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9BBEu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9bc0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9BC9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9bcb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9B38u);
  fn_00581acf(cpu); return;
}

void fn_005a9bd5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9BDEu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9be0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9BE9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9beb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9B68u);
  fn_00581acf(cpu); return;
}

void fn_005a9c00(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00438e60(cpu); return;
}

void fn_005a9c08(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB260u));
  fn_0042e480(cpu); return;
}

void fn_005a9c16(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB294u));
  fn_0041ff10(cpu); return;
}

void fn_005a9c24(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9B98u);
  fn_00581acf(cpu); return;
}

void fn_005a9c2e(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00438e60(cpu); return;
}

void fn_005a9c36(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB260u));
  fn_0042e480(cpu); return;
}

void fn_005a9c44(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB294u));
  fn_0041ff10(cpu); return;
}

void fn_005a9c52(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB298u));
  fn_0052a0c0(cpu); return;
}

void fn_005a9c60(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9BD0u);
  fn_00581acf(cpu); return;
}

void fn_005a9c6a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9C73u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9c75(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9C10u);
  fn_00581acf(cpu); return;
}

void fn_005a9c7f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9C88u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9c8a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9C93u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9c95(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9C9Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9ca0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9CA9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9cab(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9CB4u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9cb6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9CBFu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9cc1(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9CCAu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9ccc(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9CD5u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9cd7(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9C38u);
  fn_00581acf(cpu); return;
}

void fn_005a9ce1(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9CEAu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9cec(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9CF5u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9cf7(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9C98u);
  fn_00581acf(cpu); return;
}

void fn_005a9d01(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  fn_0052a0c0(cpu); return;
}

void fn_005a9d09(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9CC8u);
  fn_00581acf(cpu); return;
}

void fn_005a9d13(Cpu& cpu) {
  goto L_005a9d13;
L_00427520:;
  cpu.esp += 4u; return;
L_005a9d13:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  goto L_00427520;
}

void fn_005a9d1b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9CF0u);
  fn_00581acf(cpu); return;
}

void fn_005a9d30(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00438e60(cpu); return;
}

void fn_005a9d38(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB204u));
  fn_0041ff10(cpu); return;
}

void fn_005a9d46(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9D18u);
  fn_00581acf(cpu); return;
}

void fn_005a9d50(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9D59u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9d5b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9D48u);
  fn_00581acf(cpu); return;
}

void fn_005a9d65(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9D6Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9d70(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9D70u);
  fn_00581acf(cpu); return;
}

void fn_005a9d7a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9D83u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9d85(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9D8Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9d90(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9D98u);
  fn_00581acf(cpu); return;
}

void fn_005a9da0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00438e60(cpu); return;
}

void fn_005a9da8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB204u));
  fn_0041abb0(cpu); return;
}

void fn_005a9db6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9DC8u);
  fn_00581acf(cpu); return;
}

void fn_005a9dc0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9DC9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9dcb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9DF8u);
  fn_00581acf(cpu); return;
}

void fn_005a9dd5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9DDEu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9de0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9DE9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9deb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9E20u);
  fn_00581acf(cpu); return;
}

void fn_005a9df5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFCCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9DFEu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9e00(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFCCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9E09u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9e0b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9E50u);
  fn_00581acf(cpu); return;
}

void fn_005a9e20(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005a9e28(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9E31u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9e33(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9E3Cu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9e3e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9E47u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9e49(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9E52u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9e54(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9E5Du); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9e5f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9E68u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9e6a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9E73u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9e75(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9E7Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9e80(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9E89u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9e8b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9E94u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9e96(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9E9Fu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9ea1(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9EAAu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9eac(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9EB5u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9eb7(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9EC0u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9ec2(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9ECBu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9ecd(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9ED6u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9ed8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9EE1u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9ee3(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9E80u);
  fn_00581acf(cpu); return;
}

void fn_005a9ef0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004c8200(cpu); return;
}

void fn_005a9ef8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0042cc60(cpu); return;
}

void fn_005a9f00(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xF4u));
  fn_00465ed0(cpu); return;
}

void fn_005a9f0e(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x14Cu));
  fn_00465ed0(cpu); return;
}

void fn_005a9f1c(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1A4u));
  fn_00465ed0(cpu); return;
}

void fn_005a9f2a(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1FCu));
  fn_00465ed0(cpu); return;
}

void fn_005a9f38(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9F41u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9f43(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9F4Cu); fn_00463170(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9f4e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9F57u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9f59(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9F62u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9f64(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9F6Du); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9f6f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9F78u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9f7a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9F83u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9f85(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9F30u);
  fn_00581acf(cpu); return;
}

void fn_005a9f8f(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0042cc60(cpu); return;
}

void fn_005a9f97(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xF4u));
  fn_00465ed0(cpu); return;
}

void fn_005a9fa5(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x14Cu));
  fn_00465ed0(cpu); return;
}

void fn_005a9fb3(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1A4u));
  fn_00465ed0(cpu); return;
}

void fn_005a9fc1(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1FCu));
  fn_00465ed0(cpu); return;
}

void fn_005a9fcf(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5B9FB8u);
  fn_00581acf(cpu); return;
}

void fn_005a9fd9(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9FE2u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9fe4(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9FEDu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9fef(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A9FF8u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a9ffa(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA000u);
  fn_00581acf(cpu); return;
}

void fn_005aa004(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA00Du); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa00f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA038u);
  fn_00581acf(cpu); return;
}

void fn_005aa020(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA029u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa02b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA060u);
  fn_00581acf(cpu); return;
}

void fn_005aa040(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  fn_004a0d00(cpu); return;
}

void fn_005aa048(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1Cu));
  fn_004307b0(cpu); return;
}

void fn_005aa053(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x6F8u));
  fn_0042ea80(cpu); return;
}

void fn_005aa061(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x808u));
  fn_005326c0(cpu); return;
}

void fn_005aa06f(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x85Cu));
  fn_005326c0(cpu); return;
}

void fn_005aa07d(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x8B0u));
  fn_005326c0(cpu); return;
}

void fn_005aa08b(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x904u));
  fn_005332e0(cpu); return;
}

void fn_005aa099(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x990u));
  fn_004a0d00(cpu); return;
}

void fn_005aa0a7(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x9BCu));
  fn_0042e710(cpu); return;
}

void fn_005aa0b5(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xA24u));
  fn_0042e480(cpu); return;
}

void fn_005aa0c3(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xA54u));
  fn_0042e480(cpu); return;
}

void fn_005aa0d1(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xA84u));
  fn_0042e480(cpu); return;
}

void fn_005aa0df(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xABCu));
  fn_00533440(cpu); return;
}

void fn_005aa0ed(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB30u));
  fn_005326c0(cpu); return;
}

void fn_005aa0fb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA104u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa106(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA10Fu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa111(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA088u);
  fn_00581acf(cpu); return;
}

void fn_005aa11b(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aa123(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1Cu));
  fn_004307b0(cpu); return;
}

void fn_005aa12e(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x6F8u));
  fn_0042ea80(cpu); return;
}

void fn_005aa13c(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x808u));
  fn_005326c0(cpu); return;
}

void fn_005aa14a(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x85Cu));
  fn_005326c0(cpu); return;
}

void fn_005aa158(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x8B0u));
  fn_005326c0(cpu); return;
}

void fn_005aa166(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x904u));
  fn_005332e0(cpu); return;
}

void fn_005aa174(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x990u));
  fn_004a0d00(cpu); return;
}

void fn_005aa182(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x9BCu));
  fn_0042e710(cpu); return;
}

void fn_005aa190(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xA24u));
  fn_0042e480(cpu); return;
}

void fn_005aa19e(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xA54u));
  fn_0042e480(cpu); return;
}

void fn_005aa1ac(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xA84u));
  fn_0042e480(cpu); return;
}

void fn_005aa1ba(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xABCu));
  fn_00533440(cpu); return;
}

void fn_005aa1c8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB30u));
  fn_005326c0(cpu); return;
}

void fn_005aa1d6(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  fn_004a0d00(cpu); return;
}

void fn_005aa1de(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x48u));
  fn_0043ee60(cpu); return;
}

void fn_005aa1e9(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA128u);
  fn_00581acf(cpu); return;
}

void fn_005aa1f3(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA1FCu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa1fe(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA207u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa209(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA212u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa214(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA21Du); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa21f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA228u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa22a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA1C8u);
  fn_00581acf(cpu); return;
}

void fn_005aa234(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aa23c(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA210u);
  fn_00581acf(cpu); return;
}

void fn_005aa246(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aa24e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA257u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa259(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA238u);
  fn_00581acf(cpu); return;
}

void fn_005aa263(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aa26b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA268u);
  fn_00581acf(cpu); return;
}

void fn_005aa280(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aa288(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x48u));
  fn_0043ee60(cpu); return;
}

void fn_005aa293(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA290u);
  fn_00581acf(cpu); return;
}

void fn_005aa2a0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA2A9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa2ab(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA2B4u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa2b6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA2BFu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa2c1(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA2C0u);
  fn_00581acf(cpu); return;
}

void fn_005aa2d0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aa2d8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA2F8u);
  fn_00581acf(cpu); return;
}

void fn_005aa2f0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA2F9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa2fb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA304u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa306(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA30Fu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa311(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AA31Au); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aa31c(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA320u);
  fn_00581acf(cpu); return;
}

void fn_005aa330(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00431b80(cpu); return;
}

void fn_005aa338(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x90u));
  fn_00431b90(cpu); return;
}

void fn_005aa346(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1A4u));
  fn_00431b90(cpu); return;
}

void fn_005aa354(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2B8u));
  fn_00431b90(cpu); return;
}

void fn_005aa362(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x408u));
  fn_00431b80(cpu); return;
}

void fn_005aa370(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x488u));
  fn_00431b80(cpu); return;
}

void fn_005aa37e(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x508u));
  fn_00431b80(cpu); return;
}

void fn_005aa38c(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BA360u);
  fn_00581acf(cpu); return;
}

void fn_005aa396(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00431b80(cpu); return;
}

void fn_005aa39e(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x90u));
  fn_00431b90(cpu); return;
}

void fn_005aa3ac(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1A4u));
  fn_00431b90(cpu); return;
}

void fn_005aa3ba(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2B8u));
  fn_00431b90(cpu); return;
}

void fn_005aa3c8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x408u));
  fn_00431b80(cpu); return;
}

void fn_005aa3d6(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x488u));
  fn_00431b80(cpu); return;
}

} // namespace mm2
