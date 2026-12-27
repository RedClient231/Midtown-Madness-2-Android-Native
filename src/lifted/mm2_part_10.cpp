#include "lifted/mm2_decls.hpp"
namespace mm2 {
void fn_004cc0d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x254u)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x0u));
  if (cpu.cc_e()) goto L_004cc37a;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_e()) goto L_004cc220;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_ne()) goto L_004cc210;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x3D4u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004CC0FEu); fn_004a0e60(cpu);
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x4B8u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CC10Cu); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x724u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC11Au); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x990u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC128u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xBFCu));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC136u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xE68u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC144u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xF04u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC152u); fn_004a0e60(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x12D0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC160u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x1358u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC16Eu); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x13E0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC17Cu); fn_004a0e60(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x1468u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC18Au); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x10B0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC198u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1138u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC1A6u); fn_004a0e60(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x11C0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC1B4u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x1248u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC1C2u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xFA0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC1D0u); fn_004a0e60(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x1028u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC1DEu); fn_004a0e60(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CC1E6u); fn_004d9e50(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x724u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC1F4u); fn_004d9e50(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x990u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC202u); fn_004d9e50(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xBFCu));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC210u); fn_004d9e50(cpu);
L_004cc210:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x254u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.esi + 0x258u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004cc220:;
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x420u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CC22Eu); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x46Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC23Cu); fn_004a0e60(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x3D4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004CC24Au); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x990u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC258u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xBFCu));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x46Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC26Au); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x4B8u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC278u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x724u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC286u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xE68u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC294u); fn_004a0e60(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0xF04u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC2A2u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x12D0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC2B0u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1358u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC2BEu); fn_004a0e60(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x13E0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC2CCu); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x1468u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC2DAu); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x10B0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC2E8u); fn_004a0e60(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x1138u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC2F6u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x11C0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC304u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1248u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC312u); fn_004a0e60(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0xFA0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC320u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x1028u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC32Eu); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x990u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC33Cu); fn_004d9e50(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xBFCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x46Cu));
  cpu.push32(0x004CC34Eu); fn_004d9e50(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x4B8u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC35Cu); fn_004d9e50(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x724u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC36Au); fn_004d9e50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x254u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.esi + 0x258u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004cc37a:;
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x420u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CC388u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x46Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC396u); fn_004a0e60(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x3D4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004CC3A4u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x4B8u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC3B2u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x724u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x46Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC3C4u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x990u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC3D2u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xBFCu));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC3E0u); fn_004a0e60(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0xE68u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC3EEu); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xF04u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC3FCu); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x12D0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC40Au); fn_004a0e60(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x1358u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC418u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x13E0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC426u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1468u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC434u); fn_004a0e60(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x10B0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC442u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x1138u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC450u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x11C0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC45Eu); fn_004a0e60(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x1248u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC46Cu); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xFA0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC47Au); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1028u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC488u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x4B8u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC496u); fn_004d9e50(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x724u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x46Cu));
  cpu.push32(0x004CC4A8u); fn_004d9e50(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x990u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC4B6u); fn_004d9e50(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xBFCu));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC4C4u); fn_004d9e50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x254u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.esi + 0x258u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cc4e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x258u)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ebx));
  if (cpu.cc_e()) goto L_004cc6fd;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_e()) goto L_004cc5ed;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_ne()) goto L_004cc821;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x3D4u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004CC50Fu); fn_004a0fd0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x4B8u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC51Du); fn_004a0fd0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x724u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CC52Bu); fn_004a0fd0(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x990u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC539u); fn_004a0fd0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xBFCu));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC547u); fn_004a0fd0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xE68u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC555u); fn_004a0fd0(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0xF04u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC563u); fn_004a0fd0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x12D0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC571u); fn_004a0fd0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1358u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC57Fu); fn_004a0fd0(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x13E0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC58Du); fn_004a0fd0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x1468u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC59Bu); fn_004a0fd0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x10B0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC5A9u); fn_004a0fd0(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x1138u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC5B7u); fn_004a0fd0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x11C0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC5C5u); fn_004a0fd0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1248u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC5D3u); fn_004a0fd0(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0xFA0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC5E1u); fn_004a0fd0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x1028u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  goto L_004cc808;
L_004cc5ed:;
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x420u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC5FBu); fn_004a0fd0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x46Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC609u); fn_004a0fd0(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x3D4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004CC617u); fn_004a0fd0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x990u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x420u));
  cpu.push32(0x004CC629u); fn_004a0fd0(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0xBFCu));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x46Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC63Bu); fn_004a0fd0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x4B8u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC649u); fn_004a0fd0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x724u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CC657u); fn_004a0fd0(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0xE68u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC665u); fn_004a0fd0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xF04u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC673u); fn_004a0fd0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x12D0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC681u); fn_004a0fd0(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x1358u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC68Fu); fn_004a0fd0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x13E0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC69Du); fn_004a0fd0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1468u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC6ABu); fn_004a0fd0(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x10B0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC6B9u); fn_004a0fd0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x1138u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC6C7u); fn_004a0fd0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x11C0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC6D5u); fn_004a0fd0(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x1248u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC6E3u); fn_004a0fd0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xFA0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC6F1u); fn_004a0fd0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1028u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  goto L_004cc808;
L_004cc6fd:;
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x420u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC70Bu); fn_004a0fd0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x46Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC719u); fn_004a0fd0(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x3D4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004CC727u); fn_004a0fd0(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x4B8u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x420u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC739u); fn_004a0fd0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x724u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x46Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC74Bu); fn_004a0fd0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x990u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CC759u); fn_004a0fd0(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0xBFCu));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC767u); fn_004a0fd0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xE68u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC775u); fn_004a0fd0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xF04u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC783u); fn_004a0fd0(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x12D0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC791u); fn_004a0fd0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x1358u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC79Fu); fn_004a0fd0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x13E0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC7ADu); fn_004a0fd0(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x1468u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC7BBu); fn_004a0fd0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x10B0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC7C9u); fn_004a0fd0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1138u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC7D7u); fn_004a0fd0(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x11C0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CC7E5u); fn_004a0fd0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x1248u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CC7F3u); fn_004a0fd0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xFA0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC801u); fn_004a0fd0(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x1028u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
L_004cc808:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC80Fu); fn_004a0fd0(cpu);
  cpu.wr32((cpu.esi + 0x444u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x490u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x3F8u), static_cast<uint32_t>(cpu.ebx));
L_004cc821:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cc830(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x210u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x204u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x208u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x20Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004cc880(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004cc890(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x155Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004cc8db;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x155Cu)))); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x1558u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004cc8db;
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ecx + 0x155Cu))));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
L_004cc8db:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004cc8e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1F4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0xA4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1F0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0xA0u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1554u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1ECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x9Cu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.wrf32((cpu.esi + 0x248u), static_cast<float>(cpu.st(0)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x248u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CEF3Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32((cpu.esi + 0x24Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004CC93Eu); fn_004cc890(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x154Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1550u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004cc96d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1550u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  goto L_004cc974;
L_004cc96d:;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
L_004cc974:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x4B8u));
  cpu.push32(0x004CC98Bu); fn_004d3f80(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x724u));
  cpu.push32(0x004CC99Cu); fn_004d3f80(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1550u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004cc9b7;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1550u))));
  goto L_004cc9bd;
L_004cc9b7:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004cc9bd:;
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x154Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B18F4u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004cca03;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x2BCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B18F4u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004cca03;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x248u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004cca03;
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
L_004cca03:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1554u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004cca24;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1554u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) - cpu.st(0);
  goto L_004cca2a;
L_004cca24:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
L_004cca2a:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x990u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CCA49u); fn_004d3f80(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1554u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004cca6a;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1554u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_004cca70;
L_004cca6a:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
L_004cca70:;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xBFCu));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CCA84u); fn_004d3f80(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x18u));
  cpu.push32(0x004CCA8Cu); fn_00477df0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CCA93u); fn_004cbf50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CCA9Au); fn_004a0db0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ccab0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004CCABCu); fn_004c9060(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2CA8u)));
  cpu.wrf32((cpu.esi + 0x2BCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004CCAD3u); fn_004c9060(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0480u)));
  cpu.wrf32((cpu.esi + 0x154Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004CCAEAu); fn_004c9060(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0480u)));
  cpu.wrf32((cpu.esi + 0x1550u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004CCB01u); fn_004c9060(cpu);
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.al)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0484u)));
  cpu.wrf32((cpu.esi + 0x1554u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004CCB1Bu); fn_004c9060(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x2E0u));
  cpu.push32(0x004CCB27u); fn_004cf700(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ccb30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x14u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2BCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CCB4Eu); fn_004ccc10(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x154Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32((cpu.esi + 0x2BCu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004CCB69u); fn_004ccbe0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1550u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32((cpu.esi + 0x154Cu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004CCB84u); fn_004ccbe0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1554u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32((cpu.esi + 0x1550u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004CCB9Fu); fn_004ccc40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wrf32((cpu.esi + 0x1554u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CCBAEu); fn_004c90b0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004CCBB7u); fn_004c90b0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CCBC0u); fn_004c90b0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CCBC9u); fn_004c90b0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x304u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004CCBD5u); fn_004c90b0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x34u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ccbe0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0478u)));
  cpu.push32(0x004CCBF1u); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0480u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ccc10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2CACu)));
  cpu.push32(0x004CCC21u); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2CA8u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ccc40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B047Cu)));
  cpu.push32(0x004CCC51u); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.al)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(cpu.al));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0484u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ccc70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x244u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CF000u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CCC94u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x228u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF008u; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CCCADu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x204u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF014u; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CCCC6u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x238u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CF024u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CCCDFu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x23Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF034u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CCCF8u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x254u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF044u; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CCD11u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x1558u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CF054u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CCD2Au); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x155Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF060u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CCD43u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x153Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF070u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CCD5Cu); fn_004a79d0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14F0u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF084u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CCD70u); fn_004a7980(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x14F0u));
  { uint32_t _t = cpu.rd32((cpu.ebx + 0x18u)); cpu.last_ip = 0x004CCD77u; cpu.push32(0x004CCD7Au); call_indirect(cpu, _t); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x25Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF08Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CCD8Eu); fn_004a7980(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x25Cu));
  { uint32_t _t = cpu.rd32((cpu.ebx + 0x18u)); cpu.last_ip = 0x004CCD95u; cpu.push32(0x004CCD98u); call_indirect(cpu, _t); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2E0u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF094u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CCDACu); fn_004a7980(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x2E0u));
  { uint32_t _t = cpu.rd32((cpu.ebx + 0x18u)); cpu.last_ip = 0x004CCDB3u; cpu.push32(0x004CCDB6u); call_indirect(cpu, _t); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x3D4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF09Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CCDCAu); fn_004a7980(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x3D4u));
  { uint32_t _t = cpu.rd32((cpu.ebx + 0x18u)); cpu.last_ip = 0x004CCDD1u; cpu.push32(0x004CCDD4u); call_indirect(cpu, _t); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x420u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF0A8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CCDE8u); fn_004a7980(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x420u));
  { uint32_t _t = cpu.rd32((cpu.ebx + 0x18u)); cpu.last_ip = 0x004CCDEFu; cpu.push32(0x004CCDF2u); call_indirect(cpu, _t); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4B8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF0B4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CCE06u); fn_004a7980(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x4B8u));
  { uint32_t _t = cpu.rd32((cpu.ebx + 0x18u)); cpu.last_ip = 0x004CCE0Du; cpu.push32(0x004CCE10u); call_indirect(cpu, _t); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x990u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF0C0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CCE24u); fn_004a7980(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x990u));
  { uint32_t _t = cpu.rd32((cpu.ebx + 0x18u)); cpu.last_ip = 0x004CCE2Bu; cpu.push32(0x004CCE2Eu); call_indirect(cpu, _t); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE68u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF0CCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CCE42u); fn_004a7980(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xE68u));
  { uint32_t _t = cpu.rd32((cpu.ebx + 0x18u)); cpu.last_ip = 0x004CCE49u; cpu.push32(0x004CCE4Cu); call_indirect(cpu, _t); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xF04u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0xF04u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF0D8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CCE66u); fn_004a7980(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.ebx + 0x18u)); cpu.last_ip = 0x004CCE69u; cpu.push32(0x004CCE6Cu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004cce80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004CCE8Bu); fn_004cb8e0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004cce9a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CCE97u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004cce9a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004cceb0(Cpu& cpu) {
  fn_004a0d00(cpu); return;
}

void fn_004ccec0(Cpu& cpu) {
  fn_004a0d00(cpu); return;
}

void fn_004cced0(Cpu& cpu) {
  fn_004a0d00(cpu); return;
}

void fn_004ccee0(Cpu& cpu) {
  fn_004a0d00(cpu); return;
}

void fn_004ccef0(Cpu& cpu) {
  fn_004a0d00(cpu); return;
}

void fn_004ccf00(Cpu& cpu) {
  fn_004a0d00(cpu); return;
}

void fn_004ccf10(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5CF0E4u);
  cpu.esp += 4u; return;
}

void fn_004ccf20(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004CCF28u); fn_004631f0(cpu);
  { uint32_t _ea = (cpu.esi + 0x8u); cpu.wr8(_ea, cpu.or8(cpu.rd8(_ea), 0xC8u)); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B2CB0u));
  cpu.wr8((cpu.esi + 0x24u), static_cast<uint8_t>(cpu.al));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(0x3E4CCCCDu));
  cpu.wr32((cpu.esi + 0xA0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xACu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xB0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ccf80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AB908u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B2CB0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ccfbb;
  cpu.push32(0x004CCFBBu); fn_0059abd0(cpu);
L_004ccfbb:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004CCFC9u); fn_00463220(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ccfe0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AB93Eu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x7Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xB8u)));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.sub32(cpu.eax, 0xFFu);
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.cl = static_cast<uint8_t>((cpu.cc_g() ? 1u : 0u));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  { uint32_t _v = 0x5CF0F4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr8((cpu.esi + 0x24u), static_cast<uint8_t>(cpu.cl));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr8((cpu.ebp + 0xBu), static_cast<uint8_t>(0x0u));
  cpu.push32(0x004CD036u); fn_00463a80(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004cd3ac;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF0FCu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr8(0x6857D8u, static_cast<uint8_t>(0x1u));
  cpu.push32(0x004CD054u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF104u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD063u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF10Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD072u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF114u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD081u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF11Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD090u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF124u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD09Fu); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF12Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD0AEu); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF134u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr8(0x6857D8u, static_cast<uint8_t>(0x0u));
  cpu.push32(0x004CD0C4u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF140u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD0D3u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF148u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD0E2u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF150u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD0F1u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF158u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD100u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF160u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD10Fu); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF168u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD11Eu); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF170u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD12Du); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF178u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD13Cu); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF180u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD14Bu); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF188u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD15Au); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF190u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD169u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF198u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD178u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF1A0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD187u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF1A8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD196u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF1B0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD1A5u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF1B8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD1B4u); fn_00463ba0(cpu);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF1C0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD1C3u); fn_00463ba0(cpu);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF1C8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD1D2u); fn_00463ba0(cpu);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF1D0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD1E1u); fn_00463ba0(cpu);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF1D8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD1F0u); fn_00463ba0(cpu);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF1E0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD1FFu); fn_00463ba0(cpu);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF1E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD20Eu); fn_00463ba0(cpu);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF1F0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD21Du); fn_00463ba0(cpu);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF1F8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD22Cu); fn_00463ba0(cpu);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF200u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD23Bu); fn_00463ba0(cpu);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF208u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD24Au); fn_00463ba0(cpu);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF210u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD259u); fn_00463ba0(cpu);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF218u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD268u); fn_00463ba0(cpu);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF220u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD277u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF228u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD286u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF230u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD295u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF238u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD2A4u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF240u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD2B3u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF248u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD2C2u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF258u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD2D1u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF260u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD2E0u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF268u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD2EFu); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF270u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD2FEu); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF278u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr8(0x6857D8u, static_cast<uint8_t>(0x1u));
  cpu.push32(0x004CD314u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF284u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD323u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF290u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr8(0x6857D8u, static_cast<uint8_t>(0x0u));
  cpu.push32(0x004CD339u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF298u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD348u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF2A0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD357u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF2A8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD366u); fn_00463ba0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_004cd368:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF2B0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CD379u); fn_004c81d0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x24u)));
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_ne()) goto L_004cd38d;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  goto L_004cd393;
L_004cd38d:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
L_004cd393:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD39Bu); fn_00463ba0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.sub32(cpu.ebx, 0xAu);
  if (cpu.cc_l()) goto L_004cd368;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD3A8u); fn_00463bc0(cpu);
  cpu.wr8((cpu.ebp + 0xBu), static_cast<uint8_t>(0x1u));
L_004cd3ac:;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub16(cpu.ax, cpu.bx);
  if (cpu.cc_e()) goto L_004cd3c9;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x6316D5u)));
  goto L_004cd3ce;
L_004cd3c9:;
  cpu.ecx = static_cast<uint32_t>(0x1u);
L_004cd3ce:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x24u)));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr8((cpu.esi + 0x24u), static_cast<uint8_t>(cpu.dl));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, 0xFFu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CD3E7u); fn_00464b00(cpu);
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.sub16(cpu.ax, cpu.bx);
  if (cpu.cc_e()) goto L_004cd4c7;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.sub32(cpu.rd32((cpu.eax + 0x6316C4u)), cpu.ebx);
  if (cpu.cc_e()) goto L_004cd4c7;
  { uint32_t _v = 0x24u; cpu.push32(_v); }
  cpu.push32(0x004CD40Fu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_e()) goto L_004cd425;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004CD423u); fn_00591ca0(cpu);
  goto L_004cd427;
L_004cd425:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004cd427:;
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.sub16(cpu.dx, cpu.bx);
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004cd44d;
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0xFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x5u)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x6316D4u)));
L_004cd44d:;
  cpu.and16(cpu.dx, cpu.dx);
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_e()) goto L_004cd470;
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0xFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x5u)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x6316C8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.ebx * 4u))));
  goto L_004cd472;
L_004cd470:;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_004cd472:;
  cpu.and16(cpu.dx, cpu.dx);
  if (cpu.cc_e()) goto L_004cd488;
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, 0xFFFFu));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x5u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x6316C4u)));
  goto L_004cd48a;
L_004cd488:;
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
L_004cd48a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004CD497u); fn_00591d10(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004cd4c7;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004cd4b2;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004CD4A9u); fn_00591cc0(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CD4AFu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004cd4b2:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5CF2BCu; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004CD4C4u); fn_004c97b0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
L_004cd4c7:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xBu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004cd4db;
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x24u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CD4DBu); fn_00464b70(cpu);
L_004cd4db:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xC8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004cd529;
  cpu.push32(0x004CD4EDu); fn_004d6680(cpu);
  { uint32_t _v = 0x2Bu; cpu.push32(_v); }
  { uint32_t _v = 0x5CF2FCu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD4FCu); fn_004cdf60(cpu);
  { uint32_t _v = 0x2Cu; cpu.push32(_v); }
  { uint32_t _v = 0x5CF304u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD50Bu); fn_004cdf60(cpu);
  { uint32_t _v = 0x2Du; cpu.push32(_v); }
  { uint32_t _v = 0x5CF30Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD51Au); fn_004cdf60(cpu);
  { uint32_t _v = 0x2Eu; cpu.push32(_v); }
  { uint32_t _v = 0x5CF314u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD529u); fn_004cdf60(cpu);
L_004cd529:;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004cd6aa;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x631CA4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004cd6aa;
  { uint32_t _v = 0x9Cu; cpu.push32(_v); }
  cpu.push32(0x004CD556u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_004cd588;
  { uint32_t _v = 0x59ABC0u; cpu.push32(_v); }
  { uint32_t _v = 0x59AB80u; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>((cpu.eax + 0x4u));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x4Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x2u));
  cpu.push32(0x004CD584u); fn_00582522(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  goto L_004cd58a;
L_004cd588:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004cd58a:;
  cpu.wr32((cpu.esi + 0xB0u), static_cast<uint32_t>(cpu.eax));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  if (cpu.cc_e()) goto L_004cd5b0;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x631CA4u)));
  goto L_004cd5b2;
L_004cd5b0:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004cd5b2:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD5BEu); fn_004cdf00(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.ebx = static_cast<uint32_t>(0x40400000u);
  { uint32_t _v = 0x5CF31Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x1u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x1Cu));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.wr32((cpu.eax + 0x30u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CD601u); fn_004a5280(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFCCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD0u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)));
  cpu.wr32((cpu.esi + 0xB4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0xB8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(cpu.eax));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004cd638;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x631CC4u)));
  goto L_004cd63a;
L_004cd638:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004cd63a:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD646u); fn_004cdf00(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.wr32((cpu.eax + 0x4Cu), static_cast<uint32_t>(0x1u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.wr32((cpu.eax + 0x68u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x68u));
  { uint32_t _v = 0x5CF328u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4Cu));
  cpu.wr32((cpu.eax + 0x30u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CD68Cu); fn_004a5280(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFCCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD0u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0xC8u), static_cast<uint32_t>(cpu.eax));
L_004cd6aa:;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004cd72e;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x631CE4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004cd72e;
  { uint32_t _v = 0x5CF334u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF78u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004CD6D7u); fn_004a5280(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x670u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x66Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x668u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF9Cu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x3Cu));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.wrf32((cpu.esi + 0x30u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.esi + 0x34u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.esi + 0x38u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B105Cu)));
  cpu.wrf32((cpu.esi + 0x34u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0408u)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
L_004cd72e:;
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.push32(0x004CD735u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  if (cpu.cc_e()) goto L_004cd74f;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004CD74Du); fn_004d8580(cpu);
  goto L_004cd751;
L_004cd74f:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004cd751:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, 0xFFFFFFFFu));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x1D4u));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xA0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004CD76Eu); fn_004d85e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x24u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = 0x1Eu; cpu.push32(_v); }
  { uint32_t _v = 0x5CF33Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD794u); fn_004cdc50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1Fu; cpu.push32(_v); }
  { uint32_t _v = 0x5CF344u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD7ACu); fn_004cdc50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF34Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD7C4u); fn_004cdc50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x21u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF354u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD7DCu); fn_004cdc50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x22u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF35Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD7F4u); fn_004cdc50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x23u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF364u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD80Cu); fn_004cdc50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x24u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF36Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD824u); fn_004cdc50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x25u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF374u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD83Cu); fn_004cdc50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x24u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + 0x35u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CF37Cu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CD858u); fn_004c81d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD86Bu); fn_004cdc50(cpu);
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.push32(0x004CD872u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3u));
  if (cpu.cc_e()) goto L_004cd88c;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004CD88Au); fn_004d8580(cpu);
  goto L_004cd88e;
L_004cd88c:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004cd88e:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x1D4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xACu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004CD8A8u); fn_004d85e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x24u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  { uint32_t _v = 0x1Au; cpu.push32(_v); }
  { uint32_t _v = 0x5CF388u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD8CEu); fn_004cdc50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x26u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF390u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD8E6u); fn_004cdc50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x1Bu; cpu.push32(_v); }
  { uint32_t _v = 0x5CF398u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD8FEu); fn_004cdc50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = 0x27u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF3A0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD916u); fn_004cdc50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = 0x1Cu; cpu.push32(_v); }
  { uint32_t _v = 0x5CF3A8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD92Eu); fn_004cdc50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = 0x28u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF3B0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD946u); fn_004cdc50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  { uint32_t _v = 0x1Du; cpu.push32(_v); }
  { uint32_t _v = 0x5CF3B8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD95Eu); fn_004cdc50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = 0x29u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF3C0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD979u); fn_004cdc50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  { uint32_t _v = 0x100u; cpu.push32(_v); }
  { uint32_t _v = 0x31u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF3C8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD994u); fn_004cdc50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  { uint32_t _v = 0x200u; cpu.push32(_v); }
  { uint32_t _v = 0x32u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF3D0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD9AFu); fn_004cdc50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  { uint32_t _v = 0x400u; cpu.push32(_v); }
  { uint32_t _v = 0x19u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF3D8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CD9CAu); fn_004cdc50(cpu);
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004cda0c;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x631C04u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004cda0c;
  { uint32_t _v = 0x5CF3E0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF78u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004CD9F7u); fn_004a5280(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF9Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFA0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFA4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(cpu.ecx));
L_004cda0c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004cda20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AB95Eu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x68u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ecx + 0xAu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x6316CCu)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + 0x6316B8u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004cdbdd;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF8Cu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.dx = static_cast<uint16_t>(cpu.rd16(0x5CF3F4u));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF8Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CF3F0u));
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x5CF3F6u));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.ecx));
  cpu.wr16((cpu.edi + 0x4u), static_cast<uint16_t>(cpu.dx));
  cpu.wr8((cpu.edi + 0x6u), static_cast<uint8_t>(cpu.al));
  cpu.push32(0x004CDAB3u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_004cdacb;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004CDAC9u); fn_004da610(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
L_004cdacb:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF8Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, 0xFFFFFFFFu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004CDADEu); fn_004857ab(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004cdaf1;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edx + 0x14u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004CDAEFu); fn_004da6e0(cpu);
  goto L_004cdb03;
L_004cdaf1:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF8Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF3F8u; cpu.push32(_v); }
  cpu.push32(0x004CDB00u); fn_004c9810(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_004cdb03:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004cdbdd;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xCu));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x18u));
  { uint32_t _v = 0x318u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.fpu_push(cpu.st(0));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.st(0)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFDCu), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(cpu.ecx));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFDCu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004CDBA0u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_004cdbbc;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004CDBB8u); fn_0046a270(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  goto L_004cdbbe;
L_004cdbbc:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004cdbbe:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004CDBCCu); fn_004872c0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CDBD7u); fn_0047a1a0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.ecx + 0x14u), static_cast<uint32_t>(cpu.esi));
L_004cdbdd:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004cdbf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x48u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4Cu)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x50u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x48u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004cdc3d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004cdc3d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x50u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004cdc3d;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004cdc3d:;
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004cdc50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ecx + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004cdc97;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x6316C4u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_004cdc97;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + 0x6316B8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CDC91u); fn_004d86a0(cpu);
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_004cdc97:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_004cdca0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  cpu.ebx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.esi + 0x6u)))));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004cdef2;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0xA4u)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004cdef2;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xB8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x248u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B03ECu)));
  cpu.wrf32((cpu.eax + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xB8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x24Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0430u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004cdd23;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CDD0Bu); fn_004d8bb0(cpu);
  cpu.wr32((cpu.esi + 0xA8u), static_cast<uint32_t>(0x0u));
  cpu.wr8((cpu.esi + 0xA4u), static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004cdd23:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x24Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B2D1Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004cde62;
  cpu.push32(0x004CDD3Fu); fn_004bbdf0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>(cpu.and32(cpu.edi, 0x80000003u));
  if (cpu.cc_ns()) goto L_004cdd4e;
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, 0xFFFFFFFCu));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
L_004cdd4e:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.edi = static_cast<uint32_t>(cpu.shl32(cpu.edi, static_cast<uint8_t>(0x1u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(cpu.cl)));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004CDD6Eu); fn_004d86f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CDD77u); fn_004d8940(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x1u));
  cpu.edi = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.shl32(cpu.edi, static_cast<uint8_t>(cpu.cl)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004CDD93u); fn_004d86f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CDD9Cu); fn_004d8940(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA8u)));
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, cpu.edx));
  cpu.edi = static_cast<uint32_t>((~cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, cpu.edi));
  cpu.wr32((cpu.esi + 0xA8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004CDDB6u); fn_004bbdf0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>(cpu.and32(cpu.edi, 0x80000003u));
  if (cpu.cc_ns()) goto L_004cddc5;
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, 0xFFFFFFFCu));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
L_004cddc5:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.edi = static_cast<uint32_t>(cpu.shl32(cpu.edi, static_cast<uint8_t>(0x1u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(cpu.cl)));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004CDDE5u); fn_004d86f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CDDEEu); fn_004d8940(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x1u));
  cpu.edi = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.shl32(cpu.edi, static_cast<uint8_t>(cpu.cl)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004CDE0Au); fn_004d86f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CDE13u); fn_004d8940(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA8u)));
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, cpu.ecx));
  cpu.edi = static_cast<uint32_t>((~cpu.edi));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, cpu.edi));
  cpu.wr32((cpu.esi + 0xA8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004CDE2Du); fn_004bbdf0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x80000001u));
  if (cpu.cc_ns()) goto L_004cde39;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFEu));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
L_004cde39:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x8u));
  cpu.edi = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>(cpu.shl32(cpu.edi, static_cast<uint8_t>(cpu.cl)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004CDE57u); fn_004d86f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CDE60u); fn_004d8940(cpu);
  goto L_004cdeda;
L_004cde62:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x24Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B2D18u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004cdeea;
  cpu.push32(0x004CDE7Au); fn_004bbdf0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>(cpu.and32(cpu.edi, 0x80000003u));
  if (cpu.cc_ns()) goto L_004cde89;
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, 0xFFFFFFFCu));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
L_004cde89:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.edi = static_cast<uint32_t>(cpu.shl32(cpu.edi, static_cast<uint8_t>(0x1u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(cpu.cl)));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004CDEA9u); fn_004d86f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CDEB2u); fn_004d8940(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x1u));
  cpu.edi = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.shl32(cpu.edi, static_cast<uint8_t>(cpu.cl)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004CDECEu); fn_004d86f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CDED7u); fn_004d8940(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, cpu.rd32((cpu.ebp + 0xFFFFFFFCu))));
L_004cdeda:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA8u)));
  cpu.edi = static_cast<uint32_t>((~cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, cpu.edi));
  cpu.wr32((cpu.esi + 0xA8u), static_cast<uint32_t>(cpu.eax));
L_004cdeea:;
  cpu.wr8((cpu.esi + 0xA4u), static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_004cdef2:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cdf00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_004cdf12;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004cdf12:;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ecx + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004cdf33;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x24u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x6316C8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  goto L_004cdf35;
L_004cdf33:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004cdf35:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 8u) + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004cdf60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x3Cu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004cdfbf;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x6316C4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004cdfbf;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CDF95u); fn_004cdf00(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004CDFA6u); fn_004a5280(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xC8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CDFBFu); fn_004d6740(cpu);
L_004cdfbf:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004cdfd0(Cpu& cpu) {
  fn_004cdff0(cpu); return;
}

void fn_004cdfe0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0xCCu);
  cpu.esp += 4u; return;
}

void fn_004cdff0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004ce002;
  cpu.push32(0x004CE002u); fn_004d8710(cpu);
L_004ce002:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004ce011;
  cpu.push32(0x004CE011u); fn_004d8710(cpu);
L_004ce011:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004ce01d;
  cpu.push32(0x004CE01Du); fn_00592190(cpu);
L_004ce01d:;
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.wr8((cpu.esi + 0xA4u), static_cast<uint8_t>(0x0u));
  cpu.wr32((cpu.esi + 0xA8u), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr8((cpu.esi + 0x15u), static_cast<uint8_t>(cpu.al));
  cpu.wr8((cpu.esi + 0x14u), static_cast<uint8_t>(cpu.al));
  cpu.wr8((cpu.esi + 0x17u), static_cast<uint8_t>(cpu.al));
  cpu.wr8((cpu.esi + 0x16u), static_cast<uint8_t>(cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ce040(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x74u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.esi, 0x3u);
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_g()) goto L_004ce833;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_l()) goto L_004ce833;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebx + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004ce833;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ebx + 0x24u)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x5u)));
  cpu.edi = static_cast<uint32_t>(cpu.and32(cpu.edi, 0xFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x6316C8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_e()) goto L_004ce833;
  cpu.sub32(cpu.ecx, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004ce833;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_004ce0bf;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x1D4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CE0B6u); fn_004ce840(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004ce0bf:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004ce0d1;
  cpu.sub32(cpu.esi, 0x2u);
  if (cpu.cc_l()) goto L_004ce0d1;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
L_004ce0d1:;
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x6856BDu));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(((cpu.eax * 4u) + 0x65175Cu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>(cpu.cl));
  cpu.edi = static_cast<uint32_t>(0x5CF41Cu);
  cpu.ecx = static_cast<uint32_t>(0xFu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repe_cmpsb();
  if (cpu.cc_ne()) goto L_004ce112;
  cpu.sub8(cpu.dl, 0x4u);
  if (cpu.cc_ne()) goto L_004ce112;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6856BDu));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004ce112;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856BDu, static_cast<uint8_t>(0x0u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_004ce112:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1D4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x685538u; cpu.push32(_v); }
  cpu.push32(0x004CE126u); fn_0042fcf0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.dl = static_cast<uint8_t>(cpu.or8(cpu.dl, 0x88u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.edx));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebx + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004ce162;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edx = static_cast<uint32_t>((cpu.esi + (cpu.eax * 8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(((cpu.edx * 4u) + 0x6316B8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004ce168;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004CE160u); fn_004a4550(cpu);
  goto L_004ce168;
L_004ce162:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_004ce168:;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebx + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004ce1a1;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.eax * 8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(((cpu.eax * 4u) + 0x631818u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004ce1a1;
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6856A0u);
  cpu.push32(0x004CE198u); fn_004b2350(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004CE1A1u); fn_004a4550(cpu);
L_004ce1a1:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xA0u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004ce1bc;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x1D4u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CE1BCu); fn_004d8780(cpu);
L_004ce1bc:;
  cpu.sub32(cpu.esi, 0x3u);
  if (cpu.cc_ne()) goto L_004ce4ab;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x655D9Cu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x1F8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.ebx + 0x6u)))));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x58u)); cpu.last_ip = 0x004CE1E0u; cpu.push32(0x004CE1E3u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004ce22d;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1D4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CE1FAu); fn_004a41b0(cpu);
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebx + 0xAu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004ce216;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x6316C4u)));
  goto L_004ce218;
L_004ce216:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004ce218:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004CE228u); fn_004a4a50(cpu);
  cpu.push32(0x004CE22Du); fn_004a4420(cpu);
L_004ce22d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xA8u)));
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004ce36c;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebx + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004ce36c;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x631CE4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004ce36c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4DCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFBCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4E0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4E4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1E0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1E4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1E8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFDCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(1));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD4u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x500u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x504u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x38u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x508u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x30u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(2) = cpu.st(2) + cpu.st(0); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x34u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + cpu.st(2);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x31u; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004CE36Cu); fn_004ce840(cpu);
L_004ce36c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xA8u)));
  cpu.and8(cpu.ah, 0x2u);
  if (cpu.cc_e()) goto L_004ce4ab;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebx + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004ce4ab;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x631D04u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004ce4ab;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x748u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFBCu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x74Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x750u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1E0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1E4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1E8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFDCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(1));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD4u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x76Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x770u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x774u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x3Cu))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x44u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(2) = cpu.st(2) + cpu.st(0); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x40u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + cpu.st(2);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x32u; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004CE4ABu); fn_004ce840(cpu);
L_004ce4ab:;
  cpu.and8(cpu.rd8((cpu.ebx + 0xA8u)), 0x1u);
  if (cpu.cc_e()) goto L_004ce4c9;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x4DCu));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x1Au; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CE4C9u); fn_004ce840(cpu);
L_004ce4c9:;
  cpu.and8(cpu.rd8((cpu.ebx + 0xA8u)), 0x2u);
  if (cpu.cc_e()) goto L_004ce4e6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4DCu));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x26u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CE4E6u); fn_004ce840(cpu);
L_004ce4e6:;
  cpu.and8(cpu.rd8((cpu.ebx + 0xA8u)), 0x4u);
  if (cpu.cc_e()) goto L_004ce504;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x748u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x1Bu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004CE504u); fn_004ce840(cpu);
L_004ce504:;
  cpu.and8(cpu.rd8((cpu.ebx + 0xA8u)), 0x8u);
  if (cpu.cc_e()) goto L_004ce522;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x748u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x27u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CE522u); fn_004ce840(cpu);
L_004ce522:;
  cpu.and8(cpu.rd8((cpu.ebx + 0xA8u)), 0x10u);
  if (cpu.cc_e()) goto L_004ce53f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x9B4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CE53Fu); fn_004ce840(cpu);
L_004ce53f:;
  cpu.and8(cpu.rd8((cpu.ebx + 0xA8u)), 0x20u);
  if (cpu.cc_e()) goto L_004ce55d;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x9B4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x28u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004CE55Du); fn_004ce840(cpu);
L_004ce55d:;
  cpu.and8(cpu.rd8((cpu.ebx + 0xA8u)), 0x40u);
  if (cpu.cc_e()) goto L_004ce57b;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0xC20u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x1Du; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CE57Bu); fn_004ce840(cpu);
L_004ce57b:;
  cpu.and8(cpu.rd8((cpu.ebx + 0xA8u)), 0x80u);
  if (cpu.cc_e()) goto L_004ce598;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xC20u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x29u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CE598u); fn_004ce840(cpu);
L_004ce598:;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebx + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004ce636;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + (cpu.eax * 8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(((cpu.ecx * 4u) + 0x631D18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ce636;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF8Cu));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x9B4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CE5CAu); fn_004bbfb0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1ECu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x2Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0578u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1F0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1F4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0xB4Cu))));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF8Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x33u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB0u))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFB0u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFB4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFB8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004CE636u); fn_004ce840(cpu);
L_004ce636:;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebx + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004ce6d4;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + (cpu.eax * 8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(((cpu.ecx * 4u) + 0x631D38u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ce6d4;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF8Cu));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0xC20u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CE668u); fn_004bbfb0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1ECu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x2Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0578u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1F0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1F4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0xDB8u))));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF8Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x34u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB0u))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFB0u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFB4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFB8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004CE6D4u); fn_004ce840(cpu);
L_004ce6d4:;
  cpu.sub32(cpu.esi, 0x1u);
  if (cpu.cc_l()) goto L_004ce815;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1318u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0xDu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004CE6F2u); fn_004ce840(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x13A0u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0xEu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CE707u); fn_004ce840(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x1428u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CE71Bu); fn_004ce840(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x14B0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004CE730u); fn_004ce840(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x10F8u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x11u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CE745u); fn_004ce840(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x1180u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x12u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CE759u); fn_004ce840(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1208u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x13u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004CE76Eu); fn_004ce840(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x1290u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CE783u); fn_004ce840(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xFE8u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x15u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CE797u); fn_004ce840(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1070u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x16u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004CE7ACu); fn_004ce840(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0xEB4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x17u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CE7C1u); fn_004ce840(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xF50u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CE7D5u); fn_004ce840(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xA8u)));
  cpu.and8(cpu.ah, 0x4u);
  if (cpu.cc_e()) goto L_004ce815;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebx + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004ce815;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + (cpu.eax * 8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(((cpu.ecx * 4u) + 0x6319D8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ce815;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x2D4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ce815;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x19u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004CE815u); fn_004ce840(cpu);
L_004ce815:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFFu)));
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x6856BDu));
  cpu.sub8(cpu.cl, cpu.al);
  if (cpu.cc_e()) goto L_004ce833;
  cpu.wr8(0x6856BDu, static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_004ce833:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004ce840(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ecx + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004ce875;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.edx + (cpu.eax * 8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(((cpu.eax * 4u) + 0x6316B8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ce875;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CE875u); fn_004ce880(cpu);
L_004ce875:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004ce880(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(0x685538u, static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32(0x68553Cu, static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32(0x685540u, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(0x685544u, static_cast<uint32_t>(0x0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.wr32(0x685548u, static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.wr32(0x68554Cu, static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x14u)));
  cpu.wr32(0x685550u, static_cast<uint32_t>(cpu.edx));
  cpu.wr32(0x685554u, static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x18u)));
  cpu.wr32(0x685558u, static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1Cu)));
  cpu.wr32(0x68555Cu, static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x20u)));
  cpu.wr32(0x685560u, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(0x685564u, static_cast<uint32_t>(0x0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x24u)));
  cpu.wr32(0x685568u, static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x28u)));
  cpu.wr32(0x68556Cu, static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x2Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(0x685570u, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.dl = static_cast<uint8_t>(cpu.or8(cpu.dl, 0x88u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(0x685574u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004CE934u); fn_004a4550(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004ce940(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x30u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and8(cpu.rd8((cpu.esi + 0x9u)), 0x2u);
  if (cpu.cc_e()) goto L_004cea80;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004cea80;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x6316E4u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004cea80;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.ecx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.esi + 0x6u)))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x1D4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CE98Eu); fn_00464430(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004cea80;
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6856A0u);
  cpu.push32(0x004CE9AAu); fn_004b2350(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)));
  cpu.wr32(0x685540u, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.wr32(0x685538u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.wr32(0x685550u, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(0x68553Cu, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.wr32(0x685560u, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32(0x685548u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr32(0x68554Cu, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32(0x685570u, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr32(0x685558u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(0x68555Cu, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.dl = static_cast<uint8_t>(cpu.or8(cpu.dl, 0x88u));
  cpu.wr32(0x685544u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x685554u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x685564u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x685568u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x68556Cu, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(0x685574u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.edx));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004cea76;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x24u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x6316C8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CEA70u); fn_004a4550(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004cea76:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CEA80u); fn_004a4550(cpu);
L_004cea80:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cea90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x40u));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.edx + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004ceb82;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x6316E4u)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004ceb82;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x1Cu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x1D4u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  cpu.edi = static_cast<uint32_t>(0x685538u);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x14u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x20u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x24u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x2Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(0x10u);
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3F800000u));
  cpu.rep_movsd();
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x685778u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.or32(cpu.esi, 0x88u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.esi));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.edx + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_004ceb78;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.edx + 0x24u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x6316C8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CEB73u); fn_004a4550(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004ceb78:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CEB82u); fn_004a4550(cpu);
L_004ceb82:;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ceb90(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and8(cpu.rd8((cpu.esi + 0x9u)), 0x2u);
  if (cpu.cc_e()) goto L_004ced41;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004cebbf;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x24u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x6316C8u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  goto L_004cebc1;
L_004cebbf:;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_004cebc1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x1D4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x685538u; cpu.push32(_v); }
  cpu.push32(0x004CEBD4u); fn_0042fcf0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x88u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x154Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004cec5b;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004cec2a;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x631724u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004cec2a;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x14u)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004cec2a;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x15u)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004cec2a;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004CEC2Au); fn_004a4550(cpu);
L_004cec2a:;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004cec5b;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x6317A4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004cec5b;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x14u)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004cec5b;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x15u)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004cec5b;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004CEC5Bu); fn_004a4550(cpu);
L_004cec5b:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x627518u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004cec95;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004cec95;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x631724u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004cec95;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x14u)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004cec95;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x15u)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004cec95;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004CEC95u); fn_004a4550(cpu);
L_004cec95:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x304u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004cecc5;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004cecc5;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x631744u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004cecc5;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004CECC5u); fn_004a4550(cpu);
L_004cecc5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x1D4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x685538u; cpu.push32(_v); }
  cpu.push32(0x004CECD8u); fn_0042fcf0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.dl = static_cast<uint8_t>(cpu.or8(cpu.dl, 0x88u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xC8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ced08;
  cpu.sub8(cpu.rd8(cpu.eax), 0x0u);
  if (cpu.cc_e()) goto L_004ced08;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x1u)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004ced08;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  goto L_004ced13;
L_004ced08:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x627518u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004ced1a;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
L_004ced13:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CED1Au); fn_004ced50(cpu);
L_004ced1a:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xC8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004ced41;
  cpu.sub8(cpu.rd8(cpu.ecx), 0x0u);
  if (cpu.cc_e()) goto L_004ced41;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x1u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004ced41;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x1D4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CED41u); fn_004d6880(cpu);
L_004ced41:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ced50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x20u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004cef43;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685490u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685494u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x685498u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004CED86u); fn_0059ae30(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004cedce;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2D24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x10u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004CEDABu); fn_004c03d0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2D20u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x5Cu));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004CEDC9u); fn_004c03d0(cpu);
  goto L_004cee4e;
L_004cedce:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x1ECu));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x10u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x1ECu));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x5Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x5Cu));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
L_004cee4e:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xB8u));
L_004cee58:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1FCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x200u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1F8u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x1D4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x1D8u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x1DCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x1E0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x1E4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x1E8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x1ECu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x1F0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x1F4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + cpu.edx + 0x4u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.push32(0x004CEF2Au); fn_0059ad90(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x4Cu));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0xCu));
  cpu.sub32(cpu.ebx, 0x98u);
  if (cpu.cc_l()) goto L_004cee58;
  cpu.push32(0x004CEF41u); fn_0059aef0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004cef43:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004cef50(Cpu& cpu) {
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x90u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x90u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x78u))));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x94u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x7Cu))));
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x98u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x80u))));
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004cef80(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x9Cu));
  cpu.esp += 4u; return;
}

void fn_004cef90(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x1D4u));
  cpu.esp += 8u; return;
}

void fn_004cefa0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x1D4u));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.rep_movsd();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004cefc0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.esp += 4u; return;
}

void fn_004cefd0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004cefe0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004cf015;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004cf00d;
  cpu.wr8((cpu.ecx + 0x14u), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004cf00d:;
  cpu.wr8((cpu.ecx + 0x15u), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004cf015:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004cf040;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004cf03c;
  cpu.wr8((cpu.ecx + 0x16u), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004cf03c:;
  cpu.wr8((cpu.ecx + 0x17u), static_cast<uint8_t>(0x0u));
L_004cf040:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004cf050(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004cf062;
  { uint32_t _ea = (cpu.ecx + 0x9u); cpu.wr8(_ea, cpu.or8(cpu.rd8(_ea), 0x2u)); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004cf062:;
  { uint32_t _ea = (cpu.ecx + 0x8u); cpu.wr16(_ea, cpu.and16(cpu.rd16(_ea), 0xFDFFu)); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004cf070(Cpu& cpu) {
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ecx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.shr32(cpu.eax, static_cast<uint8_t>(0x9u)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x1u));
  cpu.esp += 4u; return;
}

void fn_004cf080(Cpu& cpu) {
  cpu.esp += 8u; return;
}

void fn_004cf090(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and8(cpu.bl, 0x2u);
  if (cpu.cc_e()) goto L_004cf0cb;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xFFFFFFFCu));
  { uint32_t _v = 0x59ABC0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x4Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CF0B4u); fn_0058209b(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_004cf0c2;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004CF0BFu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004cf0c2:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004cf0cb:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CF0D2u); fn_0059abc0(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_004cf0e0;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CF0DDu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004cf0e0:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004cf0f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AB978u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004CF116u); fn_004a0ce0(cpu);
  cpu.ecx = static_cast<uint32_t>(0xC1200000u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(0x2u);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x98u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xB8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x9Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B2D2Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x60u));
  cpu.edx = static_cast<uint32_t>(0x44FA0000u);
L_004cf163:;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)))));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.sub32(cpu.ecx, 0x8u);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B1A18u))) / cpu.st(0);
  cpu.wrf32((cpu.eax + 0xFFFFFFD4u), static_cast<float>(cpu.st(0)));
  cpu.wrf32((cpu.eax + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.eax + 0x1Cu), static_cast<uint32_t>(0x45BB8000u));
  cpu.wr32((cpu.eax + 0x3Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x5Cu), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_l()) goto L_004cf163;
  cpu.eax = static_cast<uint32_t>(0x3D4CCCCDu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0xE4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xE8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(0x41A00000u);
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(0x7u));
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(0x6u));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(0x3F4CCCCDu));
  cpu.wr32((cpu.esi + 0xECu), static_cast<uint32_t>(0x3E99999Au));
  cpu.wr32((cpu.esi + 0xF0u), static_cast<uint32_t>(0x3F000000u));
  cpu.wr32((cpu.esi + 0xD8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xDCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xE0u), static_cast<uint32_t>(0x42960000u));
  cpu.push32(0x004CF1EEu); fn_004cf200(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cf200(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004CF208u); fn_004a0e10(cpu);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CF211u); fn_004cf700(cpu);
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cf220(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x20u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CF237u); fn_004cf530(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xDCu)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.esi + 0x58u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(cpu.edi));
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x60u));
  cpu.push32(0x004CF252u); fn_004cf530(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32(cpu.ebx, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CF262u); fn_004cf530(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.wrf32((cpu.esi + (cpu.eax * 4u) + 0x54u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0xFFFFFFFEu));
  cpu.sub32(cpu.ecx, 0x2u);
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_le()) goto L_004cf2f1;
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + (cpu.eax * 4u) + 0x54u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.push32(0x004CF295u); fn_00582190(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edi = static_cast<uint32_t>(0x1u);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_le()) goto L_004cf2ef;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x64u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.ecx));
L_004cf2ad:;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.edx = static_cast<uint32_t>(cpu.edi);
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, cpu.ecx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0xF0u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u)))) - cpu.st(0);
  cpu.push32(0x004CF2D8u); fn_00582190(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.eax + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.sub32(cpu.edi, cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  if (cpu.cc_l()) goto L_004cf2ad;
L_004cf2ef:;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_004cf2f1:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x25Cu));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.sub32(cpu.eax, 0x2u);
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  if (cpu.cc_le()) goto L_004cf416;
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
L_004cf313:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004cf340;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
L_004cf340:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004cf3b7;
L_004cf353:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2D60u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CF374u); fn_004d8f10(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004CF389u); fn_004d8f10(cpu);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004cf39b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  goto L_004cf3a1;
L_004cf39b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
L_004cf3a1:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004cf353;
L_004cf3b7:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xE4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.edi + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0xE8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.edi + 0x40u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0xECu))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.edi + 0x60u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  cpu.sub32(cpu.eax, cpu.edx);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_l()) goto L_004cf313;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_004cf416:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.wr32((cpu.esi + (cpu.eax * 4u) + 0x74u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0xA0u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004CF43Au); fn_004cf530(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xDCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.esi + 0x30u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004CF450u); fn_004cf530(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE0u)));
  cpu.wrf32((cpu.esi + 0x38u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CF461u); fn_004cf530(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x50u)));
  cpu.wrf32((cpu.esi + (cpu.edx * 4u) + 0x2Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x50u)));
  cpu.ebx = static_cast<uint32_t>((cpu.eax + 0xFFFFFFFEu));
  cpu.sub32(cpu.ebx, 0x2u);
  if (cpu.cc_le()) goto L_004cf4ec;
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xFFFFFFFFu));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + (cpu.eax * 4u) + 0x2Cu))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.push32(0x004CF494u); fn_00582190(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edi = static_cast<uint32_t>(0x1u);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_le()) goto L_004cf4ec;
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x3Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.edx));
L_004cf4ac:;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ebx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0xF0u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u)))) - cpu.st(0);
  cpu.push32(0x004CF4D4u); fn_00582190(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.eax + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.sub32(cpu.edi, cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  if (cpu.cc_l()) goto L_004cf4ac;
L_004cf4ec:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cf500(Cpu& cpu) {
  goto L_004cf510;
L_004cf510:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B2D28u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2D64u)));
  cpu.wrf32(0x6AFEE0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004cf530(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6AFEE0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x3FCu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x1BCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0580u)));
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.eax + 0x27Cu)))) / cpu.st(0);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004cf560(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004cf570(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004cf593;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x50u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_ge()) goto L_004cf5a9;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CF58Eu); fn_004cf700(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004cf593:;
  cpu.sub32(cpu.eax, 0x1u);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  if (cpu.cc_ne()) goto L_004cf5ac;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_ge()) goto L_004cf5a9;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CF5A9u); fn_004cf700(cpu);
L_004cf5a9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
L_004cf5ac:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cf5b0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004cf5cd;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004cf5f6;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CF5C8u); fn_004cf700(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004cf5cd:;
  cpu.sub32(cpu.eax, 0x1u);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  if (cpu.cc_ne()) goto L_004cf5f9;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_l()) goto L_004cf5e8;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CF5E3u); fn_004cf700(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004cf5e8:;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_l()) goto L_004cf5f6;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CF5F6u); fn_004cf700(cpu);
L_004cf5f6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
L_004cf5f9:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cf600(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.push32(0x004CF60Bu); fn_004cbb00(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004cf6a5;
  cpu.sub32(cpu.rd32((cpu.esi + 0x20u)), 0x1u);
  if (cpu.cc_ne()) goto L_004cf692;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.sub32(cpu.ecx, 0x1u);
  if (cpu.cc_le()) goto L_004cf692;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004cf692;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004cf692;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_ge()) goto L_004cf654;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x2C4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + (cpu.ecx * 4u) + 0x78u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004cf654;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  goto L_004cf68a;
L_004cf654:;
  cpu.sub32(cpu.ecx, 0x2u);
  if (cpu.cc_le()) goto L_004cf692;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x2BCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + (cpu.ecx * 4u) + 0xB8u))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + (cpu.ecx * 4u) + 0x98u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.eax + 0x2C4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004cf692;
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
L_004cf68a:;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CF692u); fn_004cf700(cpu);
L_004cf692:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32((cpu.esi + 0x28u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004CF6A5u); fn_004a0db0(cpu);
L_004cf6a5:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cf6b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004cf6c0(Cpu& cpu) {
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004CF6C7u); fn_004cf700(cpu);
  cpu.esp += 4u; return;
}

void fn_004cf6d0(Cpu& cpu) {
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004CF6D7u); fn_004cf700(cpu);
  cpu.esp += 4u; return;
}

void fn_004cf6e0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004cf6ec;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_004cf6f3;
L_004cf6ec:;
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x004CF6F3u); fn_004cf700(cpu);
L_004cf6f3:;
  cpu.esp += 4u; return;
}

void fn_004cf700(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.sub32(cpu.eax, cpu.edx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_004cf72c;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.edx = static_cast<uint32_t>(0x1u);
  cpu.sub32(cpu.esi, cpu.edx);
  if (cpu.cc_ne()) goto L_004cf71f;
  cpu.sub32(cpu.eax, cpu.rd32((cpu.ecx + 0x54u)));
  if (cpu.cc_ge()) goto L_004cf72c;
L_004cf71f:;
  cpu.wr32((cpu.ecx + 0x28u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x24u), static_cast<uint32_t>(cpu.eax));
L_004cf72c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004cf740(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x50u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CF43Cu; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CF760u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x54u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF44Cu; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CF776u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0xD8u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF45Cu; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CF78Fu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xDCu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CF464u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CF7A8u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xE0u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF468u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CF7C1u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0xF0u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF470u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CF7DAu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xE4u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CF47Cu; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CF7F3u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xE8u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF488u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CF80Cu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0xECu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF49Cu; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CF825u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5CF4B0u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CF83Bu); fn_004a79d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004cf850(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004CF85Bu); fn_004cceb0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004cf86a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CF867u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004cf86a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004cf880(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5CF42Cu);
  cpu.esp += 4u; return;
}

void fn_004cf890(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004CF898u); fn_00511ab0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x74u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.esi + 0x89u), static_cast<uint8_t>(cpu.al));
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.esi + 0x88u), static_cast<uint8_t>(cpu.al));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B2D74u));
  cpu.wr32((cpu.esi + 0x60u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x68u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x6Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cf8e0(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B2D74u));
  fn_00511b20(cpu); return;
}

void fn_004cf8f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CF8FFu); fn_00511b80(cpu);
  { uint32_t _v = 0x42C80000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CF90Du); fn_00512060(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x88u)));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(0x8u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004cf9a9;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x5CF4C0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CF933u); fn_004d00d0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004cf948;
  { uint32_t _v = 0x5CF4D4u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF4E8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CF948u); fn_004d00d0(cpu);
L_004cf948:;
  { uint32_t _v = 0x5CF4F0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CF955u); fn_004d0300(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004cf96a;
  { uint32_t _v = 0x5CF504u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF518u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CF96Au); fn_004d0300(cpu);
L_004cf96a:;
  { uint32_t _v = 0x5CF520u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF538u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CF97Bu); fn_004d07b0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF540u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CF98Au); fn_004d0530(cpu);
  cpu.and8(cpu.al, cpu.al);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_004cf9a2;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF554u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF568u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CF9A2u); fn_004d0530(cpu);
L_004cf9a2:;
  cpu.wr8((cpu.esi + 0x88u), static_cast<uint8_t>(0x1u));
L_004cf9a9:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004cf9b0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004CF9B8u); fn_00511bb0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cf9d0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF08u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.wr32((cpu.esi + 0x74u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004CF9F1u); fn_004db320(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6AFF10u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004CFA0Bu); fn_004dac60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF0Cu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004cfa2e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004cfa2e;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004CFA2Eu); fn_00512d90(cpu);
L_004cfa2e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6AFF14u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004CFA48u); fn_005117f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cfa50(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub8(cpu.rd8((cpu.esi + 0x89u)), cpu.bl);
  if (cpu.cc_e()) goto L_004cfa63;
  cpu.push32(0x004CFA63u); fn_004d0030(cpu);
L_004cfa63:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.push32(0x004CFA6Bu); fn_004dac80(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x74u)));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004CFA76u); fn_004db350(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  cpu.wr32((cpu.esi + 0x74u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004CFA81u); fn_00511820(cpu);
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF0Cu));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_004cfa9e;
  cpu.sub32(cpu.rd32((cpu.esi + 0x68u)), 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004cfa9e;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  cpu.push32(0x004CFA9Bu); fn_00512dd0(cpu);
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(cpu.ebx));
L_004cfa9e:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004cfab0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004cfac5;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x74u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004cfac5;
  fn_004db1e0(cpu); return;
L_004cfac5:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.esp += 4u; return;
}

void fn_004cfad0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004cfaec;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x74u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004cfaec;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CFAECu); fn_004db280(cpu);
L_004cfaec:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004cfaf0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004cfb05;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x74u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004cfb05;
  fn_004db680(cpu); return;
L_004cfb05:;
  cpu.esp += 4u; return;
}

void fn_004cfb10(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x70u)));
  cpu.esp += 4u; return;
}

void fn_004cfb20(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x24u)));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x89u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004cfb46;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004cfb42;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CFB40u); fn_004cffe0(cpu);
  goto L_004cfb51;
L_004cfb42:;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004cfb51;
L_004cfb46:;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004cfb51;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CFB51u); fn_004d0030(cpu);
L_004cfb51:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x89u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004cfb62;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CFB62u); fn_004d0060(cpu);
L_004cfb62:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF04u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CFB70u); fn_004cfb90(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_004cfb7c;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CFB7Cu); fn_00512250(cpu);
L_004cfb7c:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CFB83u); fn_004cfaf0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cfb90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004CFBA5u); fn_00512090(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004cfbb3;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004cfbb3:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CFBBCu); fn_00512280(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004CFBD1u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004cfbed;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CFBDCu); fn_005122c0(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CFBEBu); fn_005118f0(cpu);
  goto L_004cfbf0;
L_004cfbed:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
L_004cfbf0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFEE8u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CFBFDu); fn_00512000(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x84u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x80u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0438u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004cfc37;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x84u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B18F4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x1u));
  cpu.wrf32((cpu.esi + 0x84u), static_cast<float>(cpu.st(0)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  goto L_004cfc40;
L_004cfc37:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x80u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
L_004cfc40:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x74u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004CFC51u); fn_004db150(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004CFC5Fu); fn_004dad30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x84u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CFC76u); fn_004daca0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004cfc92;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CFC84u); fn_00512200(cpu);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004CFC92u); fn_005129b0(cpu);
L_004cfc92:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004CFC9Cu); fn_00511950(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_004cfcb1;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x80u)));
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(cpu.ecx));
L_004cfcb1:;
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004cfcc0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(0x6AFF2Cu, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6AFF08u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6AFF10u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6AFF0Cu, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6AFF14u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6AFF18u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6AFF1Cu, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6AFF24u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6AFF20u, static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004cfd00(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF08u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_e()) goto L_004cfdb0;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_le()) goto L_004cfd94;
L_004cfd1d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF08u));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ebx * 4u))));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004cfd7a;
  cpu.sub32(cpu.rd32(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_004cfd71;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004cfd59;
L_004cfd37:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004cfd47;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004CFD47u); fn_004d0c50(cpu);
L_004cfd47:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.wr32((cpu.edx + (cpu.edi * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004cfd37;
L_004cfd59:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CFD61u); fn_00577380(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
L_004cfd71:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CFD77u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004cfd7a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF08u));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.wr32((cpu.ecx + (cpu.ebx * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF18u));
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_l()) goto L_004cfd1d;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_004cfd94:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6AFF08u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CFDA0u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(0x6AFF08u, static_cast<uint32_t>(cpu.edi));
  cpu.wr32(0x6AFF18u, static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004cfdb0:;
  cpu.sub32(cpu.rd32(0x6AFF10u), cpu.edi);
  if (cpu.cc_e()) goto L_004cfe1b;
  cpu.sub32(cpu.rd32(0x6AFF1Cu), cpu.edi);
  if (cpu.cc_le()) goto L_004cfe01;
L_004cfdc0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF10u));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004cfde7;
  cpu.sub32(cpu.rd32(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_004cfdde;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CFDDBu); fn_004d0b00(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
L_004cfdde:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CFDE4u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004cfde7:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6AFF10u));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.wr32((cpu.edx + (cpu.edi * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF1Cu));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004cfdc0;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_004cfe01:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF10u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CFE0Cu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(0x6AFF10u, static_cast<uint32_t>(cpu.edi));
  cpu.wr32(0x6AFF1Cu, static_cast<uint32_t>(cpu.edi));
L_004cfe1b:;
  cpu.sub32(cpu.rd32(0x6AFF0Cu), cpu.edi);
  if (cpu.cc_e()) goto L_004cfe87;
  cpu.sub32(cpu.rd32(0x6AFF20u), cpu.edi);
  if (cpu.cc_le()) goto L_004cfe6c;
L_004cfe2b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF0Cu));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004cfe53;
  cpu.sub32(cpu.rd32(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_004cfe4a;
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CFE47u); fn_004d0b70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
L_004cfe4a:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CFE50u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004cfe53:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF0Cu));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.wr32((cpu.eax + (cpu.edi * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF20u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004cfe2b;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_004cfe6c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF0Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004CFE78u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(0x6AFF0Cu, static_cast<uint32_t>(cpu.edi));
  cpu.wr32(0x6AFF20u, static_cast<uint32_t>(cpu.edi));
L_004cfe87:;
  cpu.sub32(cpu.rd32(0x6AFF14u), cpu.edi);
  if (cpu.cc_e()) goto L_004cfef4;
  cpu.sub32(cpu.rd32(0x6AFF24u), cpu.edi);
  if (cpu.cc_le()) goto L_004cfed9;
L_004cfe97:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6AFF14u));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004cfebf;
  cpu.sub32(cpu.rd32(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_004cfeb6;
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CFEB3u); fn_004d0be0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
L_004cfeb6:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CFEBCu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004cfebf:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF14u));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.wr32((cpu.ecx + (cpu.edi * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF24u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004cfe97;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_004cfed9:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6AFF14u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CFEE5u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(0x6AFF14u, static_cast<uint32_t>(cpu.edi));
  cpu.wr32(0x6AFF24u, static_cast<uint32_t>(cpu.edi));
L_004cfef4:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cff00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CFF09u); fn_005135d0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF20u));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004cff2d;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_004cff18:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CFF1Fu); fn_004cff30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF20u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004cff18;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_004cff2d:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cff30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x28u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_004cff64;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
L_004cff47:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF0Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edx * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.push32(0x004CFF5Eu); fn_00512e90(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_l()) goto L_004cff47;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004cff64:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cff70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(0x6AFEF4u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cffa0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x64u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x6AFEF4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF9Cu));
  { uint32_t _v = 0x5CF570u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004CFFBDu); fn_00581e2a(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF9Cu));
  { uint32_t _v = 0x6AFF28u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CFFCBu); fn_00510f50(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cffe0(Cpu& cpu) {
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
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004D0001u); fn_004dac10(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x74u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004D000Au); fn_004db6a0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d0017;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004D0017u); fn_00512e10(cpu);
L_004d0017:;
  cpu.wr8((cpu.esi + 0x89u), static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d0030(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.push32(0x004D003Bu); fn_004dac40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x74u)));
  cpu.push32(0x004D0043u); fn_004db6d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d004f;
  cpu.push32(0x004D004Fu); fn_00512e50(cpu);
L_004d004f:;
  cpu.wr8((cpu.esi + 0x89u), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d0060(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.push32(0x004D006Bu); fn_004dac50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x74u)));
  cpu.push32(0x004D0073u); fn_004db6e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d0080;
  fn_00512ed0(cpu); return;
L_004d0080:;
  cpu.esp += 4u; return;
}

void fn_004d0090(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.sub32(cpu.rd32((cpu.ecx + 0x44u)), 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004d00a9;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x78u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d00a9;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D00A9u); fn_00512990(cpu);
L_004d00a9:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d00b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.sub32(cpu.rd32((cpu.ecx + 0x44u)), 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004d00c9;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x78u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d00c9;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D00C9u); fn_00512900(cpu);
L_004d00c9:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d00d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AB9A6u; cpu.push32(_v); }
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
  cpu.push32(0x004D010Bu); fn_004da8d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004d0125;
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004d0125:;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_004d013d;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004d013d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF1Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x28u)));
  cpu.edx = static_cast<uint32_t>(((cpu.ecx * 4u) + 0x4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D015Au); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF1Cu));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004d019c;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004d0188;
L_004d016f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF10u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF1Cu));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004d016f;
L_004d0188:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF10u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D0193u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF1Cu));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d019c:;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32(0x6AFF10u, static_cast<uint32_t>(cpu.esi));
  cpu.wr32(0x6AFF1Cu, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004D01B3u); fn_00577360(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.esi, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004d02bf;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(((cpu.edx * 4u) + 0x4u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D01E2u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004d0217;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004d0206;
L_004d01f4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004d01f4;
L_004d0206:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D020Eu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_004d0217:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.sub32(cpu.ebx, 0x1u);
  cpu.wr32((cpu.edi + (cpu.eax * 4u)), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_le()) goto L_004d02ba;
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
L_004d0234:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(((cpu.edx * 4u) + 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D0244u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004d0279;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004d0268;
L_004d0256:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004d0256;
L_004d0268:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D0270u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_004d0279:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = 0x1Cu; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x004D028Du); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_004d02a8;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004D02A6u); fn_004da740(cpu);
  goto L_004d02aa;
L_004d02a8:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004d02aa:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004d0234;
L_004d02ba:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  goto L_004d02c1;
L_004d02bf:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004d02c1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF10u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.ecx + (cpu.eax * 4u)), static_cast<uint32_t>(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D02DFu); fn_004da990(cpu);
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

void fn_004d0300(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AB9C6u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.ecx + 0x60u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004D033Bu); fn_004db3d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004d0355;
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004d0355:;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_004d036d;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004d036d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF18u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x28u)));
  cpu.edx = static_cast<uint32_t>(((cpu.ecx * 4u) + 0x4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D038Au); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF18u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004d03cc;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004d03b8;
L_004d039f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF08u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF18u));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004d039f;
L_004d03b8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF08u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D03C3u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF18u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d03cc:;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32(0x6AFF08u, static_cast<uint32_t>(cpu.esi));
  cpu.wr32(0x6AFF18u, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004D03E3u); fn_00577360(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.esi, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004d04ef;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(((cpu.edx * 4u) + 0x4u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D0412u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004d0447;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004d0436;
L_004d0424:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004d0424;
L_004d0436:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D043Eu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_004d0447:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.sub32(cpu.ebx, 0x1u);
  cpu.wr32((cpu.edi + (cpu.eax * 4u)), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_le()) goto L_004d04ea;
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
L_004d0464:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(((cpu.edx * 4u) + 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D0474u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004d04a9;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004d0498;
L_004d0486:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004d0486;
L_004d0498:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D04A0u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_004d04a9:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = 0x34u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x004D04BDu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_004d04d8;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004D04D6u); fn_004daef0(cpu);
  goto L_004d04da;
L_004d04d8:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004d04da:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004d0464;
L_004d04ea:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  goto L_004d04f1;
L_004d04ef:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004d04f1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF08u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.ecx + (cpu.eax * 4u)), static_cast<uint32_t>(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D050Fu); fn_004db490(cpu);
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

void fn_004d0530(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AB9E6u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xD0u));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and8(cpu.al, cpu.al);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004d0585;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF28u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x6AFEF4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF24u));
  { uint32_t _v = 0x5CF578u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D0580u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  goto L_004d05a2;
L_004d0585:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x6AFEF4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF24u));
  { uint32_t _v = 0x5CF58Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D059Fu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
L_004d05a2:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x68u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF24u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004D05BDu); fn_00512a60(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004d05d8;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004d05d8:;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_004d05f1;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004d05f1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF20u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x28u)));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D060Du); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF20u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004d0650;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004d063b;
L_004d0622:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6AFF0Cu));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF20u));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004d0622;
L_004d063b:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6AFF0Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D0647u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF20u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d0650:;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32(0x6AFF0Cu, static_cast<uint32_t>(cpu.esi));
  cpu.wr32(0x6AFF20u, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004D0667u); fn_00577360(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.esi, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004d0773;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(((cpu.edx * 4u) + 0x4u));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D0696u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004d06cb;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004d06ba;
L_004d06a8:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004d06a8;
L_004d06ba:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D06C2u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_004d06cb:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.sub32(cpu.ebx, 0x1u);
  cpu.wr32((cpu.edi + (cpu.eax * 4u)), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_le()) goto L_004d076e;
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
L_004d06e8:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(((cpu.edx * 4u) + 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D06F8u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004d072d;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004d071c;
L_004d070a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004d070a;
L_004d071c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D0724u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_004d072d:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x004D0741u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_004d075c;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004D075Au); fn_00512710(cpu);
  goto L_004d075e;
L_004d075c:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004d075e:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004d06e8;
L_004d076e:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  goto L_004d0775;
L_004d0773:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004d0775:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF0Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.ecx + (cpu.eax * 4u)), static_cast<uint32_t>(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF24u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D0796u); fn_00512b00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004d07b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABA06u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.ecx + 0x6Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004D07EBu); fn_00511370(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004d0805;
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004d0805:;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_004d081d;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004d081d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF24u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x28u)));
  cpu.edx = static_cast<uint32_t>(((cpu.ecx * 4u) + 0x4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D083Au); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF24u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004d087c;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004d0868;
L_004d084f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF14u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF24u));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004d084f;
L_004d0868:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF14u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D0873u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF24u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d087c:;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32(0x6AFF14u, static_cast<uint32_t>(cpu.esi));
  cpu.wr32(0x6AFF24u, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004D0893u); fn_00577360(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.esi, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004d099f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(((cpu.edx * 4u) + 0x4u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D08C2u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004d08f7;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004d08e6;
L_004d08d4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004d08d4;
L_004d08e6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D08EEu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_004d08f7:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.sub32(cpu.ebx, 0x1u);
  cpu.wr32((cpu.edi + (cpu.eax * 4u)), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_le()) goto L_004d099a;
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
L_004d0914:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(((cpu.edx * 4u) + 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D0924u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004d0959;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004d0948;
L_004d0936:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004d0936;
L_004d0948:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D0950u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_004d0959:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x004D096Du); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_004d0988;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004D0986u); fn_00511160(cpu);
  goto L_004d098a;
L_004d0988:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004d098a:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004d0914;
L_004d099a:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  goto L_004d09a1;
L_004d099f:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004d09a1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF14u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.ecx + (cpu.eax * 4u)), static_cast<uint32_t>(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D09BFu); fn_00511460(cpu);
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

void fn_004d09e0(Cpu& cpu) {
  goto L_004d09f0;
L_004d09f0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B2D68u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6AFEE4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004d0a10(Cpu& cpu) {
  goto L_004d0a20;
L_004d0a20:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6AFEE4u)));
  cpu.wrf32(0x6AFEE8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004d0a40(Cpu& cpu) {
  goto L_004d0a50;
L_004d0a50:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B2D68u)));
  cpu.wrf32(0x6AFF04u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004d0a70(Cpu& cpu) {
  goto L_004d0a80;
L_004d0a80:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B2D68u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6AFF00u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004d0aa0(Cpu& cpu) {
  goto L_004d0ab0;
L_004d0ab0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B2D6Cu)));
  cpu.wrf32(0x6AFEF0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004d0ad0(Cpu& cpu) {
  goto L_004d0ae0;
L_004d0ae0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B2D70u)));
  cpu.wrf32(0x6AFEECu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004d0b00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.rd32(cpu.edi), 0x0u);
  if (cpu.cc_e()) goto L_004d0b60;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.rd32(cpu.eax), 0x0u);
  if (cpu.cc_le()) goto L_004d0b45;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
L_004d0b18:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004d0b31;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004D0B28u); fn_004da820(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004D0B2Eu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d0b31:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.edx + (cpu.esi * 4u)), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.ecx);
  if (cpu.cc_l()) goto L_004d0b18;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004d0b45:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D0B4Du); fn_00577380(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004d0b60:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d0b70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.rd32(cpu.edi), 0x0u);
  if (cpu.cc_e()) goto L_004d0bd0;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.rd32(cpu.eax), 0x0u);
  if (cpu.cc_le()) goto L_004d0bb5;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
L_004d0b88:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004d0ba1;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004D0B98u); fn_00512840(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004D0B9Eu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d0ba1:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.edx + (cpu.esi * 4u)), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.ecx);
  if (cpu.cc_l()) goto L_004d0b88;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004d0bb5:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D0BBDu); fn_00577380(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004d0bd0:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d0be0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.rd32(cpu.edi), 0x0u);
  if (cpu.cc_e()) goto L_004d0c40;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.rd32(cpu.eax), 0x0u);
  if (cpu.cc_le()) goto L_004d0c25;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
L_004d0bf8:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004d0c11;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004D0C08u); fn_00511270(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004D0C0Eu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d0c11:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.edx + (cpu.esi * 4u)), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.ecx);
  if (cpu.cc_l()) goto L_004d0bf8;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004d0c25:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D0C2Du); fn_00577380(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004d0c40:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d0c50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004D0C5Bu); fn_004db020(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004d0c6a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004D0C67u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d0c6a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d0c80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(0x6AFF40u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d0cb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x3E8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF5A0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CF5A4u; cpu.push32(_v); }
  cpu.wr8(0x6AFFA0u, static_cast<uint8_t>(0x1u));
  cpu.wr8(0x6AFFA1u, static_cast<uint8_t>(0x0u));
  cpu.wr32(0x6AFF38u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6AFF34u, static_cast<uint32_t>(0x0u));
  cpu.push32(0x004D0CF3u); fn_004c58c0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004d0e23;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D0D12u); fn_004c9f80(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5CF5B8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D0D23u); fn_005825f1(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D0D35u); fn_004c9f80(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5CF5BCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D0D46u); fn_005825f1(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004D0D53u); fn_004d0e30(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D0D65u); fn_004c9f80(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5CF5C0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D0D76u); fn_005825f1(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x44u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D0D8Bu); fn_004c9f80(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5CF5C4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D0D9Cu); fn_005825f1(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004D0DA9u); fn_004d0f10(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D0DBBu); fn_004c9f80(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5CF5C8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D0DCCu); fn_005825f1(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D0DDEu); fn_004c9f80(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5CF5CCu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D0DEFu); fn_005825f1(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x44u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5CF5D0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D0E03u); fn_005825f1(cpu);
  { uint32_t _v = 0x5CF5D4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D0E0Eu); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.cl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.wr8(0x6AFFA1u, static_cast<uint8_t>(cpu.cl));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D0E23u); fn_004c9dc0(cpu);
L_004d0e23:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d0e30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5CF5DCu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D0E44u); fn_005825f1(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.edi = static_cast<uint32_t>(0x5CF5E0u);
  cpu.esi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(0xAu);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.repe_cmpsb();
  if (cpu.cc_e()) goto L_004d0efe;
L_004d0e5f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF38u));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D0E71u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF38u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004d0eae;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004d0e9f;
L_004d0e86:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6AFFA4u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF38u));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004d0e86;
L_004d0e9f:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6AFFA4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D0EABu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d0eae:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF38u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32(0x6AFFA4u, static_cast<uint32_t>(cpu.esi));
  cpu.wr32(0x6AFF38u, static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004D0EC7u); fn_004c8180(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFFA4u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6AFF38u));
  { uint32_t _v = 0x5CF5ECu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + (cpu.edx * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004D0EE3u); fn_005825f1(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edi = static_cast<uint32_t>(0x5CF5E0u);
  cpu.esi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(0xAu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repe_cmpsb();
  if (cpu.cc_ne()) goto L_004d0e5f;
L_004d0efe:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d0f10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5CF5F0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D0F24u); fn_005825f1(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.edi = static_cast<uint32_t>(0x5CF5F4u);
  cpu.esi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(0xAu);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.repe_cmpsb();
  if (cpu.cc_e()) goto L_004d0fde;
L_004d0f3f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF34u));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D0F51u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF34u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004d0f8e;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004d0f7f;
L_004d0f66:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6AFFA8u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF34u));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004d0f66;
L_004d0f7f:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6AFFA8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D0F8Bu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d0f8e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFF34u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32(0x6AFFA8u, static_cast<uint32_t>(cpu.esi));
  cpu.wr32(0x6AFF34u, static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004D0FA7u); fn_004c8180(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFFA8u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6AFF34u));
  { uint32_t _v = 0x5CF600u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + (cpu.edx * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004D0FC3u); fn_005825f1(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edi = static_cast<uint32_t>(0x5CF5F4u);
  cpu.esi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(0xAu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repe_cmpsb();
  if (cpu.cc_ne()) goto L_004d0f3f;
L_004d0fde:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d0ff0(Cpu& cpu) {
  cpu.push32(0x004D0FF5u); fn_004dc740(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8(0x6AFFA0u, static_cast<uint8_t>(cpu.al));
  cpu.wr8(0x6AFFA1u, static_cast<uint8_t>(cpu.al));
  cpu.wr32(0x6AFFA4u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6AFFA8u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6AFF38u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6AFF34u, static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004d1020(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFFA4u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_004d1076;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF38u));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_le()) goto L_004d105c;
L_004d1038:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFFA4u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D1046u); fn_00577380(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6AFFA4u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.edx + (cpu.esi * 4u)), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF38u));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004d1038;
L_004d105c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFFA4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D1067u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(0x6AFFA4u, static_cast<uint32_t>(cpu.ebx));
  cpu.wr32(0x6AFF38u, static_cast<uint32_t>(cpu.ebx));
L_004d1076:;
  cpu.sub32(cpu.rd32(0x6AFFA8u), cpu.ebx);
  if (cpu.cc_e()) goto L_004d10c8;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF34u));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_le()) goto L_004d10ad;
L_004d1089:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFFA8u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D1098u); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFFA8u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.eax + (cpu.esi * 4u)), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF34u));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004d1089;
L_004d10ad:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFFA8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D10B9u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(0x6AFFA8u, static_cast<uint32_t>(cpu.ebx));
  cpu.wr32(0x6AFF34u, static_cast<uint32_t>(cpu.ebx));
L_004d10c8:;
  cpu.push32(0x004D10CDu); fn_004dc750(cpu);
  cpu.wr8(0x6AFFA0u, static_cast<uint8_t>(cpu.bl));
  cpu.wr32(0x6AFFA4u, static_cast<uint32_t>(cpu.ebx));
  cpu.wr32(0x6AFFA8u, static_cast<uint32_t>(cpu.ebx));
  cpu.wr32(0x6AFF38u, static_cast<uint32_t>(cpu.ebx));
  cpu.wr32(0x6AFF34u, static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d1110(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004D112Fu); fn_004d1a00(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d1156;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D114Au); fn_004d13d0(cpu);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_004d1156:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004D115Cu); fn_004d1a70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d1183;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D1177u); fn_004d12e0(cpu);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_004d1183:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6AFFA1u));
  cpu.sub8(cpu.al, cpu.bl);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_004d11ac;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D11A0u); fn_004d14e0(cpu);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_004d11ac:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D11BCu); fn_004d11d0(cpu);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004d11d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABA31u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x64u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF90u));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.sub32(cpu.edx, 0x2u);
  cpu.rep_movsb();
  if (cpu.cc_ne()) goto L_004d125c;
  { uint32_t _v = 0x130u; cpu.push32(_v); }
  cpu.push32(0x004D1232u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004d12ba;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
L_004d1247:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF90u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004D125Au); fn_004db810(cpu);
  goto L_004d12bc;
L_004d125c:;
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_ne()) goto L_004d1294;
  { uint32_t _v = 0x130u; cpu.push32(_v); }
  cpu.push32(0x004D126Au); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_004d12ba;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF90u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004D1292u); fn_004db810(cpu);
  goto L_004d12bc;
L_004d1294:;
  cpu.sub32(cpu.edx, 0x1u);
  if (cpu.cc_ne()) goto L_004d12bf;
  { uint32_t _v = 0x130u; cpu.push32(_v); }
  cpu.push32(0x004D12A3u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  if (cpu.cc_e()) goto L_004d12ba;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  goto L_004d1247;
L_004d12ba:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004d12bc:;
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.eax));
L_004d12bf:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004d12e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABA51u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x64u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF90u));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.sub32(cpu.edx, 0x1u);
  cpu.rep_movsb();
  if (cpu.cc_e()) goto L_004d1378;
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_004d1378;
  cpu.sub32(cpu.edx, 0x2u);
  if (cpu.cc_ne()) goto L_004d13b4;
  { uint32_t _v = 0x248u; cpu.push32(_v); }
  cpu.push32(0x004D134Bu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_004d13af;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF90u));
  { uint32_t _v = 0x6AFF40u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004D1376u); fn_004d43d0(cpu);
  goto L_004d13b1;
L_004d1378:;
  { uint32_t _v = 0x248u; cpu.push32(_v); }
  cpu.push32(0x004D1382u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004d13af;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF90u));
  { uint32_t _v = 0x6AFF40u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004D13ADu); fn_004d43d0(cpu);
  goto L_004d13b1;
L_004d13af:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004d13b1:;
  cpu.wr32((cpu.ebx + 0xCu), static_cast<uint32_t>(cpu.eax));
L_004d13b4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004d13d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABA7Cu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x64u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF90u));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.sub32(cpu.edx, 0x2u);
  cpu.rep_movsb();
  if (cpu.cc_ne()) goto L_004d145c;
  { uint32_t _v = 0x148u; cpu.push32(_v); }
  cpu.push32(0x004D1432u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004d14ba;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
L_004d1447:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF90u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004D145Au); fn_004dc930(cpu);
  goto L_004d14bc;
L_004d145c:;
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_ne()) goto L_004d1494;
  { uint32_t _v = 0x148u; cpu.push32(_v); }
  cpu.push32(0x004D146Au); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_004d14ba;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF90u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004D1492u); fn_004dc930(cpu);
  goto L_004d14bc;
L_004d1494:;
  cpu.sub32(cpu.edx, 0x1u);
  if (cpu.cc_ne()) goto L_004d14bf;
  { uint32_t _v = 0x148u; cpu.push32(_v); }
  cpu.push32(0x004D14A3u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  if (cpu.cc_e()) goto L_004d14ba;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  goto L_004d1447;
L_004d14ba:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004d14bc:;
  cpu.wr32((cpu.ebx + 0x10u), static_cast<uint32_t>(cpu.eax));
L_004d14bf:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004d14e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABAA7u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x64u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF90u));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.sub32(cpu.edx, 0x2u);
  cpu.rep_movsb();
  if (cpu.cc_ne()) goto L_004d156c;
  { uint32_t _v = 0x13Cu; cpu.push32(_v); }
  cpu.push32(0x004D1542u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004d15ca;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
L_004d1557:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF90u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004D156Au); fn_004dd1a0(cpu);
  goto L_004d15cc;
L_004d156c:;
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_ne()) goto L_004d15a4;
  { uint32_t _v = 0x13Cu; cpu.push32(_v); }
  cpu.push32(0x004D157Au); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_004d15ca;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF90u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004D15A2u); fn_004dd1a0(cpu);
  goto L_004d15cc;
L_004d15a4:;
  cpu.sub32(cpu.edx, 0x1u);
  if (cpu.cc_ne()) goto L_004d15cf;
  { uint32_t _v = 0x13Cu; cpu.push32(_v); }
  cpu.push32(0x004D15B3u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  if (cpu.cc_e()) goto L_004d15ca;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  goto L_004d1557;
L_004d15ca:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004d15cc:;
  cpu.wr32((cpu.ebx + 0x14u), static_cast<uint32_t>(cpu.eax));
L_004d15cf:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004d15f0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004d160b;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D1602u); fn_004db890(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004D1608u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d160b:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004d1622;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D1619u); fn_004d44c0(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004D161Fu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d1622:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004d1639;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D1630u); fn_004dc9c0(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004D1636u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d1639:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004d1650;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D1647u); fn_004dd230(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004D164Du); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d1650:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d1660(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d1679;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D1675u); fn_004dc450(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004d1679:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d168d;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D1689u); fn_004d54f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004d168d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d16a1;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D169Du); fn_004dd000(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004d16a1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d16b3;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004D16B3u); fn_004dd670(cpu);
L_004d16b3:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d16f0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d16fe;
  fn_004dc340(cpu); return;
L_004d16fe:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d170a;
  fn_004dc340(cpu); return;
L_004d170a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d1716;
  fn_004dc340(cpu); return;
L_004d1716:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d1724;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  fn_004dc340(cpu); return;
L_004d1724:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.esp += 4u; return;
}

void fn_004d1730(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d173e;
  fn_004dc730(cpu); return;
L_004d173e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d174a;
  fn_004dc730(cpu); return;
L_004d174a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d1756;
  fn_004dc730(cpu); return;
L_004d1756:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d1764;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  fn_004dc730(cpu); return;
L_004d1764:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004d1790(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.esp += 4u; return;
}

void fn_004d17b0(Cpu& cpu) {
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.edx, 0x2u);
  cpu.al = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.esp += 4u; return;
}

void fn_004d17c0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.rd32(cpu.esi), 0x0u);
  if (cpu.cc_ne()) goto L_004d17f2;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d17d4;
  cpu.push32(0x004D17D4u); fn_004dc1d0(cpu);
L_004d17d4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d17e0;
  cpu.push32(0x004D17E0u); fn_004dc1d0(cpu);
L_004d17e0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d17ec;
  cpu.push32(0x004D17ECu); fn_004dc1d0(cpu);
L_004d17ec:;
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x1u));
L_004d17f2:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d1800(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.rd32(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_004d1832;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d1814;
  cpu.push32(0x004D1814u); fn_004dc210(cpu);
L_004d1814:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d1820;
  cpu.push32(0x004D1820u); fn_004dc210(cpu);
L_004d1820:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d182c;
  cpu.push32(0x004D182Cu); fn_004dc210(cpu);
L_004d182c:;
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_004d1832:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d1840(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d1857;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004D1857u); fn_00512320(cpu);
L_004d1857:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d1864;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004D1864u); fn_00512320(cpu);
L_004d1864:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d1871;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004D1871u); fn_00512320(cpu);
L_004d1871:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d187e;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004D187Eu); fn_00512320(cpu);
L_004d187e:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d18b0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004D18BAu); fn_004d4b20(cpu);
  cpu.esp += 4u; return;
}

void fn_004d18c0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  fn_004d4c20(cpu); return;
}

void fn_004d18d0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d18df;
  cpu.push32(0x004D18DFu); fn_004dc1c0(cpu);
L_004d18df:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d18eb;
  cpu.push32(0x004D18EBu); fn_004d5580(cpu);
L_004d18eb:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d18f7;
  cpu.push32(0x004D18F7u); fn_004dce80(cpu);
L_004d18f7:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d1904;
  fn_004dd550(cpu); return;
L_004d1904:;
  cpu.esp += 4u; return;
}

void fn_004d1910(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d192d;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x104u));
  cpu.push32(0x004D1929u); fn_004ddcd0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004d192d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d1947;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x104u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D1943u); fn_004ddcd0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004d1947:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d1961;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x104u));
  cpu.push32(0x004D195Du); fn_004ddcd0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004d1961:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d1977;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x104u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D1977u); fn_004ddcd0(cpu);
L_004d1977:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d1980(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d198f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0xCu)); cpu.last_ip = 0x004D198Cu; cpu.push32(0x004D198Fu); call_indirect(cpu, _t); }
L_004d198f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d199b;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x004D1998u; cpu.push32(0x004D199Bu); call_indirect(cpu, _t); }
L_004d199b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d19a7;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0xCu)); cpu.last_ip = 0x004D19A4u; cpu.push32(0x004D19A7u); call_indirect(cpu, _t); }
L_004d19a7:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d19b4;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x004D19B1u; tail_indirect(cpu, _t); return; }
L_004d19b4:;
  cpu.esp += 4u; return;
}

void fn_004d19c0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d19cf;
  cpu.push32(0x004D19CFu); fn_004dbe30(cpu);
L_004d19cf:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d19db;
  cpu.push32(0x004D19DBu); fn_004d5290(cpu);
L_004d19db:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d19e7;
  cpu.push32(0x004D19E7u); fn_004dcc40(cpu);
L_004d19e7:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d19f4;
  fn_004dd380(cpu); return;
L_004d19f4:;
  cpu.esp += 4u; return;
}

void fn_004d1a00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF38u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_le()) goto L_004d1a56;
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x6AFFA4u));
L_004d1a17:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_004d1a1c:;
  cpu.bl = static_cast<uint8_t>(cpu.rd8(cpu.eax));
  cpu.cl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8(cpu.esi));
  if (cpu.cc_ne()) goto L_004d1a40;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004d1a3c;
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x1u)));
  cpu.cl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8((cpu.esi + 0x1u)));
  if (cpu.cc_ne()) goto L_004d1a40;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x2u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004d1a1c;
L_004d1a3c:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004d1a45;
L_004d1a40:;
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, 0xFFFFFFFFu));
L_004d1a45:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d1a5d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF38u));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x4u));
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_l()) goto L_004d1a17;
L_004d1a56:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d1a5d:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d1a70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF34u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_le()) goto L_004d1ac6;
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x6AFFA8u));
L_004d1a87:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_004d1a8c:;
  cpu.bl = static_cast<uint8_t>(cpu.rd8(cpu.eax));
  cpu.cl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8(cpu.esi));
  if (cpu.cc_ne()) goto L_004d1ab0;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004d1aac;
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x1u)));
  cpu.cl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8((cpu.esi + 0x1u)));
  if (cpu.cc_ne()) goto L_004d1ab0;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x2u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004d1a8c;
L_004d1aac:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004d1ab5;
L_004d1ab0:;
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, 0xFFFFFFFFu));
L_004d1ab5:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d1acd;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFF34u));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x4u));
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_l()) goto L_004d1a87;
L_004d1ac6:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d1acd:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d1ae0(Cpu& cpu) {
  goto L_004d1af0;
L_004d1af0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B2D8Cu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6AFF30u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004d1b10(Cpu& cpu) {
  goto L_004d1b20;
L_004d1b20:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6AFF30u)));
  cpu.wrf32(0x6AFF3Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004d1b40(Cpu& cpu) {
  goto L_004d1b50;
L_004d1b50:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B2D8Cu)));
  cpu.wrf32(0x6AFF9Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004d1b70(Cpu& cpu) {
  goto L_004d1b80;
L_004d1b80:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B2D8Cu)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6AFF98u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004d1ba0(Cpu& cpu) {
  goto L_004d1bb0;
L_004d1bb0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B2D90u)));
  cpu.wrf32(0x6AFF94u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004d1bd0(Cpu& cpu) {
  goto L_004d1be0;
L_004d1be0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B2D94u)));
  cpu.wrf32(0x6AFF90u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004d1c00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABAD3u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004D1C24u); fn_004a0ce0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004D1C33u); fn_00460eb0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B2D98u));
  cpu.push32(0x004D1C44u); fn_004d1cc0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D1C4Eu); fn_004d1dc0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d1c60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABAF0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B2D98u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  cpu.push32(0x004D1C91u); fn_004d1d90(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1Cu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.push32(0x004D1C9Du); fn_00460f20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004D1CABu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d1cc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABB05u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x44u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFFACu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004d1d7c;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_004d1ced:;
  { uint32_t _v = 0xB4u; cpu.push32(_v); }
  cpu.push32(0x004D1CF7u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_004d1d0f;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004D1D0Du); fn_0045ece0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
L_004d1d0f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.bl = static_cast<uint8_t>(cpu.xor8(cpu.bl, cpu.bl));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  if (cpu.cc_e()) goto L_004d1d4e;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x5CF608u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CF674u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D1D37u); fn_004c81d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D1D45u); fn_004a0d70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D1D4Cu); fn_004a1120(cpu);
  cpu.bl = static_cast<uint8_t>(cpu.al);
L_004d1d4e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x5CF608u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D1D5Cu); fn_004a0d70(cpu);
  cpu.and8(cpu.bl, cpu.bl);
  if (cpu.cc_ne()) goto L_004d1d67;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D1D67u); fn_004a1120(cpu);
L_004d1d67:;
  cpu.wr32((cpu.edi + 0x6AFFACu), static_cast<uint32_t>(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x4u));
  cpu.sub32(cpu.edi, 0x20u);
  if (cpu.cc_l()) goto L_004d1ced;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004d1d7c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d1d90(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(0x6AFFACu);
L_004d1d96:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d1da8;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004D1DA0u; cpu.push32(0x004D1DA2u); call_indirect(cpu, _t); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_004d1da8:;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.sub32(cpu.esi, 0x6AFFCCu);
  if (cpu.cc_l()) goto L_004d1d96;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d1dc0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x70u));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.esp += 4u; return;
}

void fn_004d1dd0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CF604u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D1DEBu); fn_004b30f0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004d1e19;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x1Cu));
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D1E0Bu); fn_00460fb0(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D1E13u); fn_00461050(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004d1e19:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CF604u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF67Cu; cpu.push32(_v); }
  cpu.push32(0x004D1E2Au); fn_004c97b0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.al = static_cast<uint8_t>(cpu.and8(cpu.al, 0xFEu));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d1e40(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4B8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D1E51u); fn_004d1e90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x724u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D1E62u); fn_004d1e90(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x990u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D1E73u); fn_004d1e90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xBFCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D1E83u); fn_004d1e90(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1Cu));
  cpu.push32(0x004D1E8Bu); fn_004610f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d1e90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x268u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d1ee8;
  cpu.ecx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.eax + 0x40u)))));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_l()) goto L_004d1ec3;
  cpu.sub32(cpu.ecx, 0x8u);
  if (cpu.cc_ge()) goto L_004d1ec3;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x44u))));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004D1EC3u); fn_004d1ef0(cpu);
L_004d1ec3:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x268u)));
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.ecx + 0x42u)))));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_004d1ee8;
  cpu.sub32(cpu.eax, 0x8u);
  if (cpu.cc_ge()) goto L_004d1ee8;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x48u))));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004D1EE8u); fn_004d1ef0(cpu);
L_004d1ee8:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d1ef0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x24u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x220u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d2150;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32(((cpu.eax * 4u) + 0x6AFFACu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x1FCu))));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x30u));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x1C4u)))); cpu.fpu_pop();
  cpu.edx = static_cast<uint32_t>(cpu.edi);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x1FCu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ax = cpu.fpu_get_sw();
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.edx));
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d1f65;
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ecx + 0x1C4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0584u)));
  goto L_004d1f9a;
L_004d1f65:;
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x1C4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x20Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x84u))));
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d1f9a;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
L_004d1f9a:;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x1C0u))));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x1A4u));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x23Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d1fe1;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_004d1ffc;
L_004d1fe1:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d1ff6;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0408u)));
  goto L_004d1ffc;
L_004d1ff6:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004d1ffc:;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x1BCu))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x198u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x19Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x1A0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x170u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x23Cu))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x1BCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x17Cu))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x198u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x18Cu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x180u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x19Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x190u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x184u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x1A0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x194u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(2); cpu.st(2) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x188u))));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x18u));
  cpu.st(2) = cpu.st(2) + cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wrf32((cpu.esi + 0x58u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.esi + 0xA8u)))));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + (cpu.edx * 4u) + 0x70u))));
  cpu.fpu_push(cpu.st(0));
  cpu.push32(0x004D2117u); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xCu)))));
  cpu.sub32(cpu.eax, 0x1u);
  cpu.st(0) = cpu.st(1) - cpu.st(0);
  cpu.wrf32((cpu.ebx + (cpu.ecx * 4u) + 0x70u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_l()) goto L_004d2137;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x1Cu));
  cpu.push32(0x004D2137u); fn_00461490(cpu);
L_004d2137:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004d2150:;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004d2160(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004D216Bu); fn_004d1c60(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004d217a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004D2177u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d217a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d2190(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABB18u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004D21B4u); fn_004a0ce0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x15Cu));
  cpu.wr8((cpu.esi + 0xB4u), static_cast<uint8_t>(cpu.al));
  cpu.wr32((cpu.esi + 0xB8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(0x3F800000u);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B2DCCu));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x268u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1C4u), static_cast<uint32_t>(0x459C4000u));
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.wr32((cpu.esi + 0x8Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x6Cu), static_cast<uint32_t>(0x3EC7AE14u));
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(0xBF800000u));
  cpu.wr32((cpu.esi + 0x74u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.wr32((cpu.esi + 0x88u), static_cast<uint32_t>(0x3E4CCCCDu));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(0x3D4CCCCDu));
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(0x3E800000u));
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(0x3D99999Au));
  cpu.wr32((cpu.esi + 0x68u), static_cast<uint32_t>(0x3CA3D70Au));
  cpu.wr32((cpu.esi + 0x60u), static_cast<uint32_t>(0x3E800000u));
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(0x3D99999Au));
  cpu.wr32((cpu.esi + 0x1BCu), static_cast<uint32_t>(0x3E99999Au));
  cpu.wr32((cpu.esi + 0x1C0u), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.wr32((cpu.esi + 0x250u), static_cast<uint32_t>(0x3E0F5C29u));
  cpu.wr32((cpu.esi + 0x254u), static_cast<uint32_t>(0x40000000u));
  cpu.wr32((cpu.esi + 0x258u), static_cast<uint32_t>(0x3FF33333u));
  cpu.wr32((cpu.esi + 0x1B0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1B4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1B8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1ECu), static_cast<uint32_t>(0x459C4000u));
  cpu.wr32((cpu.esi + 0x1F0u), static_cast<uint32_t>(0x459C4000u));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004D22C5u); fn_0046a0f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D22CCu); fn_004d22e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d22e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004D22E9u); fn_004a0e10(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x180u));
  cpu.wr32((cpu.esi + 0x1F8u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x204u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x208u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x238u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x218u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x21Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x1E4u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x1F4u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x1E8u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x23Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x1E0u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x228u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x22Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x240u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x244u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x234u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x230u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x1FCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x200u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004D2368u); fn_004bbf20(cpu);
  cpu.wr32((cpu.esi + 0x220u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr16((cpu.esi + 0x224u), static_cast<uint16_t>(cpu.bx));
  cpu.wr8((cpu.esi + 0x226u), static_cast<uint8_t>(cpu.bl));
  cpu.wr32((cpu.esi + 0x16Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x168u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xCCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xD0u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xD4u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.wr32((cpu.esi + 0x1C8u), static_cast<uint32_t>(cpu.ebx));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
  cpu.wr32((cpu.esi + 0x1D0u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.esi + 0x1CCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x1D4u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x1D8u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x1DCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x170u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x174u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x178u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x17Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d23f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x250u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x264u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x1B8u))));
  if (cpu.cc_e()) goto L_004d2455;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x20Cu))));
  cpu.st(0) = cpu.st(1) - cpu.st(0);
  cpu.st(0) = std::fabs(cpu.st(0));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = std::fabs(cpu.st(0));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5C6C1Cu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x244u))));
  cpu.st(0) = -cpu.st(0);
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D2451u); fn_004d24c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d2455:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5C6C1Cu)));
  cpu.st(0) = -cpu.st(0);
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D247Fu); fn_004d24c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d2490(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x1C4u))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d24b3;
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x3F800000u));
L_004d24b3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D24BCu); fn_004d24c0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d24c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B1854u))); cpu.fpu_pop();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x1C4u), static_cast<uint32_t>(cpu.eax));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d24ea;
  cpu.wr32((cpu.ecx + 0x8Cu), static_cast<uint32_t>(0x3F400000u));
L_004d24ea:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x84u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x88u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x88u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x88u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x84u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8Cu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ecx + 0x20Cu), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.wrf32((cpu.ecx + 0x210u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x90u))));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x214u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5C6C1Cu)));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ecx + 0x58u))));
  cpu.wrf32((cpu.ecx + 0x248u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x60u))));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x24Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ecx + 0x54u))));
  cpu.wrf32((cpu.ecx + 0x25Cu), static_cast<float>(cpu.st(0)));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x5Cu))));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x260u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x254u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x1BCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x78u))));
  cpu.wrf32((cpu.ecx + 0x1ECu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x7Cu))));
  cpu.wrf32((cpu.ecx + 0x1F0u), static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d25d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x254u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x1D0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x258u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x1D0u))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x250u))));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x264u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x250u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d2668;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d2654;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) - cpu.st(2);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004d2654:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x3F800000u));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004d2668:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ecx + 0x250u))));
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004d2690(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x30u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D26CAu); fn_004a5280(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1B0u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.wrf32((cpu.esi + 0x1BCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32((cpu.esi + 0x1C0u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D270Bu); fn_004d23f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 40u; return;
}

void fn_004d2720(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x14u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1F8u)));
  cpu.wr8((cpu.esi + 0x227u), static_cast<uint8_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xCu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004d2753;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x88u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.esi + 0x1F8u), static_cast<float>(cpu.st(0)));
  cpu.cl = static_cast<uint8_t>(0x1u);
  goto L_004d277c;
L_004d2753:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x88u))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.wr32((cpu.esi + 0x1F8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d277a;
  cpu.wrf32((cpu.esi + 0x1F8u), static_cast<float>(cpu.st(0)));
  cpu.cl = static_cast<uint8_t>(0x1u);
  goto L_004d277c;
L_004d277a:;
  cpu.cl = static_cast<uint8_t>(cpu.xor8(cpu.cl, cpu.cl));
L_004d277c:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1F8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CE828u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B08D8u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d27a2;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B08D8u)));
  goto L_004d27b7;
L_004d27a2:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0428u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d27b7;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0428u)));
L_004d27b7:;
  cpu.wrf32((cpu.esi + 0x204u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x210u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1F8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1F8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x20Cu))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x214u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x1C4u))));
  cpu.wrf32((cpu.esi + 0x1FCu), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d285a;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.esi + 0x1FCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x20Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x214u))));
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x88u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x214u))));
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x1F8u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CE828u)));
  cpu.wr32((cpu.esi + 0x208u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.esi + 0x204u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004d285a:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1F8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x84u)))); cpu.fpu_pop();
  cpu.bl = static_cast<uint8_t>(cpu.xor8(cpu.bl, cpu.bl));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d290d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x178u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0xC0u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x18Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D28A2u); fn_0046d2a0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE828u)));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.bl = static_cast<uint8_t>(0x1u);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0584u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.esi + 0x178u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1F8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x84u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D28F8u); fn_00478700(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x84u)));
  cpu.wr8((cpu.esi + 0x227u), static_cast<uint8_t>(cpu.bl));
  cpu.wr32((cpu.esi + 0x1F8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  goto L_004d2924;
L_004d290d:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x1F8u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d29cb;
  cpu.wrf32((cpu.esi + 0x1F8u), static_cast<float>(cpu.fpu_pop()));
L_004d2924:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x210u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1F8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1F8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CE828u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B08D8u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d295c;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B08D8u)));
  goto L_004d2971;
L_004d295c:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0428u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d2971;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0428u)));
L_004d2971:;
  cpu.wrf32((cpu.esi + 0x204u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1F8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x20Cu))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x214u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x1C4u))));
  cpu.wrf32((cpu.esi + 0x1FCu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004d299d:;
  cpu.and8(cpu.bl, cpu.bl);
  cpu.wr32((cpu.esi + 0x208u), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004d29c3;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x1FCu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.esi + 0x208u), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.esi + 0x1FCu), static_cast<float>(cpu.fpu_pop()));
L_004d29c3:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004d29cb:;
  cpu.and8(cpu.cl, cpu.cl);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_ne()) goto L_004d299d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x20Cu))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x214u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x208u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004d2a00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x54u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d2a19;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x1D4u));
  goto L_004d2a1f;
L_004d2a19:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x54u));
L_004d2a1f:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x6Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004d2ad7;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1B0u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d2a53;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_004d2a6e;
L_004d2a53:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d2a68;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0408u)));
  goto L_004d2a6e;
L_004d2a68:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004d2a6e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1B0u)));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x48u));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1C0u))));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x24u));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1B4u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1B8u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1F4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004D2AADu); fn_004bd140(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.wrf32(cpu.edi, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.wrf32(cpu.edi, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.wrf32((cpu.edi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.wrf32((cpu.edi + 0x8u), static_cast<float>(cpu.fpu_pop()));
  goto L_004d2afc;
L_004d2ad7:;
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x24u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004D2AE1u); fn_004bbf50(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x48u));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x1B0u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
L_004d2afc:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004D2B07u); fn_004bc400(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x84u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0C54u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x30u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFCCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x88u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x1BCu))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x30u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFDCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFACu), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB0u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFDCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x15Cu));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFBCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB8u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFACu));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x98u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D2BC0u); fn_00469f90(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x88u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x1BCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d2bf4;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1D0u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x168u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xC0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  goto L_004d2c08;
L_004d2bf4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x168u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xC0u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
L_004d2c08:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x65D9DCu));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004D2C14u); fn_00468e40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.esi + 0x16Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>(0x0u));
  if (cpu.cc_e()) goto L_004d339e;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xD4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xD0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x30u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0xCCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B035Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d2dba;
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xC0u));
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x1A4u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x18Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCCu)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD0u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD4u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x8u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr32((cpu.esi + 0x19Cu), static_cast<uint32_t>(cpu.edx));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x1A0u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.esi + 0x198u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1A0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x19Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x198u))));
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
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B035Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d2db8;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x198u))));
  cpu.wrf32((cpu.esi + 0x198u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x19Cu))));
  cpu.wrf32((cpu.esi + 0x19Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1A0u))));
  cpu.wrf32((cpu.esi + 0x1A0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1A0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x19Cu))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x198u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1A0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x19Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x198u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr32((cpu.esi + 0x184u), static_cast<uint32_t>(cpu.eax));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x188u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.esi + 0x180u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xD0u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B1D38u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d2db2;
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>(0x1u));
  goto L_004d2dc0;
L_004d2db2:;
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>(0x0u));
  goto L_004d2dc0;
L_004d2db8:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004d2dba:;
  cpu.wr32((cpu.esi + 0x16Cu), static_cast<uint32_t>(cpu.edi));
L_004d2dc0:;
  cpu.sub32(cpu.rd32((cpu.esi + 0x16Cu)), cpu.edi);
  if (cpu.cc_e()) goto L_004d339e;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0xC0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004D2DDFu); fn_004790f0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x188u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x184u))));
  cpu.and8(cpu.rd8((cpu.esi + 0x20u)), 0x4u);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x180u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x170u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x198u))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x19Cu))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1A0u))));
  cpu.st(0) = -cpu.st(0);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x174u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x194u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x190u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x18Cu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x178u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_e()) goto L_004d2e66;
  cpu.wrf32((cpu.esi + 0x17Cu), static_cast<float>(cpu.fpu_pop()));
  goto L_004d2e7c;
L_004d2e66:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x23Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1BCu))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.esi + 0x17Cu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004d2e7c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x12Cu)));
  cpu.sub32(cpu.ecx, cpu.edi);
  if (cpu.cc_e()) goto L_004d2ea7;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x58u)));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_e()) goto L_004d2e9c;
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x4u)); cpu.last_ip = 0x004D2E97u; cpu.push32(0x004D2E9Au); call_indirect(cpu, _t); }
  goto L_004d2eac;
L_004d2e9c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x4u)); cpu.last_ip = 0x004D2EA2u; cpu.push32(0x004D2EA5u); call_indirect(cpu, _t); }
  goto L_004d2eac;
L_004d2ea7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x661354u));
L_004d2eac:;
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.esi + 0x268u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004d2fa7;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x174u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x170u))));
  cpu.fpu_push(cpu.st(1));
  cpu.st(2) = cpu.st(2) * cpu.st(0); cpu.fpu_pop();
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(2) = cpu.st(2) + cpu.st(0); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D2EDFu); fn_004d3440(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x268u)));
  cpu.sub16(cpu.rd16((cpu.esi + 0x224u)), cpu.di);
  cpu.wrf32((cpu.esi + 0x1C8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x30u))));
  cpu.wrf32((cpu.esi + 0x1CCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x2Cu))));
  cpu.wrf32((cpu.esi + 0x1D0u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_e()) goto L_004d2f0b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x3Cu))));
  goto L_004d2f11;
L_004d2f0b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004d2f11:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x23Cu))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1BCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0410u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1D4u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(3)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d2f59;
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x1D4u))));
  cpu.wrf32((cpu.esi + 0x1D4u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d2f8b;
  cpu.wrf32((cpu.esi + 0x1D4u), static_cast<float>(cpu.fpu_pop()));
  goto L_004d2f8d;
L_004d2f59:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1D4u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(3)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d2f87;
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.esi + 0x1D4u)))) - cpu.st(0);
  cpu.wrf32((cpu.esi + 0x1D4u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d2f8b;
  cpu.wrf32((cpu.esi + 0x1D4u), static_cast<float>(cpu.fpu_pop()));
  goto L_004d2f8d;
L_004d2f87:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004d2f8b:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004d2f8d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x268u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x38u))));
  cpu.wrf32((cpu.esi + 0x1D8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x34u))));
  cpu.wrf32((cpu.esi + 0x1DCu), static_cast<float>(cpu.fpu_pop()));
  goto L_004d2fcf;
L_004d2fa7:;
  cpu.wr32((cpu.esi + 0x1C8u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x1CCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x1D0u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.esi + 0x1D4u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x1D8u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x1DCu), static_cast<uint32_t>(cpu.edi));
L_004d2fcf:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFFu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d2fdc;
  cpu.wr32((cpu.esi + 0x1D0u), static_cast<uint32_t>(cpu.edi));
L_004d2fdc:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CF6B8u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1D0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0x1D0u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.sub32(cpu.ecx, cpu.edi);
  if (cpu.cc_e()) goto L_004d3049;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.fpu_cmp(cpu.st(0), cpu.rdf64(0x5B2B10u)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d3049;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x153Cu))));
  cpu.fpu_cmp(cpu.st(0), cpu.rdf64(0x5B2B10u)); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d303a;
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x153Cu))));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  goto L_004d3043;
L_004d303a:;
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ecx + 0x153Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
L_004d3043:;
  cpu.wrf32((cpu.esi + 0x1D0u), static_cast<float>(cpu.fpu_pop()));
L_004d3049:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x254u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1D0u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x1BCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0xD8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x1C8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x1D4u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D3089u); fn_004d2720(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1FCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.st(0)));
  cpu.wrf32((cpu.esi + 0x200u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE828u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x24Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x248u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1BCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1BCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x174u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B2E04u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d30cf;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  goto L_004d30ff;
L_004d30cf:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1BCu))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) / cpu.st(2);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.esi + 0x250u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d30ff;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
L_004d30ff:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x174u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.esi + 0x1BCu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x250u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x250u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x250u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x250u))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x244u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d316e;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d316b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  goto L_004d316e;
L_004d316b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
L_004d316e:;
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) - cpu.st(0);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u)))); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.and8(cpu.ah, 0x41u);
  cpu.ax = cpu.fpu_get_sw();
  if (cpu.cc_ne()) goto L_004d31a9;
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d3198;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  goto L_004d319b;
L_004d3198:;
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.st(0)));
L_004d319b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d31ca;
  goto L_004d31c5;
L_004d31a9:;
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d31b6;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  goto L_004d31b9;
L_004d31b6:;
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.st(0)));
L_004d31b9:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d31ca;
L_004d31c5:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
L_004d31ca:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x174u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.and8(cpu.ah, 0x1u);
  cpu.ax = cpu.fpu_get_sw();
  if (cpu.cc_e()) goto L_004d32c5;
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d3249;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x23Cu))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d3218;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_004d3218:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x23Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004d32a7;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_004d3249:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x23Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004d3278;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_004d3278:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x23Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004d32a7;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_004d32a7:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(0x51BA43B7u));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_004d32c5:;
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d3328;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x23Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d32f9;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_004d32f9:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x23Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d3380;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_004d3328:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x23Cu))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004d334f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_004d334f:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x23Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d3380;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_004d3380:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(0xD1BA43B7u));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_004d339e:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x88u))));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.esi + 0x16Cu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004D33B9u); fn_004d2720(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1FCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.esi + 0x200u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.edi));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d33f9;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2E00u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_004d33f9:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d3423;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0408u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2E00u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_004d3423:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2E00u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004d3440(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x268u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d34c5;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x38u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004d34c5;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004D3467u); fn_004bbe30(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B2E08u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x268u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x1E0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.st(0)));
  cpu.wrf32((cpu.esi + 0x1E0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x34u))));
  cpu.push32(0x004D3496u); fn_00582d3a(cpu);
  cpu.wrf32((cpu.esi + 0x1E0u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0580u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.edi + 0x34u))));
  cpu.st(0) = std::sin(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x38u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d34cb;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004d34c5:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004d34cb:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d34e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x7Cu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.rd32((cpu.esi + 0x16Cu)), cpu.edi);
  if (cpu.cc_e()) goto L_004d3e4f;
  cpu.wr8((cpu.esi + 0x226u), static_cast<uint8_t>(0x1u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x208u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d3625;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x208u))));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x18Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.fpu_push(cpu.st(0));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(cpu.ecx));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC0u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF8Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD0u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF90u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.wrf32((cpu.ebp + 0xFFFFFF84u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ebp + 0xFFFFFF88u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D359Bu); fn_0043dd30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF9Cu));
  cpu.push32(0x004D35ACu); fn_0043dd30(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA8u));
  cpu.push32(0x004D35BAu); fn_0043dd30(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1F8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x84u)))); cpu.fpu_pop();
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d35f7;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x20Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x204u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC8u), static_cast<float>(cpu.fpu_pop()));
  goto L_004d360c;
L_004d35f7:;
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(0x0u));
L_004d360c:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF84u));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xC0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.push32(0x004D3623u); fn_00478940(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_004d3625:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x23Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1BCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFCCu), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x170u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004d364f;
  cpu.wr32((cpu.esi + 0x240u), static_cast<uint32_t>(cpu.edi));
  goto L_004d36ba;
L_004d364f:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x174u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x170u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004d367a;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x170u))));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.wrf32((cpu.esi + 0x240u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  goto L_004d36ba;
L_004d367a:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x170u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d3699;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_004d36b4;
L_004d3699:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d36ae;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0408u)));
  goto L_004d36b4;
L_004d36ae:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004d36b4:;
  cpu.wrf32((cpu.esi + 0x240u), static_cast<float>(cpu.fpu_pop()));
L_004d36ba:;
  cpu.and8(cpu.rd8((cpu.esi + 0x20u)), 0x4u);
  if (cpu.cc_e()) goto L_004d36d0;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x174u)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.esi + 0x17Cu), static_cast<uint32_t>(cpu.edx));
  goto L_004d36dc;
L_004d36d0:;
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x174u))));
  cpu.wrf32((cpu.esi + 0x17Cu), static_cast<float>(cpu.fpu_pop()));
L_004d36dc:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x17Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004d36f7;
  cpu.wr32((cpu.esi + 0x244u), static_cast<uint32_t>(cpu.edi));
  goto L_004d3764;
L_004d36f7:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x174u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x17Cu))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_push(cpu.st(1));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d3724;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x17Cu))));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.wrf32((cpu.esi + 0x244u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  goto L_004d3764;
L_004d3724:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x17Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d3743;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_004d375e;
L_004d3743:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d3758;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0408u)));
  goto L_004d375e;
L_004d3758:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004d375e:;
  cpu.wrf32((cpu.esi + 0x244u), static_cast<float>(cpu.fpu_pop()));
L_004d3764:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x17Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d3781;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_004d379c;
L_004d3781:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d3796;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0408u)));
  goto L_004d379c;
L_004d3796:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004d379c:;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x200u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.esi + 0x248u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x170u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d37c8;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_004d37e3;
L_004d37c8:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d37dd;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0408u)));
  goto L_004d37e3;
L_004d37dd:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004d37e3:;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x200u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x244u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.ecx));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.esi + 0x25Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x170u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x17Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x254u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1D0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x250u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d38a6;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x22Cu))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.and8(cpu.ah, 0x41u);
  cpu.ax = cpu.fpu_get_sw();
  if (cpu.cc_ne()) goto L_004d3885;
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d38a6;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x22Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d38a6;
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x0u));
  goto L_004d38be;
L_004d3885:;
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d38a6;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x22Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004d38a6;
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x0u));
  goto L_004d38be;
L_004d38a6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D38B5u); fn_004d25d0(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
L_004d38be:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x240u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x250u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d3945;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x228u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u)))); cpu.fpu_pop();
  cpu.and8(cpu.ah, 0x41u);
  cpu.ax = cpu.fpu_get_sw();
  if (cpu.cc_ne()) goto L_004d3924;
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d3945;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x228u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d3945;
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(0x0u));
  goto L_004d395d;
L_004d3924:;
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d3945;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x228u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004d3945;
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(0x0u));
  goto L_004d395d;
L_004d3945:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD0u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D3954u); fn_004d25d0(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
L_004d395d:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x244u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x240u))));
  cpu.cl = static_cast<uint8_t>(0x1u);
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.cl, cpu.ah);
  if (cpu.cc_e()) goto L_004d397d;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x240u))));
  goto L_004d3996;
L_004d397d:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x240u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFD0u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d3998;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
L_004d3996:;
  cpu.cl = static_cast<uint8_t>(cpu.xor8(cpu.cl, cpu.cl));
L_004d3998:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x250u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d39df;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004d39c4;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d39e2;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  goto L_004d39e2;
L_004d39c4:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d39e2;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  goto L_004d39e2;
L_004d39df:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
L_004d39e2:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CF6BCu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x22Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.and8(cpu.ah, 0x1u);
  cpu.ax = cpu.fpu_get_sw();
  if (cpu.cc_ne()) goto L_004d3a41;
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d3a28;
  cpu.wrf32((cpu.esi + 0x22Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.dl = static_cast<uint8_t>(0x1u);
  goto L_004d3a7d;
L_004d3a28:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x22Cu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d3a6f;
  goto L_004d3a6a;
L_004d3a41:;
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004d3a53;
  cpu.wrf32((cpu.esi + 0x22Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.dl = static_cast<uint8_t>(0x1u);
  goto L_004d3a7d;
L_004d3a53:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x22Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d3a6f;
L_004d3a6a:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
L_004d3a6f:;
  cpu.wrf32((cpu.esi + 0x22Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.dl = static_cast<uint8_t>(cpu.xor8(cpu.dl, cpu.dl));
L_004d3a7d:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x228u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.and8(cpu.ah, 0x1u);
  cpu.ax = cpu.fpu_get_sw();
  if (cpu.cc_ne()) goto L_004d3ac8;
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d3aaf;
  cpu.wrf32((cpu.esi + 0x228u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.cl = static_cast<uint8_t>(0x1u);
  goto L_004d3b04;
L_004d3aaf:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x228u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d3af6;
  goto L_004d3af1;
L_004d3ac8:;
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004d3ada;
  cpu.wrf32((cpu.esi + 0x228u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.cl = static_cast<uint8_t>(0x1u);
  goto L_004d3b04;
L_004d3ada:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x228u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d3af6;
L_004d3af1:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
L_004d3af6:;
  cpu.wrf32((cpu.esi + 0x228u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.cl = static_cast<uint8_t>(cpu.xor8(cpu.cl, cpu.cl));
L_004d3b04:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x228u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x25Cu))));
  cpu.st(0) = -cpu.st(0);
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CE828u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x260u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x230u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x248u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x22Cu))));
  cpu.st(0) = -cpu.st(0);
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CE828u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x24Cu))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x234u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x230u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFD0u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x200u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d3c10;
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_ne()) goto L_004d3b96;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x244u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x250u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004d3baf;
L_004d3b96:;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004d3bef;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x240u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x250u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d3bef;
L_004d3baf:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x17Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x170u))));
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(3) = cpu.st(3) / cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(2); cpu.st(2) = _t; }
  cpu.st(0) = std::sqrt(cpu.st(0));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(2); cpu.st(2) = _t; }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x170u))));
  cpu.wrf32((cpu.esi + 0x230u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x17Cu))));
  cpu.wrf32((cpu.esi + 0x234u), static_cast<float>(cpu.fpu_pop()));
  goto L_004d3c12;
L_004d3bef:;
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x230u))));
  cpu.wrf32((cpu.esi + 0x230u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x234u))));
  cpu.wrf32((cpu.esi + 0x234u), static_cast<float>(cpu.fpu_pop()));
  goto L_004d3c12;
L_004d3c10:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004d3c12:;
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_ne()) goto L_004d3c48;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004d3c3d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d3c32;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.wrf32((cpu.esi + 0x220u), static_cast<float>(cpu.fpu_pop()));
  goto L_004d3c5d;
L_004d3c32:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.wrf32((cpu.esi + 0x220u), static_cast<float>(cpu.fpu_pop()));
  goto L_004d3c5d;
L_004d3c3d:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.wr32((cpu.esi + 0x220u), static_cast<uint32_t>(cpu.edx));
  goto L_004d3c5d;
L_004d3c48:;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004d3c57;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.wr32((cpu.esi + 0x220u), static_cast<uint32_t>(cpu.eax));
  goto L_004d3c5d;
L_004d3c57:;
  cpu.wr32((cpu.esi + 0x220u), static_cast<uint32_t>(cpu.edi));
L_004d3c5d:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x220u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0360u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d3c77;
  cpu.eax = static_cast<uint32_t>(0x1u);
  goto L_004d3c79;
L_004d3c77:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004d3c79:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x234u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1BCu))));
  cpu.wr16((cpu.esi + 0x224u), static_cast<uint16_t>(cpu.ax));
  cpu.wrf32((cpu.esi + 0x238u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x170u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x64u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x200u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x170u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1CCu))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1FCu))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x18Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x190u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x194u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x230u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x180u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x184u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x188u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x234u))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x198u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x19Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1A0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x180u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x184u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC4u), static_cast<float>(cpu.fpu_pop()));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x188u))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x174u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x68u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x200u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1CCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x174u))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1D4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x198u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x19Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC4u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1A0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x9Cu))));
  cpu.wrf32((cpu.eax + 0x9Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0xA0u))));
  cpu.wrf32((cpu.eax + 0xA0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0xA4u))));
  cpu.wrf32((cpu.eax + 0xA4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xC0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x78u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFB4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xC4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x7Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFB8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xC8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x80u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFCCu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB4u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFBCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0xA8u))));
  cpu.wrf32((cpu.eax + 0xA8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0xACu))));
  cpu.wrf32((cpu.eax + 0xACu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0xB0u))));
  cpu.wrf32((cpu.eax + 0xB0u), static_cast<float>(cpu.fpu_pop()));
  goto L_004d3e81;
L_004d3e4f:;
  cpu.wr8((cpu.esi + 0x226u), static_cast<uint8_t>(0x0u));
  cpu.wr32((cpu.esi + 0x220u), static_cast<uint32_t>(cpu.edi));
  cpu.wr16((cpu.esi + 0x224u), static_cast<uint16_t>(cpu.di));
  cpu.wr32((cpu.esi + 0x228u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x22Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x238u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x230u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x234u), static_cast<uint32_t>(cpu.edi));
L_004d3e81:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x70u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d3ed8;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1B0u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d3eae;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_004d3ec9;
L_004d3eae:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d3ec3;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0408u)));
  goto L_004d3ec9;
L_004d3ec3:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004d3ec9:;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1F8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x70u))));
  cpu.wrf32((cpu.esi + 0x21Cu), static_cast<float>(cpu.fpu_pop()));
L_004d3ed8:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x23Cu))));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x1E4u))));
  cpu.wrf32((cpu.esi + 0x1E4u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D3EF7u); fn_004d4030(cpu);
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.esi + 0x1F8u)))) - cpu.st(0);
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x24u));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x30u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x48u))));
  cpu.wrf32((cpu.esi + 0x48u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x4Cu))));
  cpu.wrf32((cpu.esi + 0x4Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x50u))));
  cpu.wrf32((cpu.esi + 0x50u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1E4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D3F2Eu); fn_004bcd70(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x218u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFCCu), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004d3f53;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFCCu)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x3Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D3F53u); fn_004bcd70(cpu);
L_004d3f53:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d3f60(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x268u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004d3f6b;
  cpu.esp += 4u; return;
L_004d3f6b:;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.eax + 0x26u)));
  cpu.sub16(cpu.ax, 0xFFFFu);
  if (cpu.cc_ne()) goto L_004d3f78;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_004d3f78:;
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.ax)));
  cpu.esp += 4u; return;
}

void fn_004d3f80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x6Cu))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x1F4u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x1B0u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d3fae;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_004d3fc9;
L_004d3fae:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d3fc3;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0408u)));
  goto L_004d3fc9;
L_004d3fc3:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004d3fc9:;
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x80u))));
  cpu.and8(cpu.rd8((cpu.ecx + 0x20u)), 0x4u);
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) - cpu.st(0);
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.wrf32((cpu.ecx + 0x1F4u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x1ECu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x1F0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ecx + 0x1E8u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_e()) goto L_004d4023;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x254u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x200u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x1D0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x1BCu))));
  cpu.wrf32((cpu.ecx + 0x1E8u), static_cast<float>(cpu.fpu_pop()));
L_004d4023:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004d4030(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x1BCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0C54u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x1BCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0C1Cu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x1FCu))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ecx + 0x1C4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d4074;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d4074:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004d4085;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
L_004d4085:;
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d4090(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x54u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x54u)));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x228u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d40cc;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d40c9;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d40c9:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
L_004d40cc:;
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d40d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x58u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x58u)));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x22Cu))));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d410c;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d4109;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d4109:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
L_004d410c:;
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d4110(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x90u)));
  cpu.wr32((cpu.ecx + 0x90u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x84u)));
  cpu.wr32((cpu.ecx + 0x84u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x88u)));
  cpu.wr32((cpu.ecx + 0x88u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8Cu)));
  cpu.wr32((cpu.ecx + 0x8Cu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x6Cu)));
  cpu.wr32((cpu.ecx + 0x6Cu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x70u)));
  cpu.wr32((cpu.ecx + 0x70u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x80u)));
  cpu.wr32((cpu.ecx + 0x80u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x78u)));
  cpu.wr32((cpu.ecx + 0x78u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x58u)));
  cpu.wr32((cpu.ecx + 0x58u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x60u)));
  cpu.wr32((cpu.ecx + 0x60u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x68u)));
  cpu.wr32((cpu.ecx + 0x68u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x54u)));
  cpu.wr32((cpu.ecx + 0x54u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.wr32((cpu.ecx + 0x5Cu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x64u)));
  cpu.wr32((cpu.ecx + 0x64u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x250u)));
  cpu.wr32((cpu.ecx + 0x250u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x254u)));
  cpu.wr32((cpu.ecx + 0x254u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x258u)));
  cpu.wr32((cpu.ecx + 0x258u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004D41B1u); fn_004d23f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d41c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x88u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CF6C0u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D41E3u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x84u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF6D4u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D41FCu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x8Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF6E4u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D4215u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x90u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CF6F8u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D422Eu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x6Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF70Cu; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D4244u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x80u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF71Cu; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D425Du); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x78u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CF72Cu; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D4273u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x7Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF738u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D4289u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x70u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF748u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D429Fu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x74u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CF754u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D42B5u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x58u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF760u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D42CBu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x60u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF774u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D42E1u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x68u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CF788u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D42F7u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x54u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF79Cu; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D430Du); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x5Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF7B0u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D4323u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x64u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CF7C0u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D4339u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x250u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF7D0u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D4352u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x254u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF7E4u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D436Bu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x258u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5CF7F0u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D4384u); fn_004a79d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d4390(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004D439Bu); fn_004cced0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004d43aa;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004D43A7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d43aa:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d43c0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5CF7FCu);
  cpu.esp += 4u; return;
}

void fn_004d43d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABB4Eu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004D43F5u); fn_00511ab0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x80u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004D4405u); fn_004dde50(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x104u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x004D4414u); fn_004dd8b0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.eax = static_cast<uint32_t>(0x3F800000u);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.esi + 0x140u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x13Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B2E18u));
  cpu.wr32((cpu.esi + 0x130u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x138u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x134u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr8((cpu.esi + 0x151u), static_cast<uint8_t>(cpu.bl));
  cpu.wr8((cpu.esi + 0x152u), static_cast<uint8_t>(cpu.bl));
  cpu.wr8((cpu.esi + 0x153u), static_cast<uint8_t>(cpu.bl));
  cpu.wr8((cpu.esi + 0x150u), static_cast<uint8_t>(cpu.bl));
  cpu.wr32((cpu.esi + 0x148u), static_cast<uint32_t>(0x3C23D70Au));
  cpu.wr32((cpu.esi + 0x14Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  cpu.wr32(0x6AFFE4u, static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x15Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x160u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  cpu.wr32((cpu.esi + 0x154u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x158u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004D44A8u); fn_004d46f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_004d44c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABB60u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B2E18u));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x154u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.ebx, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_le()) goto L_004d450c;
L_004d44f6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D4507u); fn_004d4590(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.ebx);
  if (cpu.cc_l()) goto L_004d44f6;
L_004d450c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d4569;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x154u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004d454c;
L_004d4522:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D4531u); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.eax + (cpu.edi * 4u)), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x154u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004d4522;
L_004d454c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D4558u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x130u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x154u), static_cast<uint32_t>(cpu.eax));
L_004d4569:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004D4577u); fn_004db890(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d4590(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d45e8;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d45e8;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004d45cd;
L_004d45ac:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D45B8u); fn_00577380(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004d45ac;
L_004d45cd:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D45D6u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_004d45e8:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d45f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xA0u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x154u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_004d4653;
L_004d4613:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x130u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.esi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.push32(0x004D4625u); fn_0050dc50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x130u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.esi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.push32(0x004D4639u); fn_0050ddb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x130u)));
  { uint32_t _v = 0x3F75C28Fu; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.push32(0x004D464Eu); fn_0050dd70(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.ebx);
  if (cpu.cc_l()) goto L_004d4613;
L_004d4653:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D465Au); fn_004dc350(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d4670(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x154u)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_004d4698;
L_004d4681:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x130u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.push32(0x004D4693u); fn_0050dc80(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.ebx);
  if (cpu.cc_l()) goto L_004d4681;
L_004d4698:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D469Fu); fn_004dc400(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d46b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x154u)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_004d46d6;
L_004d46c1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x130u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x004D46CEu; cpu.push32(0x004D46D1u); call_indirect(cpu, _t); }
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.ebx);
  if (cpu.cc_l()) goto L_004d46c1;
L_004d46d6:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D46DDu); fn_004dc4c0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d46f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D46FFu); fn_004d4730(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x160u), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004D4724u); fn_004db900(cpu);
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(0x7u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_004d4730(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x4B0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF808u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5CF80Cu; cpu.push32(_v); }
  cpu.push32(0x004D4754u); fn_004c58c0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004d47f6;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D4773u); fn_004c9f80(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x5CF820u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D4784u); fn_005825f1(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D4796u); fn_004c9f80(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x5CF824u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D47A7u); fn_005825f1(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x5CF828u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D47B8u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF38u));
  { uint32_t _v = 0x5CF82Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D47CAu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x3Cu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF38u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.push32(0x004D47E1u); fn_0050fcb0(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.edi + 0x15Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004D47EFu); fn_004d4800(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D47F6u); fn_004c9dc0(cpu);
L_004d47f6:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d4800(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x7D4u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC14u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.ebx + 0x154u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004D4832u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d49cb;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
L_004d483f:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC14u));
  { uint32_t _v = 0x5CF838u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D4850u); fn_005825f1(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC14u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFF82Cu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  { uint32_t _v = 0x5CF83Cu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC14u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D488Au); fn_005825f1(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.edi = static_cast<uint32_t>(0x5CF840u);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.repe_cmpsb();
  if (cpu.cc_ne()) goto L_004d48a7;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  goto L_004d49a9;
L_004d48a7:;
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>(0x5CF84Cu);
  cpu.ecx = static_cast<uint32_t>(0xAu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repe_cmpsb();
  if (cpu.cc_ne()) goto L_004d48c5;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  goto L_004d49a9;
L_004d48c5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x0u));
  if (cpu.cc_e()) goto L_004d48f8;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_ne()) goto L_004d49a9;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x154u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x130u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFF82Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u) + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004D48F3u); fn_004d4a50(cpu);
  goto L_004d49a9;
L_004d48f8:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x154u)));
  cpu.eax = static_cast<uint32_t>(((cpu.edx * 4u) + 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D490Bu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x154u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004d4952;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004d4939;
L_004d4920:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x130u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x154u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004d4920;
L_004d4939:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x130u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D4945u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x130u), static_cast<uint32_t>(0x0u));
L_004d4952:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x154u)));
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32((cpu.ebx + 0x154u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebx + 0x130u), static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x154u)));
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  cpu.push32(0x004D4973u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x130u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ecx + (cpu.esi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x130u)));
  cpu.ecx = static_cast<uint32_t>(0x6u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.esi * 4u))));
  cpu.rep_stosd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x130u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFF82Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D49A9u); fn_004d49e0(cpu);
L_004d49a9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC14u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D49BEu); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004d483f;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004d49cb:;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d49e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xC8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5CF858u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D49FBu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF38u));
  { uint32_t _v = 0x5CF85Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D4A0Du); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF38u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D4A24u); fn_0050fcb0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x5CF868u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004D4A36u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D4A3Cu); fn_005825a4(cpu);
  cpu.wrf32((cpu.edi + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.wrf32((cpu.esi + 0x144u), static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004d4a50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D4A68u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004d4aa0;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004d4a8d;
L_004d4a7a:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004d4a7a;
L_004d4a8d:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D4A96u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
L_004d4aa0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x004D4AB5u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = 0x5CF86Cu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D4ACFu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D4AD5u); fn_005825a4(cpu);
  cpu.wrf32(cpu.edi, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CF870u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004D4AE3u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D4AE9u); fn_00581743(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004d4b00(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x138u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d4b15;
  cpu.push32(0x004D4B0Fu); fn_0050e250(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  cpu.esp += 4u; return;
L_004d4b15:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004d4b20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x151u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004d4c18;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x158u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(0xAu));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.al = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr8((cpu.esi + 0x152u), static_cast<uint8_t>(0x0u));
  cpu.wr8((cpu.esi + 0x151u), static_cast<uint8_t>(cpu.al));
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.wr8((cpu.esi + 0x49u), static_cast<uint8_t>(cpu.al));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.esi + 0x144u), static_cast<uint32_t>(cpu.edx));
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x151u)));
  cpu.sub8(cpu.dl, cpu.al);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6AFFE4u));
  cpu.cl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  cpu.wr32(0x6AFFE4u, static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004d4c18;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x158u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D4BB4u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004d4c01;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x48u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d4bd9;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D4BD0u); fn_0050da30(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x10u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  goto L_004d4be9;
L_004d4bd9:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D4BE4u); fn_0050da30(cpu);
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
L_004d4be9:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D4BF0u); fn_0050dab0(cpu);
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D4C01u); fn_0050e150(cpu);
L_004d4c01:;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x104u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d4c18;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x48u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d4c18;
  cpu.push32(0x004D4C18u); fn_004dd950(cpu);
L_004d4c18:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d4c20(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8((cpu.ecx + 0x152u), static_cast<uint8_t>(cpu.al));
  cpu.wr8((cpu.ecx + 0x153u), static_cast<uint8_t>(cpu.al));
  cpu.sub32(cpu.rd32(0x6AFFE4u), cpu.eax);
  if (cpu.cc_le()) goto L_004d4c45;
  cpu.sub8(cpu.rd8((cpu.ecx + 0x151u)), 0x1u);
  if (cpu.cc_ne()) goto L_004d4c45;
  { uint32_t _ea = 0x6AFFE4u; cpu.wr32(_ea, cpu.dec32(cpu.rd32(_ea))); }
L_004d4c45:;
  cpu.wr8((cpu.ecx + 0x151u), static_cast<uint8_t>(cpu.al));
  cpu.wr8((cpu.ecx + 0x49u), static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  cpu.wr32((cpu.ecx + 0x40u), static_cast<uint32_t>(0x7u));
  if (cpu.cc_e()) goto L_004d4c81;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x158u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x130u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D4C76u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d4c81;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D4C81u); fn_0050e1f0(cpu);
L_004d4c81:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d4c90(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d4cd3;
  cpu.push32(0x004D4CA2u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004d4cd3;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x140u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D4CBEu); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x004D4CD3u); fn_0050e090(cpu);
L_004d4cd3:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x158u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.wr8((cpu.esi + 0x153u), static_cast<uint8_t>(cpu.al));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.esi + 0x144u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFFE4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004d4d0b;
  cpu.sub8(cpu.rd8((cpu.esi + 0x151u)), cpu.al);
  if (cpu.cc_ne()) goto L_004d4d0b;
  { uint32_t _ea = 0x6AFFE4u; cpu.wr32(_ea, cpu.dec32(cpu.rd32(_ea))); }
L_004d4d0b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x158u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.sub32(cpu.rd32(cpu.ecx), 0x0u);
  if (cpu.cc_e()) goto L_004d4d3f;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr8((cpu.esi + 0x150u), static_cast<uint8_t>(cpu.al));
  cpu.wr8((cpu.esi + 0x152u), static_cast<uint8_t>(0x0u));
  cpu.wr32((cpu.esi + 0x148u), static_cast<uint32_t>(0x3C23D70Au));
  cpu.push32(0x004D4D3Du); fn_004d4d50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d4d3f:;
  cpu.wr8((cpu.esi + 0x151u), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d4d50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x158u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x148u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004d4dc6;
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x3F000000u));
L_004d4d8e:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xCu))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x004D4DA0u); fn_0050da30(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D4DB1u); fn_0050dab0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wrf32((cpu.esi + 0x148u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d4dc6:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B2E30u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004d4ddf;
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x3EE66666u));
  goto L_004d4d8e;
L_004d4ddf:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x144u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0618u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d4e1e;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x144u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wrf32((cpu.esi + 0x144u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xCu))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x004D4E18u); fn_0050da30(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d4e1e:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D4E25u); fn_0050e1f0(cpu);
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr8((cpu.esi + 0x150u), static_cast<uint8_t>(cpu.al));
  cpu.wr8((cpu.esi + 0x151u), static_cast<uint8_t>(cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d4e40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004D4E4Du); fn_004d4fb0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x158u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x152u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d4ecc;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x144u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B18F4u)));
  cpu.wrf32((cpu.esi + 0x144u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D4E91u); fn_0050da30(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x144u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0618u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004d4ec2;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr8((cpu.esi + 0x151u), static_cast<uint8_t>(0x0u));
  cpu.wr8((cpu.esi + 0x152u), static_cast<uint8_t>(0x0u));
  cpu.wr32((cpu.esi + 0x144u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004D4EC2u); fn_0050e1f0(cpu);
L_004d4ec2:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004d4ecc:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x150u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004d4f0b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B1854u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d4ef3;
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x3F400000u));
L_004d4ef3:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D4EFEu); fn_0050da30(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D4F09u); fn_0050dab0(cpu);
  goto L_004d4f12;
L_004d4f0b:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D4F12u); fn_004d4d50(cpu);
L_004d4f12:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D4F19u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004d4f2e;
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D4F2Eu); fn_0050e150(cpu);
L_004d4f2e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x004D4F39u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d4f4d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D4F4Du); fn_0050db30(cpu);
L_004d4f4d:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004d4f60(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004D4F68u); fn_004d4fb0(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x150u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d4f79;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D4F79u); fn_004d4d50(cpu);
L_004d4f79:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x158u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D4F91u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004d4fa6;
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D4FA6u); fn_0050e150(cpu);
L_004d4fa6:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d4fb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.rd32((cpu.esi + 0x154u)), 0x1u);
  if (cpu.cc_e()) goto L_004d5052;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x158u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004d5052;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x14Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(cpu.ebx))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d5040;
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x1u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.edi + 0xCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_004d5001;
  cpu.wr32((cpu.edi + 0xCu), static_cast<uint32_t>(0x0u));
L_004d5001:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.push32(0x004D5008u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d5013;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.push32(0x004D5013u); fn_0050e1f0(cpu);
L_004d5013:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  cpu.wr32((cpu.esi + 0x158u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.push32(0x004D5036u); fn_0050e150(cpu);
  cpu.wr32((cpu.esi + 0x14Cu), static_cast<uint32_t>(0x0u));
L_004d5040:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x14Cu))));
  cpu.wrf32((cpu.esi + 0x14Cu), static_cast<float>(cpu.fpu_pop()));
L_004d5052:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d5052(Cpu& cpu) {
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d5060(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D506Fu); fn_004dbd00(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004d507e;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x153u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d509a;
L_004d507e:;
  cpu.sub8(cpu.rd8((cpu.esi + 0x151u)), 0x1u);
  if (cpu.cc_e()) goto L_004d509a;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D508Eu); fn_004d4b00(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004d509a;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004d509a:;
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d50b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.push32(0x004D50C1u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d5114;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x140u))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B2E34u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d50e5;
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x3F59999Au));
L_004d50e5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D50F4u); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x004D50FFu); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d5114;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.push32(0x004D5114u); fn_0050db30(cpu);
L_004d5114:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004d5130(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x44u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004D514Au); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d5159;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edi + 0x48u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>(0x1u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d515d;
L_004d5159:;
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>(0x0u));
L_004d515d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x154u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x7Cu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_004d51ba;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
L_004d5174:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x130u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ebx * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.push32(0x004D5190u); fn_0050f9f0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004D519Du); fn_0050da30(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFFu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d51b1;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D51B1u); fn_0050db30(cpu);
L_004d51b1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_l()) goto L_004d5174;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004d51ba:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x15Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D51D0u); fn_0050f9f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x140u)));
  cpu.wr32((cpu.edi + 0x138u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.edi + 0x134u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004D51EEu); fn_0050da30(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFFu)));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d5207;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x138u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D5207u); fn_0050db30(cpu);
L_004d5207:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D520Eu); fn_004dbe40(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d5220(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebx + 0x12Du)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d5237;
  cpu.push32(0x004D5237u); fn_004d4670(cpu);
L_004d5237:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x154u)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_004d5271;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
L_004d5247:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x130u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.push32(0x004D5257u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d5262;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.push32(0x004D5262u); fn_0050e1f0(cpu);
L_004d5262:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0x0u));
  if (cpu.cc_l()) goto L_004d5247;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_004d5271:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebx + 0x138u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004D5286u); fn_004dbf80(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d5290(Cpu& cpu) {
  fn_00511bb0(cpu); return;
}

void fn_004d52a0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x24u)));
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x12Du)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004d52c2;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d52d4;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D52C0u); fn_004d45f0(cpu);
  goto L_004d52d4;
L_004d52c2:;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004d52cd;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D52CDu); fn_004d4670(cpu);
L_004d52cd:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D52D4u); fn_004d46b0(cpu);
L_004d52d4:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d52e4;
  cpu.push32(0x004D52E2u); fn_004d52f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d52e4:;
  cpu.push32(0x004D52E9u); fn_004d53b0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d52f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFFE0u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D5306u); fn_004d5060(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  if (cpu.cc_ne()) goto L_004d5319;
  cpu.push32(0x004D5312u); fn_00512250(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d5319:;
  cpu.push32(0x004D531Eu); fn_004dbb60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x118u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x80u));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004d534d;
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004D534Du); fn_004ddfd0(cpu);
L_004d534d:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x151u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004d5380;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x104u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d539d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x2C4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D5379u); fn_004dd980(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d5380:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D5390u); fn_004d4e40(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d539d;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D539Du); fn_004d50b0(cpu);
L_004d539d:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d53b0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004D53B9u); fn_004dbb60(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x118u)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x80u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d53cf;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004D53CFu); fn_004de030(cpu);
L_004d53cf:;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x104u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d53e8;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x2C4u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D53E8u); fn_004dd9c0(cpu);
L_004d53e8:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x151u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d53f9;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D53F9u); fn_004d4f60(cpu);
L_004d53f9:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d5440(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFFE4u));
  cpu.esp += 4u; return;
}

void fn_004d5450(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x004D5465u); fn_0050f0d0(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x154u)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004d54af;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
L_004d547e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.ebx * 4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D5492u); fn_0050da30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d54a6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D54A6u); fn_0050db30(cpu);
L_004d54a6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_l()) goto L_004d547e;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_004d54af:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d54dd;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x140u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D54C5u); fn_0050da30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d54dd;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D54DDu); fn_0050db30(cpu);
L_004d54dd:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D54E4u); fn_004dc240(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d54f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x004D5502u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d5568;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004D5512u); fn_004dc450(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x154u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_004d5550;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
L_004d5522:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x130u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d554a;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D553Au); fn_0050da30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D5547u); fn_0050db30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
L_004d554a:;
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004d5522;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004d5550:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x138u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004d5568;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004D5568u); fn_0050db30(cpu);
L_004d5568:;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d5570(Cpu& cpu) {
  fn_004dc300(cpu); return;
}

void fn_004d5580(Cpu& cpu) {
  cpu.sub32(cpu.rd32((cpu.ecx + 0x44u)), 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004d558b;
  fn_00512250(cpu); return;
L_004d558b:;
  cpu.esp += 4u; return;
}

void fn_004d5590(Cpu& cpu) {
  fn_004dc320(cpu); return;
}

void fn_004d55a0(Cpu& cpu) {
  goto L_004d55b0;
L_004d55b0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B2E0Cu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6AFFCCu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004d55d0(Cpu& cpu) {
  goto L_004d55e0;
L_004d55e0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6AFFCCu)));
  cpu.wrf32(0x6AFFD0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004d5600(Cpu& cpu) {
  goto L_004d5610;
L_004d5610:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B2E0Cu)));
  cpu.wrf32(0x6AFFE0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004d5630(Cpu& cpu) {
  goto L_004d5640;
L_004d5640:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B2E0Cu)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6AFFDCu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004d5660(Cpu& cpu) {
  goto L_004d5670;
L_004d5670:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B2E10u)));
  cpu.wrf32(0x6AFFD8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004d5690(Cpu& cpu) {
  goto L_004d56a0;
L_004d56a0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B2E14u)));
  cpu.wrf32(0x6AFFD4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004d56c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(0x2u);
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x10u));
L_004d56cd:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D56D4u); fn_004c7840(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x4u));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  if (cpu.cc_ne()) goto L_004d56cd;
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, 0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B2E5Cu));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(0x40400000u));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x44u));
  cpu.edx = static_cast<uint32_t>(0x8u);
L_004d5701:;
  cpu.wr32((cpu.esi + 0xA4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x40u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.eax + 0x20u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x128u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x64u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x84u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xC4u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.eax + 0xA4u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  if (cpu.cc_ne()) goto L_004d5701;
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d5740(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B2E5Cu));
  cpu.esp += 4u; return;
}

void fn_004d5760(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d5780(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.edx = static_cast<uint32_t>(((cpu.eax * 8u) + 0x6A3900u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d57a0(Cpu& cpu) {
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.edx, cpu.edx);
  cpu.al = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  cpu.esp += 8u; return;
}

void fn_004d57b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d57cf;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004d57cf:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d57e0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004d57f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d581b;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x0u));
  if (cpu.cc_e()) goto L_004d580b;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_ne()) goto L_004d581b;
L_004d580b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wrf32((cpu.edi + (cpu.esi * 4u) + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D5817u); fn_004c77e0(cpu);
  cpu.wr32((cpu.edi + (cpu.esi * 4u) + 0x10u), static_cast<uint32_t>(cpu.eax));
L_004d581b:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004d5830(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x5u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.esi));
  cpu.edi = static_cast<uint32_t>((cpu.ecx + (cpu.edx * 4u)));
  cpu.edx = static_cast<uint32_t>((cpu.edi + 0x24u));
L_004d5848:;
  cpu.sub32(cpu.rd32(cpu.edx), 0x0u);
  if (cpu.cc_e()) goto L_004d585f;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x4u));
  cpu.sub32(cpu.eax, 0x8u);
  if (cpu.cc_l()) goto L_004d5848;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_004d585f:;
  cpu.edx = static_cast<uint32_t>(cpu.esi);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x5u)));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, cpu.edx));
  cpu.edx = static_cast<uint32_t>((cpu.esi + cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.ecx + (cpu.edx * 4u) + 0x24u), static_cast<uint32_t>(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.ecx + (cpu.edx * 4u) + 0x44u), static_cast<uint32_t>(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + (cpu.edx * 4u) + 0x64u), static_cast<uint32_t>(cpu.ebx));
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x1u));
  cpu.esi = static_cast<uint32_t>(cpu.edx);
  cpu.esi = static_cast<uint32_t>(cpu.shl32(cpu.esi, static_cast<uint8_t>(0x5u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  cpu.wr32((cpu.ecx + (cpu.edx * 4u)), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xA4u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.edi + 0xA4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004d58b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_ne()) goto L_004d5909;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5B2E48u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5B2E44u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5B2E40u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x14u)); cpu.last_ip = 0x004D58D8u; cpu.push32(0x004D58DBu); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d5909;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5B2E58u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5B2E54u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5B2E50u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x14u)); cpu.last_ip = 0x004D58F8u; cpu.push32(0x004D58FBu); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d5909;
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004d5909:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d5910(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x44u));
  cpu.ecx = static_cast<uint32_t>(0x8u);
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, 0xFFFFFFFFu));
L_004d5924:;
  cpu.wr32((cpu.eax + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.eax + 0x20u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.eax + 0x40u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0xA4u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.eax + 0x64u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.eax + 0x84u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.eax + 0xA4u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.eax + 0xC4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.wr32((cpu.esi + 0x128u), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_ne()) goto L_004d5924;
  cpu.sub32(cpu.rd32((cpu.esi + 0x8u)), cpu.edi);
  if (cpu.cc_e()) goto L_004d5974;
  cpu.sub8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_ne()) goto L_004d5974;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x10u)); cpu.last_ip = 0x004D5967u; cpu.push32(0x004D596Au); call_indirect(cpu, _t); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x10u)); cpu.last_ip = 0x004D5971u; cpu.push32(0x004D5974u); call_indirect(cpu, _t); }
L_004d5974:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d5980(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x1Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ebx));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x24u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_004d59ae:;
  cpu.sub32(cpu.rd32(cpu.eax), 0x0u);
  if (cpu.cc_e()) goto L_004d5a63;
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x1u));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x5u)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edi));
  cpu.edi = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.edx = static_cast<uint32_t>((cpu.eax + 0x1u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.ebx);
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x5u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ebx));
  cpu.ebx = static_cast<uint32_t>((cpu.edx + cpu.esi));
  cpu.sub32(cpu.eax, cpu.rd32((cpu.ecx + (cpu.ebx * 4u) + 0x64u)));
  cpu.ebx = static_cast<uint32_t>((cpu.ecx + (cpu.ebx * 4u) + 0x64u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_ge()) goto L_004d5a29;
  cpu.ebx = static_cast<uint32_t>((cpu.edx + cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.ebx * 4u) + 0x44u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + (cpu.eax * 4u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + (cpu.eax * 4u)))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_le()) goto L_004d5a16;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  goto L_004d5a29;
L_004d5a16:;
  if (cpu.cc_ne()) goto L_004d5a29;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d5a29;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
L_004d5a29:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_ne()) goto L_004d5a60;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.esi));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.wr32((cpu.ecx + (cpu.edx * 4u) + 0x44u), static_cast<uint32_t>(0x0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _ea = (cpu.eax + 0xA4u); cpu.wr32(_ea, cpu.dec32(cpu.rd32(_ea))); }
L_004d5a60:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_004d5a63:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.sub32(cpu.esi, 0x8u);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_004d59ae;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d5a80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x14u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d5b3e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0xCu)); cpu.last_ip = 0x004D5A97u; cpu.push32(0x004D5A9Au); call_indirect(cpu, _t); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004d5b33;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xA4u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x18u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
L_004d5ab4:;
  cpu.push32(0x004D5AB9u); fn_004c77e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xFFFFFFF8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFECu)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x6A3D00u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x20u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d5b1b;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.sub32(cpu.rd32(cpu.edx), 0x0u);
  if (cpu.cc_le()) goto L_004d5b02;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x1Cu)); cpu.last_ip = 0x004D5AE8u; cpu.push32(0x004D5AEBu); call_indirect(cpu, _t); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004d5b1b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  goto L_004d5b15;
L_004d5b02:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(cpu.ebx))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d5b1b;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
L_004d5b15:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x10u)); cpu.last_ip = 0x004D5B18u; cpu.push32(0x004D5B1Bu); call_indirect(cpu, _t); }
L_004d5b1b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x84u));
  cpu.sub32(cpu.edi, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_l()) goto L_004d5ab4;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004d5b33:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d5b3e:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d5b50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004D5B5Bu); fn_004d5740(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004d5b6a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004D5B67u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d5b6a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d5b80(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004D5B88u); fn_004a0ce0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B2E84u));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0x20000u));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d5bc0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5CF8A4u);
  cpu.esp += 4u; return;
}

void fn_004d5bd0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004D5BE7u); fn_004a0d70(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x28u)); cpu.last_ip = 0x004D5BEBu; cpu.push32(0x004D5BEEu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004d5c00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x1Cu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  cpu.and32(cpu.eax, 0x20000u);
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x18u));
  if (cpu.cc_e()) goto L_004d5cdc;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x1Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d5cdc;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x40Cu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x248u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1554u)));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004D5C52u); fn_004cc890(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x18u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D5C60u); fn_004cbb00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x18u)));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.rd32((cpu.ecx + 0x234u)));
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x60u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = std::fabs(cpu.st(0));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.ecx));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x1Cu))));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xA8u))));
  cpu.wrf32((cpu.esi + 0xA8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xACu))));
  cpu.wrf32((cpu.esi + 0xACu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xB0u))));
  cpu.wrf32((cpu.esi + 0xB0u), static_cast<float>(cpu.fpu_pop()));
L_004d5cdc:;
  cpu.and32(cpu.rd32((cpu.edi + 0x10u)), 0x10000u);
  if (cpu.cc_e()) goto L_004d5db9;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x20u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004d5d0d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x24u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d5db9;
L_004d5d0d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x18u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x40Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d5d2b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x20u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  goto L_004d5d31;
L_004d5d2b:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
L_004d5d31:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x40Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1554u)));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004D5D4Au); fn_004cbb00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x18u)));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.rd32((cpu.ecx + 0x234u)));
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x60u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.ecx));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xA8u))));
  cpu.wrf32((cpu.esi + 0xA8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xACu))));
  cpu.wrf32((cpu.esi + 0xACu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xB0u))));
  cpu.wrf32((cpu.esi + 0xB0u), static_cast<float>(cpu.fpu_pop()));
L_004d5db9:;
  cpu.and32(cpu.rd32((cpu.edi + 0x10u)), 0x40000u);
  if (cpu.cc_e()) goto L_004d5eda;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x28u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004d5dea;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x2Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d5eda;
L_004d5dea:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x154Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004D5DFBu); fn_004cbb00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x18u)));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.rd32((cpu.ecx + 0x234u)));
  cpu.edx = static_cast<uint32_t>(0x1u);
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x70u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x54u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x58u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x5Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x28u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xA8u))));
  cpu.wrf32((cpu.esi + 0xA8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xACu))));
  cpu.wrf32((cpu.esi + 0xACu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xB0u))));
  cpu.wrf32((cpu.esi + 0xB0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x58u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x6Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x70u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x74u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x2Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xA8u))));
  cpu.wrf32((cpu.esi + 0xA8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xACu))));
  cpu.wrf32((cpu.esi + 0xACu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xB0u))));
  cpu.wrf32((cpu.esi + 0xB0u), static_cast<float>(cpu.fpu_pop()));
L_004d5eda:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d5ee0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x1Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CF8B4u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D5F00u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x20u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF8BCu; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D5F16u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x24u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF8C4u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D5F2Cu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x28u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CF8D0u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D5F42u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5CF8D8u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D5F58u); fn_004a79d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d5f60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004D5F6Bu); fn_004d5f90(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004d5f7a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004D5F77u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d5f7a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d5f90(Cpu& cpu) {
  fn_004a0d00(cpu); return;
}

void fn_004d5fa0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5CF8E0u);
  cpu.esp += 4u; return;
}

void fn_004d5fb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABB78u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004D5FD4u); fn_004a0ce0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B2EB8u));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(0x3FA00000u));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(0x3FE00000u));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(0x3E99999Au));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(0x3FC8F5C3u));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(0x3EC7AE14u));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(0x3DCCCCCDu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004D6018u); fn_004d6040(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D6022u); fn_004d6060(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d6040(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x30u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.eax + 0x38u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x34u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.eax + 0x3Cu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d6060(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.al = static_cast<uint8_t>(cpu.and8(cpu.al, 0xFEu));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004d6080(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5CF8E8u);
  cpu.esp += 4u; return;
}

void fn_004d6090(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x18u));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D60ABu); fn_004a0d70(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x28u)); cpu.last_ip = 0x004D60AFu; cpu.push32(0x004D60B2u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004D60B8u); fn_004d6040(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004d60c0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004d60f4;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4Cu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x20u));
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x78u));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004d60f4:;
  cpu.esp += 4u; return;
}

void fn_004d6100(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x50u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x28Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B1854u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x2BCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d6137;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x1554u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0360u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d6137;
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.esp += 4u; return;
L_004d6137:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004d6140(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x44u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4Cu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x20u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x78u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x24u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x7Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x78u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x28u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x3Cu)))); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.ax = cpu.fpu_get_sw();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.and8(cpu.ah, 0x41u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_ne()) goto L_004d6186;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0xCu)); cpu.last_ip = 0x004D6183u; cpu.push32(0x004D6186u); call_indirect(cpu, _t); }
L_004d6186:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_004d62b1;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x1Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4Cu)));
  cpu.wrf32((cpu.ebx + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x28u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x80u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x20u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x78u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x38u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004d622f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x50u)));
  cpu.push32(0x004D61D6u); fn_004cbb00(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004d622f;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x1Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x2Cu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d622f;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x48u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004d6207;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x44u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d622f;
L_004d6207:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x44u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d6223;
  cpu.wr32((cpu.ebx + 0x18u), static_cast<uint32_t>(0x3u));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d6223:;
  cpu.wr32((cpu.ebx + 0x18u), static_cast<uint32_t>(0x4u));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d622f:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x38u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004d6260;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x1Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x2Cu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d6260;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004D6250u); fn_004d6100(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d6260;
  cpu.wr32((cpu.ebx + 0x18u), static_cast<uint32_t>(0x2u));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d6260:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4Cu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x20u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x78u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x24u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x7Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x78u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x28u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x3Cu)))); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.ax = cpu.fpu_get_sw();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.and8(cpu.ah, 0x41u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_e()) goto L_004d62a5;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x1Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x2Cu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d62ac;
L_004d62a5:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x004D62A9u; cpu.push32(0x004D62ACu); call_indirect(cpu, _t); }
L_004d62ac:;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d62b1:;
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_ne()) goto L_004d63ac;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4Cu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0x54u));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  cpu.rep_movsd();
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x74u))));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x6Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFBCu), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004d633a;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  goto L_004d6343;
L_004d633a:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
L_004d6343:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D634Fu); fn_0042eb40(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4Cu)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x54u));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.eax));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFDCu), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x48u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D63A0u); fn_004bbfb0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x004D63A4u; cpu.push32(0x004D63A7u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d63ac:;
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_ne()) goto L_004d6477;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4Cu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x64u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B19F0u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d63d4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _t = cpu.rd32((cpu.eax + 0xCu)); cpu.last_ip = 0x004D63CCu; cpu.push32(0x004D63CFu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d63d4:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x50u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xD0u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x1554u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xD8u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x48u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0xD4u))));
  cpu.wr32((cpu.ecx + 0xD0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0xD8u), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ecx + 0xD4u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x50u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4Cu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x1554u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x44u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x6Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x70u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x74u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0xDCu))));
  cpu.wrf32((cpu.eax + 0xDCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0xE0u))));
  cpu.wrf32((cpu.eax + 0xE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0xE4u))));
  cpu.wrf32((cpu.eax + 0xE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x50u)));
  cpu.wr32((cpu.edx + 0x2BCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x50u)));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.eax + 0x154Cu), static_cast<uint32_t>(0x3F800000u));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d6477:;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_ne()) goto L_004d62ac;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4Cu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x20u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x78u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x24u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x7Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x78u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x28u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x3Cu)))); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.ax = cpu.fpu_get_sw();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.and8(cpu.ah, 0x41u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_e()) goto L_004d62a5;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004D64C3u); fn_004d6100(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d62a5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x50u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1554u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x304u)));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x40u))));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x1554u))));
  if (cpu.cc_ne()) goto L_004d64eb;
  cpu.st(0) = -cpu.st(0);
L_004d64eb:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x54u));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x6A3B28u; cpu.push32(_v); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x004D650Bu); fn_004bcd70(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d6510(Cpu& cpu) {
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
  { uint32_t _v = 0x5CF8F8u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D6530u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x44u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF900u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D6546u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x48u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF90Cu; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D655Cu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x2Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CF918u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D6572u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x30u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF924u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D6588u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x34u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5CF930u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D659Eu); fn_004a79d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d65b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004D65BBu); fn_004d65e0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004d65ca;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004D65C7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d65ca:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d65e0(Cpu& cpu) {
  fn_004a0d00(cpu); return;
}

void fn_004d65f0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5CF93Cu);
  cpu.esp += 4u; return;
}

void fn_004d6600(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(cpu.cl));
  cpu.wr8((cpu.eax + 0x1u), static_cast<uint8_t>(cpu.cl));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x3Cu), static_cast<uint32_t>(0x40200000u));
  cpu.wr32(0x5DDE9Cu, static_cast<uint32_t>(0x3E4CCCCDu));
  cpu.wr32(0x5DDEA0u, static_cast<uint32_t>(0x3F19999Au));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x40u), static_cast<uint32_t>(cpu.ecx));
  cpu.esp += 4u; return;
}

void fn_004d6630(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d6659;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.eax + 0xFFFFFFFCu));
  { uint32_t _v = 0x59ABC0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x4Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D664Fu); fn_0058209b(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004D6655u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_004d6659:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x40u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004d6670;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D6667u); fn_0059bf80(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004D666Du); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d6670:;
  cpu.push32(0x004D6675u); fn_0059abd0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d6680(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABBA6u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004d66eb;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x134u; cpu.push32(_v); }
  cpu.push32(0x004D66AEu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004d66de;
  { uint32_t _v = 0x59ABC0u; cpu.push32(_v); }
  { uint32_t _v = 0x59AB80u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0x4u));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x4Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x4u));
  cpu.push32(0x004D66DCu); fn_00582522(cpu);
  goto L_004d66e0;
L_004d66de:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004d66e0:;
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004d66eb:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x40u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004d672c;
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.push32(0x004D66F9u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_004d6727;
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004D6713u); fn_0059be80(cpu);
  cpu.wr32((cpu.edi + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d6727:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.edi + 0x40u), static_cast<uint32_t>(cpu.eax));
L_004d672c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d6740(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_e()) goto L_004d6814;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.sub32(cpu.ecx, cpu.edx);
  if (cpu.cc_e()) goto L_004d6814;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.eax + (cpu.eax * 8u)));
  cpu.wr8(cpu.esi, static_cast<uint8_t>(0x1u));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.edi * 2u)));
  cpu.wr32((cpu.ecx + (cpu.eax * 4u)), static_cast<uint32_t>(0x1u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 8u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.ecx * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 4u) + 0x1Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.eax * 4u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 8u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.ecx * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.wr32((cpu.ecx + (cpu.eax * 4u) + 0x30u), static_cast<uint32_t>(0x40400000u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 8u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.ecx * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 4u) + 0x10u));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xCu)))));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 8u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B184Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.edx * 2u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 4u) + 0x10u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D6805u); fn_004c03d0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004d6814:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004d6820(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004d6830(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x1u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d6872;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004d6872;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_004d6847:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x3Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B1980u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + cpu.ebx + 0x10u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D6866u); fn_004c03d0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x4Cu));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004d6847;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004d6872:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d6880(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x28u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d69f7;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685490u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685494u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x685498u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004D68B5u); fn_0059ae30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004d6997;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  cpu.ebx = static_cast<uint32_t>((cpu.edi + 0x10u));
  goto L_004d68d7;
L_004d68d4:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
L_004d68d7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + cpu.edx + 0x4u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0xCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x18u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x20u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D6979u); fn_0059ad90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x4Cu));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_l()) goto L_004d68d4;
L_004d6997:;
  cpu.push32(0x004D699Cu); fn_0059aef0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x40u)));
  cpu.push32(0x004D69A4u); fn_0059bfa0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004d69ed;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_004d69af:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.ebx));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x1Cu));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004D69CEu); fn_0059ba50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x40u)));
  cpu.push32(0x004D69E2u); fn_0059c1c0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x4Cu));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004d69af;
L_004d69ed:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x40u)));
  cpu.push32(0x004D69F5u); fn_0059c0c0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004d69f7:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d6a00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABBB8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004D6A24u); fn_004a0ce0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B2EECu));
  cpu.push32(0x004D6A38u); fn_004d6a70(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004D6A3Eu); fn_004d6a60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d6a60(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004d6a70(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0x24u), static_cast<uint32_t>(0x3DA3D70Au));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(0x3F333333u));
  cpu.esp += 4u; return;
}

void fn_004d6a80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x30u));
L_004d6a9f:;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)))));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
L_004d6aac:;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(0x0u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
L_004d6ab9:;
  cpu.push32(0x004D6ABEu); fn_004bbe30(cpu);
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D6ACCu); fn_004bbe30(cpu);
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D6ADAu); fn_004bbe30(cpu);
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.esi + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32(cpu.esi, static_cast<float>(cpu.st(0)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004d6b19;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_004d6b21;
L_004d6b19:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004d6b21:;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B117Cu)));
  cpu.sub32(cpu.eax, 0x4u);
  cpu.wrf32((cpu.esi + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B117Cu)));
  cpu.wrf32((cpu.esi + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B117Cu)));
  cpu.wrf32((cpu.esi + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B1EECu)));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.esi + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x4u))));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B1EECu)));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.esi + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x8u))));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x10u)))));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B1EECu)));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.esi + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_l()) goto L_004d6ab9;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, 0x4u);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_004d6aac;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, 0x4u);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_004d6a9f;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004d6bd0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d6bf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x9Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x28u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x20u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFF8Cu), static_cast<float>(cpu.fpu_pop()));
L_004d6c14:;
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(0x4u));
L_004d6c1b:;
  cpu.wr32((cpu.ebp + 0xFFFFFFBCu), static_cast<uint32_t>(0x4u));
L_004d6c22:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x6Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x60u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x54u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x78u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x70u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x58u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x64u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x7Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x74u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x5Cu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x68u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x80u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(1));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.st(0)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004d6e70;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x80u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x7Cu))));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x78u))));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF7Cu));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D6CC5u); fn_0043dd30(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x90u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x94u))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x90u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.edx));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF70u));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D6D24u); fn_0043dd30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x84u))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x78u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x14u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004d6d9a;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFB8u), static_cast<float>(cpu.fpu_pop()));
  goto L_004d6da3;
L_004d6d9a:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0xFFFFFFB8u), static_cast<uint32_t>(0x0u));
L_004d6da3:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFB8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x004D6DAFu); fn_0042eb40(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xCu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFA4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFA8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF8Cu))));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF64u));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D6E1Cu); fn_0043dd30(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFACu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB0u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x9Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFACu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFB4u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004D6E3Fu); fn_0045ccd0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x78u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF94u));
  cpu.push32(0x004D6E4Fu); fn_0045cd30(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFACu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF94u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF94u));
  cpu.push32(0x004D6E5Fu); fn_004429c0(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF94u));
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0xA8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D6E6Eu); fn_0045ccd0(cpu);
  goto L_004d6e74;
L_004d6e70:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004d6e74:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFBCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFBCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004d6c22;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC0u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004d6c1b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC4u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004d6c14;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x20u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B042Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d6ef7;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2F20u)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.esi + 0x20u)))) - cpu.st(0);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B042Cu)));
  cpu.wrf32((cpu.esi + 0x20u), static_cast<float>(cpu.st(0)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d6edf;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B042Cu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wrf32((cpu.esi + 0x20u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d6edf:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B19F0u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d6ef4;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B19F0u)));
L_004d6ef4:;
  cpu.wrf32((cpu.esi + 0x20u), static_cast<float>(cpu.fpu_pop()));
L_004d6ef7:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d6f00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004D6F0Bu); fn_004d6f30(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004d6f1a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004D6F17u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d6f1a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d6f30(Cpu& cpu) {
  fn_004a0d00(cpu); return;
}

void fn_004d6f40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABCB2u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B063Cu));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004D6F76u); fn_0046d3e0(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0BD8u));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xB4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D6F90u); fn_004a0ce0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xCCu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.push32(0x004D6F9Fu); fn_00592cc0(cpu);
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x1E8u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004D6FB0u); fn_004631f0(cpu);
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x5B2F84u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x210u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x4u));
  cpu.push32(0x004D6FC5u); fn_00475d40(cpu);
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x3F8u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004D6FD2u); fn_004d9d60(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x444u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x5u));
  cpu.push32(0x004D6FE1u); fn_004d9d60(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x490u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x6u));
  cpu.push32(0x004D6FF0u); fn_004d9d60(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x4DCu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x7u));
  cpu.push32(0x004D6FFFu); fn_004d9d60(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x528u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x8u));
  cpu.push32(0x004D700Eu); fn_004d2190(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x794u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x9u));
  cpu.push32(0x004D701Du); fn_004d2190(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xA00u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xAu));
  cpu.push32(0x004D702Cu); fn_004d2190(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xC6Cu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xBu));
  cpu.push32(0x004D703Bu); fn_004d2190(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xED8u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xCu));
  cpu.push32(0x004D704Au); fn_00465ec0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xF30u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xDu));
  cpu.push32(0x004D7059u); fn_00465ec0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xF88u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xEu));
  cpu.push32(0x004D7068u); fn_00465ec0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xFE0u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xFu));
  cpu.push32(0x004D7077u); fn_00465ec0(cpu);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x10u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B2F5Cu));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0x5B2F28u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D708Fu); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x444u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D709Du); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x490u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D70ABu); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x4DCu));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D70B9u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x528u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D70C7u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x794u));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x444u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D70DBu); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xA00u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x490u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D70EDu); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xC6Cu));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x4DCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D70FFu); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x528u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D710Du); fn_004d9e50(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x794u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D711Bu); fn_004d9e50(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xA00u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x490u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D712Du); fn_004d9e50(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xC6Cu));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x4DCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D713Fu); fn_004d9e50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0x3C8u), static_cast<uint32_t>(0x40400000u));
  cpu.wr32((cpu.esi + 0x3CCu), static_cast<uint32_t>(0x40800000u));
  cpu.wr32((cpu.esi + 0x3D0u), static_cast<uint32_t>(0x41100000u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x3C4u), static_cast<uint32_t>(0x453B8000u));
  cpu.wr32((cpu.esi + 0x3E8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x3E4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x3E0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x3F4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x3F0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x3ECu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d71a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABDA3u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xB4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B2F5Cu));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0x5B2F28u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xFE0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xEu));
  cpu.push32(0x004D71E6u); fn_00465ed0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xF88u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xDu));
  cpu.push32(0x004D71F5u); fn_00465ed0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xF30u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xCu));
  cpu.push32(0x004D7204u); fn_00465ed0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xED8u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xBu));
  cpu.push32(0x004D7213u); fn_00465ed0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xC6Cu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xAu));
  cpu.push32(0x004D7222u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xA00u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x9u));
  cpu.push32(0x004D7231u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x794u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x8u));
  cpu.push32(0x004D7240u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x528u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x7u));
  cpu.push32(0x004D724Fu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x4DCu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x6u));
  cpu.push32(0x004D725Eu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x490u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x5u));
  cpu.push32(0x004D726Du); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x444u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x4u));
  cpu.push32(0x004D727Cu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x3F8u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  cpu.push32(0x004D728Bu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1E8u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.push32(0x004D729Au); fn_00463220(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x138u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x004D72A9u); fn_00592cf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.neg32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.sbb32(cpu.ecx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, cpu.edi));
  cpu.push32(0x004D72BAu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004D72C8u); fn_004c8200(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d72e0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5CF948u);
  cpu.esp += 4u; return;
}

void fn_004d72f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x2Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x3E0u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x5CF958u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004D7326u); fn_00581e2a(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1E8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004D7355u); fn_004d7df0(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x3ECu));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1E8u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004D7367u); fn_004d8420(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xB4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFu), static_cast<uint8_t>(0x0u));
  cpu.push32(0x004D737Au); fn_004a0d70(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xB4u));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x28u)); cpu.last_ip = 0x004D7386u; cpu.push32(0x004D7389u); call_indirect(cpu, _t); }
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d7391;
  cpu.wr8((cpu.ebp + 0xFu), static_cast<uint8_t>(0x1u));
L_004d7391:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wrf32((cpu.esi + 0x3D4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.wrf32((cpu.esi + 0x3D8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x210u));
  cpu.wrf32((cpu.esi + 0x3DCu), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.esi + 0x1E4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1CCu)));
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x3D0u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x28u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x3CCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x3C4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x3DCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x3D8u))));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x3D4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x24u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x3DCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x3D4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x3D8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x28u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x3DCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x3D4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x3D8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x2Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x3C8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D745Fu); fn_004760d0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x264u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x28u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D7471u); fn_004bbfb0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x28Cu), static_cast<uint32_t>(cpu.edx));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0x290u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = 0x5CF964u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.esi + 0x288u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x528u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004D74BDu); fn_004d2690(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x794u));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5CF96Cu; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004D74EEu); fn_004d2690(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xA00u));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5CF974u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004D751Fu); fn_004d2690(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xC6Cu));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5CF97Cu; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004D7550u); fn_004d2690(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d75b1;
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x3F8u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x444u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D7569u); fn_004d9de0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x3F8u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x4DCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D757Bu); fn_004d9de0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x3F8u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x490u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D758Du); fn_004d9de0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x528u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x794u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D759Fu); fn_004d4110(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xA00u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xC6Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D75B1u); fn_004d4110(cpu);
L_004d75b1:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1E4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x3F8u));
  cpu.push32(0x004D75C3u); fn_004d9dd0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1E4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x444u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D75D5u); fn_004d9dd0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1E4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x490u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D75E7u); fn_004d9dd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1E4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x4DCu));
  cpu.push32(0x004D75F9u); fn_004d9dd0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1E8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1E8u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x1FCu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x64u)); cpu.last_ip = 0x004D7613u; cpu.push32(0x004D7616u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x4u));
  cpu.push32(0x004D761Fu); fn_0046d740(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xCCu));
  cpu.wr32((cpu.eax + 0x30u), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x3ECu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x24u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D764Du); fn_00592d20(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004D7655u); fn_0046d4d0(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x4u));
  cpu.push32(0x004D765Eu); fn_0046d4d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBB8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6E0u)));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.shr32(cpu.eax, static_cast<uint8_t>(0x1Fu)));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.al = static_cast<uint8_t>((~cpu.al));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x1Fu)));
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.cl));
  cpu.and8(cpu.al, 0x1u);
  if (cpu.cc_e()) goto L_004d7790;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5C6C1Cu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x3C4u))));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xA00u));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xBB8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x6E0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x3F4u))));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x3F4u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0584u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x004D76E4u); fn_004d24c0(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xC6Cu));
  cpu.push32(0x004D76F0u); fn_004d24c0(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x528u));
  cpu.push32(0x004D76FCu); fn_004d24c0(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x794u));
  cpu.push32(0x004D7708u); fn_004d24c0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1E4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x3E8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x670u))));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x990u));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xB48u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x670u))));
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D7757u); fn_004d2490(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1E4u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xBFCu));
  cpu.push32(0x004D7769u); fn_004d2490(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1E4u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4B8u));
  cpu.push32(0x004D777Eu); fn_004d2490(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1E4u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x724u));
  cpu.push32(0x004D7790u); fn_004d2490(cpu);
L_004d7790:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x655D9Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.esi + 0x6u)))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x4u)); cpu.last_ip = 0x004D77A4u; cpu.push32(0x004D77A7u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _t = cpu.rd32((cpu.ebx + 0x1Cu)); cpu.last_ip = 0x004D77AAu; cpu.push32(0x004D77ADu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.esi + 0x6u)))));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_004d77be;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D77BEu); fn_00465480(cpu);
L_004d77be:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004d77d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x264u));
  cpu.push32(0x004D77E5u); fn_004bbfb0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d77f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x264u));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.rep_movsd();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d7810(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x288u));
  cpu.esp += 4u; return;
}

void fn_004d7820(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.esp += 4u; return;
}

void fn_004d7830(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.esp += 4u; return;
}

void fn_004d7840(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x294u));
  cpu.esp += 4u; return;
}

void fn_004d7850(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x28u);
  cpu.esp += 4u; return;
}

void fn_004d7860(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x1E8u));
  cpu.esp += 4u; return;
}

void fn_004d7870(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x24u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x274u))));
  cpu.fpu_cmp(cpu.st(0), cpu.rdf64(0x5B0C00u)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d7975;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x5F4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x860u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x5F8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x864u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x5FCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x868u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xACCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0xD38u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xAD0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0xD3Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xAD4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0xD40u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x270u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x274u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x278u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0410u))); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.ax = cpu.fpu_get_sw();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.and8(cpu.ah, 0x1u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_e()) goto L_004d7975;
  cpu.push32(0x004D796Bu); fn_004d7980(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004d7975;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d7975:;
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d7980(Cpu& cpu) {
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x74Fu)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_004d7991;
  cpu.eax = static_cast<uint32_t>(0x1u);
L_004d7991:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x9BBu)));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_004d799c;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
L_004d799c:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0xC27u)));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_004d79a7;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
L_004d79a7:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0xE93u)));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_004d79b2;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
L_004d79b2:;
  cpu.esp += 4u; return;
}

void fn_004d79c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004D79D0u); fn_004a0e10(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x15Cu));
  cpu.push32(0x004D79DBu); fn_00475e10(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x130u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x1B0u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x6Cu));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.rep_movsd();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x324u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x328u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x320u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x24u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x324u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x320u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x328u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x28u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x324u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x320u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x328u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x2Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.ebx + 0x1D8u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wrf32((cpu.ebx + 0x1D4u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ebx + 0x1DCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x18u));
  cpu.push32(0x004D7A7Eu); fn_00592e50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x474u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x474u));
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x004D7A8Au; cpu.push32(0x004D7A8Du); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x6E0u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x6E0u));
  { uint32_t _t = cpu.rd32((cpu.eax + 0xCu)); cpu.last_ip = 0x004D7A99u; cpu.push32(0x004D7A9Cu); call_indirect(cpu, _t); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x94Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x94Cu));
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x004D7AA8u; cpu.push32(0x004D7AABu); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xBB8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xBB8u));
  { uint32_t _t = cpu.rd32((cpu.eax + 0xCu)); cpu.last_ip = 0x004D7AB7u; cpu.push32(0x004D7ABAu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.ebx + 0x13Au)))));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x655D9Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x134u)));
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x134u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x4u)); cpu.last_ip = 0x004D7AD8u; cpu.push32(0x004D7ADBu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _t = cpu.rd32((cpu.ebx + 0x1Cu)); cpu.last_ip = 0x004D7ADEu; cpu.push32(0x004D7AE1u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.esi + 0x6u)))));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_004d7af2;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D7AF2u); fn_00465480(cpu);
L_004d7af2:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d7b00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x14u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xCCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004D7B1Au; cpu.push32(0x004D7B1Cu); call_indirect(cpu, _t); }
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004d7bd2;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1E4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1554u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x248u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004D7B44u); fn_004cc890(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1E4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x154Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1550u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d7b7b;
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
L_004d7b7b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xA00u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004D7B9Du); fn_004d3f80(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d7bb8;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_004d7bbe;
L_004d7bb8:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
L_004d7bbe:;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xC6Cu));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004D7BD2u); fn_004d3f80(cpu);
L_004d7bd2:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D7BD9u); fn_0046a120(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x655D9Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1E8u)));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x1E8u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.edi + 0x6u)))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x4u)); cpu.last_ip = 0x004D7BF6u; cpu.push32(0x004D7BF9u); call_indirect(cpu, _t); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x1Cu)); cpu.last_ip = 0x004D7C05u; cpu.push32(0x004D7C08u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.edi + 0x6u)))));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_004d7c19;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004D7C19u); fn_00465480(cpu);
L_004d7c19:;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x210u));
  cpu.push32(0x004D7C24u); fn_00477df0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xB4u));
  cpu.push32(0x004D7C2Fu); fn_004a0db0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.push32(0x004D7C37u); fn_005932b0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d7c40(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004d7cb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x310u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CF984u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D7CD4u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x314u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF98Cu; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D7CEDu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x32Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CF998u; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D7D06u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x338u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CF9A8u; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D7D1Fu); fn_004a79d0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x474u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF9BCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D7D33u); fn_004a7980(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x474u));
  { uint32_t _t = cpu.rd32((cpu.ebx + 0x18u)); cpu.last_ip = 0x004D7D3Au; cpu.push32(0x004D7D3Du); call_indirect(cpu, _t); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF9C8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D7D51u); fn_004a7980(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x94Cu));
  { uint32_t _t = cpu.rd32((cpu.ebx + 0x18u)); cpu.last_ip = 0x004D7D58u; cpu.push32(0x004D7D5Bu); call_indirect(cpu, _t); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x344u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x344u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF9D4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D7D75u); fn_004a7980(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.ebx + 0x18u)); cpu.last_ip = 0x004D7D78u; cpu.push32(0x004D7D7Bu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d7d90(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004D7D98u); fn_004a11d0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d7db6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x84u)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x84u));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x10u)); cpu.last_ip = 0x004D7DA8u; cpu.push32(0x004D7DABu); call_indirect(cpu, _t); }
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d7db6;
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d7db6:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d7dc0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004D7DC8u); fn_004a1120(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d7de6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x84u)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x84u));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x14u)); cpu.last_ip = 0x004D7DD8u; cpu.push32(0x004D7DDBu); call_indirect(cpu, _t); }
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d7de6;
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d7de6:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d7df0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x30u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0xDu; cpu.push32(_v); }
  { uint32_t _v = 0x5CF9E0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _ea = (cpu.esi + 0x8u); cpu.wr8(_ea, cpu.or8(cpu.rd8(_ea), 0xC8u)); }
  cpu.bl = static_cast<uint8_t>(cpu.xor8(cpu.bl, cpu.bl));
  cpu.push32(0x004D7E11u); fn_00463a80(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d7e87;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF9E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D7E24u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF9F0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D7E33u); fn_00463ba0(cpu);
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = 0x5CF9F8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D7E42u); fn_00463ba0(cpu);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x5CFA00u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D7E51u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CFA08u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D7E60u); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CFA10u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D7E6Fu); fn_00463ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CFA18u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D7E7Eu); fn_00463ba0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D7E85u); fn_00463bc0(cpu);
  cpu.bl = static_cast<uint8_t>(0x1u);
L_004d7e87:;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004d7ea2;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x6316D5u)));
  goto L_004d7ea7;
L_004d7ea2:;
  cpu.ecx = static_cast<uint32_t>(0x1u);
L_004d7ea7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004D7EB8u); fn_00464b00(cpu);
  cpu.and8(cpu.bl, cpu.bl);
  if (cpu.cc_e()) goto L_004d7ec7;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D7EC7u); fn_00464b70(cpu);
L_004d7ec7:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.sub16(cpu.ax, cpu.cx);
  if (cpu.cc_e()) goto L_004d7f0f;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.sub32(cpu.rd32((cpu.eax + 0x6317A4u)), cpu.ecx);
  if (cpu.cc_e()) goto L_004d7f0f;
  { uint32_t _v = 0x5CFA28u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D7EFAu); fn_004a5280(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.ecx));
L_004d7f0f:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004d7f20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004d7f49;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0xFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x5u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x6316C8u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edx * 4u))));
  goto L_004d7f4b;
L_004d7f49:;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_004d7f4b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.ecx, 0x3u);
  if (cpu.cc_ne()) goto L_004d8111;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x264u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x685538u; cpu.push32(_v); }
  cpu.push32(0x004D7F6Cu); fn_0042fcf0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.ebx = static_cast<uint32_t>(0x88u);
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, cpu.ebx));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.edx));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004d7f9b;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x6316C4u)));
  goto L_004d7f9d;
L_004d7f9b:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004d7f9d:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004D7FA5u); fn_004a4550(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1E4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x154Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0410u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d7fe4;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004d7fda;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x631704u)));
  goto L_004d7fdc;
L_004d7fda:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004d7fdc:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004D7FE4u); fn_004a4550(cpu);
L_004d7fe4:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x54Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x685538u; cpu.push32(_v); }
  cpu.push32(0x004D7FF8u); fn_0042fcf0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, cpu.ebx));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.edx));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004d8022;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x631724u)));
  goto L_004d8024;
L_004d8022:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004d8024:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004D802Cu); fn_004a4550(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x7B8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x685538u; cpu.push32(_v); }
  cpu.push32(0x004D803Fu); fn_0042fcf0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, cpu.ebx));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.edx));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004d8069;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x631744u)));
  goto L_004d806b;
L_004d8069:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004d806b:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004D8073u); fn_004a4550(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xA24u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x685538u; cpu.push32(_v); }
  cpu.push32(0x004D8087u); fn_0042fcf0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, cpu.ebx));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.edx));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004d80bb;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x631764u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d80bb;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004D80BBu); fn_004a4550(cpu);
L_004d80bb:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0xC90u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x685538u; cpu.push32(_v); }
  cpu.push32(0x004D80CFu); fn_0042fcf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, cpu.ebx));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.ecx));
  cpu.si = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.and16(cpu.si, cpu.si);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_004d81e0;
  cpu.esi = static_cast<uint32_t>(cpu.and32(cpu.esi, 0xFFFFu));
  cpu.esi = static_cast<uint32_t>(cpu.shl32(cpu.esi, static_cast<uint8_t>(0x5u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x631784u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d81e0;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004D810Bu); fn_004a4550(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004d8111:;
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004d81e0;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(((cpu.eax * 4u) + 0x6316B8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d81e0;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x264u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(0x685538u, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32(0x68553Cu, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32(0x685540u, static_cast<uint32_t>(cpu.edx));
  cpu.wr32(0x685544u, static_cast<uint32_t>(0x0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.wr32(0x685548u, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.wr32(0x68554Cu, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x14u)));
  cpu.wr32(0x685550u, static_cast<uint32_t>(cpu.edx));
  cpu.wr32(0x685554u, static_cast<uint32_t>(0x0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x18u)));
  cpu.wr32(0x685558u, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1Cu)));
  cpu.wr32(0x68555Cu, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x20u)));
  cpu.wr32(0x685560u, static_cast<uint32_t>(cpu.edx));
  cpu.wr32(0x685564u, static_cast<uint32_t>(0x0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x24u)));
  cpu.wr32(0x685568u, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x28u)));
  cpu.wr32(0x68556Cu, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x2Cu)));
  cpu.dl = static_cast<uint8_t>(cpu.or8(cpu.dl, 0x88u));
  cpu.wr32(0x685570u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x685574u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004D81E0u); fn_004a4550(cpu);
L_004d81e0:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d81f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x30u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004d8313;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x6316E4u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004d8313;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.ecx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.esi + 0x6u)))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x264u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D8234u); fn_00464430(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d8313;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)));
  cpu.wr32(0x685540u, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.wr32(0x685538u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.wr32(0x685550u, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(0x68553Cu, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.wr32(0x685560u, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32(0x685548u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr32(0x68554Cu, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32(0x685570u, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr32(0x685558u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(0x68555Cu, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.dl = static_cast<uint8_t>(cpu.or8(cpu.dl, 0x88u));
  cpu.wr32(0x685544u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x685554u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x685564u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x685568u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x68556Cu, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(0x685574u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.edx));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004d8309;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x6316C8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D8303u); fn_004a4550(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d8309:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D8313u); fn_004a4550(cpu);
L_004d8313:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d8320(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x40u));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.edx + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004d8411;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x6316E4u)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004d8411;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x264u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  cpu.edi = static_cast<uint32_t>(0x685538u);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x14u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x20u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x24u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x2Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(0x10u);
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x0u));
  cpu.rep_movsd();
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x685778u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.or32(cpu.esi, 0x88u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.esi));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.edx + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_004d8407;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x6316C8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D8402u); fn_004a4550(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d8407:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D8411u); fn_004a4550(cpu);
L_004d8411:;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d8420(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x1Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004d846d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004d846d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x24u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004d846d;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004d846d:;
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d8480(Cpu& cpu) {
  goto L_004d8490;
L_004d8490:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B2F24u)));
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.wrf32(0x6AFFE8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004d84b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004D84BBu); fn_004d71a0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004d84ca;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004D84C7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d84ca:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d84e0(Cpu& cpu) {
  fn_00463220(cpu); return;
}

void fn_004d84f0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, 0xB4u));
  fn_004d84b0(cpu); return;
}

void fn_004d8500(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, 0xB4u));
  fn_004d7b00(cpu); return;
}

void fn_004d8510(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5CFA38u);
  cpu.esp += 4u; return;
}

void fn_004d8520(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x210u));
  cpu.esp += 4u; return;
}

void fn_004d8530(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x8u));
  cpu.wr8(cpu.esi, static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004D854Du); fn_004bbf20(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x24u)));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x28u)));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x2Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_004d8580(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(0x3F800000u);
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(0x461C4000u));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(0x40800000u));
  cpu.wr32((cpu.eax + 0x14u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x18u), static_cast<uint32_t>(0x40000000u));
  cpu.wr32((cpu.eax + 0x1Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.esp += 4u; return;
}

void fn_004d85e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.cl = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  cpu.al = static_cast<uint8_t>(cpu.cl);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d8600(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABDBBu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x30u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D862Eu); fn_004a5280(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x627670u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004D863Eu); fn_00440940(cpu);
  { uint32_t _v = 0x4Cu; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004D8647u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004d8682;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004D8670u); fn_004d8530(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_004d8682:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_004d86a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D86C1u); fn_004d8600(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_ne()) goto L_004d86ce;
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_004d86ce:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x48u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d86e0;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D86DBu); fn_004d8be0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_004d86e0:;
  cpu.wr32((cpu.edx + 0x48u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_004d86f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d8708;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_004d86fc:;
  cpu.sub32(cpu.rd32((cpu.eax + 0x4u)), cpu.ecx);
  if (cpu.cc_e()) goto L_004d870a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x48u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004d86fc;
L_004d8708:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004d870a:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d8710(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004d8766;
L_004d871d:;
  cpu.wr8(cpu.esi, static_cast<uint8_t>(0x1u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x8u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004D873Au); fn_004bbf20(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d875f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x28u)); cpu.last_ip = 0x004D8755u; cpu.push32(0x004D8758u); call_indirect(cpu, _t); }
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(0x0u));
L_004d875f:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_004d871d;
L_004d8766:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d8780(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x30u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004d887f;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
L_004d8799:;
  cpu.sub8(cpu.rd8(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_004d8872;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.sub32(cpu.rd32((cpu.eax + (cpu.edi * 4u))), 0x0u);
  if (cpu.cc_e()) goto L_004d8872;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.push32(0x004D87BBu); fn_004bbfb0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D87C7u); fn_004bc400(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  cpu.wr32(0x68553Cu, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.wr32(0x685538u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.wr32(0x68554Cu, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32(0x685540u, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.wr32(0x68555Cu, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32(0x685548u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr32(0x685550u, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(0x68556Cu, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr32(0x685558u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(0x685560u, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.cl = static_cast<uint8_t>(cpu.or8(cpu.cl, 0x88u));
  cpu.wr32(0x685544u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x685554u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x685564u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x685568u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x685570u, static_cast<uint32_t>(cpu.edx));
  cpu.wr32(0x685574u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.push32(0x004D8872u); fn_004a4550(cpu);
L_004d8872:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_004d8799;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004d887f:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004d88a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x34u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u)))); cpu.fpu_pop();
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d892f;
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.and32(cpu.esi, cpu.esi);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x47C35000u));
  if (cpu.cc_e()) goto L_004d892f;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
L_004d88cb:;
  cpu.sub8(cpu.rd8(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_004d8916;
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x8u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D88DCu); fn_004bbfb0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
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
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d8914;
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.ebx = static_cast<uint32_t>(cpu.esi);
  goto L_004d8916;
L_004d8914:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004d8916:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_004d88cb;
  cpu.and32(cpu.ebx, cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_004d892f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004D892Fu); fn_004d8940(cpu);
L_004d892f:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004d8940(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x40u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004d8b9d;
  cpu.sub8(cpu.rd8(cpu.edi), 0x0u);
  if (cpu.cc_e()) goto L_004d8b9d;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  cpu.push32(0x004D896Bu); fn_004bbfb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  cpu.push32(0x004D8977u); fn_004bc400(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x627678u));
  cpu.push32(0x004D8982u); fn_00442780(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x655D9Cu));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004D8994u); fn_00465480(cpu);
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x3Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0xFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr16((cpu.esi + 0x14u), static_cast<uint16_t>(cpu.cx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x40u)));
  cpu.wr16((cpu.esi + 0xAu), static_cast<uint16_t>(cpu.dx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x14u)); cpu.last_ip = 0x004D89B8u; cpu.push32(0x004D89BBu); call_indirect(cpu, _t); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x10u)); cpu.last_ip = 0x004D89C3u; cpu.push32(0x004D89C6u); call_indirect(cpu, _t); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x20u)); cpu.last_ip = 0x004D89CAu; cpu.push32(0x004D89CDu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004D89D6u); fn_00441ab0(cpu);
  cpu.push32(0x004D89DBu); fn_004bbe30(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D89E3u); fn_004bbe30(cpu);
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D89F3u); fn_004bbe30(cpu);
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004d8a38;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  goto L_004d8a41;
L_004d8a38:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(0x0u));
L_004d8a41:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004D8A4Du); fn_0042eb40(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x14u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x10u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebx + 0x14u))));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D8A64u); fn_004bbe30(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0xF4u));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004D8AA5u); fn_004bbe30(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D8AADu); fn_004bbe30(cpu);
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D8ABDu); fn_004bbe30(cpu);
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004d8af0;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_004d8af8;
L_004d8af0:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004d8af8:;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x1Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x18u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x18u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebx + 0x1Cu))));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D8B26u); fn_004bbe30(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x10Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x194u))));
  cpu.wrf32((cpu.edi + 0x194u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x198u))));
  cpu.wrf32((cpu.edi + 0x198u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x19Cu))));
  cpu.wrf32((cpu.edi + 0x19Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D8B87u); fn_004bbfb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x65D9DCu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004D8B93u); fn_00468670(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.eax + 0x44u), static_cast<uint32_t>(cpu.esi));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004d8b9d:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004d8bb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004d8bd2;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_004d8bc1:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D8BCAu); fn_004d8940(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_004d8bc1;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004d8bd2:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d8be0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x48u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d8bfd;
L_004d8bea:;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x48u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004d8bea;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x48u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004d8bfd:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x48u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d8c10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABDD8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004D8C34u); fn_004a0ce0(cpu);
  cpu.fpu_push(cpu.rdf64(0x5B3020u));
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x74u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(0x3F800000u);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B2FECu));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(0x43480000u));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x443B8000u));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(0x459C4000u));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(0x45FA0000u));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(0x3E800000u));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(0x429D1463u));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(0x4402E653u));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(0x44517084u));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.esi + 0x4Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.esi + 0x50u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D8CBAu); fn_004d8ce0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d8cd0(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B2FECu));
  fn_004a0d00(cpu); return;
}

void fn_004d8ce0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004D8CE8u); fn_004a0e10(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wrf32((cpu.esi + 0x68u), static_cast<float>(cpu.st(0)));
  cpu.wrf32((cpu.esi + 0x54u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x6Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x60u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(0x3F800000u);
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d8d20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x30u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebx + 0x7Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x2E0u));
  cpu.wr32((cpu.ebx + 0x80u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d8d98;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004d8d98;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D8D53u); fn_004a5280(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d8d98;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x74u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004d8d78;
  { uint32_t _v = 0x30u; cpu.push32(_v); }
  cpu.push32(0x004D8D68u); fn_00577360(cpu);
  { uint32_t _v = 0x30u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x74u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004D8D72u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ebx + 0x78u), static_cast<uint32_t>(cpu.eax));
L_004d8d78:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x78u)));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.rep_movsd();
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x78u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x74u)));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.rep_movsd();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  goto L_004d8da1;
L_004d8d98:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x6Cu));
  cpu.wr32((cpu.ebx + 0x78u), static_cast<uint32_t>(cpu.ecx));
L_004d8da1:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x004D8DA5u; cpu.push32(0x004D8DA8u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004D8DAFu); fn_004d8dc0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004d8dc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x24u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2D60u)));
  cpu.wrf32((cpu.ecx + 0x38u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2D60u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2D60u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ecx + 0x3Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ecx + 0x40u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x44u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x2Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B3028u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ecx + 0x48u), static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d8e20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x3Cu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004d8e4b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x50u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x3Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x3Cu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x48u))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004d8e4b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x38u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004d8e8d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x38u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x3Cu))));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x50u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x3Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x3Cu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x38u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x48u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x44u))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004d8e8d:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d8ea0(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x2Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B3028u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ecx + 0x3Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x40u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x64u))));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B1854u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x3Cu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x40u))));
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.esp += 4u; return;
}

void fn_004d8ed0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D8EE0u); fn_004d8e20(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D8EEAu); fn_004d8ea0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d8f10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D8F1Cu); fn_004d8e20(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d8f30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x44u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x80u)));
  cpu.sub32(cpu.rd32((cpu.eax + 0x1Cu)), cpu.esi);
  if (cpu.cc_e()) goto L_004d8f5f;
  cpu.sub32(cpu.rd32((cpu.ebx + 0x5Cu)), cpu.esi);
  if (cpu.cc_ne()) goto L_004d8f5f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x68u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x28u)));
  cpu.wr32((cpu.ebx + 0x54u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebx + 0x58u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebx + 0x5Cu), static_cast<uint32_t>(0x1u));
L_004d8f5f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x60u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D8F6Au); fn_004d8ed0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x80u)));
  cpu.wrf32((cpu.ebx + 0x70u), static_cast<float>(cpu.fpu_pop()));
  cpu.sub32(cpu.rd32((cpu.ecx + 0x20u)), cpu.esi);
  if (cpu.cc_e()) goto L_004d8f81;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + (cpu.edx * 4u) + 0x58u))));
  goto L_004d8f88;
L_004d8f81:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + (cpu.eax * 4u) + 0x30u))));
L_004d8f88:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004d8feb;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x64u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x40u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d8feb;
  cpu.sub32(cpu.rd32((cpu.ecx + 0x20u)), cpu.esi);
  if (cpu.cc_e()) goto L_004d8fb0;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + (cpu.edx * 4u) + 0x58u))));
  goto L_004d8fb7;
L_004d8fb0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + (cpu.eax * 4u) + 0x30u))));
L_004d8fb7:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004d9001;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x40u))));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x64u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d9001;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7Cu)));
  cpu.sub32(cpu.rd32((cpu.eax + 0x3F0u)), cpu.esi);
  if (cpu.cc_ne()) goto L_004d9001;
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x3D4u));
  cpu.push32(0x004D8FE9u); fn_004d9e20(cpu);
  goto L_004d9001;
L_004d8feb:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7Cu)));
  cpu.sub32(cpu.rd32((cpu.eax + 0x3F0u)), cpu.esi);
  if (cpu.cc_e()) goto L_004d9001;
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x3D4u));
  cpu.push32(0x004D9001u); fn_004d9e40(cpu);
L_004d9001:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7Cu)));
  cpu.sub32(cpu.rd32((cpu.ecx + 0x3F0u)), cpu.esi);
  if (cpu.cc_ne()) goto L_004d904d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x70u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebx + 0x34u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x38u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x64u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.wrf32((cpu.ebx + 0x64u), static_cast<float>(cpu.st(0)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d903b;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  goto L_004d904a;
L_004d903b:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d904a;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
L_004d904a:;
  cpu.wrf32((cpu.ebx + 0x64u), static_cast<float>(cpu.fpu_pop()));
L_004d904d:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x64u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d906a;
  { uint32_t _v = 0x5CFA44u; cpu.push32(_v); }
  cpu.push32(0x004D9067u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d906a:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x64u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B3030u)));
  cpu.sub32(cpu.rd32((cpu.ebx + 0x5Cu)), cpu.esi);
  cpu.wrf32((cpu.ebx + 0x68u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_e()) goto L_004d90cb;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x58u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d90b3;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x28u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebx + 0x58u))));
  cpu.wr32((cpu.ebx + 0x70u), static_cast<uint32_t>(cpu.esi));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x68u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x54u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x58u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebx + 0x28u))));
  cpu.wrf32((cpu.ebx + 0x68u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x58u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.wrf32((cpu.ebx + 0x58u), static_cast<float>(cpu.fpu_pop()));
  goto L_004d90cb;
L_004d90b3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x80u)));
  cpu.wr32((cpu.ebx + 0x5Cu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.eax + 0x1Cu), static_cast<uint32_t>(cpu.esi));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x68u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2D60u)));
  cpu.wrf32((cpu.ebx + 0x64u), static_cast<float>(cpu.fpu_pop()));
L_004d90cb:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x70u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x64u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x3Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B302Cu)));
  cpu.wrf32((cpu.ebx + 0x6Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D90E5u); fn_004d8e20(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x70u))));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x74u)));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x34u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_e()) goto L_004d9138;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  cpu.rep_movsd();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0C1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x18u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  cpu.push32(0x004D911Fu); fn_004bcd70(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x78u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x1D4u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D9135u); fn_004bc580(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_004d9138:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x80u)));
  cpu.ecx = static_cast<uint32_t>(0x1u);
  cpu.sub32(cpu.rd32((cpu.edx + 0x24u)), cpu.ecx);
  if (cpu.cc_ne()) goto L_004d9226;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x74u)));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_e()) goto L_004d9172;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x34u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x18u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x20u))));
  goto L_004d91a8;
L_004d9172:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7Cu)));
  cpu.sub32(cpu.rd32((cpu.eax + 0x254u)), cpu.ecx);
  if (cpu.cc_ne()) goto L_004d9193;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x34u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x0u));
  goto L_004d91ab;
L_004d9193:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x34u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  cpu.st(0) = -cpu.st(0);
L_004d91a8:;
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
L_004d91ab:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x78u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x2Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x30u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x34u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x18u))));
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x1Cu))));
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x10u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x14u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0xC0u))));
  cpu.wrf32((cpu.eax + 0xC0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0xC4u))));
  cpu.wrf32((cpu.eax + 0xC4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0xC8u))));
  cpu.wrf32((cpu.eax + 0xC8u), static_cast<float>(cpu.fpu_pop()));
L_004d9226:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004D922Du); fn_004a0db0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d9240(Cpu& cpu) {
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
  { uint32_t _v = 0x5CFA64u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D9260u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x18u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CFA70u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D9276u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x1Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CFA80u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D928Cu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x20u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CFA88u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D92A2u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x24u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CFA90u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D92B8u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x28u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5CFA98u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D92CEu); fn_004a79d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d92e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004D92EBu); fn_004d8cd0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004d92fa;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004D92F7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d92fa:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d9310(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5CFA9Cu);
  cpu.esp += 4u; return;
}

void fn_004d9320(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004D9328u); fn_004a0ce0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3034u));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(0x1u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d9360(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x38u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x18u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x18u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004d96cf;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x5Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x98u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x94u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x58u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x54u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x90u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x64u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x94u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x68u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x98u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x60u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x90u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x70u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x94u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x74u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x98u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x6Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x90u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d93f9;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0408u)));
  goto L_004d9417;
L_004d93f9:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d9411;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_004d9417;
L_004d9411:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004d9417:;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x20u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d9437;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0408u)));
  goto L_004d9455;
L_004d9437:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d944f;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_004d9455;
L_004d944f:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004d9455:;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x24u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d9475;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0408u)));
  goto L_004d9493;
L_004d9475:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d948d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_004d9493;
L_004d948d:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004d9493:;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x28u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x34u))));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x30u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x2Cu))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D94C1u); fn_0043dd30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(cpu.ecx));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x38u))));
  cpu.st(0) = cpu.st(1) - cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x3Cu))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u)))) - cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x40u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u)))) - cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
L_004d9520:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + cpu.ecx + 0xFFFFFFECu))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + cpu.ecx + 0xFFFFFFE0u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d954f;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE828u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + cpu.ecx + 0xFFFFFFE0u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + cpu.ecx + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
L_004d954f:;
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4u));
  cpu.sub32(cpu.ecx, 0xCu);
  if (cpu.cc_l()) goto L_004d9520;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x90u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_push(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d9576;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  goto L_004d9578;
L_004d9576:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004d9578:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x94u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_push(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d9597;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  goto L_004d9599;
L_004d9597:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004d9599:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x98u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_push(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d95b8;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  goto L_004d95ba;
L_004d95b8:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004d95ba:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x14u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x18u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x54u))));
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x60u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x6Cu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x70u))));
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x64u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x58u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x74u))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x68u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x5Cu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xA8u))));
  cpu.wrf32((cpu.esi + 0xA8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xACu))));
  cpu.wrf32((cpu.esi + 0xACu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xB0u))));
  cpu.wrf32((cpu.esi + 0xB0u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x1Cu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x248u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x44u))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x84u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x88u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x9Cu))));
  cpu.wrf32((cpu.esi + 0x9Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xA0u))));
  cpu.wrf32((cpu.esi + 0xA0u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xA4u))));
  cpu.wrf32((cpu.esi + 0xA4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x48u))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x60u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x64u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x68u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x9Cu))));
  cpu.wrf32((cpu.esi + 0x9Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xA0u))));
  cpu.wrf32((cpu.esi + 0xA0u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xA4u))));
  cpu.wrf32((cpu.esi + 0xA4u), static_cast<float>(cpu.fpu_pop()));
L_004d96cf:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D96D6u); fn_004a0db0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d96e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x20u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CFAA8u; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D9700u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x2Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CFAB4u; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D9716u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x38u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CFAC0u; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D972Cu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x44u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CFACCu; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D9742u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x48u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5CFAD4u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D9758u); fn_004a79d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d9760(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004D976Bu); fn_004ccf00(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004d977a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004D9777u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d977a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d9790(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5CFADCu);
  cpu.esp += 4u; return;
}

void fn_004d97a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABDF8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004D97C4u); fn_004a0ce0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x18u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3068u));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004D97E0u); fn_004bbf20(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x48u));
  cpu.push32(0x004D97E8u); fn_004bbf20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d9810(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x18u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004D9833u); fn_004a5280(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d98a0;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x1B0u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x3Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x40u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x44u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x30u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32((cpu.esi + 0x80u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0360u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d9891;
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_004d9891:;
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_004d98a0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.al = static_cast<uint8_t>(cpu.and8(cpu.al, 0xFEu));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004d98b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1F8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004D98C8u); fn_004d4030(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x84u)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))) - cpu.st(0);
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x0u));
  if (cpu.cc_e()) goto L_004d98ea;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_ne()) goto L_004d98f5;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x80u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.wrf32((cpu.esi + 0x34u), static_cast<float>(cpu.fpu_pop()));
  goto L_004d98f7;
L_004d98ea:;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x80u))));
  cpu.wrf32((cpu.esi + 0x34u), static_cast<float>(cpu.fpu_pop()));
  goto L_004d98f7;
L_004d98f5:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004d98f7:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D98FEu); fn_004a0db0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x18u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1D4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x48u));
  cpu.push32(0x004D9914u); fn_004bc580(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d9920(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x84u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x5CFAE4u; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.push32(0x004D993Du); fn_004a79d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d9950(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004D995Bu); fn_004ccef0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004d996a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004D9967u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d996a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d9980(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5CFAECu);
  cpu.esp += 4u; return;
}

void fn_004d9990(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABE18u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004D99B5u); fn_004a0ce0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B309Cu));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004D99D4u); fn_004bbf20(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x4Cu));
  cpu.push32(0x004D99DCu); fn_004bbf20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(0x3F800000u);
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x88u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x8Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x98u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d9a20(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x94u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x34u))));
  cpu.wrf32((cpu.ecx + 0x8Cu), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x34u))));
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x98u))));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x90u), static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004d9a50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x1Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004D9A7Du); fn_004a5280(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004d9b03;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1B0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x40u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1B4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x44u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1B8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x48u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x3Cu))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32((cpu.esi + 0x88u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1B0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x40u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1B4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x44u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1B8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x48u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32((cpu.esi + 0x84u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004D9AFDu); fn_004d9a20(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_004d9b03:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D9B0Au); fn_004bbf20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D9B11u); fn_004d9a20(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_004d9b20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x18u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1F8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004D9B3Bu); fn_004d4030(cpu);
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u)))) - cpu.st(0);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x80u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1F8u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004D9B55u); fn_004d4030(cpu);
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u)))) - cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x84u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.st(0)));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x88u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.esi + 0x38u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.esi + 0x20u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004d9c01;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x204u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x80u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x204u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x90u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8Cu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x6Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x70u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x74u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0xA8u))));
  cpu.wrf32((cpu.eax + 0xA8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0xACu))));
  cpu.wrf32((cpu.eax + 0xACu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0xB0u))));
  cpu.wrf32((cpu.eax + 0xB0u), static_cast<float>(cpu.fpu_pop()));
L_004d9c01:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004D9C08u); fn_004a0db0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x1Cu));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x1D4u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x4Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004D9C1Eu); fn_004bc580(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x70u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d9c76;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x80u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x70u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d9c76;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x21Cu)));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x64u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x24u));
  cpu.push32(0x004D9C5Au); fn_004bcd70(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x80u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x21Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x24u));
  cpu.push32(0x004D9C70u); fn_004bcd70(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004d9c76:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x64u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x24u));
  cpu.push32(0x004D9C87u); fn_004bcd70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x80u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x24u));
  cpu.push32(0x004D9C97u); fn_004bcd70(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d9ca0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x94u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CFAFCu; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D9CC3u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x98u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5CFB08u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004D9CDCu); fn_004a79d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d9cf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004D9CFBu); fn_004ccee0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004d9d0a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004D9D07u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004d9d0a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d9d20(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5CFB14u);
  cpu.esp += 4u; return;
}

void fn_004d9d30(Cpu& cpu) {
  goto L_004d9d40;
L_004d9d40:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5CFB24u)));
  cpu.wrf32(0x6AFFECu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004d9d60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABE38u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004D9D84u); fn_004a0ce0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B30D0u));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(0x459C4000u));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(0x3F99999Au));
  cpu.push32(0x004D9DB7u); fn_004d9e00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d9dd0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d9de0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x40u)));
  cpu.wr32((cpu.ecx + 0x40u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x44u)));
  cpu.wr32((cpu.ecx + 0x44u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x48u)));
  cpu.wr32((cpu.ecx + 0x48u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004d9e00(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004D9E08u); fn_004a0e10(cpu);
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(0x3F800000u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004d9e20(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + 0x25Cu));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x2E0u));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004d9e40(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004d9e50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_ne()) goto L_004d9e6e;
  { uint32_t _v = 0x5CFB28u; cpu.push32(_v); }
  cpu.push32(0x004D9E65u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004d9e6e:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + (cpu.eax * 4u) + 0x28u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ecx + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

} // namespace mm2
