#include "lifted/mm2_decls.hpp"
namespace mm2 {
void fn_0057b5c0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x60u));
  cpu.esp += 4u; return;
}

void fn_0057b5d0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.esp += 12u; return;
}

void fn_0057b5e0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x2Cu);
  cpu.esp += 4u; return;
}

void fn_0057b5f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x685490u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x3Cu));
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
  cpu.wr32(0x685570u, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.dl = static_cast<uint8_t>(cpu.or8(cpu.dl, 0x88u));
  cpu.wr32(0x685574u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x60u));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x685494u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x685498u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B5870u))); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.ax = cpu.fpu_get_sw();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.and8(cpu.ah, 0x1u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_e()) goto L_0057b6e8;
  cpu.eax = static_cast<uint32_t>(0x1u);
  goto L_0057b6ea;
L_0057b6e8:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0057b6ea:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x18u));
  cpu.push32(0x0057B6F3u); fn_0057b370(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057b700(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_0057b710(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_0057b720(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.esp += 4u; return;
}

void fn_0057b730(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0057b743;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4740u));
  cpu.push32(0x0057B743u); fn_0057baf0(cpu);
L_0057b743:;
  cpu.esp += 4u; return;
}

void fn_0057b750(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x6A3B08u);
  cpu.esp += 4u; return;
}

void fn_0057b760(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_0057b770(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 8u; return;
}

void fn_0057b780(Cpu& cpu) {
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.esp += 4u; return;
}

void fn_0057b790(Cpu& cpu) {
  goto L_0057b7a0;
L_0057b7a0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B62E4u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B4728u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0057b7c0(Cpu& cpu) {
  goto L_0057b7d0;
L_0057b7d0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B4728u)));
  cpu.wrf32(0x6B472Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0057b7f0(Cpu& cpu) {
  goto L_0057b800;
L_0057b800:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B62E4u)));
  cpu.wrf32(0x6B473Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0057b820(Cpu& cpu) {
  goto L_0057b830;
L_0057b830:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B62E4u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B4738u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0057b850(Cpu& cpu) {
  goto L_0057b860;
L_0057b860:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B62E8u)));
  cpu.wrf32(0x6B4734u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0057b880(Cpu& cpu) {
  goto L_0057b890;
L_0057b890:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B62ECu)));
  cpu.wrf32(0x6B4730u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0057b8b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AECC8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0057B8D4u); fn_004a0ce0(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B635Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4740u));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_0057b8f7;
  { uint32_t _v = 0x5DC1B4u; cpu.push32(_v); }
  cpu.push32(0x0057B8F4u); fn_004c9810(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0057b8f7:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(0x6B4740u, static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057b910(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AECDAu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B635Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_e()) goto L_0057b964;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.eax + 0xFFFFFFFCu));
  { uint32_t _v = 0x57C040u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057B957u); fn_0058209b(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0057B95Du); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_0057b964:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.sub32(cpu.ecx, cpu.ebx);
  if (cpu.cc_e()) goto L_0057b974;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x0057B96Fu; cpu.push32(0x0057B971u); call_indirect(cpu, _t); }
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.ebx));
L_0057b974:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_0057b987;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057B981u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.ebx));
L_0057b987:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(0x6B4740u, static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0057B99Bu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057b9b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AED05u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u)));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0057B9E6u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_e()) goto L_0057ba0d;
  { uint32_t _v = 0x57C040u; cpu.push32(_v); }
  { uint32_t _v = 0x57BE90u; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.eax + 0x4u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0057BA0Du); fn_00582522(cpu);
L_0057ba0d:;
  cpu.and32(cpu.esi, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.ebx + 0x18u), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_le()) goto L_0057ba3c;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_0057ba20:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.ebx));
  cpu.push32(0x0057BA30u); fn_0057bea0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x4u));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0xCu));
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  if (cpu.cc_ne()) goto L_0057ba20;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
L_0057ba3c:;
  { uint32_t _v = 0x454u; cpu.push32(_v); }
  cpu.push32(0x0057BA46u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_0057ba79;
  { uint32_t _v = 0x57BF80u; cpu.push32(_v); }
  { uint32_t _v = 0x57BD70u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0x4u));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x114u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x4u));
  cpu.push32(0x0057BA77u); fn_00582522(cpu);
  goto L_0057ba7b;
L_0057ba79:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_0057ba7b:;
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, 0xFFFFFFFFu));
  { uint32_t _v = 0x314u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebx + 0x1Cu), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0057BA8Eu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  if (cpu.cc_e()) goto L_0057baa8;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0057BAA6u); fn_00479ed0(cpu);
  goto L_0057baaa;
L_0057baa8:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0057baaa:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebx + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x3F000000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x3F000000u));
  cpu.push32(0x0057BAD0u); fn_0047a1a0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x0057BAD4u; cpu.push32(0x0057BAD7u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0057baf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x20u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
L_0057baff:;
  cpu.sub32(cpu.rd32(cpu.ecx), 0x0u);
  if (cpu.cc_e()) goto L_0057bb3d;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4u));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_l()) goto L_0057baff;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x28u)); cpu.last_ip = 0x0057BB11u; cpu.push32(0x0057BB14u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.edx + 0x6Cu)))));
  cpu.edx = static_cast<uint32_t>((cpu.edx + (cpu.edx * 2u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebx + (cpu.edx * 4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edi + 0x2Cu)); cpu.last_ip = 0x0057BB30u; cpu.push32(0x0057BB33u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0057bb3d:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x3u)));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.eax));
  cpu.wr32((cpu.esi + (cpu.eax * 4u) + 0x20u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.edi = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x1Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.shl32(cpu.edi, static_cast<uint8_t>(0x2u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edi));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.ecx + 0x6Cu)))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ebx + 0x2Cu)); cpu.last_ip = 0x0057BB71u; cpu.push32(0x0057BB74u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057bb80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x20u));
  cpu.ecx = static_cast<uint32_t>(0x4u);
L_0057bb8e:;
  cpu.sub32(cpu.rd32(cpu.eax), cpu.edx);
  if (cpu.cc_ne()) goto L_0057bb98;
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x0u));
L_0057bb98:;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_ne()) goto L_0057bb8e;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057bbd0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.edi = static_cast<uint32_t>((cpu.ebx + 0x20u));
L_0057bbda:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + cpu.esi)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + cpu.esi));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x28u)); cpu.last_ip = 0x0057BBE3u; cpu.push32(0x0057BBE6u); call_indirect(cpu, _t); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0x0u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x114u));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x4u));
  cpu.sub32(cpu.esi, 0x450u);
  if (cpu.cc_l()) goto L_0057bbda;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057bc10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x20u));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
L_0057bc21:;
  cpu.sub32(cpu.rd32(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_0057bc43;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edi));
  cpu.push32(0x0057BC30u); fn_0057c090(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0057bc43;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.eax + 0x18u), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_0057bc43:;
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x114u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.sub32(cpu.edi, 0x450u);
  if (cpu.cc_l()) goto L_0057bc21;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edi = static_cast<uint32_t>(0x4u);
L_0057bc5c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0057bc72;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x65D9DCu));
  { uint32_t _v = 0x1Bu; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057BC72u); fn_00468370(cpu);
L_0057bc72:;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  if (cpu.cc_ne()) goto L_0057bc5c;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057bc80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0057BC8Bu); fn_0057b910(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0057bc9a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0057BC97u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0057bc9a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057bcb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and8(cpu.bl, 0x2u);
  if (cpu.cc_e()) goto L_0057bceb;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xFFFFFFFCu));
  { uint32_t _v = 0x57C040u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0057BCD4u); fn_0058209b(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_0057bce2;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0057BCDFu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0057bce2:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0057bceb:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0057BCF2u); fn_0057c040(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_0057bd00;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0057BCFDu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0057bd00:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057bd10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and8(cpu.bl, 0x2u);
  if (cpu.cc_e()) goto L_0057bd4e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xFFFFFFFCu));
  { uint32_t _v = 0x57BF80u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x114u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0057BD37u); fn_0058209b(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_0057bd45;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0057BD42u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0057bd45:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0057bd4e:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0057BD55u); fn_0057bf80(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_0057bd63;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0057BD60u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0057bd63:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057bd70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AED4Fu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B063Cu));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0057BDAAu); fn_0046d3e0(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0BD8u));
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0xB4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0057BDC4u); fn_0046c490(cpu);
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B639Cu));
  cpu.push32(0x0057BDD5u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  if (cpu.cc_e()) goto L_0057bdec;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0057BDEAu); fn_0057c510(cpu);
  goto L_0057bdee;
L_0057bdec:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0057bdee:;
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.wr32((cpu.esi + 0x104u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0057BDFFu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x4u));
  if (cpu.cc_e()) goto L_0057be16;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0057BE14u); fn_005a7cc0(cpu);
  goto L_0057be18;
L_0057be16:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0057be18:;
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.wr32((cpu.esi + 0x108u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0057BE29u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x5u));
  if (cpu.cc_e()) goto L_0057be40;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0057BE3Eu); fn_0057e460(cpu);
  goto L_0057be42;
L_0057be40:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0057be42:;
  cpu.wr32((cpu.esi + 0x10Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0057BE5Du); fn_0046c4f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(0x3DCCCCCDu);
  cpu.wr32((cpu.esi + 0xF0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xF4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057be90(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esp += 4u; return;
}

void fn_0057bea0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AED7Au; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.push32(0x0057BEC3u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_0057bedd;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0057BEDBu); fn_0057c730(cpu);
  goto L_0057bedf;
L_0057bedd:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0057bedf:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0057BEF4u); fn_0057c750(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0057bf06;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5DC1D4u; cpu.push32(_v); }
  cpu.push32(0x0057BF03u); fn_004c9810(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
L_0057bf06:;
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.push32(0x0057BF0Du); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_0057bf2b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0057BF29u); fn_0057ea00(cpu);
  goto L_0057bf2d;
L_0057bf2b:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0057bf2d:;
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0057BF3Eu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  if (cpu.cc_e()) goto L_0057bf6a;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0057BF56u); fn_005a80b0(cpu);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0057bf6a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057bf80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AED9Au; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B639Cu));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x104u)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub32(cpu.edi, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_0057bfd0;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0057BFC1u); fn_0057c5c0(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0057BFC7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x104u), static_cast<uint32_t>(cpu.ebx));
L_0057bfd0:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  cpu.sub32(cpu.edi, cpu.ebx);
  if (cpu.cc_e()) goto L_0057bff0;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0057BFE1u); fn_005a7ed0(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0057BFE7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x108u), static_cast<uint32_t>(cpu.ebx));
L_0057bff0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.sub32(cpu.ecx, cpu.ebx);
  if (cpu.cc_e()) goto L_0057c006;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x0057BFFEu; cpu.push32(0x0057C000u); call_indirect(cpu, _t); }
  cpu.wr32((cpu.esi + 0x10Cu), static_cast<uint32_t>(cpu.ebx));
L_0057c006:;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xB4u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(cpu.bl));
  cpu.push32(0x0057C014u); fn_0046c4e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0057C022u); fn_004c8200(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057c040(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_0057c060;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0057C051u); fn_0057c740(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0057C057u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_0057c060:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0057c077;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057C06Du); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(0x0u));
L_0057c077:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0057c08b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x0057C082u; cpu.push32(0x0057C084u); call_indirect(cpu, _t); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
L_0057c08b:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057c090(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xFCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0057c0b5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x108u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x7Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B13C0u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_0057c0b5;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_0057c0b5:;
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.esp += 4u; return;
}

void fn_0057c0c0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  cpu.push32(0x0057C0CEu); fn_005a7f70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x8u)); cpu.last_ip = 0x0057C0D6u; cpu.push32(0x0057C0D9u); call_indirect(cpu, _t); }
  cpu.wr32((cpu.esi + 0x110u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057c0f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0057C0FAu); fn_0046a120(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xB4u));
  cpu.push32(0x0057C105u); fn_0046c5e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x108u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x110u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x54u));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x3Cu));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x108u)));
  cpu.push32(0x0057C12Eu); fn_005a7fb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x0057C136u; cpu.push32(0x0057C139u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x104u)));
  cpu.push32(0x0057C144u); fn_0057c630(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x108u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x110u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x54u));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x3Cu));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.rep_movsd();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057c170(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x30u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x28u)); cpu.last_ip = 0x0057C17Du; cpu.push32(0x0057C180u); call_indirect(cpu, _t); }
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0xB4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0057C18Du); fn_0046c590(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0057C194u); fn_0046c550(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ebx + 0x110u), static_cast<uint32_t>(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x3Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x104u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0057C1B8u); fn_0057c5d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x104u)));
  cpu.push32(0x0057C1C3u); fn_0057c630(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x104u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x4u)); cpu.last_ip = 0x0057C1D6u; cpu.push32(0x0057C1D9u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x10u)); cpu.last_ip = 0x0057C1E1u; cpu.push32(0x0057C1E4u); call_indirect(cpu, _t); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x0057C1ECu; cpu.push32(0x0057C1EFu); call_indirect(cpu, _t); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10Cu)));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x108u)));
  cpu.push32(0x0057C218u); fn_005a7d80(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x108u)));
  cpu.push32(0x0057C223u); fn_005a7f10(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x108u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4740u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x4u));
  cpu.push32(0x0057C240u); fn_0046d740(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.eax + 0x30u), static_cast<uint32_t>(0x0u));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0057c260(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4740u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x110u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057C275u); fn_0057bb80(cpu);
  cpu.wr32((cpu.esi + 0x110u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057c290(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x108u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_0057c2a0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x110u)));
  cpu.esp += 4u; return;
}

void fn_0057c2e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xD0u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B462Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xD0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xD8u)));
  cpu.wr32((cpu.eax + 0xD0u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0xD8u), static_cast<uint32_t>(cpu.ecx));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0xD4u))));
  cpu.wrf32((cpu.eax + 0xD4u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0057C346u); fn_004bbe30(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0A08u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B04A8u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0057C35Au); fn_004bbe30(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0A08u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B04A8u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0057C36Eu); fn_004bbe30(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0A08u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B04A8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xDCu));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057c3b0(Cpu& cpu) {
  goto L_0057c3c0;
L_0057c3c0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B6390u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B4744u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0057c3e0(Cpu& cpu) {
  goto L_0057c3f0;
L_0057c3f0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B4744u)));
  cpu.wrf32(0x6B4748u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0057c410(Cpu& cpu) {
  goto L_0057c420;
L_0057c420:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B6390u)));
  cpu.wrf32(0x6B4758u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0057c440(Cpu& cpu) {
  goto L_0057c450;
L_0057c450:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B6390u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B4754u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0057c470(Cpu& cpu) {
  goto L_0057c480;
L_0057c480:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B6394u)));
  cpu.wrf32(0x6B4750u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0057c4a0(Cpu& cpu) {
  goto L_0057c4b0;
L_0057c4b0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B6398u)));
  cpu.wrf32(0x6B474Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0057c4d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0057C4DBu); fn_0057bf80(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0057c4ea;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0057C4E7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0057c4ea:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057c500(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_0057c510(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AEDBBu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  { uint32_t _v = 0x1900u; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x0057C541u); fn_00577360(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.ebx));
  cpu.sub32(cpu.ebx, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_e()) goto L_0057c570;
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x64u));
L_0057c559:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0057C560u); fn_0057cb20(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x40u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_0057c559;
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  goto L_0057c572;
L_0057c570:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0057c572:;
  { uint32_t _v = 0x12C0u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0057C586u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0057c590:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x30u));
  cpu.wr32((cpu.ecx + cpu.edi + 0x3Cu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x40u));
  cpu.sub32(cpu.eax, 0x12C0u);
  if (cpu.cc_l()) goto L_0057c590;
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

void fn_0057c5c0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057C5C9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057c5d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.edx, cpu.esi);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_le()) goto L_0057c623;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
L_0057c5ee:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + cpu.edx + 0x4Cu));
  cpu.edi = static_cast<uint32_t>((cpu.esi + cpu.edi + 0x30u));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x7Cu));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x40u));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.ebx);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_l()) goto L_0057c5ee;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0057c623:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0057c630(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.push32(0x0057C642u); fn_0057cd50(cpu);
  cpu.esp += 4u; return;
}

void fn_0057c650(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_s()) goto L_0057c682;
  cpu.eax = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 2u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x1u));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
L_0057c668:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.eax));
  cpu.edi = static_cast<uint32_t>((cpu.eax + cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x30u));
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  cpu.rep_movsd();
  if (cpu.cc_ne()) goto L_0057c668;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_0057c682:;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057c690(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  if (cpu.cc_s()) goto L_0057c72a;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>((cpu.edx + (cpu.edx * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x6u)));
  cpu.esi = static_cast<uint32_t>(cpu.shl32(cpu.esi, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + cpu.edi + 0x8u));
  cpu.ebx = static_cast<uint32_t>((cpu.edx + 0x1u));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  goto L_0057c6c1;
L_0057c6be:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
L_0057c6c1:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + cpu.esi)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.esi));
  cpu.wr32((cpu.eax + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.sub32(cpu.esi, 0x30u));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x40u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  cpu.wr32((cpu.eax + 0x3Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.eax + 0x40u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x44u), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xCu)));
  cpu.wr32((cpu.eax + 0x48u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x10u)));
  cpu.wr32((cpu.eax + 0x4Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x14u)));
  cpu.wr32((cpu.eax + 0x50u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x54u), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x18u)));
  cpu.wr32((cpu.eax + 0x58u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x1Cu)));
  cpu.wr32((cpu.eax + 0x5Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x20u)));
  cpu.wr32((cpu.eax + 0x60u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x64u), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x24u)));
  cpu.wr32((cpu.eax + 0x68u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x28u)));
  cpu.wr32((cpu.eax + 0x6Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x2Cu)));
  cpu.wr32((cpu.eax + 0x70u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x74u), static_cast<uint32_t>(0x3F800000u));
  if (cpu.cc_ne()) goto L_0057c6be;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0057c72a:;
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057c730(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_0057c740(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057C749u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057c750(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AEDDBu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x168u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5DC200u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5DC208u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0057C78Du); fn_004c58c0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.ebx, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_ne()) goto L_0057c7ae;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0057c7ae:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF8Cu));
  cpu.push32(0x0057C7B8u); fn_004c9010(cpu);
  { uint32_t _v = 0x5DC210u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF8Cu));
  cpu.push32(0x0057C7C5u); fn_004c8480(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF8Cu));
  cpu.push32(0x0057C7CDu); fn_004c8770(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE8Cu));
  { uint32_t _v = 0x100u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF8Cu));
  cpu.push32(0x0057C7E3u); fn_004c82f0(cpu);
  cpu.edi = static_cast<uint32_t>(0x5DC21Cu);
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE8Cu));
  cpu.ecx = static_cast<uint32_t>(0x5u);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.repe_cmpsb();
  if (cpu.cc_e()) goto L_0057c829;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0057C800u); fn_004c9dc0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE8Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5DC224u; cpu.push32(_v); }
  cpu.push32(0x0057C811u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0057c829:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.esi);
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x5u)));
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0057C83Eu); fn_00577360(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.ebx, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_e()) goto L_0057c86a;
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_0057c868;
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0x1u));
L_0057c85b:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0057C862u); fn_0057cb90(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x7Cu));
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  if (cpu.cc_ne()) goto L_0057c85b;
L_0057c868:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
L_0057c86a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x7Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF8Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0057C895u); fn_0057cc40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.bl = static_cast<uint8_t>(cpu.al);
  cpu.push32(0x0057C89Fu); fn_004c9dc0(cpu);
  cpu.and8(cpu.bl, cpu.bl);
  if (cpu.cc_e()) goto L_0057c8ab;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.push32(0x0057C8ABu); fn_0057ca00(cpu);
L_0057c8ab:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.bl);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057c8c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x80u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_0057c8ed;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = 0x5DC25Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0057C8E8u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  goto L_0057c910;
L_0057c8ed:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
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
L_0057c910:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x10u)));
  cpu.sub8(cpu.al, 0x6Cu);
  if (cpu.cc_ne()) goto L_0057c937;
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.dl = static_cast<uint8_t>(cpu.rd8(0x5DC266u));
  cpu.repne_scasb();
  cpu.cx = static_cast<uint16_t>(cpu.rd16(0x5DC264u));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.wr16(cpu.edi, static_cast<uint16_t>(cpu.cx));
  cpu.wr8((cpu.edi + 0x2u), static_cast<uint8_t>(cpu.dl));
  goto L_0057c958;
L_0057c937:;
  cpu.sub8(cpu.al, 0x72u);
  if (cpu.cc_ne()) goto L_0057c958;
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ax = static_cast<uint16_t>(cpu.rd16(0x5DC268u));
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x5DC26Au));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.wr16(cpu.edi, static_cast<uint16_t>(cpu.ax));
  cpu.wr8((cpu.edi + 0x2u), static_cast<uint8_t>(cpu.cl));
L_0057c958:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_le()) goto L_0057c9a3;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
L_0057c966:;
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
L_0057c96b:;
  cpu.bl = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.dl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8(cpu.esi));
  if (cpu.cc_ne()) goto L_0057c98f;
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_0057c98b;
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x1u)));
  cpu.dl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8((cpu.esi + 0x1u)));
  if (cpu.cc_ne()) goto L_0057c98f;
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_ne()) goto L_0057c96b;
L_0057c98b:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  goto L_0057c994;
L_0057c98f:;
  cpu.ecx = static_cast<uint32_t>(cpu.sbb32(cpu.ecx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.sbb32(cpu.ecx, 0xFFFFFFFFu));
L_0057c994:;
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0057c9ae;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x7Cu));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_0057c966;
L_0057c9a3:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0057c9ae:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0057c9c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.esi = static_cast<uint32_t>(0x1u);
L_0057c9d8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x0057C9E5u); fn_0057c8c0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0057c9f3;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  goto L_0057c9d8;
L_0057c9f3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0057ca00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x94u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.sub32(cpu.ebx, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_0057cb14;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  goto L_0057ca26;
L_0057ca23:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
L_0057ca26:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esi = static_cast<uint32_t>((cpu.ecx + cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.edx, 0x3u);
  if (cpu.cc_l()) goto L_0057caf5;
  cpu.sub8(cpu.rd8((cpu.edx + cpu.esi + 0xFFFFFFFFu)), 0x6Cu);
  if (cpu.cc_ne()) goto L_0057caf5;
  cpu.sub8(cpu.rd8((cpu.edx + cpu.esi + 0xFFFFFFFEu)), 0x5Fu);
  if (cpu.cc_ne()) goto L_0057caf5;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF6Cu));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.wr8((cpu.ebp + cpu.edx + 0xFFFFFF6Bu), static_cast<uint8_t>(0x72u));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_0057caf5;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
L_0057ca9f:;
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF6Cu));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
L_0057caa7:;
  cpu.bl = static_cast<uint8_t>(cpu.rd8(cpu.eax));
  cpu.cl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8(cpu.esi));
  if (cpu.cc_ne()) goto L_0057cacb;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_0057cac7;
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x1u)));
  cpu.cl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8((cpu.esi + 0x1u)));
  if (cpu.cc_ne()) goto L_0057cacb;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x2u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_0057caa7;
L_0057cac7:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_0057cad0;
L_0057cacb:;
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, 0xFFFFFFFFu));
L_0057cad0:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0057cad6;
  cpu.edx = static_cast<uint32_t>(cpu.edi);
L_0057cad6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x7Cu));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_0057ca9f;
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_0057caf5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.wr32((cpu.eax + 0x60u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.wr32((cpu.edx + 0x60u), static_cast<uint32_t>(cpu.eax));
L_0057caf5:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x7Cu));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_l()) goto L_0057ca23;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_0057cb14:;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057cb20(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xCu));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.push32(0x0057CB3Fu); fn_004bbf20(cpu);
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057cb50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0057cb6d;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0xCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x3Cu)));
  cpu.push32(0x0057CB69u); fn_004bc580(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0057cb6d:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x3Cu)));
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0xCu));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.rep_movsd();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057cb90(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(0x5DC26Cu);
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
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.wr32((cpu.edx + 0x48u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edx + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edx + 0x44u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edx + 0x54u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edx + 0x50u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edx + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edx + 0x58u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edx + 0x5Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(0xC0490FDBu);
  cpu.wr32((cpu.edx + 0x60u), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.edx + 0x64u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edx + 0x68u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edx + 0x6Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(0x40490FDBu);
  cpu.wr32((cpu.edx + 0x70u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edx + 0x74u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edx + 0x78u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057cc00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_0057cc0d;
  cpu.wr32((cpu.edx + 0x48u), static_cast<uint32_t>(cpu.ecx));
L_0057cc0d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0057cc1b;
  cpu.wr32((cpu.ecx + 0x44u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0057cc1b:;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x40u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0057cc2d;
L_0057cc24:;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x40u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0057cc24;
L_0057cc2d:;
  cpu.wr32((cpu.ecx + 0x40u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057cc40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x84u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0057CC66u); fn_004c82f0(cpu);
  { uint32_t _v = 0x5DC274u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0057CC72u); fn_004c8480(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x4Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5DC278u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x24u)); cpu.last_ip = 0x0057CC7Fu; cpu.push32(0x0057CC82u); call_indirect(cpu, _t); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x5DC280u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0057CC90u); fn_004c8500(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0057cc9f;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x64u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x0057CC9Cu; cpu.push32(0x0057CC9Fu); call_indirect(cpu, _t); }
L_0057cc9f:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x5DC288u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0057CCADu); fn_004c8500(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0057ccbc;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x70u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x0057CCB9u; cpu.push32(0x0057CCBCu); call_indirect(cpu, _t); }
L_0057ccbc:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF7Cu));
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0057CCCFu); fn_004c82f0(cpu);
  cpu.edi = static_cast<uint32_t>(0x5DC290u);
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF7Cu));
  cpu.ecx = static_cast<uint32_t>(0x5u);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.repe_cmpsb();
  if (cpu.cc_ne()) goto L_0057cd0c;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x7Cu));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0057CCF8u); fn_0057cc00(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0057CD0Au); fn_0057cc40(cpu);
  goto L_0057ccbc;
L_0057cd0c:;
  cpu.edi = static_cast<uint32_t>(0x5DC298u);
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF7Cu));
  cpu.ecx = static_cast<uint32_t>(0x2u);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.repe_cmpsb();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_0057cd3a;
  { uint32_t _v = 0x5DC29Cu; cpu.push32(_v); }
  cpu.push32(0x0057CD2Fu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0057cd3a:;
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0057cd50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
L_0057cd58:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0057cd79;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x5Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x6u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.esi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0xCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x3Cu)));
  cpu.push32(0x0057CD77u); fn_004bc580(cpu);
  goto L_0057cd94;
L_0057cd79:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x3Cu)));
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0xCu));
  cpu.rep_movsd();
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
L_0057cd94:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x44u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0057cdac;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x5Cu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + cpu.esi + 0x3Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057CDACu); fn_0057cd50(cpu);
L_0057cdac:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x40u)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_ne()) goto L_0057cd58;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0057cdc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057CDD8u); fn_004be110(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x64u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0057cdeb;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
L_0057cdeb:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x68u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0057cdfe;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
L_0057cdfe:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x6Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0057ce11;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_0057ce11:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x70u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0057ce24;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
L_0057ce24:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x74u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0057ce37;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x74u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
L_0057ce37:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x78u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0057ce4a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_0057ce4a:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0057CE55u); fn_004bd920(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057ce60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AEE03u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0057CE86u); fn_0059aad0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B63D0u));
  cpu.ecx = static_cast<uint32_t>(((cpu.edi * 8u) + 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x0057CEADu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_0057ced3;
  { uint32_t _v = 0x57DE10u; cpu.push32(_v); }
  { uint32_t _v = 0x57DBF0u; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>((cpu.eax + 0x4u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x0057CED3u); fn_00582522(cpu);
L_0057ced3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_le()) goto L_0057cefa;
L_0057cee3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.edi * 8u)));
  cpu.push32(0x0057CEF2u); fn_0057ded0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_0057cee3;
L_0057cefa:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr8((cpu.esi + 0x1Cu), static_cast<uint8_t>(0x1u));
  cpu.wr8((cpu.esi + 0x1Du), static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0057cf20(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0057CF28u); fn_0059aad0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B63D0u));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.esi + 0x1Du), static_cast<uint8_t>(cpu.al));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr8((cpu.esi + 0x1Cu), static_cast<uint8_t>(0x1u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057cf50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AEE15u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x5B63D0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0057cfa2;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xFFFFFFFCu)));
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0xFFFFFFFCu));
  { uint32_t _v = 0x57DE10u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057CF99u); fn_0058209b(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0057CF9Fu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0057cfa2:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebx + 0x1Du)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x6B4760u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0057cfb5;
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x6B475Cu));
L_0057cfb5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0057cfe4;
L_0057cfbe:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0057CFC6u); fn_004c6da0(cpu);
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_0057cfd4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_0057cfbe;
  goto L_0057cfe4;
L_0057cfd4:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0057CFDCu); fn_004c6d80(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0057CFE4u); fn_004c6b20(cpu);
L_0057cfe4:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0057CFF2u); fn_0059aae0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057d010(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B475Cu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0057d061;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0057d042;
L_0057d024:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0057D02Au); fn_004c6da0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0057d036;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x0057D034u; cpu.push32(0x0057D036u); call_indirect(cpu, _t); }
L_0057d036:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B475Cu));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.rd32((cpu.ecx + 0xCu)));
  if (cpu.cc_l()) goto L_0057d024;
L_0057d042:;
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_0057d056;
  cpu.push32(0x0057D04Du); fn_004c6680(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0057D053u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0057d056:;
  cpu.wr32(0x6B475Cu, static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_0057d061:;
  cpu.esp += 4u; return;
}

void fn_0057d070(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4760u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0057d0c1;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0057d0a2;
L_0057d084:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0057D08Au); fn_004c6da0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0057d096;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x0057D094u; cpu.push32(0x0057D096u); call_indirect(cpu, _t); }
L_0057d096:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4760u));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.rd32((cpu.ecx + 0xCu)));
  if (cpu.cc_l()) goto L_0057d084;
L_0057d0a2:;
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_0057d0b6;
  cpu.push32(0x0057D0ADu); fn_004c6680(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0057D0B3u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0057d0b6:;
  cpu.wr32(0x6B4760u, static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_0057d0c1:;
  cpu.esp += 4u; return;
}

void fn_0057d0d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x5DC2C0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5DC2C8u; cpu.push32(_v); }
  cpu.push32(0x0057D0E6u); fn_004c59e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057d150(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AEE35u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B475Cu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0057d1b1;
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  cpu.push32(0x0057D179u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_0057d19c;
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x190u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0057D19Au); fn_004c6630(cpu);
  goto L_0057d19e;
L_0057d19c:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0057d19e:;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32(0x6B475Cu, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0057D1B1u); fn_004c6870(cpu);
L_0057d1b1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4760u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0057d1f9;
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  cpu.push32(0x0057D1C1u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_0057d1e4;
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x190u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0057D1E2u); fn_004c6630(cpu);
  goto L_0057d1e6;
L_0057d1e4:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0057d1e6:;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32(0x6B4760u, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0057D1F9u); fn_004c6870(cpu);
L_0057d1f9:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057d210(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AEE4Au; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B475Cu));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0057d238;
  cpu.push32(0x0057D238u); fn_0057d150(cpu);
L_0057d238:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B475Cu));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0057D247u); fn_004c6ca0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_0057d2e2;
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.push32(0x0057D258u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_0057d270;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0057D26Cu); fn_0057cf20(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  goto L_0057d272;
L_0057d270:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_0057d272:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0057D285u); fn_0057d3d0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0057d2a2;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0057D290u); fn_0059ab00(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0057d2a2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B475Cu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0057D2AFu); fn_004c69f0(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xCu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0057d2c1;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0057D2C1u); fn_0057d7b0(cpu);
L_0057d2c1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0057d2e9;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0057D2D0u); fn_0057d960(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0057d2e2:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0057D2E9u); fn_0059aaf0(cpu);
L_0057d2e9:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057d300(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AEE5Fu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4760u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0057D329u); fn_004c6ca0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_0057d3b3;
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.push32(0x0057D33Au); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_0057d352;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0057D34Eu); fn_0057cf20(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  goto L_0057d354;
L_0057d352:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_0057d354:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0057D363u); fn_0057d670(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0057d380;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0057D36Eu); fn_0059ab00(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0057d380:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4760u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0057D38Du); fn_004c69f0(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xCu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0057d39d;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0057D39Du); fn_0057d7b0(cpu);
L_0057d39d:;
  cpu.wr8((cpu.esi + 0x1Cu), static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0057d3b3:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0057D3BAu); fn_0059aaf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057d3d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AEE74u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5DC2F8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5DC300u; cpu.push32(_v); }
  cpu.push32(0x0057D409u); fn_004c58c0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_0057d574;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0057D42Au); fn_004c9aa0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0057d438;
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  goto L_0057d458;
L_0057d438:;
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0057D442u); fn_004c9aa0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_l()) goto L_0057d560;
  cpu.sub32(cpu.eax, 0x2710u);
  if (cpu.cc_g()) goto L_0057d560;
L_0057d458:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(((cpu.eax * 8u) + 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057D46Au); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_0057d49e;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = 0x57DE10u; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x57DBF0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0057D499u); fn_00582522(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  goto L_0057d4a0;
L_0057d49e:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0057d4a0:;
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xCu));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0057D4B7u); fn_004c9aa0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_l()) goto L_0057d559;
  cpu.sub32(cpu.eax, 0x3E8u);
  if (cpu.cc_g()) goto L_0057d559;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0057d4dc;
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u) + 0x3u));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.ecx));
L_0057d4dc:;
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x10u));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0057D4E9u); fn_004c9aa0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0057D4F6u); fn_004c9aa0(cpu);
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.and8(cpu.cl, cpu.cl);
  cpu.cl = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.esi + 0x1Cu), static_cast<uint8_t>(cpu.cl));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  if (cpu.cc_le()) goto L_0057d52e;
L_0057d50e:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.ecx * 8u)));
  cpu.push32(0x0057D521u); fn_0057df10(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_0057d50e;
L_0057d52e:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0057D535u); fn_004c9dc0(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(cpu.ebx))));
  cpu.wr8((cpu.esi + 0x1Du), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B1A18u))) / cpu.st(0);
  cpu.wrf32((cpu.esi + 0x18u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0057d559:;
  { uint32_t _v = 0x5DC348u; cpu.push32(_v); }
  goto L_0057d565;
L_0057d560:;
  { uint32_t _v = 0x5DC308u; cpu.push32(_v); }
L_0057d565:;
  cpu.push32(0x0057D56Au); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0057D574u); fn_004c9dc0(cpu);
L_0057d574:;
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

void fn_0057d590(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edi + 0x1Du)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0057d5ab;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0057d5ab:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5DC388u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5DC390u; cpu.push32(_v); }
  cpu.push32(0x0057D5C0u); fn_004c5960(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_0057d5d3;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0057d5d3:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>((cpu.edi + 0x8u));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0057D5E1u); fn_004c9bf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.eax = static_cast<uint32_t>(0x55555556u);
  cpu.imul32_1(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x1Fu)));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.edx + cpu.ecx + 0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x0057D604u); fn_004c9bf0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x10u));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0057D611u); fn_004c9bf0(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edi + 0x1Cu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.and8(cpu.al, cpu.al);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xBu));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.dl = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xBu), static_cast<uint8_t>(cpu.dl));
  cpu.push32(0x0057D629u); fn_004c9bf0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0057d652;
L_0057d636:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.edx * 8u)));
  cpu.push32(0x0057D645u); fn_0057df40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_0057d636;
L_0057d652:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0057D659u); fn_004c9dc0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057d670(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AEE89u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x5Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5DC398u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5DC39Cu; cpu.push32(_v); }
  cpu.push32(0x0057D6A7u); fn_004c58c0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.ebx, cpu.ebx);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_e()) goto L_0057d797;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF98u));
  cpu.push32(0x0057D6C1u); fn_004c9010(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF98u));
  cpu.push32(0x0057D6C9u); fn_004c8770(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.sub32(cpu.edi, 0x1u);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_l()) goto L_0057d783;
  cpu.sub32(cpu.edi, 0x2710u);
  if (cpu.cc_g()) goto L_0057d783;
  cpu.eax = static_cast<uint32_t>(((cpu.edi * 8u) + 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057D6F0u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_0057d720;
  { uint32_t _v = 0x57DE10u; cpu.push32(_v); }
  { uint32_t _v = 0x57DBF0u; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>((cpu.eax + 0x4u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x0057D719u); fn_00582522(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  goto L_0057d722;
L_0057d720:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0057d722:;
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(0x6u));
  if (cpu.cc_le()) goto L_0057d757;
L_0057d73c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF98u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.edi * 8u)));
  cpu.push32(0x0057D74Fu); fn_0057df60(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_0057d73c;
L_0057d757:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0057D75Eu); fn_004c9dc0(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.esi + 0x8u)))));
  cpu.wr8((cpu.esi + 0x1Du), static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B1A18u))) / cpu.st(0);
  cpu.wrf32((cpu.esi + 0x18u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0057d783:;
  { uint32_t _v = 0x5DC3A4u; cpu.push32(_v); }
  cpu.push32(0x0057D78Du); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0057D797u); fn_004c9dc0(cpu);
L_0057d797:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057d7b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.and8(cpu.al, cpu.al);
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ecx + 0x10u)))) / cpu.st(0);
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_e()) goto L_0057d7d7;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  goto L_0057d7dd;
L_0057d7d7:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_0057d7dd:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.edx, cpu.edx);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_0057d806;
L_0057d7e6:;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.edx = static_cast<uint32_t>((cpu.edx + (cpu.eax * 8u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u)))) - cpu.st(0);
  cpu.wrf32((cpu.edx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.sub32(cpu.eax, cpu.rd32((cpu.ecx + 0x8u)));
  if (cpu.cc_l()) goto L_0057d7e6;
L_0057d806:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057d810(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 8u) + 0xFFFFFFFCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.eax = static_cast<uint32_t>((cpu.edx + 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.and32(cpu.edx, cpu.edx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_le()) goto L_0057d85c;
L_0057d840:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.edx = static_cast<uint32_t>((cpu.edx + (cpu.eax * 8u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(cpu.edx))) - cpu.st(0);
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  cpu.sub32(cpu.eax, cpu.rd32((cpu.ecx + 0x8u)));
  if (cpu.cc_l()) goto L_0057d840;
L_0057d85c:;
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057d860(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 8u) + 0xFFFFFFFCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.eax = static_cast<uint32_t>((cpu.edx + 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.and32(cpu.edx, cpu.edx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_le()) goto L_0057d8b0;
L_0057d892:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.edx = static_cast<uint32_t>((cpu.edx + (cpu.eax * 8u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u)))) - cpu.st(0);
  cpu.wrf32((cpu.edx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.sub32(cpu.eax, cpu.rd32((cpu.ecx + 0x8u)));
  if (cpu.cc_l()) goto L_0057d892;
L_0057d8b0:;
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057d920(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_g()) goto L_0057d94f;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
L_0057d930:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 8u) + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.ebx = static_cast<uint32_t>(cpu.esi);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u)))) - cpu.st(0);
  cpu.wrf32((cpu.esi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_le()) goto L_0057d930;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0057d94f:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0057d960(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0057d992;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_0057d974:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.esi * 8u)));
  cpu.push32(0x0057D989u); fn_0057e200(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_0057d974;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0057d992:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057d9a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AEE9Eu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.rd32((cpu.ebp + 0xCu))));
  cpu.edi = static_cast<uint32_t>((cpu.eax + 0x1u));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(((cpu.edi * 8u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0057D9D6u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_e()) goto L_0057d9fd;
  { uint32_t _v = 0x57DE10u; cpu.push32(_v); }
  { uint32_t _v = 0x57DBF0u; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>((cpu.eax + 0x4u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x0057D9FDu); fn_00582522(cpu);
L_0057d9fd:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.ebx));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xCu)));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0057da44;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ebx = static_cast<uint32_t>((cpu.ecx * 8u));
L_0057da23:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.edi * 8u)));
  cpu.push32(0x0057DA39u); fn_0057de70(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x8u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_0057da23;
L_0057da44:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xCu)))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B1A18u))) / cpu.st(0);
  cpu.wrf32((cpu.esi + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edx + 0x1Cu)));
  cpu.wr8((cpu.esi + 0x1Cu), static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 8u) + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.wrf32((cpu.esi + 0x10u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0057da90(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0057dab0;
L_0057da9d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.esi * 8u)));
  cpu.push32(0x0057DAA8u); fn_0057e100(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_0057da9d;
L_0057dab0:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057dac0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.sub32(cpu.edi, 0x1u);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_e()) goto L_0057db4c;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0057db4c;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0057db4c;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x1Cu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0057daff;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  goto L_0057db08;
L_0057daff:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0xFFFFFFFFu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
L_0057db08:;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_push(cpu.st(0));
  cpu.push32(0x0057DB12u); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x1u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xCu)))));
  cpu.idiv32(cpu.edi);
  cpu.st(0) = cpu.st(1) - cpu.st(0);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.edx = static_cast<uint32_t>((cpu.esi + (cpu.edx * 8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.edi);
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.edx * 8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x0057DB44u); fn_0057e110(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0057db4c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.push32(0x0057DB58u); fn_0057de70(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0057db60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0057DB6Bu); fn_0057cf50(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0057db7a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0057DB77u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0057db7a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057db90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and8(cpu.bl, 0x2u);
  if (cpu.cc_e()) goto L_0057dbcb;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xFFFFFFFCu));
  { uint32_t _v = 0x57DE10u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0057DBB4u); fn_0058209b(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_0057dbc2;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0057DBBFu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0057dbc2:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0057dbcb:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0057DBD2u); fn_0057de10(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_0057dbe0;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0057DBDDu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0057dbe0:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057dbf0(Cpu& cpu) {
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x0057DBF7u); fn_0057dda0(cpu);
  cpu.esp += 4u; return;
}

void fn_0057dc00(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4768u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0057dc36;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B476Cu));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_0057dc22;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4764u));
L_0057dc19:;
  cpu.sub8(cpu.rd8((cpu.ecx + cpu.eax)), 0x0u);
  if (cpu.cc_e()) goto L_0057dc39;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_ns()) goto L_0057dc19;
L_0057dc22:;
  { uint32_t _v = 0x38u; cpu.push32(_v); }
  { uint32_t _v = 0x5DC3E8u; cpu.push32(_v); }
  { uint32_t _v = 0x5DC410u; cpu.push32(_v); }
  cpu.push32(0x0057DC33u); fn_004c9810(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_0057dc36:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_0057dc39:;
  cpu.wr8((cpu.ecx + cpu.eax), static_cast<uint8_t>(0x1u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4768u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.esp += 4u; return;
}

void fn_0057dc50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B476Cu));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_0057dc75;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4768u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 4u)));
L_0057dc69:;
  cpu.sub32(cpu.rd32(cpu.ecx), cpu.edx);
  if (cpu.cc_e()) goto L_0057dc79;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, 0x4u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_0057dc69;
L_0057dc75:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0057dc79:;
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057dc80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(0x6B476Cu, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6B4770u, static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x0057DC9Bu); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B476Cu));
  cpu.wr32(0x6B4764u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.edx * 4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057DCB3u); fn_00577360(cpu);
  cpu.wr32(0x6B4768u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B476Cu));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0057dcf9;
L_0057dcc6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4770u));
  cpu.edx = static_cast<uint32_t>((cpu.ecx * 4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0057DCD9u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4768u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ecx + (cpu.esi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B4764u));
  cpu.wr8((cpu.edx + cpu.esi), static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B476Cu));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_0057dcc6;
L_0057dcf9:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057dd00(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B476Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8(0x6B4774u, static_cast<uint8_t>(0x1u));
  cpu.bl = static_cast<uint8_t>(0x1u);
  if (cpu.cc_le()) goto L_0057dd52;
L_0057dd16:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4764u));
  cpu.sub8(cpu.rd8((cpu.eax + cpu.esi)), 0x1u);
  if (cpu.cc_ne()) goto L_0057dd25;
  cpu.bl = static_cast<uint8_t>(cpu.xor8(cpu.bl, cpu.bl));
  goto L_0057dd43;
L_0057dd25:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4768u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0057DD34u); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4768u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.eax + (cpu.esi * 4u)), static_cast<uint32_t>(0x0u));
L_0057dd43:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B476Cu));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_0057dd16;
  cpu.sub8(cpu.bl, 0x1u);
  if (cpu.cc_ne()) goto L_0057dd92;
L_0057dd52:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4764u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0057DD5Eu); fn_00577380(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B4768u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0057DD6Au); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32(0x6B4764u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6B4768u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6B476Cu, static_cast<uint32_t>(0x0u));
  cpu.wr8(0x6B4774u, static_cast<uint8_t>(0x0u));
L_0057dd92:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057dda0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and8(cpu.al, cpu.al);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_0057ddc1;
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0057ddc1:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0057DDC8u); fn_0057dc00(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057dde0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0057DDFCu); fn_0057de90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057de10(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057DE19u); fn_0057de20(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057de20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_0057de52;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B476Cu));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_0057de49;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4768u));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 4u)));
L_0057de3d:;
  cpu.sub32(cpu.rd32(cpu.ecx), cpu.edx);
  if (cpu.cc_e()) goto L_0057de54;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, 0x4u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_0057de3d;
L_0057de49:;
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0057DE4Fu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0057de52:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0057de54:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B4764u));
  cpu.wr8((cpu.edx + cpu.eax), static_cast<uint8_t>(0x0u));
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B4774u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0057de52;
  cpu.push32(0x0057DE6Cu); fn_0057dd00(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057de70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057DE7Fu); fn_0057de90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057de90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057DEA2u); fn_0057ded0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_0057debd;
L_0057deaa:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.wr32((cpu.edx + (cpu.eax * 4u)), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_0057deaa;
L_0057debd:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057ded0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.rd32(cpu.esi), cpu.eax);
  if (cpu.cc_e()) goto L_0057df09;
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057DEE8u); fn_0057dc50(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0057df09;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0057DEF8u); fn_00577380(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0057DF03u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
L_0057df09:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057df10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057DF1Fu); fn_0057ded0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0057DF31u); fn_004c9aa0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0057df40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.push32(0x0057DF55u); fn_004c9bf0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057df60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057DF70u); fn_0057ded0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0057df90;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_0057df7c:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x4u)); cpu.last_ip = 0x0057DF80u; cpu.push32(0x0057DF83u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.wrf32((cpu.eax + (cpu.esi * 4u) + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.sub32(cpu.esi, cpu.rd32(cpu.edi));
  if (cpu.cc_l()) goto L_0057df7c;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0057df90:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0057dfa0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5DC440u; cpu.push32(_v); }
  cpu.push32(0x0057DFAEu); fn_005824e8(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(cpu.esi))));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0588u)));
  cpu.push32(0x0057DFC0u); fn_00581608(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0057e00b;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_0057dfc7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ebx));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.wrf64((cpu.esp + 0x10u), cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.wrf64((cpu.esp + 0x8u), cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = 0x5DC448u; cpu.push32(_v); }
  cpu.push32(0x0057DFF2u); fn_004c9720(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(cpu.esi))));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0xCu));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0588u)));
  cpu.push32(0x0057E006u); fn_00581608(cpu);
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_0057dfc7;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0057e00b:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057e010(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0408u)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(0x4u);
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_le()) goto L_0057e059;
L_0057e02e:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + (cpu.eax * 4u)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0408u)));
  cpu.edx = static_cast<uint32_t>((cpu.edx + (cpu.eax * 4u)));
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + (cpu.eax * 4u) + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0408u)));
  cpu.edx = static_cast<uint32_t>((cpu.edx + (cpu.eax * 4u) + 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x3u));
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  cpu.sub32(cpu.eax, cpu.rd32(cpu.ecx));
  if (cpu.cc_l()) goto L_0057e02e;
L_0057e059:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_e()) goto L_0057e0f7;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_le()) goto L_0057e0f7;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_0057e079:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ebx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x60u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.sub32(cpu.edx, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0057e0df;
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_l()) goto L_0057e0df;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.edi = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u) + 0x3u));
  cpu.ebx = static_cast<uint32_t>((cpu.edx + (cpu.edx * 2u) + 0x3u));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.edi = static_cast<uint32_t>((cpu.esi + (cpu.edi * 4u)));
  cpu.edx = static_cast<uint32_t>((cpu.edx + (cpu.edx * 2u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + (cpu.ebx * 4u)))));
  cpu.esi = static_cast<uint32_t>((cpu.esi + (cpu.ebx * 4u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.ebx));
  cpu.wrf32(cpu.edi, static_cast<float>(cpu.fpu_pop()));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x2u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + cpu.esi + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + cpu.esi + 0x10u))));
  cpu.wr32((cpu.edx + cpu.esi + 0x10u), static_cast<uint32_t>(cpu.edi));
  cpu.wrf32((cpu.eax + cpu.esi + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + cpu.esi + 0x14u))));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + cpu.esi + 0x14u)));
  cpu.wr32((cpu.edx + cpu.esi + 0x14u), static_cast<uint32_t>(cpu.edi));
  cpu.wrf32((cpu.eax + cpu.esi + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_0057e0df:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x7Cu));
  cpu.sub32(cpu.eax, cpu.edx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_l()) goto L_0057e079;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0057e0f7:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057e100(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B1980u)));
  cpu.wrf32((cpu.eax + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0057e110(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.sub32(cpu.rd32(cpu.esi), cpu.eax);
  if (cpu.cc_e()) goto L_0057e128;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0057E128u); fn_0057ded0(cpu);
L_0057e128:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_0057e136;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  goto L_0057e141;
L_0057e136:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u) + 0x6u));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 2u) + 0x3u));
L_0057e141:;
  cpu.sub32(cpu.ecx, cpu.edx);
  if (cpu.cc_ge()) goto L_0057e1a4;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
L_0057e149:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.sub32(cpu.ecx, 0x3u);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + (cpu.ecx * 4u)))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + (cpu.ecx * 4u)))));
  if (cpu.cc_l()) goto L_0057e18e;
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B1980u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0057e177;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0580u)));
  goto L_0057e18c;
L_0057e177:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B50A4u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0057e18e;
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0580u)));
L_0057e18c:;
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
L_0057e18e:;
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.sub32(cpu.ecx, cpu.edx);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.eax + (cpu.ecx * 4u) + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_l()) goto L_0057e149;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_0057e1a4:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_0057e1b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.sub32(cpu.edx, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_0057e1c2;
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_0057e1cd;
L_0057e1c2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esi = static_cast<uint32_t>((cpu.edx + (cpu.edx * 2u) + 0x6u));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u) + 0x3u));
L_0057e1cd:;
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_ge()) goto L_0057e1ee;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_0057e1d6:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + (cpu.eax * 4u)))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + (cpu.eax * 4u)))));
  cpu.edx = static_cast<uint32_t>((cpu.edx + (cpu.eax * 4u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_l()) goto L_0057e1d6;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0057e1ee:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0057e200(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.sub32(cpu.edx, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_0057e212;
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_0057e21d;
L_0057e212:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.esi = static_cast<uint32_t>((cpu.edx + (cpu.edx * 2u) + 0x6u));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u) + 0x3u));
L_0057e21d:;
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_ge()) goto L_0057e240;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_0057e226:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + (cpu.eax * 4u)))));
  cpu.edx = static_cast<uint32_t>((cpu.edx + (cpu.eax * 4u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_l()) goto L_0057e226;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0057e240:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_0057e250(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(cpu.esi))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0588u)));
  cpu.push32(0x0057E263u); fn_00581608(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0057e2d2;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(0x8u);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
L_0057e273:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + cpu.edx + 0xFFFFFFF8u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_0057e2a5;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + cpu.edx + 0xFFFFFFFCu))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_0057e2a5;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + cpu.edx))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0057e2ca;
L_0057e2a5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + cpu.edx + 0xFFFFFFF8u)));
  cpu.wr32((cpu.eax + cpu.ecx + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + cpu.eax + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edx + cpu.ecx + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + cpu.edx)));
  cpu.wr32((cpu.eax + cpu.ecx), static_cast<uint32_t>(cpu.edx));
L_0057e2ca:;
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xCu));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  if (cpu.cc_ne()) goto L_0057e273;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0057e2d2:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0057e300(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.sub32(cpu.rd32(cpu.eax), cpu.edi);
  if (cpu.cc_le()) goto L_0057e390;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edi));
  cpu.ebx = static_cast<uint32_t>(0xCu);
L_0057e322:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edi));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>((cpu.edx + cpu.edi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0xCu));
  cpu.push32(0x0057E34Eu); fn_004bd920(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + cpu.edx + 0x4Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + cpu.edi + 0x30u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x40u));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x7Cu));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.sub32(cpu.eax, cpu.edx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_0057e322;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0057e390:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xCu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0057e3b3;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x30u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
L_0057e3b3:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0057e3c0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x5B63D4u));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr8((cpu.eax + 0x4u), static_cast<uint8_t>(0x1u));
  cpu.esp += 4u; return;
}

void fn_0057e3e0(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B63D4u));
  cpu.esp += 4u; return;
}

void fn_0057e3f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0057e410(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_0057e420(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_0057e430(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_0057e440(Cpu& cpu) {
  cpu.esp += 8u; return;
}

void fn_0057e450(Cpu& cpu) {
  cpu.esp += 8u; return;
}

void fn_0057e460(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AEEE4u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0057E488u); fn_0057e3c0(cpu);
  { uint32_t _v = 0x28u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B63F0u));
  cpu.push32(0x0057E49Cu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_0057e4b3;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0057E4B1u); fn_0057ec60(cpu);
  goto L_0057e4b5;
L_0057e4b3:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0057e4b5:;
  { uint32_t _v = 0x28u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0057E4C3u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  if (cpu.cc_e()) goto L_0057e4da;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0057E4D8u); fn_0057ec60(cpu);
  goto L_0057e4dc;
L_0057e4da:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0057e4dc:;
  { uint32_t _v = 0x50u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0057E4EAu); fn_00577360(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.ebx));
  cpu.and32(cpu.ebx, cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  if (cpu.cc_e()) goto L_0057e518;
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x2u));
L_0057e503:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0057E50Au); fn_0057ec60(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x28u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_0057e503;
  goto L_0057e51a;
L_0057e518:;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_0057e51a:;
  { uint32_t _v = 0x50u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x0057E528u); fn_00577360(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.ebx));
  cpu.and32(cpu.ebx, cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x4u));
  if (cpu.cc_e()) goto L_0057e56a;
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x2u));
L_0057e541:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0057E548u); fn_0057ec60(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x28u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_0057e541;
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0057e56a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057e590(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AEEF6u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B63F0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057E5C5u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0057E5CEu); fn_00577380(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0057E5D7u); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057E5E0u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0057E5EAu); fn_0057e3e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057e600(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0057e61a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x14u)); cpu.last_ip = 0x0057E60Eu; cpu.push32(0x0057E611u); call_indirect(cpu, _t); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x18u)); cpu.last_ip = 0x0057E617u; cpu.push32(0x0057E61Au); call_indirect(cpu, _t); }
L_0057e61a:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057e620(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x1Cu), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.wr32((cpu.eax + 0x1Cu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_le()) goto L_0057e657;
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
L_0057e641:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.esi + cpu.edx + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x28u));
  cpu.sub32(cpu.eax, cpu.rd32((cpu.esi + 0x8u)));
  if (cpu.cc_l()) goto L_0057e641;
L_0057e657:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xCu)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_le()) goto L_0057e67b;
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
L_0057e665:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.esi + cpu.edx + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x28u));
  cpu.sub32(cpu.eax, cpu.rd32((cpu.esi + 0xCu)));
  if (cpu.cc_l()) goto L_0057e665;
L_0057e67b:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057e680(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr8((cpu.edx + 0x20u), static_cast<uint8_t>(cpu.al));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr8((cpu.edx + 0x20u), static_cast<uint8_t>(cpu.al));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_0057e6b5;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_0057e6a2:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr8((cpu.edi + cpu.esi + 0x20u), static_cast<uint8_t>(cpu.al));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x28u));
  cpu.sub32(cpu.edx, cpu.rd32((cpu.edi + 0x8u)));
  if (cpu.cc_l()) goto L_0057e6a2;
L_0057e6b5:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_0057e6d6;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_0057e6c3:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr8((cpu.edi + cpu.esi + 0x20u), static_cast<uint8_t>(cpu.al));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x28u));
  cpu.sub32(cpu.edx, cpu.rd32((cpu.edi + 0xCu)));
  if (cpu.cc_l()) goto L_0057e6c3;
L_0057e6d6:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057e6e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x0057E6F9u; cpu.push32(0x0057E6FCu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x0057E70Cu; cpu.push32(0x0057E70Fu); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.rd32((cpu.eax + 0x8u)), cpu.ebx);
  if (cpu.cc_le()) goto L_0057e74a;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
L_0057e71e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.rd32((cpu.esi + 0x18u))));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.ebx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x0057E730u; cpu.push32(0x0057E733u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x38u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x28u));
  cpu.sub32(cpu.edi, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_l()) goto L_0057e71e;
L_0057e74a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.sub32(cpu.rd32((cpu.eax + 0xCu)), cpu.edi);
  if (cpu.cc_le()) goto L_0057e784;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_0057e759:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.rd32((cpu.esi + 0x1Cu))));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x0057E76Au; cpu.push32(0x0057E76Du); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x30u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x28u));
  cpu.sub32(cpu.ecx, cpu.edx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_l()) goto L_0057e759;
L_0057e784:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057e880(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x1Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0057e8ac;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x4u)); cpu.last_ip = 0x0057E8A9u; cpu.push32(0x0057E8ACu); call_indirect(cpu, _t); }
L_0057e8ac:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x1Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0057e8cf;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x14u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x4u)); cpu.last_ip = 0x0057E8CCu; cpu.push32(0x0057E8CFu); call_indirect(cpu, _t); }
L_0057e8cf:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub32(cpu.rd32((cpu.ecx + 0x8u)), cpu.edi);
  if (cpu.cc_le()) goto L_0057e91b;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
L_0057e8de:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x1Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0057e906;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + cpu.edi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x4u)); cpu.last_ip = 0x0057E903u; cpu.push32(0x0057E906u); call_indirect(cpu, _t); }
L_0057e906:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x28u));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x38u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.sub32(cpu.ebx, cpu.rd32((cpu.ecx + 0x8u)));
  if (cpu.cc_l()) goto L_0057e8de;
L_0057e91b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub32(cpu.rd32((cpu.ecx + 0xCu)), cpu.edi);
  if (cpu.cc_le()) goto L_0057e967;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
L_0057e92a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x1Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0057e952;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + cpu.edi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x4u)); cpu.last_ip = 0x0057E94Fu; cpu.push32(0x0057E952u); call_indirect(cpu, _t); }
L_0057e952:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x28u));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x30u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.sub32(cpu.ebx, cpu.rd32((cpu.ecx + 0xCu)));
  if (cpu.cc_l()) goto L_0057e92a;
L_0057e967:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057e970(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0057E97Bu); fn_0057e3e0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0057e98a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0057E987u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0057e98a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057e9a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0057E9ABu); fn_0057e590(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0057e9ba;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0057E9B7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0057e9ba:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057e9d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x5B640Cu));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057e9f0(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B640Cu));
  cpu.esp += 4u; return;
}

void fn_0057ea00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AEF34u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0057EA2Cu); fn_0057e9d0(cpu);
  cpu.ebx = static_cast<uint32_t>(0x2u);
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B6410u));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x0057EA4Bu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_0057ea62;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0057EA60u); fn_00580fe0(cpu);
  goto L_0057ea64;
L_0057ea62:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0057ea64:;
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0057EA72u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(cpu.bl));
  if (cpu.cc_e()) goto L_0057ea88;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0057EA86u); fn_00580cb0(cpu);
  goto L_0057ea8a;
L_0057ea88:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0057ea8a:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>((cpu.ebx * 8u));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x3u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057EAA6u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  if (cpu.cc_e()) goto L_0057ead6;
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_l()) goto L_0057ead8;
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
L_0057eabd:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.push32(0x0057EAC5u); fn_005804c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x38u));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_ne()) goto L_0057eabd;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  goto L_0057ead8;
L_0057ead6:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0057ead8:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + (cpu.ebx * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0057EAEEu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x4u));
  if (cpu.cc_e()) goto L_0057eb1e;
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_l()) goto L_0057eb20;
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
L_0057eb05:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.push32(0x0057EB0Du); fn_0057ecf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x30u));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_ne()) goto L_0057eb05;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  goto L_0057eb20;
L_0057eb1e:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0057eb20:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x0057EB2Du; cpu.push32(0x0057EB2Fu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x0057EB35u; cpu.push32(0x0057EB37u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = 0x6Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x0057EB3Fu; cpu.push32(0x0057EB41u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = 0x72u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x38u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x38u)));
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x0057EB4Du; cpu.push32(0x0057EB4Fu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = 0x6Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x0057EB57u; cpu.push32(0x0057EB59u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = 0x72u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x30u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x0057EB65u; cpu.push32(0x0057EB67u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057eb80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AEF46u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B6410u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_0057ebc4;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0057EBBBu); fn_005810f0(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0057EBC1u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0057ebc4:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057EBCDu); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0057EBD6u); fn_00577380(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0057EBDFu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0057EBE9u); fn_0057e9f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0057ec00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0057EC0Bu); fn_0057e9f0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0057ec1a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0057EC17u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0057ec1a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057ec30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0057EC3Bu); fn_0057eb80(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0057ec4a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0057EC47u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0057ec4a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057ec60(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x14u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x18u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x1Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr8((cpu.eax + 0x20u), static_cast<uint8_t>(cpu.cl));
  cpu.wr32((cpu.eax + 0x24u), static_cast<uint32_t>(cpu.ecx));
  cpu.esp += 4u; return;
}

void fn_0057ec90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057ECA5u); fn_004bd920(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x24u));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057ecc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x24u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x0057ECE8u); fn_004be110(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057ecf0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x5B6414u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x14u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x18u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x1Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x20u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x24u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x28u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x2Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.esp += 4u; return;
}

void fn_0057ed20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5DC460u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0057ED3Bu); fn_0057c8c0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5DC468u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0057ED50u); fn_0057c8c0(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5DC46Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0057ED62u); fn_0057c8c0(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5DC474u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0057ED74u); fn_0057c8c0(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5DC47Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0057ED87u); fn_0057c8c0(cpu);
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_0057eda0;
  cpu.sub32(cpu.rd32((cpu.esi + 0x8u)), cpu.ebx);
  if (cpu.cc_e()) goto L_0057eda0;
  cpu.sub32(cpu.rd32((cpu.esi + 0xCu)), cpu.ebx);
  if (cpu.cc_e()) goto L_0057eda0;
  cpu.sub32(cpu.rd32((cpu.esi + 0x10u)), cpu.ebx);
  if (cpu.cc_ne()) goto L_0057edad;
L_0057eda0:;
  { uint32_t _v = 0x5DC480u; cpu.push32(_v); }
  cpu.push32(0x0057EDAAu); fn_004c9810(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0057edad:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4Cu));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.fpu_push(cpu.st(2));
  cpu.st(3) = cpu.st(3) * cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(3) = cpu.st(3) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(3) = cpu.st(3) + cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(2); cpu.st(2) = _t; }
  cpu.st(0) = std::sqrt(cpu.st(0));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(2); cpu.st(2) = _t; }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wrf32((cpu.esi + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = -cpu.st(0);
  { double _x = cpu.fpu_pop(); cpu.st(0) = std::atan2(cpu.st(0), _x); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4Cu));
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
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
  cpu.wrf32((cpu.esi + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = -cpu.st(0);
  { double _x = cpu.fpu_pop(); cpu.st(0) = std::atan2(cpu.st(0), _x); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wrf32((cpu.esi + 0x28u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_e()) goto L_0057ee60;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x54u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x50u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4Cu))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = std::sqrt(cpu.st(0));
  { double _v = cpu.st(0); cpu.st(3) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wrf32((cpu.esi + 0x20u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x54u))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x50u))));
  cpu.st(0) = -cpu.st(0);
  { double _x = cpu.fpu_pop(); cpu.st(0) = std::atan2(cpu.st(0), _x); }
  cpu.wrf32((cpu.esi + 0x2Cu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0057ee60:;
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0057ee70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_0057eeae;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + cpu.esi + 0x24u));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  goto L_0057eedd;
L_0057eeae:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + cpu.esi + 0x24u));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
L_0057eedd:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.push32(0x0057EEF0u); fn_004be110(cpu);
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0057ef00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0408u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0057ef26;
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0xBF800000u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.push32(0x0057EF22u); fn_00582d70(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0057ef26:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0057ef49;
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x3F800000u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.push32(0x0057EF45u); fn_00582d70(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0057ef49:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.push32(0x0057EF57u); fn_00582d70(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0057ef60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x410u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x20u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_0057ef8d;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x0057EF81u; cpu.push32(0x0057EF84u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0057ef8d:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + cpu.ecx + 0x24u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + cpu.ecx + 0x24u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + cpu.ecx + 0x24u))));
  cpu.eax = static_cast<uint32_t>((cpu.edx + cpu.ecx + 0x24u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.edx = static_cast<uint32_t>((cpu.edx + (cpu.edx * 2u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.ecx + 0x24u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.push32(0x0057F037u); fn_0045cdc0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFCCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFD0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFD4u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC8u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x0057F0A6u); fn_0045cdc0(cpu);
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC20u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFC4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFC8u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + cpu.edx + 0x18u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFF5Cu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF60u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF64u), static_cast<uint32_t>(cpu.ecx));
  cpu.esi = static_cast<uint32_t>((cpu.eax + cpu.edx + 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFCB0u));
  cpu.esi = static_cast<uint32_t>((cpu.ecx + cpu.edx + 0xCu));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC80u));
  cpu.esi = static_cast<uint32_t>((cpu.ecx + cpu.edx + 0xCu));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.rep_movsd();
  if (cpu.cc_e()) goto L_0057f156;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x6u)));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC50u));
  cpu.esi = static_cast<uint32_t>((cpu.eax + cpu.edx + 0xCu));
  cpu.rep_movsd();
L_0057f156:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE90u));
  cpu.push32(0x0057F168u); fn_004bd920(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF74u));
  cpu.wr32((cpu.ebp + 0xFFFFFEB4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFEB8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE90u));
  cpu.wr32((cpu.ebp + 0xFFFFFEBCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.rep_movsd();
  if (cpu.cc_e()) goto L_0057f239;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE90u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + cpu.eax))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF74u));
  cpu.push32(0x0057F1C7u); fn_004bcd70(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF8Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x54u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF80u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x50u))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4Cu));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF74u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF90u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF78u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF84u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF94u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF7Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF88u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF98u))));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFF98u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF9Cu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFF9Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFA0u), static_cast<float>(cpu.fpu_pop()));
  goto L_0057f23c;
L_0057f239:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_0057f23c:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEC0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057F259u); fn_004be8e0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFED8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFECCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF9Cu))));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr8((cpu.ebp + 0xFFFFFFE3u), static_cast<uint8_t>(0x0u));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFEC0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF98u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFEE4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF9Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFED0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFEC4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF98u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFEDCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFEE8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF9Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFED4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFEE0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFEC8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF98u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFEECu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edi + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edi + 0x50u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edi + 0x54u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x18u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_ne()) goto L_0057f32e;
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(0x40490FDBu));
  cpu.wr8((cpu.ebp + 0xFFFFFFE3u), static_cast<uint8_t>(0x1u));
  goto L_0057f37c;
L_0057f32e:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x18u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_e()) goto L_0057f34f;
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(0x3F490FDBu));
  goto L_0057f37c;
L_0057f34f:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x18u))));
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.push32(0x0057F379u); fn_00582d70(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFDCu), static_cast<float>(cpu.fpu_pop()));
L_0057f37c:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = std::sin(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = std::sqrt(cpu.st(0));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B2B08u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0057f3a7;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0xBF7FFF58u));
  goto L_0057f3c2;
L_0057f3a7:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B2A14u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0057f3bf;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x3F7FFF58u));
  goto L_0057f3c2;
L_0057f3bf:;
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
L_0057f3c2:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = -cpu.st(0);
  { double _x = cpu.fpu_pop(); cpu.st(0) = std::atan2(cpu.st(0), _x); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(0) = std::cos(cpu.st(0));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u)))) / cpu.st(0);
  cpu.st(0) = -cpu.st(0);
  { double _x = cpu.fpu_pop(); cpu.st(0) = std::atan2(cpu.st(0), _x); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFB0u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.push32(0x0057F3EFu); fn_00583550(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFB0u), static_cast<float>(cpu.st(0)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebx + 0x24u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFEF4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFEF8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEF0u));
  cpu.wrf32((cpu.ebp + 0xFFFFFEF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x28u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x24u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x5Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.eax + 0xCu));
  cpu.wrf32((cpu.ebp + 0xFFFFFFDCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0057F435u); fn_004bd810(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B1980u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.eax + 0xCu));
  cpu.push32(0x0057F457u); fn_004bd100(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + cpu.edi + 0xCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.push32(0x0057F489u); fn_004bc580(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + cpu.edi + 0xCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.push32(0x0057F4BBu); fn_004bc580(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4Cu));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x24u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x28u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x2Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF98u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF9Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFEB4u))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFEB4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFEB8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFEB8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFEBCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFEBCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF98u))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFF98u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF9Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFF9Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFA0u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_e()) goto L_0057f59e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE90u));
  cpu.edi = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.edi = static_cast<uint32_t>(cpu.shl32(cpu.edi, static_cast<uint8_t>(0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.edx));
  cpu.rep_movsd();
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_0057f59e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.edi = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.shl32(cpu.edi, static_cast<uint8_t>(0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.eax));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF74u));
  cpu.rep_movsd();
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE60u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057F5DCu); fn_004be9c0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE60u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDD0u));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057F600u); fn_004bca90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x4Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFDF4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFDF8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFDFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE60u));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0057F63Bu); fn_004be9c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE60u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDA0u));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0057F65Fu); fn_004bca90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x4Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFDC4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFDC8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFDCCu), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE60u));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0057F69Au); fn_004be9c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE60u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE00u));
  cpu.push32(0x0057F6BEu); fn_004bca90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x4Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFE24u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFE28u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFE2Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0057f744;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE60u));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0057F700u); fn_004be9c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE60u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD70u));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0057F724u); fn_004bca90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFD94u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFD98u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFD9Cu), static_cast<uint32_t>(cpu.eax));
L_0057f744:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDD0u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC20u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.eax + 0xCu));
  cpu.push32(0x0057F76Eu); fn_004bf080(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDA0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFCB0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.eax + 0xCu));
  cpu.push32(0x0057F795u); fn_004bf080(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE00u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC80u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.eax + 0xCu));
  cpu.push32(0x0057F7BCu); fn_004bf080(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0057f7e7;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD70u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC50u));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.eax + 0xCu));
  cpu.push32(0x0057F7E7u); fn_004bf080(cpu);
L_0057f7e7:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057F805u); fn_0057cd50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + cpu.ecx + 0x24u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + cpu.ecx + 0x24u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + cpu.ecx + 0x24u))));
  cpu.eax = static_cast<uint32_t>((cpu.edx + cpu.ecx + 0x24u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.edx = static_cast<uint32_t>((cpu.edx + (cpu.edx * 2u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.ecx + 0x24u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFA4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFA8u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFACu), static_cast<uint32_t>(cpu.ecx));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_0057f8d4;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  goto L_0057f8dd;
L_0057f8d4:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x0u));
L_0057f8dd:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0057F8E9u); fn_0042eb40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFA4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFA8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFACu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFE3u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.and8(cpu.al, cpu.al);
  cpu.wr32((cpu.ebp + 0xFFFFFFBCu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_e()) goto L_0057f92f;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF60u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF64u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_0057f92f:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFACu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0057F950u); fn_0057ef00(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  cpu.push32(0x0057F963u); fn_004429c0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_0057fa8e;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_0057f9ab;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_0057f9ab;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_0057fa8e;
L_0057f9ab:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_0057f9d8;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_0057f9e0;
L_0057f9d8:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_0057f9e0:;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB4u))));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF2Cu));
  cpu.wrf32((cpu.ebp + 0xFFFFFFB4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFB8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFBCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0057FA01u); fn_004bbf20(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF2Cu));
  cpu.push32(0x0057FA14u); fn_004bcd70(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF2Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF38u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF44u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF50u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF3Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF48u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF30u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF54u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF40u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF4Cu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF34u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF58u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  goto L_0057fa9d;
L_0057fa8e:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
L_0057fa9d:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_0057fb0e;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_0057fb16;
L_0057fb0e:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_0057fb16:;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0057FB4Eu); fn_0057ef00(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF68u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF68u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32((cpu.ebp + 0xFFFFFF6Cu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF68u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF70u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0057FBAFu); fn_004429c0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF6Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF68u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFACu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF70u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0057fbe3;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
L_0057fbe3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA4u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.esi = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.shl32(cpu.esi, static_cast<uint8_t>(0x4u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.eax));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEFCu));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEFCu));
  cpu.push32(0x0057FC14u); fn_004bcd70(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA4u));
  cpu.esi = static_cast<uint32_t>(cpu.shl32(cpu.esi, static_cast<uint8_t>(0x4u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.edi));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE30u));
  cpu.rep_movsd();
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE30u));
  cpu.push32(0x0057FC48u); fn_004bcd70(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF08u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x50u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFEFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4Cu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x54u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF20u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFE54u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF00u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF0Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x50u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x54u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF24u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFE58u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF04u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x50u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x54u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF28u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFE5Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x1Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFB0u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B6424u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0057fd74;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF2Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.esi = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 2u)));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.esi = static_cast<uint32_t>(cpu.shl32(cpu.esi, static_cast<uint8_t>(0x4u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.eax));
  cpu.rep_movsd();
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFBF0u));
  cpu.esi = static_cast<uint32_t>((cpu.edx + (cpu.edx * 2u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEFCu));
  cpu.esi = static_cast<uint32_t>(cpu.shl32(cpu.esi, static_cast<uint8_t>(0x4u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.eax));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFB0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF2Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.push32(0x0057FD44u); fn_004bf080(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE30u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFBF0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.push32(0x0057FD72u); fn_004bf080(cpu);
  goto L_0057fdb3;
L_0057fd74:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.edi = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.edi = static_cast<uint32_t>(cpu.shl32(cpu.edi, static_cast<uint8_t>(0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.esi));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEFCu));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE30u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.edi = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.shl32(cpu.edi, static_cast<uint8_t>(0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.eax));
  cpu.rep_movsd();
L_0057fdb3:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.esi = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.shl32(cpu.esi, static_cast<uint8_t>(0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.edi));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFCE0u));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFCE0u));
  cpu.push32(0x0057FDDFu); fn_004be8b0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.esi = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.esi = static_cast<uint32_t>(cpu.shl32(cpu.esi, static_cast<uint8_t>(0x4u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD10u));
  cpu.push32(0x0057FE0Bu); fn_004be8b0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.esi = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.esi = static_cast<uint32_t>(cpu.shl32(cpu.esi, static_cast<uint8_t>(0x4u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.edi));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD40u));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD40u));
  cpu.push32(0x0057FE37u); fn_004be8b0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFCE0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x6u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.esi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + cpu.ecx + 0xCu));
  cpu.push32(0x0057FE62u); fn_004bc580(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x6u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.esi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + cpu.ecx + 0xCu));
  cpu.push32(0x0057FE8Au); fn_004bc580(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD40u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x6u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + cpu.ecx + 0xCu));
  cpu.push32(0x0057FEB2u); fn_004bc580(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0057ff0d;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.esi = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.shl32(cpu.esi, static_cast<uint8_t>(0x4u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.eax));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF2Cu));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF2Cu));
  cpu.push32(0x0057FEE2u); fn_004be8b0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF2Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x6u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.edi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + cpu.ecx + 0xCu));
  cpu.push32(0x0057FF0Du); fn_004bc580(cpu);
L_0057ff0d:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0057ff20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x208u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0057ffaf;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE28u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.esi = static_cast<uint32_t>((cpu.ecx + cpu.eax + 0xCu));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE88u));
  cpu.esi = static_cast<uint32_t>((cpu.ecx + cpu.eax + 0xCu));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE58u));
  cpu.esi = static_cast<uint32_t>((cpu.ecx + cpu.eax + 0xCu));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDF8u));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.esi = static_cast<uint32_t>((cpu.ecx + cpu.eax + 0xCu));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.rep_movsd();
L_0057ffaf:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA8u));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0057FFCCu); fn_004be8e0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFACu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x50u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x54u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x18u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_ne()) goto L_0058007b;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x40490FDBu));
  goto L_005800c9;
L_0058007b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x18u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_e()) goto L_0058009c;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3F490FDBu));
  goto L_005800c9;
L_0058009c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x18u))));
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.push32(0x005800C6u); fn_00582d70(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
L_005800c9:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = std::sin(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = std::sqrt(cpu.st(0));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B2B08u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_005800f4;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0xBF7FFF58u));
  goto L_0058010f;
L_005800f4:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B2A14u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0058010c;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x3F7FFF58u));
  goto L_0058010f;
L_0058010c:;
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
L_0058010f:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = -cpu.st(0);
  { double _x = cpu.fpu_pop(); cpu.st(0) = std::atan2(cpu.st(0), _x); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = std::cos(cpu.st(0));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu)))) / cpu.st(0);
  cpu.st(0) = -cpu.st(0);
  { double _x = cpu.fpu_pop(); cpu.st(0) = std::atan2(cpu.st(0), _x); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.push32(0x0058013Cu); fn_00583550(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.st(0)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebx + 0x24u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x28u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x24u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x6u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + cpu.ecx + 0xCu));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00580179u); fn_004bd810(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.eax + 0xCu));
  cpu.push32(0x00580196u); fn_004bcd70(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B1980u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.eax + 0xCu));
  cpu.push32(0x005801B8u); fn_004bd100(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + cpu.edi + 0xCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.push32(0x005801EAu); fn_004bc580(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + cpu.edi + 0xCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.push32(0x0058021Cu); fn_004bc580(cpu);
  { uint32_t _v = 0xBF000000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF78u));
  cpu.push32(0x0058022Cu); fn_004bd100(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x4Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFF9Cu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFA0u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF48u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFA4u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x0058024Eu); fn_004bbf20(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00580272;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFF6Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF70u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF74u), static_cast<uint32_t>(cpu.eax));
L_00580272:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF78u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.edi = static_cast<uint32_t>((cpu.edx + cpu.eax + 0xCu));
  cpu.rep_movsd();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005802b3;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF48u));
  cpu.edi = static_cast<uint32_t>((cpu.ecx + cpu.eax + 0xCu));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.rep_movsd();
L_005802b3:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF78u));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.push32(0x005802E2u); fn_004bc580(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00580315;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF48u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.push32(0x00580315u); fn_004bc580(cpu);
L_00580315:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x1Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_005804aa;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEB8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00580349u); fn_004be9c0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEB8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF18u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0058036Du); fn_004bca90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x4Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFF3Cu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF40u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF44u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEB8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005803A8u); fn_004be9c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEB8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEE8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005803CCu); fn_004bca90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFF0Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF10u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF18u));
  cpu.wr32((cpu.ebp + 0xFFFFFF14u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE28u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.eax + 0xCu));
  cpu.push32(0x00580413u); fn_004bf080(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEE8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE88u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.eax + 0xCu));
  cpu.push32(0x0058043Au); fn_004bf080(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF78u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE58u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.eax + 0xCu));
  cpu.push32(0x00580461u); fn_004bf080(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0058048c;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF48u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDF8u));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.eax + 0xCu));
  cpu.push32(0x0058048Cu); fn_004bf080(cpu);
L_0058048c:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005804AAu); fn_0057cd50(cpu);
L_005804aa:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005804c0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x5B6428u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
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

void fn_00580500(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5DC4D8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0058051Bu); fn_0057c9c0(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5DC4E0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00580528u); fn_0057c8c0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5DC4E8u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0058053Du); fn_0057c8c0(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5DC4F4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0058054Fu); fn_0057c8c0(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5DC500u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00580561u); fn_0057c8c0(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5DC508u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00580573u); fn_0057c8c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00580596;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00580596;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00580596;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00580596;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005805a3;
L_00580596:;
  { uint32_t _v = 0x5DC510u; cpu.push32(_v); }
  cpu.push32(0x005805A0u); fn_004c9810(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_005805a3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4Cu));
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
  cpu.wrf32((cpu.esi + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = -cpu.st(0);
  { double _x = cpu.fpu_pop(); cpu.st(0) = std::atan2(cpu.st(0), _x); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4Cu));
  cpu.wrf32((cpu.esi + 0x20u), static_cast<float>(cpu.fpu_pop()));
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
  cpu.wrf32((cpu.esi + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = -cpu.st(0);
  { double _x = cpu.fpu_pop(); cpu.st(0) = std::atan2(cpu.st(0), _x); }
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x18u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.esi + 0x28u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x18u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.esi + 0x2Cu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x18u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x30u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x18u))));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0360u))) / cpu.st(0);
  cpu.wrf32((cpu.esi + 0x34u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00580660(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + cpu.esi + 0x24u));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.push32(0x005806ABu); fn_004be110(cpu);
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005806c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x200u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0058074f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE90u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.esi = static_cast<uint32_t>((cpu.ecx + cpu.eax + 0xCu));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE30u));
  cpu.esi = static_cast<uint32_t>((cpu.ecx + cpu.eax + 0xCu));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE60u));
  cpu.esi = static_cast<uint32_t>((cpu.ecx + cpu.eax + 0xCu));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE00u));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.esi = static_cast<uint32_t>((cpu.ecx + cpu.eax + 0xCu));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.rep_movsd();
L_0058074f:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + cpu.edx + 0xCu));
  cpu.push32(0x00580767u); fn_004bbf50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + cpu.edi + 0xCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.push32(0x0058079Cu); fn_004bc580(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005807B6u); fn_004be8e0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x50u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x54u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x28u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_00580850;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B1980u)));
  goto L_00580873;
L_00580850:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x2Cu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_00580865;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B1DF0u)));
  goto L_00580873;
L_00580865:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x30u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x34u))));
  cpu.push32(0x00580873u); fn_00582d70(cpu);
L_00580873:;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0408u)));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.st(0)));
  cpu.st(0) = -cpu.st(0);
  cpu.st(0) = std::sin(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x1Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = std::sqrt(cpu.st(0));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B2B08u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_005808a8;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0xBF7FFF58u));
  goto L_005808c3;
L_005808a8:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B2A14u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_005808c0;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x3F7FFF58u));
  goto L_005808c3;
L_005808c0:;
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
L_005808c3:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = -cpu.st(0);
  { double _x = cpu.fpu_pop(); cpu.st(0) = std::atan2(cpu.st(0), _x); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = std::cos(cpu.st(0));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u)))) / cpu.st(0);
  cpu.st(0) = -cpu.st(0);
  { double _x = cpu.fpu_pop(); cpu.st(0) = std::atan2(cpu.st(0), _x); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.push32(0x005808F0u); fn_00583550(cpu);
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebx + 0x20u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x24u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x20u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x6u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + cpu.ecx + 0xCu));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0058092Du); fn_004bd810(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.eax + 0xCu));
  cpu.push32(0x0058094Au); fn_004bcd70(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B1980u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.eax + 0xCu));
  cpu.push32(0x0058096Cu); fn_004bd100(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.edx = static_cast<uint32_t>((cpu.edx + cpu.ecx + 0xCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.push32(0x005809A1u); fn_004bc580(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.edx = static_cast<uint32_t>((cpu.edx + cpu.ecx + 0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.push32(0x005809D6u); fn_004bc580(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edi + 0x20u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005809f4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + cpu.edx + 0xCu));
  cpu.push32(0x005809F2u); fn_004bbf50(cpu);
  goto L_00580a4d;
L_005809f4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0xCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.push32(0x00580A0Eu); fn_004bd810(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00580A28u); fn_004be9c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x6u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + cpu.edx + 0xCu));
  cpu.push32(0x00580A4Du); fn_004bca90(cpu);
L_00580a4d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00580A6Bu); fn_0057cd50(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x1Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_00580c9f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  cpu.push32(0x00580A99u); fn_004be9c0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF50u));
  cpu.push32(0x00580ABAu); fn_004bca90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + 0x4Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFF74u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF78u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF7Cu), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00580AF2u); fn_004be9c0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEF0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00580B13u); fn_004bca90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x4Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFF14u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF18u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF1Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00580B4Bu); fn_004be9c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF20u));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00580B6Cu); fn_004bca90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x4Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFF44u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF48u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF4Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00580BA4u); fn_004be9c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEC0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00580BC5u); fn_004bca90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFEE4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFEE8u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF50u));
  cpu.wr32((cpu.ebp + 0xFFFFFEECu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE90u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.eax + 0xCu));
  cpu.push32(0x00580C0Cu); fn_004bf080(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEF0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE30u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.eax + 0xCu));
  cpu.push32(0x00580C33u); fn_004bf080(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF20u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE60u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.eax + 0xCu));
  cpu.push32(0x00580C5Au); fn_004bf080(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEC0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE00u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.eax + 0xCu));
  cpu.push32(0x00580C81u); fn_004bf080(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00580C9Fu); fn_0057cd50(cpu);
L_00580c9f:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00580cb0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x5B6434u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.esp += 4u; return;
}

void fn_00580cd0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5DC568u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00580CEAu); fn_0057c9c0(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5DC570u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00580CF7u); fn_0057c8c0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_00580d0f;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5DC578u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00580D0Cu); fn_0057c8c0(cpu);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
L_00580d0f:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x5DC580u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00580D1Fu); fn_0057c8c0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_00580d37;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5DC588u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00580D34u); fn_0057c8c0(cpu);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
L_00580d37:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5DC590u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00580D47u); fn_0057c8c0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5DC598u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00580D58u); fn_0057c9c0(cpu);
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_le()) goto L_00580d6a;
  { uint32_t _v = 0x5DC5A0u; cpu.push32(_v); }
  cpu.push32(0x00580D67u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00580d6a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00580d7f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00580d7f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00580d8c;
L_00580d7f:;
  { uint32_t _v = 0x5DC5E4u; cpu.push32(_v); }
  cpu.push32(0x00580D89u); fn_004c9810(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00580d8c:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00580da0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0418u)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.eax + 0x24u)))) - cpu.st(0);
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0418u)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.eax + 0x28u)))) - cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0418u)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.eax + 0x2Cu)))) - cpu.st(0);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ecx + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00580e00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xA0u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.ebx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  cpu.push32(0x00580E2Eu); fn_004be8e0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u)))) / cpu.st(0);
  cpu.push32(0x00580EABu); fn_00583550(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF90u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00580EBDu); fn_004bd100(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = -cpu.st(0);
  { double _x = cpu.fpu_pop(); cpu.st(0) = std::atan2(cpu.st(0), _x); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF90u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00580EDBu); fn_004bcdd0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF90u));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF60u));
  cpu.eax = static_cast<uint32_t>((cpu.edx + 0x4Cu));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x1Cu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFB4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFBCu), static_cast<uint32_t>(cpu.eax));
  cpu.rep_movsd();
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFF84u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF88u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.wr32((cpu.ebp + 0xFFFFFF8Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_00580f79;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF90u));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.eax + 0xCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF90u));
  cpu.push32(0x00580F50u); fn_004bf080(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF60u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.eax + 0xCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF60u));
  cpu.push32(0x00580F77u); fn_004bf080(cpu);
  goto L_00580f7c;
L_00580f79:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_00580f7c:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF90u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x6u)));
  cpu.edi = static_cast<uint32_t>((cpu.eax + cpu.ecx + 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.rep_movsd();
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.edi = static_cast<uint32_t>((cpu.ecx + cpu.esi + 0xCu));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF60u));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.esi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.push32(0x00580FD7u); fn_0057cd50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00580fe0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x5B6440u));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.esp += 4u; return;
}

void fn_00581000(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5DC638u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0058101Au); fn_0057c8c0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5DC640u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0058102Du); fn_0057c8c0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5DC648u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0058103Eu); fn_0057c9c0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_0058107e;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5DC650u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00581053u); fn_0057c8c0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_00581066;
  { uint32_t _v = 0x5DC658u; cpu.push32(_v); }
  cpu.push32(0x00581063u); fn_004c9810(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00581066:;
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x1u));
  cpu.push32(0x00581074u); fn_00577360(cpu);
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  goto L_005810ba;
L_0058107e:;
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00581087u); fn_00577360(cpu);
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_005810ba;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
L_00581097:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ebx = static_cast<uint32_t>((cpu.edi + 0x1u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5DC688u; cpu.push32(_v); }
  cpu.push32(0x005810AAu); fn_0057c8c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.wr32((cpu.ecx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00581097;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_005810ba:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005810cf;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005810cf;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005810dc;
L_005810cf:;
  { uint32_t _v = 0x5DC690u; cpu.push32(_v); }
  cpu.push32(0x005810D9u); fn_004c9810(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_005810dc:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005810f0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B6440u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005810FFu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00581110(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + cpu.esi + 0x24u));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.push32(0x0058115Bu); fn_004be110(cpu);
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00581170(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x94u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0058118Du); fn_004bd920(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_e()) goto L_005811c5;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF6Cu));
  cpu.push32(0x005811B6u); fn_004be8e0(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF6Cu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005811C5u); fn_004bc400(cpu);
L_005811c5:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF9Cu));
  cpu.push32(0x005811CDu); fn_004bbf20(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x1Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_00581256;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + cpu.edx + 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x005811FEu); fn_004bf080(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00581233;
L_00581207:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.eax + 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF9Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0058122Bu); fn_004bf080(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00581207;
L_00581233:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + cpu.edx + 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF9Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00581254u); fn_004bf080(cpu);
  goto L_005812bf;
L_00581256:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.edi = static_cast<uint32_t>((cpu.edx + cpu.eax + 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF9Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>((cpu.edx + cpu.ecx + 0xCu));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_005812bc;
L_00581296:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF9Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edi = static_cast<uint32_t>((cpu.edx + cpu.ecx + 0xCu));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.rep_movsd();
  cpu.sub32(cpu.eax, cpu.rd32((cpu.ebx + 0x4u)));
  if (cpu.cc_l()) goto L_00581296;
L_005812bc:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_005812bf:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_005812f6;
L_005812c8:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u))));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x4Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + cpu.edi + 0x30u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_005812c8;
L_005812f6:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x4Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + cpu.edx + 0x30u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00581320u); fn_0057c630(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00581330(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub32(cpu.rd32(0x6B5FACu), cpu.ebx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_ne()) goto L_00581347;
  cpu.push32(0x00581347u); fn_00584465(cpu);
L_00581347:;
  cpu.esi = static_cast<uint32_t>(0x6B4778u);
  { uint32_t _v = 0x104u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.last_ip = 0x00581353u; cpu.push32(0x00581359u); win32_GetModuleFileNameA(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B5FA4u));
  cpu.wr32(0x6B48BCu, static_cast<uint32_t>(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.sub8(cpu.rd8(cpu.eax), cpu.bl);
  if (cpu.cc_e()) goto L_0058136c;
  cpu.edi = static_cast<uint32_t>(cpu.eax);
L_0058136c:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0058137Cu); fn_005813da(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.ecx * 4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0058138Bu); fn_00583a01(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.sub32(cpu.esi, cpu.ebx);
  if (cpu.cc_ne()) goto L_0058139c;
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.push32(0x0058139Bu); fn_00582052(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
L_0058139c:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.eax * 4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005813B2u); fn_005813da(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32(0x6B48A4u, static_cast<uint32_t>(cpu.esi));
  cpu.wr32(0x6B48A0u, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005813C9u); fn_00583d96(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_005813d8;
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.push32(0x005813D7u); fn_00582052(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
L_005813d8:;
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_005813da(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _ea = cpu.eax; cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  cpu.sub32(cpu.rd32((cpu.ebp + 0xCu)), 0x0u);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x1u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  if (cpu.cc_e()) goto L_00581406;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _ea = (cpu.ebp + 0xCu); cpu.wr32(_ea, cpu.add32(cpu.rd32(_ea), 0x4u)); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.esi));
L_00581406:;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0058140f;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.edi));
  cpu.wr8(cpu.esi, static_cast<uint8_t>(cpu.dl));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
L_0058140f:;
  { uint32_t _ea = cpu.eax; cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
  cpu.sub8(cpu.rd8(cpu.edi), 0x22u);
  if (cpu.cc_ne()) goto L_0058145c;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x1u));
L_00581419:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.sub8(cpu.dl, 0x22u);
  if (cpu.cc_e()) goto L_0058144a;
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_0058144a;
  cpu.edx = static_cast<uint32_t>(static_cast<uint32_t>(cpu.dl));
  cpu.and8(cpu.rd8((cpu.edx + 0x6B4E81u)), 0x4u);
  if (cpu.cc_e()) goto L_0058143c;
  { uint32_t _ea = cpu.eax; cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0058143c;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.wr8(cpu.esi, static_cast<uint8_t>(cpu.dl));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
L_0058143c:;
  { uint32_t _ea = cpu.eax; cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00581447;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.wr8(cpu.esi, static_cast<uint8_t>(cpu.dl));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
L_00581447:;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  goto L_00581419;
L_0058144a:;
  { uint32_t _ea = cpu.eax; cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00581454;
  { uint32_t _ea = cpu.esi; cpu.wr8(_ea, cpu.and8(cpu.rd8(_ea), 0x0u)); }
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
L_00581454:;
  cpu.sub8(cpu.rd8(cpu.ecx), 0x22u);
  if (cpu.cc_ne()) goto L_005814a2;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  goto L_005814a2;
L_0058145c:;
  { uint32_t _ea = cpu.eax; cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00581467;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.wr8(cpu.esi, static_cast<uint8_t>(cpu.dl));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
L_00581467:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(static_cast<uint32_t>(cpu.dl));
  cpu.and8(cpu.rd8((cpu.edi + 0x6B4E81u)), 0x4u);
  if (cpu.cc_e()) goto L_00581485;
  { uint32_t _ea = cpu.eax; cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00581484;
  cpu.bl = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.wr8(cpu.esi, static_cast<uint8_t>(cpu.bl));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
L_00581484:;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
L_00581485:;
  cpu.sub8(cpu.dl, 0x20u);
  if (cpu.cc_e()) goto L_00581493;
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_00581497;
  cpu.sub8(cpu.dl, 0x9u);
  if (cpu.cc_ne()) goto L_0058145c;
L_00581493:;
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_ne()) goto L_0058149a;
L_00581497:;
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  goto L_005814a2;
L_0058149a:;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005814a2;
  { uint32_t _ea = (cpu.esi + 0xFFFFFFFFu); cpu.wr8(_ea, cpu.and8(cpu.rd8(_ea), 0x0u)); }
L_005814a2:;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_005814a4:;
  cpu.sub8(cpu.rd8(cpu.ecx), 0x0u);
  if (cpu.cc_e()) goto L_00581597;
L_005814ad:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.sub8(cpu.dl, 0x20u);
  if (cpu.cc_e()) goto L_005814b9;
  cpu.sub8(cpu.dl, 0x9u);
  if (cpu.cc_ne()) goto L_005814bc;
L_005814b9:;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  goto L_005814ad;
L_005814bc:;
  cpu.sub8(cpu.rd8(cpu.ecx), 0x0u);
  if (cpu.cc_e()) goto L_00581597;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xCu)), 0x0u);
  if (cpu.cc_e()) goto L_005814d4;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _ea = (cpu.ebp + 0xCu); cpu.wr32(_ea, cpu.add32(cpu.rd32(_ea), 0x4u)); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.esi));
L_005814d4:;
  { uint32_t _ea = cpu.ebx; cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005814df;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.wr8(cpu.esi, static_cast<uint8_t>(cpu.dl));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
L_005814df:;
  { uint32_t _ea = cpu.eax; cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
L_005814e1:;
  cpu.wr32((cpu.ebp + 0x18u), static_cast<uint32_t>(0x1u));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_005814ea:;
  cpu.sub8(cpu.rd8(cpu.ecx), 0x5Cu);
  if (cpu.cc_ne()) goto L_005814f3;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  goto L_005814ea;
L_005814f3:;
  cpu.sub8(cpu.rd8(cpu.ecx), 0x22u);
  if (cpu.cc_ne()) goto L_0058151d;
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_ne()) goto L_0058151b;
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_0058150e;
  cpu.sub8(cpu.rd8((cpu.ecx + 0x1u)), 0x22u);
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x1u));
  if (cpu.cc_ne()) goto L_0058150e;
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  goto L_00581512;
L_0058150e:;
  { uint32_t _ea = (cpu.ebp + 0x18u); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
L_00581512:;
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.dl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.edi = static_cast<uint32_t>(cpu.edx);
L_0058151b:;
  cpu.ebx = static_cast<uint32_t>(cpu.shr32(cpu.ebx, static_cast<uint8_t>(0x1u)));
L_0058151d:;
  cpu.edx = static_cast<uint32_t>(cpu.ebx);
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_00581534;
  cpu.edx = static_cast<uint32_t>((cpu.ebx + 0x1u));
L_00581527:;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0058152f;
  cpu.wr8(cpu.esi, static_cast<uint8_t>(0x5Cu));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
L_0058152f:;
  { uint32_t _ea = cpu.eax; cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  if (cpu.cc_ne()) goto L_00581527;
L_00581534:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_00581585;
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_00581548;
  cpu.sub8(cpu.dl, 0x20u);
  if (cpu.cc_e()) goto L_00581585;
  cpu.sub8(cpu.dl, 0x9u);
  if (cpu.cc_e()) goto L_00581585;
L_00581548:;
  cpu.sub32(cpu.rd32((cpu.ebp + 0x18u)), 0x0u);
  if (cpu.cc_e()) goto L_0058157f;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0058156b;
  cpu.ebx = static_cast<uint32_t>(static_cast<uint32_t>(cpu.dl));
  cpu.and8(cpu.rd8((cpu.ebx + 0x6B4E81u)), 0x4u);
  if (cpu.cc_e()) goto L_00581564;
  cpu.wr8(cpu.esi, static_cast<uint8_t>(cpu.dl));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  { uint32_t _ea = cpu.eax; cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
L_00581564:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.wr8(cpu.esi, static_cast<uint8_t>(cpu.dl));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  goto L_0058157d;
L_0058156b:;
  cpu.edx = static_cast<uint32_t>(static_cast<uint32_t>(cpu.dl));
  cpu.and8(cpu.rd8((cpu.edx + 0x6B4E81u)), 0x4u);
  if (cpu.cc_e()) goto L_0058157d;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
L_0058157d:;
  { uint32_t _ea = cpu.eax; cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
L_0058157f:;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  goto L_005814e1;
L_00581585:;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0058158d;
  { uint32_t _ea = cpu.esi; cpu.wr8(_ea, cpu.and8(cpu.rd8(_ea), 0x0u)); }
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
L_0058158d:;
  { uint32_t _ea = cpu.eax; cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  goto L_005814a4;
L_00581597:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005815a1;
  { uint32_t _ea = cpu.eax; cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
L_005815a1:;
  { uint32_t _ea = cpu.ebx; cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005815a8(Cpu& cpu) {
  cpu.push32(0x005815ADu); fn_005815c0(cpu);
  cpu.push32(0x005815B2u); fn_005844d1(cpu);
  cpu.wr32(0x6B4880u, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005815BCu); fn_00584481(cpu);
  cpu.esp += 4u; return;
}

void fn_005815bf(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_005815c0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5848BFu);
  cpu.wr32(0x5DCB3Cu, static_cast<uint32_t>(0x584554u));
  cpu.wr32(0x5DCB38u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x5DCB40u, static_cast<uint32_t>(0x5845BAu));
  cpu.wr32(0x5DCB44u, static_cast<uint32_t>(0x5844FAu));
  cpu.wr32(0x5DCB48u, static_cast<uint32_t>(0x5845A2u));
  cpu.wr32(0x5DCB4Cu, static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_00581608(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xFFFFFFF4u));
  cpu.wr16((cpu.ebp + 0xFFFFFFFEu), cpu.fpu_cw);
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebp + 0xFFFFFFFEu)));
  cpu.ah = static_cast<uint8_t>(cpu.or8(cpu.ah, 0xCu));
  cpu.wr16((cpu.ebp + 0xFFFFFFFCu), static_cast<uint16_t>(cpu.ax));
  cpu.fpu_cw = cpu.rd16((cpu.ebp + 0xFFFFFFFCu));
  cpu.wr64((cpu.ebp + 0xFFFFFFF4u), static_cast<uint64_t>(cpu.fpu_to_i64(cpu.fpu_pop())));
  cpu.fpu_cw = cpu.rd16((cpu.ebp + 0xFFFFFFFEu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_0058162f(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.and8(cpu.al, 0x40u);
  if (cpu.cc_e()) goto L_00581644;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  goto L_0058167e;
L_00581644:;
  cpu.and8(cpu.al, 0x83u);
  if (cpu.cc_e()) goto L_0058167c;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0058164Eu); fn_00584a4e(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00581656u); fn_005849e8(cpu);
  { uint32_t _v = cpu.rd32((cpu.esi + 0x10u)); cpu.push32(_v); }
  cpu.push32(0x0058165Eu); fn_00584935(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_0058166a;
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, 0xFFFFFFFFu));
  goto L_0058167c;
L_0058166a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0058167c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00581677u); fn_005839d2(cpu);
  { uint32_t _ea = (cpu.esi + 0x1Cu); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
L_0058167c:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
L_0058167e:;
  { uint32_t _ea = (cpu.esi + 0xCu); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00581685(Cpu& cpu) {
  cpu.push32(0x0058168Au); fn_00584c90(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0058168f;
  cpu.esp += 4u; return;
L_0058168f:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.esp + 0x10u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.esp + 0x10u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.esp + 0x10u)); cpu.push32(_v); }
  cpu.push32(0x005816A1u); fn_00584b20(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.esp += 4u; return;
}

void fn_005816a5(Cpu& cpu) {
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.esp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.esp + 0xCu)); cpu.push32(_v); }
  cpu.push32(0x005816B4u); fn_00581685(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.esp += 4u; return;
}

void fn_005816b8(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x14u)));
L_005816c0:;
  cpu.sub32(cpu.rd32(0x5DCD5Cu), 0x1u);
  if (cpu.cc_le()) goto L_005816d8;
  cpu.eax = static_cast<uint32_t>(static_cast<uint32_t>(cpu.rd8(cpu.edi)));
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005816D4u); fn_00584d08(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  goto L_005816e7;
L_005816d8:;
  cpu.eax = static_cast<uint32_t>(static_cast<uint32_t>(cpu.rd8(cpu.edi)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5DCB50u));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ecx + (cpu.eax * 2u))));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x8u));
L_005816e7:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005816ee;
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  goto L_005816c0;
L_005816ee:;
  cpu.esi = static_cast<uint32_t>(static_cast<uint32_t>(cpu.rd8(cpu.edi)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.esi, 0x2Du);
  cpu.ebp = static_cast<uint32_t>(cpu.esi);
  if (cpu.cc_e()) goto L_005816fe;
  cpu.sub32(cpu.esi, 0x2Bu);
  if (cpu.cc_ne()) goto L_00581702;
L_005816fe:;
  cpu.esi = static_cast<uint32_t>(static_cast<uint32_t>(cpu.rd8(cpu.edi)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
L_00581702:;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_00581704:;
  cpu.sub32(cpu.rd32(0x5DCD5Cu), 0x1u);
  if (cpu.cc_le()) goto L_00581719;
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00581715u); fn_00584d08(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  goto L_00581724;
L_00581719:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5DCB50u));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.eax + (cpu.esi * 2u))));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x4u));
L_00581724:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00581735;
  cpu.eax = static_cast<uint32_t>((cpu.ebx + (cpu.ebx * 4u)));
  cpu.ebx = static_cast<uint32_t>((cpu.esi + (cpu.eax * 2u) + 0xFFFFFFD0u));
  cpu.esi = static_cast<uint32_t>(static_cast<uint32_t>(cpu.rd8(cpu.edi)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  goto L_00581704;
L_00581735:;
  cpu.sub32(cpu.ebp, 0x2Du);
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  if (cpu.cc_ne()) goto L_0058173e;
  cpu.eax = static_cast<uint32_t>(cpu.neg32(cpu.eax));
L_0058173e:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00581743(Cpu& cpu) {
  { uint32_t _v = cpu.rd32((cpu.esp + 0x4u)); cpu.push32(_v); }
  cpu.push32(0x0058174Cu); fn_005816b8(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00581808(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5B6464u; cpu.push32(_v); }
  cpu.push32(0x00581819u); fn_00582f26(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.ecx, cpu.esi);
  if (cpu.cc_ne()) goto L_0058183e;
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_ne()) goto L_0058182e;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_0058189b;
L_0058182e:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00581835u); fn_005818d3(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.neg32(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  goto L_0058189b;
L_0058183e:;
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x5B6460u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_00581873;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0058185Bu); fn_00584f17(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_0058189b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4884u));
  cpu.sub32(cpu.ecx, 0x2u);
  if (cpu.cc_e()) goto L_00581873;
  cpu.sub32(cpu.ecx, 0xDu);
  if (cpu.cc_ne()) goto L_0058189b;
L_00581873:;
  cpu.and8(cpu.rd8(0x6B4891u), 0x80u);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x5B6454u));
  if (cpu.cc_ne()) goto L_0058188a;
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x5B644Cu));
L_0058188a:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xFFFFFFF0u)); cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00581898u); fn_00584db4(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
L_0058189b:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_0058189e(Cpu& cpu) {
  { uint32_t _v = cpu.rd32((cpu.esp + 0x4u)); cpu.push32(_v); }
  cpu.last_ip = 0x005818A2u; cpu.push32(0x005818A8u); win32_DeleteFileA(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005818b4;
  cpu.last_ip = 0x005818ACu; cpu.push32(0x005818B2u); win32_GetLastError(cpu);
  goto L_005818b6;
L_005818b4:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_005818b6:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005818c5;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005818C0u); fn_005850b1(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  cpu.esp += 4u; return;
L_005818c5:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
}

void fn_005818c8(Cpu& cpu) {
  { uint32_t _v = cpu.rd32((cpu.esp + 0x4u)); cpu.push32(_v); }
  cpu.push32(0x005818D1u); fn_0058189e(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005818d3(Cpu& cpu) {
  { uint32_t _v = cpu.rd32((cpu.esp + 0x4u)); cpu.push32(_v); }
  cpu.last_ip = 0x005818D7u; cpu.push32(0x005818DDu); win32_GetFileAttributesA(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_005818f3;
  cpu.last_ip = 0x005818E2u; cpu.push32(0x005818E8u); win32_GetLastError(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005818EEu); fn_005850b1(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
L_005818ef:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  cpu.esp += 4u; return;
L_005818f3:;
  cpu.and8(cpu.al, 0x1u);
  if (cpu.cc_e()) goto L_00581914;
  cpu.and8(cpu.rd8((cpu.esp + 0x8u)), 0x2u);
  if (cpu.cc_e()) goto L_00581914;
  cpu.wr32(0x6B4884u, static_cast<uint32_t>(0xDu));
  cpu.wr32(0x6B4888u, static_cast<uint32_t>(0x5u));
  goto L_005818ef;
L_00581914:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
}

void fn_00581917(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5DC6ECu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00581922;
  { uint32_t _t = cpu.eax; cpu.last_ip = 0x00581920u; cpu.push32(0x00581922u); call_indirect(cpu, _t); }
L_00581922:;
  { uint32_t _v = 0x5C28ACu; cpu.push32(_v); }
  { uint32_t _v = 0x5C2898u; cpu.push32(_v); }
  cpu.push32(0x00581931u); fn_00581a1d(cpu);
  { uint32_t _v = 0x5C2894u; cpu.push32(_v); }
  { uint32_t _v = 0x5C2000u; cpu.push32(_v); }
  cpu.push32(0x00581940u); fn_00581a1d(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.esp += 4u; return;
}

void fn_00581944(Cpu& cpu) {
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.esp + 0xCu)); cpu.push32(_v); }
  cpu.push32(0x00581951u); fn_00581984(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.esp += 4u; return;
}

void fn_00581955(Cpu& cpu) {
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.esp + 0xCu)); cpu.push32(_v); }
  cpu.push32(0x00581962u); fn_00581984(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.esp += 4u; return;
}

void fn_00581984(Cpu& cpu) {
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.sub32(cpu.rd32(0x6B48CCu), cpu.edi);
  if (cpu.cc_ne()) goto L_005819a1;
  { uint32_t _v = cpu.rd32((cpu.esp + 0x8u)); cpu.push32(_v); }
  cpu.last_ip = 0x00581994u; cpu.push32(0x0058199Au); win32_GetCurrentProcess(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x0058199Bu; cpu.push32(0x005819A1u); win32_TerminateProcess(cpu);
L_005819a1:;
  cpu.sub32(cpu.rd32((cpu.esp + 0xCu)), 0x0u);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x14u)));
  cpu.wr32(0x6B48C8u, static_cast<uint32_t>(cpu.edi));
  cpu.wr8(0x6B48C4u, static_cast<uint8_t>(cpu.bl));
  if (cpu.cc_ne()) goto L_005819f5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B5FB4u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005819e4;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B5FB0u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0xFFFFFFFCu));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_b()) goto L_005819e3;
L_005819d0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005819d8;
  { uint32_t _t = cpu.eax; cpu.last_ip = 0x005819D6u; cpu.push32(0x005819D8u); call_indirect(cpu, _t); }
L_005819d8:;
  cpu.esi = static_cast<uint32_t>(cpu.sub32(cpu.esi, 0x4u));
  cpu.sub32(cpu.esi, cpu.rd32(0x6B5FB4u));
  if (cpu.cc_ae()) goto L_005819d0;
L_005819e3:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_005819e4:;
  { uint32_t _v = 0x5C28B8u; cpu.push32(_v); }
  { uint32_t _v = 0x5C28B0u; cpu.push32(_v); }
  cpu.push32(0x005819F3u); fn_00581a1d(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
L_005819f5:;
  { uint32_t _v = 0x5C28C4u; cpu.push32(_v); }
  { uint32_t _v = 0x5C28BCu; cpu.push32(_v); }
  cpu.push32(0x00581A04u); fn_00581a1d(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ebx, cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_00581a1b;
  { uint32_t _v = cpu.rd32((cpu.esp + 0x8u)); cpu.push32(_v); }
  cpu.wr32(0x6B48CCu, static_cast<uint32_t>(cpu.edi));
  cpu.last_ip = 0x00581A15u; cpu.push32(0x00581A1Bu); win32_ExitProcess(cpu);
L_00581a1b:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00581a1d(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
L_00581a22:;
  cpu.sub32(cpu.esi, cpu.rd32((cpu.esp + 0xCu)));
  if (cpu.cc_ae()) goto L_00581a35;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00581a30;
  { uint32_t _t = cpu.eax; cpu.last_ip = 0x00581A2Eu; cpu.push32(0x00581A30u); call_indirect(cpu, _t); }
L_00581a30:;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  goto L_00581a22;
L_00581a35:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00581a37(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esp = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xFFFFFFFCu)));
  cpu.ebp = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _t = cpu.eax; cpu.last_ip = 0x00581A62u; tail_indirect(cpu, _t); return; }
}

void fn_00581a6b(Cpu& cpu) {
  { uint32_t _v = cpu.pop32(); cpu.eax = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _ea = cpu.esp; uint32_t _a = cpu.rd32(_ea); uint32_t _b = cpu.eax; cpu.wr32(_ea, _b); cpu.eax = static_cast<uint32_t>(_a); }
  { uint32_t _t = cpu.eax; cpu.last_ip = 0x00581A70u; tail_indirect(cpu, _t); return; }
}

void fn_00581a72(Cpu& cpu) {
  { uint32_t _v = cpu.pop32(); cpu.eax = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _ea = cpu.esp; uint32_t _a = cpu.rd32(_ea); uint32_t _b = cpu.eax; cpu.wr32(_ea, _b); cpu.eax = static_cast<uint32_t>(_a); }
  { uint32_t _t = cpu.eax; cpu.last_ip = 0x00581A77u; tail_indirect(cpu, _t); return; }
}

void fn_00581a79(Cpu& cpu) {
  { uint32_t _v = cpu.pop32(); cpu.eax = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _ea = cpu.esp; uint32_t _a = cpu.rd32(_ea); uint32_t _b = cpu.eax; cpu.wr32(_ea, _b); cpu.eax = static_cast<uint32_t>(_a); }
  { uint32_t _t = cpu.eax; cpu.last_ip = 0x00581A7Eu; tail_indirect(cpu, _t); return; }
}

void fn_00581a80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x581AA8u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xFFFFFFFCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x00581AA8u); fn_00591a60(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.al = static_cast<uint8_t>(cpu.and8(cpu.al, 0xFDu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 12u; return;
}

void fn_00581aa8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.al = static_cast<uint8_t>(cpu.and8(cpu.al, 0xFDu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 12u; return;
}

void fn_00581acf(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.df = 0;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xFFFFFFFCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x14u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x00581AF5u); fn_00585118(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00581b1f(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x14u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFECu); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x581B73u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x18u)); cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  cpu.push32(0x00581B64u); fn_00585920(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_00581b73(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.df = 0;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.eax + 0x10u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.eax + 0x8u)); cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.eax + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x00581B93u); fn_00585118(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00581b98(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x34u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFD8u); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(0x581C4Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFF0u); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFF4u); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFF8u); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x581C1Eu));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.esp));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ebp));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(0x1u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.rd32(cpu.eax); cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x6B4928u); cpu.last_ip = 0x00581C12u; cpu.push32(0x00581C18u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFCCu); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)), 0x0u);
  if (cpu.cc_e()) goto L_00581c3b;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ebx));
  goto L_00581c44;
L_00581c3b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.eax));
L_00581c44:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFCCu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_00581c1e(Cpu& cpu) {
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)), 0x0u);
  if (cpu.cc_e()) goto L_00581c3b;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ebx));
  goto L_00581c44;
L_00581c3b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.eax));
L_00581c44:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFCCu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_00581c4c(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.df = 0;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x66u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00581c6f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.eax + 0x24u), static_cast<uint32_t>(0x1u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.pop32(); cpu.eax = static_cast<uint32_t>(_v); }
  goto L_00581cbc;
L_00581c6f:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.rd32((cpu.eax + 0x14u)); cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.rd32((cpu.eax + 0x10u)); cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.rd32((cpu.eax + 0x8u)); cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.rd32((cpu.eax + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x00581C96u); fn_00585118(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.sub32(cpu.rd32((cpu.eax + 0x24u)), 0x0u);
  if (cpu.cc_ne()) goto L_00581cad;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  cpu.push32(0x00581CADu); fn_00581a80(cpu);
L_00581cad:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esp = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  cpu.ebp = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x20u)));
  { uint32_t _t = cpu.rd32((cpu.ebx + 0x18u)); cpu.last_ip = 0x00581CB6u; tail_indirect(cpu, _t); return; }
L_00581cbc:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00581cc1(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.sub32(cpu.rd32((cpu.ebp + 0xCu)), 0x0u);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_00581d18;
L_00581cdf:;
  cpu.sub32(cpu.esi, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_00581ce9;
  cpu.push32(0x00581CE9u); fn_005859d2(cpu);
L_00581ce9:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.esi * 4u)));
  cpu.sub32(cpu.rd32((cpu.ebx + (cpu.eax * 4u) + 0x4u)), cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ebx + (cpu.eax * 4u)));
  if (cpu.cc_ge()) goto L_00581cfe;
  cpu.sub32(cpu.ecx, cpu.rd32((cpu.eax + 0x8u)));
  if (cpu.cc_le()) goto L_00581d03;
L_00581cfe:;
  cpu.sub32(cpu.esi, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_00581d0f;
L_00581d03:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _ea = (cpu.ebp + 0xCu); cpu.wr32(_ea, cpu.dec32(cpu.rd32(_ea))); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esi));
L_00581d0f:;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xCu)), 0x0u);
  if (cpu.cc_ge()) goto L_00581cdf;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
L_00581d18:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.rd32((cpu.edi + 0xCu)));
  if (cpu.cc_a()) goto L_00581d2c;
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_be()) goto L_00581d31;
L_00581d2c:;
  cpu.push32(0x00581D31u); fn_005859d2(cpu);
L_00581d31:;
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.esi * 4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebx + (cpu.eax * 4u)));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_00581d3c(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x581D54u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x00581D54u); fn_00591a60(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00581d5c(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x4u)));
  cpu.and32(cpu.rd32((cpu.ecx + 0x4u)), 0x6u);
  cpu.eax = static_cast<uint32_t>(0x1u);
  if (cpu.cc_e()) goto L_00581d7d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x10u)));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(0x3u);
L_00581d7d:;
  cpu.esp += 4u; return;
}

void fn_00581d7e(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFEu; cpu.push32(_v); }
  { uint32_t _v = 0x581D5Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(cpu.fs_base); cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
L_00581d9b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x20u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.sub32(cpu.esi, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_00581dd8;
  cpu.sub32(cpu.esi, cpu.rd32((cpu.esp + 0x24u)));
  if (cpu.cc_e()) goto L_00581dd8;
  cpu.esi = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + (cpu.esi * 4u))));
  cpu.wr32((cpu.esp + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.sub32(cpu.rd32((cpu.ebx + (cpu.esi * 4u) + 0x4u)), 0x0u);
  if (cpu.cc_ne()) goto L_00581dd6;
  { uint32_t _v = 0x101u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + (cpu.esi * 4u) + 0x8u)));
  cpu.push32(0x00581DD2u); fn_00581e12(cpu);
  { uint32_t _t = cpu.rd32((cpu.ebx + (cpu.esi * 4u) + 0x8u)); cpu.last_ip = 0x00581DD2u; cpu.push32(0x00581DD6u); call_indirect(cpu, _t); }
L_00581dd6:;
  goto L_00581d9b;
L_00581dd8:;
  { uint32_t _v = cpu.pop32(); cpu.wr32(cpu.fs_base, static_cast<uint32_t>(_v)); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00581de6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  cpu.sub32(cpu.rd32((cpu.ecx + 0x4u)), 0x581D5Cu);
  if (cpu.cc_ne()) goto L_00581e08;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xCu)));
  cpu.sub32(cpu.rd32((cpu.ecx + 0x8u)), cpu.edx);
  if (cpu.cc_ne()) goto L_00581e08;
  cpu.eax = static_cast<uint32_t>(0x1u);
L_00581e08:;
  cpu.esp += 4u; return;
}

void fn_00581e09(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(0x5DC6F8u);
  goto L_00581e1c;
L_00581e1c:;
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0xCu), static_cast<uint32_t>(cpu.ebp));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00581e12(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(0x5DC6F8u);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0xCu), static_cast<uint32_t>(cpu.ebp));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00581e2a(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x20u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x10u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x42u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x7FFFFFFFu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00581E58u); fn_00585b3d(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFE4u); cpu.wr32(_ea, cpu.dec32(cpu.rd32(_ea))); }
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_s()) goto L_00581e6a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  { uint32_t _ea = cpu.eax; cpu.wr8(_ea, cpu.and8(cpu.rd8(_ea), 0x0u)); }
  goto L_00581e77;
L_00581e6a:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00581E75u); fn_00585a28(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
L_00581e77:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_00581e84(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.df = 0;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.rd32((cpu.eax + 0x4u)), 0x6u);
  if (cpu.cc_ne()) goto L_00581f24;
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  cpu.wr32((cpu.ebx + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
L_00581eb7:;
  cpu.sub32(cpu.esi, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_00581f1d;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u)));
  cpu.sub32(cpu.rd32((cpu.edi + (cpu.ecx * 4u) + 0x4u)), 0x0u);
  if (cpu.cc_e()) goto L_00581f0b;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>((cpu.ebx + 0x10u));
  { uint32_t _t = cpu.rd32((cpu.edi + (cpu.ecx * 4u) + 0x4u)); cpu.last_ip = 0x00581ECBu; cpu.push32(0x00581ECFu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.eax));
  if (cpu.cc_e()) goto L_00581f0b;
  if (cpu.cc_s()) goto L_00581f16;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00581EE3u); fn_00581d3c(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ebp = static_cast<uint32_t>((cpu.ebx + 0x10u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00581EF0u); fn_00581d7e(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + (cpu.ecx * 4u) + 0x8u)));
  cpu.push32(0x00581F01u); fn_00581e12(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + (cpu.ecx * 4u))));
  cpu.wr32((cpu.ebx + 0xCu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.edi + (cpu.ecx * 4u) + 0x8u)); cpu.last_ip = 0x00581F07u; cpu.push32(0x00581F0Bu); call_indirect(cpu, _t); }
L_00581f0b:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + (cpu.ecx * 4u))));
  goto L_00581eb7;
L_00581f16:;
  cpu.eax = static_cast<uint32_t>(0x0u);
  goto L_00581f39;
L_00581f1d:;
  cpu.eax = static_cast<uint32_t>(0x1u);
  goto L_00581f39;
L_00581f24:;
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>((cpu.ebx + 0x10u));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00581F30u); fn_00581d7e(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
L_00581f39:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00581f41(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
  cpu.ebp = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00581F55u); fn_00581d7e(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00581f5c(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5B6470u; cpu.push32(_v); }
  { uint32_t _v = 0x581E84u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x58u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.esp));
  cpu.last_ip = 0x00581F82u; cpu.push32(0x00581F88u); win32_GetVersion(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.dl = static_cast<uint8_t>(cpu.ah);
  cpu.wr32(0x6B489Cu, static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0xFFu));
  cpu.wr32(0x6B4898u, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.wr32(0x6B4894u, static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.shr32(cpu.eax, static_cast<uint8_t>(0x10u)));
  cpu.wr32(0x6B4890u, static_cast<uint32_t>(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00581FBBu); fn_005868dc(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00581fc8;
  { uint32_t _v = 0x1Cu; cpu.push32(_v); }
  cpu.push32(0x00581FC7u); fn_00582077(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
L_00581fc8:;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x00581FD0u); fn_0058670e(cpu);
  cpu.last_ip = 0x00581FD0u; cpu.push32(0x00581FD6u); win32_GetCommandLineA(cpu);
  cpu.wr32(0x6B5FA4u, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00581FE0u); fn_005865dc(cpu);
  cpu.wr32(0x6B48D0u, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00581FEAu); fn_00401000(cpu);
  cpu.push32(0x00581FEFu); fn_00586523(cpu);
  cpu.push32(0x00581FF4u); fn_00581917(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x00581FFBu; cpu.push32(0x00582001u); win32_GetStartupInfoA(cpu);
  cpu.push32(0x00582006u); fn_005864cb(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFF9Cu), static_cast<uint32_t>(cpu.eax));
  cpu.and8(cpu.rd8((cpu.ebp + 0xFFFFFFD0u)), 0x1u);
  if (cpu.cc_e()) goto L_00582015;
  cpu.eax = static_cast<uint32_t>(static_cast<uint32_t>(cpu.rd16((cpu.ebp + 0xFFFFFFD4u))));
  goto L_00582018;
L_00582015:;
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  { uint32_t _v = cpu.pop32(); cpu.eax = static_cast<uint32_t>(_v); }
L_00582018:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xFFFFFF9Cu)); cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.last_ip = 0x0058201Eu; cpu.push32(0x00582024u); win32_GetModuleHandleA(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0058202Au); fn_00402360(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFA0u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00582033u); fn_00581944(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFF98u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00582044u); fn_00586347(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00582033(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFF98u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00582044u); fn_00586347(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00582047(Cpu& cpu) {
  cpu.esp = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xFFFFFF98u)); cpu.push32(_v); }
  cpu.push32(0x00582052u); fn_00581955(cpu);
  cpu.sub32(cpu.rd32(0x6B48D8u), 0x1u);
  if (cpu.cc_ne()) goto L_00582060;
  cpu.push32(0x00582060u); fn_0058698d(cpu);
L_00582060:;
  { uint32_t _v = cpu.rd32((cpu.esp + 0x4u)); cpu.push32(_v); }
  cpu.push32(0x00582069u); fn_005869c6(cpu);
  { uint32_t _v = 0xFFu; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x5DC708u); cpu.last_ip = 0x0058206Eu; cpu.push32(0x00582074u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00582052(Cpu& cpu) {
  cpu.sub32(cpu.rd32(0x6B48D8u), 0x1u);
  if (cpu.cc_ne()) goto L_00582060;
  cpu.push32(0x00582060u); fn_0058698d(cpu);
L_00582060:;
  { uint32_t _v = cpu.rd32((cpu.esp + 0x4u)); cpu.push32(_v); }
  cpu.push32(0x00582069u); fn_005869c6(cpu);
  { uint32_t _v = 0xFFu; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x5DC708u); cpu.last_ip = 0x0058206Eu; cpu.push32(0x00582074u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00582077(Cpu& cpu) {
  cpu.sub32(cpu.rd32(0x6B48D8u), 0x1u);
  if (cpu.cc_ne()) goto L_00582085;
  cpu.push32(0x00582085u); fn_0058698d(cpu);
L_00582085:;
  { uint32_t _v = cpu.rd32((cpu.esp + 0x4u)); cpu.push32(_v); }
  cpu.push32(0x0058208Eu); fn_005869c6(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = 0xFFu; cpu.push32(_v); }
  cpu.last_ip = 0x00582094u; cpu.push32(0x0058209Au); win32_ExitProcess(cpu);
  cpu.esp += 4u; return;
}

void fn_0058209b(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5B6480u; cpu.push32(_v); }
  { uint32_t _v = 0x581E84u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFE4u); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.imul32_2(cpu.eax, cpu.rd32((cpu.ebp + 0x10u))));
  { uint32_t _ea = (cpu.ebp + 0x8u); cpu.wr32(_ea, cpu.add32(cpu.rd32(_ea), cpu.eax)); }
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
L_005820d2:;
  { uint32_t _ea = (cpu.ebp + 0x10u); cpu.wr32(_ea, cpu.dec32(cpu.rd32(_ea))); }
  if (cpu.cc_s()) goto L_005820e2;
  { uint32_t _ea = (cpu.ebp + 0x8u); cpu.wr32(_ea, cpu.sub32(cpu.rd32(_ea), cpu.esi)); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _t = cpu.rd32((cpu.ebp + 0x14u)); cpu.last_ip = 0x005820DDu; cpu.push32(0x005820E0u); call_indirect(cpu, _t); }
  goto L_005820d2;
L_005820e2:;
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x1u));
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.or32(cpu.rd32(_ea), 0xFFFFFFFFu)); }
  cpu.push32(0x005820F2u); fn_00582103(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 20u; return;
}

void fn_00582103(Cpu& cpu) {
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)), 0x0u);
  if (cpu.cc_ne()) goto L_0058211a;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x14u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x0058211Au); fn_0058211b(cpu);
L_0058211a:;
  cpu.esp += 4u; return;
}

void fn_0058211b(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5B6490u; cpu.push32(_v); }
  { uint32_t _v = 0x581E84u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.esp));
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
L_00582144:;
  { uint32_t _ea = (cpu.ebp + 0x10u); cpu.wr32(_ea, cpu.dec32(cpu.rd32(_ea))); }
  if (cpu.cc_s()) goto L_00582164;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.rd32((cpu.ebp + 0xCu))));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.ebp + 0x14u)); cpu.last_ip = 0x00582152u; cpu.push32(0x00582155u); call_indirect(cpu, _t); }
  goto L_00582144;
L_00582164:;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.or32(cpu.rd32(_ea), 0xFFFFFFFFu)); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 20u; return;
}

void fn_00582157(Cpu& cpu) {
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xFFFFFFECu)); cpu.push32(_v); }
  cpu.push32(0x0058215Fu); fn_00582179(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00582161(Cpu& cpu) {
  cpu.esp = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.or32(cpu.rd32(_ea), 0xFFFFFFFFu)); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 20u; return;
}

void fn_00582179(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.sub32(cpu.rd32(cpu.eax), 0xE06D7363u);
  if (cpu.cc_e()) goto L_0058218a;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_0058218a:;
  fn_0058596c(cpu); return;
}

void fn_00582190(Cpu& cpu) {
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.wrf64((cpu.esp + 0x8u), cpu.st(0));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0xCu)));
  cpu.push32(0x005821A5u); fn_005821b2(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.esp += 4u; return;
}

void fn_005821b2(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr16(cpu.esp, cpu.fpu_cw);
  cpu.sub16(cpu.rd16(cpu.esp), 0x27Fu);
  if (cpu.cc_e()) goto L_005821c6;
  cpu.push32(0x005821C6u); fn_00586fa5(cpu);
L_005821c6:;
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x7FF00000u));
  cpu.edx = static_cast<uint32_t>((cpu.esp + 0x8u));
  cpu.sub32(cpu.ecx, 0x7FF00000u);
  if (cpu.cc_e()) goto L_00582279;
  cpu.push32(0x005821E1u); fn_00586fd5(cpu);
  if (cpu.cc_e()) goto L_00582275;
  cpu.and32(cpu.eax, 0x7FF00000u);
  if (cpu.cc_e()) goto L_005822e8;
L_005821f2:;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.esp + 0xFu)));
  cpu.cl = static_cast<uint8_t>(cpu.and8(cpu.cl, 0x80u));
  if (cpu.cc_ne()) goto L_00582360;
L_005821ff:;
  { double _x = cpu.fpu_pop(); cpu.st(0) = cpu.st(0) * std::log2(_x); }
  cpu.push32(0x00582206u); fn_00586f90(cpu);
  cpu.sub8(cpu.cl, 0x1u);
  if (cpu.cc_ne()) goto L_0058220d;
  cpu.st(0) = -cpu.st(0);
L_0058220d:;
  cpu.sub32(cpu.rd32(0x6B487Cu), 0x0u);
  if (cpu.cc_ne()) goto L_0058702e;
  cpu.ecx = static_cast<uint32_t>(0x5DC718u);
  cpu.edx = static_cast<uint32_t>(0x1Du);
  fn_00587079(cpu); return;
L_0058222a:;
  cpu.sub32(cpu.rd32(0x6B487Cu), 0x0u);
  if (cpu.cc_ne()) goto L_0058702e;
  cpu.ecx = static_cast<uint32_t>(0x5DC718u);
  cpu.edx = static_cast<uint32_t>(0x1Du);
  cpu.push32(0x00582247u); fn_00586f30(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00582249:;
  cpu.edx = static_cast<uint32_t>((cpu.esp + 0x8u));
  cpu.push32(0x00582252u); fn_00586fd5(cpu);
  cpu.and8(cpu.rd8((cpu.esp + 0x16u)), 0x8u);
  if (cpu.cc_ne()) goto L_0058225c;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  goto L_0058228f;
L_0058225c:;
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.eax = static_cast<uint32_t>(0x1u);
  goto L_0058222a;
L_00582265:;
  cpu.and8(cpu.rd8((cpu.esp + 0xEu)), 0x8u);
  if (cpu.cc_ne()) goto L_0058225c;
L_0058226c:;
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.eax = static_cast<uint32_t>(0x7u);
  goto L_0058222a;
L_00582275:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  goto L_0058228f;
L_00582279:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.rd32((cpu.esp + 0x10u))));
  if (cpu.cc_ne()) goto L_00582249;
  cpu.edx = static_cast<uint32_t>((cpu.esp + 0x8u));
  cpu.push32(0x0058228Fu); fn_00586fd5(cpu);
L_0058228f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x7FF00000u));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, 0xFFFFFu));
  cpu.sub32(cpu.eax, 0x7FF00000u);
  if (cpu.cc_ne()) goto L_005822ad;
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, cpu.rd32((cpu.esp + 0x8u))));
  if (cpu.cc_ne()) goto L_00582265;
L_005822ad:;
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_0058226c;
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x74u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.wrf64((cpu.esp + 0x8u), cpu.fpu_pop());
  cpu.fpu_fnsave((cpu.ecx + 0x8u));
  cpu.push32(0x005822CAu); fn_0058711c(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.fpu_frstor((cpu.ecx + 0x8u));
  cpu.fpu_push(cpu.rdf64(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x74u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0058702e;
  cpu.eax = static_cast<uint32_t>(0x1u);
  goto L_0058222a;
L_005822e8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.rd32((cpu.esp + 0x8u))));
  if (cpu.cc_ne()) goto L_005821f2;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x14u)));
  cpu.and32(cpu.eax, 0x7FF00000u);
  if (cpu.cc_e()) goto L_00582345;
  cpu.push32(0x0058230Du); fn_00582385(cpu);
  cpu.ch = static_cast<uint8_t>(cpu.rd8((cpu.esp + 0xFu)));
  cpu.ch = static_cast<uint8_t>(cpu.shr8(cpu.ch, static_cast<uint8_t>(0x7u)));
  cpu.and32(cpu.rd32((cpu.esp + 0x17u)), 0x80u);
  if (cpu.cc_e()) goto L_00582334;
  cpu.fpu_push(cpu.rdf80(0x5DD030u));
  cpu.and8(cpu.ch, cpu.cl);
  if (cpu.cc_e()) goto L_0058232a;
  cpu.st(0) = -cpu.st(0);
L_0058232a:;
  cpu.eax = static_cast<uint32_t>(0x2u);
  goto L_0058222a;
L_00582334:;
  cpu.fpu_push(0.0);
  cpu.and8(cpu.ch, cpu.cl);
  if (cpu.cc_e()) goto L_0058702e;
  cpu.st(0) = -cpu.st(0);
  goto L_0058702e;
L_00582345:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.rd32((cpu.esp + 0x10u))));
  if (cpu.cc_ne()) goto L_00582359;
  cpu.fpu_push(1.0);
  goto L_0058702e;
L_00582359:;
  cpu.fpu_push(0.0);
  goto L_0058702e;
L_00582360:;
  cpu.fpu_push(cpu.st(1));
  cpu.push32(0x00582367u); fn_00582385(cpu);
  cpu.st(0) = -cpu.st(0);
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_005821ff;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(cpu.rdf80(0x5DD0A0u));
  cpu.eax = static_cast<uint32_t>(0x1u);
  goto L_0058222a;
L_0058702e:;
  cpu.sub16(cpu.rd16(cpu.esp), 0x27Fu);
  if (cpu.cc_e()) goto L_00587039;
  cpu.fpu_cw = cpu.rd16(cpu.esp);
L_00587039:;
  { uint32_t _v = cpu.pop32(); cpu.edx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00582385(Cpu& cpu) {
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.fpu_round_mode(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.cl = static_cast<uint8_t>(0x0u);
  cpu.ax = cpu.fpu_get_sw();
  cpu.sahf();
  if (cpu.cc_ne()) goto L_005823aa;
  cpu.st(0) = cpu.st(0) * (cpu.rdf64(0x5DC710u));
  cpu.cl = static_cast<uint8_t>(cpu.inc8(cpu.cl));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.fpu_round_mode(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.sahf();
  if (cpu.cc_ne()) goto L_005823a9;
  cpu.cl = static_cast<uint8_t>(cpu.inc8(cpu.cl));
L_005823a9:;
  cpu.esp += 4u; return;
L_005823aa:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.esp += 4u; return;
}

void fn_005823b0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00582433;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x14u)));
  cpu.and32(cpu.esi, 0x3u);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x10u)));
  if (cpu.cc_ne()) goto L_005823d4;
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  if (cpu.cc_ne()) goto L_00582441;
  goto L_005823f5;
L_005823d4:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.wr8(cpu.edi, static_cast<uint8_t>(cpu.al));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_e()) goto L_00582402;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0058240a;
  cpu.and32(cpu.esi, 0x3u);
  if (cpu.cc_ne()) goto L_005823d4;
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  if (cpu.cc_ne()) goto L_00582441;
L_005823f0:;
  cpu.ebx = static_cast<uint32_t>(cpu.and32(cpu.ebx, 0x3u));
  if (cpu.cc_e()) goto L_00582402;
L_005823f5:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.wr8(cpu.edi, static_cast<uint8_t>(cpu.al));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0058242e;
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  if (cpu.cc_ne()) goto L_005823f5;
L_00582402:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x10u)));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0058240a:;
  cpu.and32(cpu.edi, 0x3u);
  if (cpu.cc_e()) goto L_00582424;
L_00582412:;
  cpu.wr8(cpu.edi, static_cast<uint8_t>(cpu.al));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_e()) goto L_005824a6;
  cpu.and32(cpu.edi, 0x3u);
  if (cpu.cc_ne()) goto L_00582412;
L_00582424:;
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  if (cpu.cc_ne()) goto L_00582497;
L_0058242b:;
  cpu.wr8(cpu.edi, static_cast<uint8_t>(cpu.al));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
L_0058242e:;
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  if (cpu.cc_ne()) goto L_0058242b;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_00582433:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00582439:;
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_e()) goto L_005823f0;
L_00582441:;
  cpu.edx = static_cast<uint32_t>(0x7EFEFEFFu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.and32(cpu.eax, 0x81010100u);
  if (cpu.cc_e()) goto L_00582439;
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_0058248b;
  cpu.and8(cpu.dh, cpu.dh);
  if (cpu.cc_e()) goto L_00582481;
  cpu.and32(cpu.edx, 0xFF0000u);
  if (cpu.cc_e()) goto L_00582477;
  cpu.and32(cpu.edx, 0xFF000000u);
  if (cpu.cc_ne()) goto L_00582439;
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.edx));
  goto L_0058248f;
L_00582477:;
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, 0xFFFFu));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.edx));
  goto L_0058248f;
L_00582481:;
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, 0xFFu));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.edx));
  goto L_0058248f;
L_0058248b:;
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.edx));
L_0058248f:;
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_e()) goto L_005824a1;
L_00582497:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00582499:;
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_ne()) goto L_00582499;
L_005824a1:;
  cpu.ebx = static_cast<uint32_t>(cpu.and32(cpu.ebx, 0x3u));
  if (cpu.cc_ne()) goto L_0058242b;
L_005824a6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x10u)));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005824b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  if (cpu.ecx == 0) goto L_005824e1;
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>(cpu.neg32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.ebx));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.repe_cmpsb();
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0xFFFFFFFFu)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub8(cpu.al, cpu.rd8((cpu.edi + 0xFFFFFFFFu)));
  if (cpu.cc_a()) goto L_005824df;
  if (cpu.cc_e()) goto L_005824e1;
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
L_005824df:;
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
L_005824e1:;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_005824e8(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(0x5DC7C8u);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x005824F6u); fn_005872b1(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>((cpu.esp + 0x18u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.esp + 0x18u)); cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00582507u); fn_00585b3d(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00582510u); fn_0058733e(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00582519(Cpu& cpu) {
  { uint32_t _v = 0x19u; cpu.push32(_v); }
  cpu.push32(0x00582520u); fn_00582052(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00582522(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5B64A0u; cpu.push32(_v); }
  { uint32_t _v = 0x581E84u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
L_00582550:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.sub32(cpu.eax, cpu.rd32((cpu.ebp + 0x10u)));
  if (cpu.cc_ge()) goto L_0058256b;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.ebp + 0x14u)); cpu.last_ip = 0x0058255Du; cpu.push32(0x00582560u); call_indirect(cpu, _t); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.rd32((cpu.ebp + 0xCu))));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esi));
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFE4u); cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
  goto L_00582550;
L_0058256b:;
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x1u));
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.or32(cpu.rd32(_ea), 0xFFFFFFFFu)); }
  cpu.push32(0x0058257Bu); fn_0058258c(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 24u; return;
}

void fn_0058258c(Cpu& cpu) {
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)), 0x0u);
  if (cpu.cc_ne()) goto L_005825a3;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x18u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xFFFFFFE4u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x005825A3u); fn_0058211b(cpu);
L_005825a3:;
  cpu.esp += 4u; return;
}

void fn_005825a4(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
L_005825a9:;
  cpu.sub32(cpu.rd32(0x5DCD5Cu), 0x1u);
  if (cpu.cc_le()) goto L_005825c1;
  cpu.eax = static_cast<uint32_t>(static_cast<uint32_t>(cpu.rd8(cpu.esi)));
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005825BDu); fn_00584d08(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  goto L_005825d0;
L_005825c1:;
  cpu.eax = static_cast<uint32_t>(static_cast<uint32_t>(cpu.rd8(cpu.esi)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5DCB50u));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ecx + (cpu.eax * 2u))));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x8u));
L_005825d0:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005825d7;
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  goto L_005825a9;
L_005825d7:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x005825E1u); fn_00587410(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x005825E9u); fn_0058737b(cpu);
  cpu.fpu_push(cpu.rdf64((cpu.eax + 0x10u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005825f1(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x20u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.rep_stosd();
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_0058260a:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.esi));
  cpu.bl = static_cast<uint8_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(static_cast<uint32_t>(cpu.dl));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.shr32(cpu.eax, static_cast<uint8_t>(0x3u)));
  cpu.bl = static_cast<uint8_t>(cpu.shl8(cpu.bl, static_cast<uint8_t>(cpu.cl)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + cpu.eax + 0xFFFFFFE0u));
  { uint32_t _ea = cpu.eax; cpu.wr8(_ea, cpu.or8(cpu.rd8(_ea), cpu.bl)); }
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_ne()) goto L_0058260a;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_ne()) goto L_00582632;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B48DCu));
L_00582632:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.edx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(static_cast<uint32_t>(cpu.al));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.shl32(cpu.ebx, static_cast<uint8_t>(cpu.cl)));
  cpu.esi = static_cast<uint32_t>(cpu.shr32(cpu.esi, static_cast<uint8_t>(0x3u)));
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + cpu.esi + 0xFFFFFFE0u)));
  cpu.and8(cpu.cl, cpu.bl);
  if (cpu.cc_e()) goto L_00582652;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00582652;
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  goto L_00582632;
L_00582652:;
  cpu.ebx = static_cast<uint32_t>(cpu.edx);
L_00582654:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.edx));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00582678;
  cpu.esi = static_cast<uint32_t>(static_cast<uint32_t>(cpu.al));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.eax = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(cpu.cl)));
  cpu.esi = static_cast<uint32_t>(cpu.shr32(cpu.esi, static_cast<uint8_t>(0x3u)));
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + cpu.esi + 0xFFFFFFE0u)));
  cpu.and8(cpu.cl, cpu.al);
  if (cpu.cc_ne()) goto L_00582674;
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  goto L_00582654;
L_00582674:;
  { uint32_t _ea = cpu.edx; cpu.wr8(_ea, cpu.and8(cpu.rd8(_ea), 0x0u)); }
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
L_00582678:;
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.neg32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.wr32(0x6B48DCu, static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, cpu.ebx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_0058268d(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.rd32(cpu.esi), 0x0u);
  if (cpu.cc_ge()) goto L_005826a0;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_005827b2;
L_005826a0:;
  cpu.push32(0x005826A5u); fn_0058748b(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.sub32(cpu.eax, 0x3F480u);
  if (cpu.cc_le()) goto L_00582706;
  cpu.sub32(cpu.eax, 0x7FFC0B7Fu);
  if (cpu.cc_ge()) goto L_00582706;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.rd32(0x5DD0E0u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005826C7u); fn_005879ea(cpu);
  cpu.sub32(cpu.rd32(0x5DD0E4u), 0x0u);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_e()) goto L_005827b0;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x005826DDu); fn_005876fe(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_005827b0;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5DD0E8u));
  { uint32_t _ea = (cpu.ebp + 0x8u); cpu.wr32(_ea, cpu.sub32(cpu.rd32(_ea), cpu.eax)); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005826F7u); fn_005879ea(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(0x1u));
  goto L_005827b0;
L_00582706:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0058270Cu); fn_005879ea(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00582714u); fn_005876fe(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00582722;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.rd32(0x5DD0E8u)));
L_00582722:;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.rd32(0x5DD0E0u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x3Cu; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.idiv32(cpu.edi);
  cpu.and32(cpu.edx, cpu.edx);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_ge()) goto L_00582741;
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edx));
  { uint32_t _ea = (cpu.ebp + 0x8u); cpu.wr32(_ea, cpu.sub32(cpu.rd32(_ea), cpu.ecx)); }
L_00582741:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.rd32((cpu.esi + 0x4u))));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.edx, cpu.edx);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_ge()) goto L_00582763;
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x3Cu));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _ea = (cpu.ebp + 0x8u); cpu.wr32(_ea, cpu.sub32(cpu.rd32(_ea), cpu.ecx)); }
L_00582763:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.ecx);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.rd32((cpu.esi + 0x8u))));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.ecx);
  cpu.and32(cpu.edx, cpu.edx);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_ge()) goto L_00582784;
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _ea = (cpu.ebp + 0x8u); cpu.wr32(_ea, cpu.sub32(cpu.rd32(_ea), cpu.ecx)); }
L_00582784:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.idiv32(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_le()) goto L_005827b5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.ecx);
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _ea = (cpu.esi + 0xCu); cpu.wr32(_ea, cpu.add32(cpu.rd32(_ea), cpu.eax)); }
L_005827aa:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _ea = (cpu.esi + 0x1Cu); cpu.wr32(_ea, cpu.add32(cpu.rd32(_ea), cpu.eax)); }
L_005827b0:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
L_005827b2:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005827b5:;
  if (cpu.cc_ge()) goto L_005827b0;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.eax + cpu.ecx + 0x7u));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.ecx);
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _ea = (cpu.esi + 0xCu); cpu.wr32(_ea, cpu.add32(cpu.rd32(_ea), cpu.eax)); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_g()) goto L_005827aa;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x1Fu));
  { uint32_t _ea = (cpu.esi + 0x14u); cpu.wr32(_ea, cpu.dec32(cpu.rd32(_ea))); }
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x16Cu));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(0xBu));
  goto L_005827b0;
}

void fn_005827ed(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCCu));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x005827FAu; cpu.push32(0x00582800u); win32_GetLocalTime(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x00582804u; cpu.push32(0x0058280Au); win32_GetSystemTime(cpu);
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebp + 0xFFFFFFEAu)));
  cpu.sub16(cpu.ax, cpu.rd16(0x6B48F2u));
  if (cpu.cc_ne()) goto L_00582852;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebp + 0xFFFFFFE8u)));
  cpu.sub16(cpu.ax, cpu.rd16(0x6B48F0u));
  if (cpu.cc_ne()) goto L_00582852;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebp + 0xFFFFFFE6u)));
  cpu.sub16(cpu.ax, cpu.rd16(0x6B48EEu));
  if (cpu.cc_ne()) goto L_00582852;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebp + 0xFFFFFFE2u)));
  cpu.sub16(cpu.ax, cpu.rd16(0x6B48EAu));
  if (cpu.cc_ne()) goto L_00582852;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebp + 0xFFFFFFE0u)));
  cpu.sub16(cpu.ax, cpu.rd16(0x6B48E8u));
  if (cpu.cc_ne()) goto L_00582852;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B48E0u));
  goto L_00582897;
L_00582852:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF34u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x00582859u; cpu.push32(0x0058285Fu); win32_GetTimeZoneInformation(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0058287f;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_ne()) goto L_0058287b;
  cpu.sub16(cpu.rd16((cpu.ebp + 0xFFFFFFCEu)), 0x0u);
  if (cpu.cc_e()) goto L_0058287b;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)), 0x0u);
  if (cpu.cc_e()) goto L_0058287b;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.pop32(); cpu.eax = static_cast<uint32_t>(_v); }
  goto L_00582882;
L_0058287b:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_00582882;
L_0058287f:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
L_00582882:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.edi = static_cast<uint32_t>(0x6B48E8u);
  cpu.movsd();
  cpu.movsd();
  cpu.movsd();
  cpu.movsd();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(0x6B48E0u, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_00582897:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(static_cast<uint32_t>(cpu.rd16((cpu.ebp + 0xFFFFFFFCu))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(static_cast<uint32_t>(cpu.rd16((cpu.ebp + 0xFFFFFFFAu))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(static_cast<uint32_t>(cpu.rd16((cpu.ebp + 0xFFFFFFF8u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(static_cast<uint32_t>(cpu.rd16((cpu.ebp + 0xFFFFFFF6u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(static_cast<uint32_t>(cpu.rd16((cpu.ebp + 0xFFFFFFF2u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(static_cast<uint32_t>(cpu.rd16((cpu.ebp + 0xFFFFFFF0u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005828BBu); fn_00587ae3(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005828c7;
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
L_005828c7:;
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_005828c9(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x005828DAu); fn_005889e1(cpu);
  cpu.esi = static_cast<uint32_t>(0xFFFFu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(0x5DC720u); cpu.push32(_v); }
  cpu.push32(0x005828EDu); fn_005889e1(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xEu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.ax = static_cast<uint16_t>(cpu.and16(cpu.ax, 0x7FF0u));
  cpu.sub16(cpu.ax, 0x7FF0u);
  if (cpu.cc_ne()) goto L_0058299e;
  cpu.fpu_push(cpu.rdf64(0x5DD278u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf64(cpu.edi, cpu.fpu_pop());
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0x8u)));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.push32(0x00582919u); fn_005888a9(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_le()) goto L_0058296e;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_le()) goto L_00582946;
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_ne()) goto L_0058296e;
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf64(cpu.edi, cpu.fpu_pop());
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = 0x1Cu; cpu.push32(_v); }
  cpu.push32(0x0058293Eu); fn_00587bb7(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  goto L_005829e5;
L_00582946:;
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf64(cpu.edi, cpu.fpu_pop());
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0x8u)));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(0.0);
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.push32(0x0058295Fu); fn_00588370(cpu);
  cpu.wrf64((cpu.ebp + 0xFFFFFFF8u), cpu.fpu_pop());
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00582969u); fn_005889e1(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  goto L_005829e2;
L_0058296e:;
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0x8u)));
  cpu.st(0) = cpu.st(0) + (cpu.rdf64(0x5B2B10u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf64((cpu.ebp + 0xFFFFFFF8u), cpu.fpu_pop());
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wrf64(cpu.edi, cpu.fpu_pop());
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = 0x1Cu; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.push32(0x00582999u); fn_00587c69(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  goto L_005829e5;
L_0058299e:;
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0x8u)));
  cpu.fpu_cmp(cpu.st(0), cpu.rdf64(0x5B1EC0u)); cpu.fpu_pop();
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0x8u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.sahf();
  if (cpu.cc_ne()) goto L_005829b9;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wrf64(cpu.eax, cpu.fpu_pop());
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0x8u)));
  goto L_005829d6;
L_005829b9:;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.push32(0x005829C3u); fn_00587ba5(cpu);
  cpu.wrf64((cpu.ebp + 0xFFFFFFF8u), cpu.fpu_pop());
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0xFFFFFFF8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.wrf64(cpu.eax, cpu.fpu_pop());
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0x8u)));
  cpu.st(0) = cpu.st(0) - (cpu.rdf64((cpu.ebp + 0xFFFFFFF8u)));
L_005829d6:;
  cpu.wrf64((cpu.ebp + 0xFFFFFFF8u), cpu.fpu_pop());
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x005829E0u); fn_005889e1(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
L_005829e2:;
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0xFFFFFFF8u)));
L_005829e5:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_005829ea(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(0x6B5FB4u); cpu.push32(_v); }
  cpu.push32(0x005829F6u); fn_00588b7a(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B5FB4u));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B5FB0u));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.sub32(cpu.esi, cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.sub32(cpu.eax, cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_ae()) goto L_00582a49;
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00582A15u); fn_00588b7a(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x10u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(0x6B5FB4u); cpu.push32(_v); }
  cpu.push32(0x00582A24u); fn_00588a5a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00582a2c;
  cpu.esp += 4u; return;
L_00582a2c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B5FB0u));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.rd32(0x6B5FB4u)));
  cpu.wr32(0x6B5FB4u, static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.sar32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.ecx * 4u)));
  cpu.wr32(0x6B5FB0u, static_cast<uint32_t>(cpu.ecx));
L_00582a49:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x4u)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _ea = 0x6B5FB0u; cpu.wr32(_ea, cpu.add32(cpu.rd32(_ea), 0x4u)); }
  cpu.esp += 4u; return;
}

void fn_00582a57(Cpu& cpu) {
  { uint32_t _v = cpu.rd32((cpu.esp + 0x4u)); cpu.push32(_v); }
  cpu.push32(0x00582A60u); fn_005829ea(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.neg32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.neg32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_00582a69(Cpu& cpu) {
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  cpu.push32(0x00582A73u); fn_00583a01(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.wr32(0x6B5FB4u, static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_00582a8a;
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  cpu.push32(0x00582A84u); fn_00582052(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B5FB4u));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
L_00582a8a:;
  { uint32_t _ea = cpu.eax; cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B5FB4u));
  cpu.wr32(0x6B5FB0u, static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_00582aa0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x10u)));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_00582b1a;
  cpu.dh = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x1u)));
  cpu.and8(cpu.dh, cpu.dh);
  if (cpu.cc_e()) goto L_00582b07;
L_00582ab8:;
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x14u)));
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.edi));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub8(cpu.al, cpu.dl);
  if (cpu.cc_e()) goto L_00582ada;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00582ad4;
L_00582ac9:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
L_00582acc:;
  cpu.sub8(cpu.al, cpu.dl);
  if (cpu.cc_e()) goto L_00582ada;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00582ac9;
L_00582ad4:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_00582ada:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub8(cpu.al, cpu.dh);
  if (cpu.cc_ne()) goto L_00582acc;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xFFFFFFFFu));
L_00582ae4:;
  cpu.ah = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x2u)));
  cpu.and8(cpu.ah, cpu.ah);
  if (cpu.cc_e()) goto L_00582b13;
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.sub8(cpu.al, cpu.ah);
  if (cpu.cc_ne()) goto L_00582ab8;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x3u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00582b13;
  cpu.ah = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0xFFFFFFFFu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2u));
  cpu.sub8(cpu.al, cpu.ah);
  if (cpu.cc_e()) goto L_00582ae4;
  goto L_00582ab8;
L_00582b07:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.dl);
  goto L_005832a6;
L_00582b13:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00582b1a:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00583290:;
  cpu.eax = static_cast<uint32_t>((cpu.edx + 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005832a6:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
  cpu.and32(cpu.edx, 0x3u);
  if (cpu.cc_e()) goto L_005832cb;
L_005832b8:;
  cpu.cl = static_cast<uint8_t>(cpu.rd8(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.sub8(cpu.cl, cpu.bl);
  if (cpu.cc_e()) goto L_00583290;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_00583314;
  cpu.and32(cpu.edx, 0x3u);
  if (cpu.cc_ne()) goto L_005832b8;
L_005832cb:;
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  cpu.ebx = static_cast<uint32_t>(cpu.shl32(cpu.ebx, static_cast<uint8_t>(0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, cpu.eax));
L_005832d6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.edi = static_cast<uint32_t>(0x7EFEFEFFu);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ebx));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, 0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x81010100u));
  if (cpu.cc_ne()) goto L_00583318;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x81010100u));
  if (cpu.cc_e()) goto L_005832d6;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x1010100u));
  if (cpu.cc_ne()) goto L_00583312;
  cpu.esi = static_cast<uint32_t>(cpu.and32(cpu.esi, 0x80000000u));
  if (cpu.cc_ne()) goto L_005832d6;
L_00583312:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_00583314:;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_00583318:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xFFFFFFFCu)));
  cpu.sub8(cpu.al, cpu.bl);
  if (cpu.cc_e()) goto L_00583355;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00583312;
  cpu.sub8(cpu.ah, cpu.bl);
  if (cpu.cc_e()) goto L_0058334e;
  cpu.and8(cpu.ah, cpu.ah);
  if (cpu.cc_e()) goto L_00583312;
  cpu.eax = static_cast<uint32_t>(cpu.shr32(cpu.eax, static_cast<uint8_t>(0x10u)));
  cpu.sub8(cpu.al, cpu.bl);
  if (cpu.cc_e()) goto L_00583347;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00583312;
  cpu.sub8(cpu.ah, cpu.bl);
  if (cpu.cc_e()) goto L_00583340;
  cpu.and8(cpu.ah, cpu.ah);
  if (cpu.cc_e()) goto L_00583312;
  goto L_005832d6;
L_00583340:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.edx + 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00583347:;
  cpu.eax = static_cast<uint32_t>((cpu.edx + 0xFFFFFFFEu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0058334e:;
  cpu.eax = static_cast<uint32_t>((cpu.edx + 0xFFFFFFFDu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00583355:;
  cpu.eax = static_cast<uint32_t>((cpu.edx + 0xFFFFFFFCu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00582b20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(0xFFFFu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(0x5DC730u); cpu.push32(_v); }
  cpu.push32(0x00582B38u); fn_005889e1(cpu);
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xEu)));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ax = static_cast<uint16_t>(cpu.and16(cpu.ax, 0x7FF0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.sub16(cpu.ax, 0x7FF0u);
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  if (cpu.cc_ne()) goto L_00582ba6;
  cpu.push32(0x00582B56u); fn_005888a9(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_le()) goto L_00582b89;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_le()) goto L_00582b7b;
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_ne()) goto L_00582b89;
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  cpu.push32(0x00582B76u); fn_00587bb7(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  goto L_00582beb;
L_00582b7b:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00582B82u); fn_005889e1(cpu);
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  goto L_00582beb;
L_00582b89:;
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0x8u)));
  cpu.st(0) = cpu.st(0) + (cpu.rdf64(0x5B2B10u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  goto L_00582be3;
L_00582ba6:;
  cpu.push32(0x00582BABu); fn_00587ba5(cpu);
  cpu.wrf64((cpu.ebp + 0xFFFFFFF8u), cpu.fpu_pop());
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0xFFFFFFF8u)));
  cpu.fpu_cmp(cpu.st(0), cpu.rdf64((cpu.ebp + 0x8u))); cpu.fpu_pop();
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.ax = cpu.fpu_get_sw();
  cpu.sahf();
  if (cpu.cc_ne()) goto L_00582bc9;
L_00582bbb:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00582BC2u); fn_005889e1(cpu);
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  goto L_00582beb;
L_00582bc9:;
  cpu.and8(cpu.bl, 0x20u);
  if (cpu.cc_ne()) goto L_00582bbb;
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
L_00582be3:;
  cpu.push32(0x00582BE8u); fn_00587c69(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
L_00582beb:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_00582bf0(Cpu& cpu) {
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.sub32(cpu.eax, 0x1000u);
  cpu.ecx = static_cast<uint32_t>((cpu.esp + 0x8u));
  if (cpu.cc_b()) goto L_00582c10;
L_00582bfc:;
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, 0x1000u));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x1000u));
  cpu.and32(cpu.rd32(cpu.ecx), cpu.eax);
  cpu.sub32(cpu.eax, 0x1000u);
  if (cpu.cc_ae()) goto L_00582bfc;
L_00582c10:;
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  cpu.and32(cpu.rd32(cpu.ecx), cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.esp += 4u; return;
}

void fn_00582c1f(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(0xFFFFu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(0x5DC740u); cpu.push32(_v); }
  cpu.push32(0x00582C37u); fn_005889e1(cpu);
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xEu)));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ax = static_cast<uint16_t>(cpu.and16(cpu.ax, 0x7FF0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.sub16(cpu.ax, 0x7FF0u);
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  if (cpu.cc_ne()) goto L_00582ca5;
  cpu.push32(0x00582C55u); fn_005888a9(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_le()) goto L_00582c88;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_le()) goto L_00582c7a;
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_ne()) goto L_00582c88;
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.push32(0x00582C75u); fn_00587bb7(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  goto L_00582cea;
L_00582c7a:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00582C81u); fn_005889e1(cpu);
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  goto L_00582cea;
L_00582c88:;
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0x8u)));
  cpu.st(0) = cpu.st(0) + (cpu.rdf64(0x5B2B10u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  goto L_00582ce2;
L_00582ca5:;
  cpu.push32(0x00582CAAu); fn_00587ba5(cpu);
  cpu.wrf64((cpu.ebp + 0xFFFFFFF8u), cpu.fpu_pop());
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0xFFFFFFF8u)));
  cpu.fpu_cmp(cpu.st(0), cpu.rdf64((cpu.ebp + 0x8u))); cpu.fpu_pop();
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.ax = cpu.fpu_get_sw();
  cpu.sahf();
  if (cpu.cc_ne()) goto L_00582cc8;
L_00582cba:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00582CC1u); fn_005889e1(cpu);
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  goto L_00582cea;
L_00582cc8:;
  cpu.and8(cpu.bl, 0x20u);
  if (cpu.cc_ne()) goto L_00582cba;
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
L_00582ce2:;
  cpu.push32(0x00582CE7u); fn_00587c69(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
L_00582cea:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_00582cee(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x20u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x49u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00582D0Au); fn_00587410(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00582D1Du); fn_00588ba3(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_00582d3a(Cpu& cpu) {
  cpu.edx = static_cast<uint32_t>(0x5DC750u);
  fn_00589660(cpu); return;
}

void fn_00582d44(Cpu& cpu) {
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
L_00582d46:;
  cpu.sub32(cpu.rd32(0x6B4880u), 0x1u);
  if (cpu.cc_e()) goto L_00582d53;
  cpu.fpu_fprem();
  goto L_00582d58;
L_00582d53:;
  cpu.push32(0x00582D58u); fn_0058a2bc(cpu);
L_00582d58:;
  cpu.ax = cpu.fpu_get_sw();
  cpu.sahf();
  if (cpu.cc_p()) goto L_00582d46;
  { double _v = cpu.st(0); cpu.st(1) = _v; cpu.fpu_pop(); }
  cpu.esp += 4u; return;
}

void fn_00582d70(Cpu& cpu) {
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.st(0));
  cpu.push32(0x00582D7Bu); fn_00587018(cpu);
  cpu.push32(0x00582D80u); fn_00582d8d(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.esp += 4u; return;
}

void fn_00582d8d(Cpu& cpu) {
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr16(cpu.esp, cpu.fpu_cw);
  if (cpu.cc_e()) goto L_00582e01;
  cpu.sub16(cpu.rd16(cpu.esp), 0x27Fu);
  if (cpu.cc_e()) goto L_00582da1;
  cpu.push32(0x00582DA1u); fn_00586fa5(cpu);
L_00582da1:;
  cpu.sub32(cpu.eax, 0x3FF00000u);
  if (cpu.cc_ae()) goto L_00582dd5;
  cpu.fpu_push(1.0);
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.fpu_push(1.0);
  cpu.st(0) = cpu.st(0) - cpu.st(2);
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = std::sqrt(cpu.st(0));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _x = cpu.fpu_pop(); cpu.st(0) = std::atan2(cpu.st(0), _x); }
L_00582db8:;
  cpu.sub32(cpu.rd32(0x6B487Cu), 0x0u);
  if (cpu.cc_ne()) goto L_0058702e;
  cpu.edx = static_cast<uint32_t>(0xDu);
  cpu.ecx = static_cast<uint32_t>(0x5DC7A0u);
  fn_0058703b(cpu); return;
L_00582dd5:;
  if (cpu.cc_a()) goto L_00582e0f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.rd32((cpu.esp + 0x8u))));
  if (cpu.cc_ne()) goto L_00582e0f;
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x80000000u));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_e()) goto L_00582df6;
  cpu.fpu_push(3.14159265358979323846);
  goto L_00582db8;
L_00582df6:;
  cpu.fpu_push(0.0);
  goto L_00582db8;
L_00582dfa:;
  cpu.push32(0x00582DFFu); fn_00586fbc(cpu);
  goto L_00582e1c;
L_00582e01:;
  cpu.and32(cpu.eax, 0xFFFFFu);
  if (cpu.cc_ne()) goto L_00582dfa;
  cpu.sub32(cpu.rd32((cpu.esp + 0x8u)), 0x0u);
  if (cpu.cc_ne()) goto L_00582dfa;
L_00582e0f:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(cpu.rdf80(0x5DD0A0u));
  cpu.eax = static_cast<uint32_t>(0x1u);
L_00582e1c:;
  cpu.sub32(cpu.rd32(0x6B487Cu), 0x0u);
  if (cpu.cc_ne()) goto L_0058702e;
  cpu.edx = static_cast<uint32_t>(0xDu);
  cpu.ecx = static_cast<uint32_t>(0x5DC7A0u);
  cpu.push32(0x00582E39u); fn_00586f47(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0058702e:;
  cpu.sub16(cpu.rd16(cpu.esp), 0x27Fu);
  if (cpu.cc_e()) goto L_00587039;
  cpu.fpu_cw = cpu.rd16(cpu.esp);
L_00587039:;
  { uint32_t _v = cpu.pop32(); cpu.edx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00582e3b(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x00582E48u); fn_005872b1(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x00582E59u); fn_00585b3d(cpu);
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00582E64u); fn_0058733e(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00582e6d(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B5FA0u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_00582e81;
  cpu.eax = static_cast<uint32_t>(0x200u);
  goto L_00582e87;
L_00582e81:;
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_ge()) goto L_00582e8c;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
L_00582e87:;
  cpu.wr32(0x6B5FA0u, static_cast<uint32_t>(cpu.eax));
L_00582e8c:;
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00582E94u); fn_00583d19(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.wr32(0x6B4F88u, static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_00582ec0;
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(0x6B5FA0u, static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x00582EADu); fn_00583d19(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.wr32(0x6B4F88u, static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_00582ec0;
  { uint32_t _v = 0x1Au; cpu.push32(_v); }
  cpu.push32(0x00582EBFu); fn_00582052(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
L_00582ec0:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(0x5DC7A8u);
L_00582ec7:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B4F88u));
  cpu.wr32((cpu.ecx + cpu.edx), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x20u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4u));
  cpu.sub32(cpu.eax, 0x5DCA28u);
  if (cpu.cc_l()) goto L_00582ec7;
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.ecx = static_cast<uint32_t>(0x5DC7B8u);
L_00582ee4:;
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  cpu.esi = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>(cpu.sar32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.esi = static_cast<uint32_t>(cpu.and32(cpu.esi, 0x1Fu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(((cpu.eax * 4u) + 0x6B4C60u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 8u))));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_00582f01;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00582f04;
L_00582f01:;
  { uint32_t _ea = cpu.ecx; cpu.wr32(_ea, cpu.or32(cpu.rd32(_ea), 0xFFFFFFFFu)); }
L_00582f04:;
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x20u));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.sub32(cpu.ecx, 0x5DC818u);
  if (cpu.cc_l()) goto L_00582ee4;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00582f12(Cpu& cpu) {
  cpu.push32(0x00582F17u); fn_00584aaa(cpu);
  cpu.sub8(cpu.rd8(0x6B48C4u), 0x0u);
  if (cpu.cc_e()) goto L_00582f25;
  goto L_0058a63b;
L_00582f25:;
  cpu.esp += 4u; return;
L_0058a63b:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.sub32(cpu.rd32(0x6B5FA0u), cpu.esi);
  if (cpu.cc_le()) goto L_0058a68e;
L_0058a64a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4F88u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0058a685;
  cpu.and8(cpu.rd8((cpu.eax + 0xCu)), 0x83u);
  if (cpu.cc_e()) goto L_0058a669;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0058A662u); fn_0058162f(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_0058a669;
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
L_0058a669:;
  cpu.sub32(cpu.esi, 0x14u);
  if (cpu.cc_l()) goto L_0058a685;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4F88u));
  { uint32_t _v = cpu.rd32((cpu.eax + (cpu.esi * 4u))); cpu.push32(_v); }
  cpu.push32(0x0058A67Bu); fn_005839d2(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4F88u));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _ea = (cpu.eax + (cpu.esi * 4u)); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
L_0058a685:;
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.rd32(0x6B5FA0u));
  if (cpu.cc_l()) goto L_0058a64a;
L_0058a68e:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00582f26(Cpu& cpu) {
  cpu.sub32(cpu.rd32(0x6B5FA8u), 0x0u);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x6B48ACu));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_00582f9d;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_00582f57;
  cpu.sub32(cpu.rd32(0x6B48B4u), cpu.esi);
  if (cpu.cc_e()) goto L_00582f9d;
  cpu.push32(0x00582F49u); fn_0058a6d2(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00582f9d;
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x6B48ACu));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00582f9d;
L_00582f57:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x10u)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_00582f9d;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00582F65u); fn_00587410(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.eax);
L_00582f68:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00582f9d;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00582F74u); fn_00587410(cpu);
  cpu.sub32(cpu.eax, cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_be()) goto L_00582f90;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.sub8(cpu.rd8((cpu.eax + cpu.edi)), 0x3Du);
  if (cpu.cc_ne()) goto L_00582f90;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00582F89u); fn_0058a693(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00582f95;
L_00582f90:;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  goto L_00582f68;
L_00582f95:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>((cpu.eax + cpu.edi + 0x1u));
  goto L_00582f9f;
L_00582f9d:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00582f9f:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00582fb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.neg32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xCu)));
  cpu.df = 1;
  cpu.repne_scasb();
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub8(cpu.rd8(cpu.edi), cpu.al);
  if (cpu.cc_e()) goto L_00582fd1;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_00582fd3;
L_00582fd1:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
L_00582fd3:;
  cpu.df = 0;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_005830aa(Cpu& cpu) {
  cpu.sub32(cpu.rd32(0x5DCD5Cu), 0x1u);
  if (cpu.cc_le()) goto L_005830c1;
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.esp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x005830BEu); fn_00584d08(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005830c1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5DCB50u));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ecx + (cpu.eax * 2u))));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x8u));
  cpu.esp += 4u; return;
}

void fn_005830fa(Cpu& cpu) {
  cpu.sub32(cpu.rd32(0x5DCD5Cu), 0x1u);
  if (cpu.cc_le()) goto L_00583114;
  { uint32_t _v = 0x107u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.esp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x00583111u); fn_00584d08(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00583114:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5DCB50u));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ecx + (cpu.eax * 2u))));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x107u));
  cpu.esp += 4u; return;
}

void fn_0058323b(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x20u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x42u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x7FFFFFFFu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00583268u); fn_00585b3d(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFE4u); cpu.wr32(_ea, cpu.dec32(cpu.rd32(_ea))); }
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_s()) goto L_0058327a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  { uint32_t _ea = cpu.eax; cpu.wr8(_ea, cpu.and8(cpu.rd8(_ea), 0x0u)); }
  goto L_00583287;
L_0058327a:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00583285u); fn_00585a28(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
L_00583287:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_005832a0(Cpu& cpu) {
  goto L_005832a0;
L_00583290:;
  cpu.eax = static_cast<uint32_t>((cpu.edx + 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005832a0:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
  cpu.and32(cpu.edx, 0x3u);
  if (cpu.cc_e()) goto L_005832cb;
L_005832b8:;
  cpu.cl = static_cast<uint8_t>(cpu.rd8(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.sub8(cpu.cl, cpu.bl);
  if (cpu.cc_e()) goto L_00583290;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_00583314;
  cpu.and32(cpu.edx, 0x3u);
  if (cpu.cc_ne()) goto L_005832b8;
L_005832cb:;
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  cpu.ebx = static_cast<uint32_t>(cpu.shl32(cpu.ebx, static_cast<uint8_t>(0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, cpu.eax));
L_005832d6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.edi = static_cast<uint32_t>(0x7EFEFEFFu);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ebx));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, 0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x81010100u));
  if (cpu.cc_ne()) goto L_00583318;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x81010100u));
  if (cpu.cc_e()) goto L_005832d6;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x1010100u));
  if (cpu.cc_ne()) goto L_00583312;
  cpu.esi = static_cast<uint32_t>(cpu.and32(cpu.esi, 0x80000000u));
  if (cpu.cc_ne()) goto L_005832d6;
L_00583312:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_00583314:;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_00583318:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xFFFFFFFCu)));
  cpu.sub8(cpu.al, cpu.bl);
  if (cpu.cc_e()) goto L_00583355;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00583312;
  cpu.sub8(cpu.ah, cpu.bl);
  if (cpu.cc_e()) goto L_0058334e;
  cpu.and8(cpu.ah, cpu.ah);
  if (cpu.cc_e()) goto L_00583312;
  cpu.eax = static_cast<uint32_t>(cpu.shr32(cpu.eax, static_cast<uint8_t>(0x10u)));
  cpu.sub8(cpu.al, cpu.bl);
  if (cpu.cc_e()) goto L_00583347;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00583312;
  cpu.sub8(cpu.ah, cpu.bl);
  if (cpu.cc_e()) goto L_00583340;
  cpu.and8(cpu.ah, cpu.ah);
  if (cpu.cc_e()) goto L_00583312;
  goto L_005832d6;
L_00583340:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.edx + 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00583347:;
  cpu.eax = static_cast<uint32_t>((cpu.edx + 0xFFFFFFFEu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0058334e:;
  cpu.eax = static_cast<uint32_t>((cpu.edx + 0xFFFFFFFDu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00583355:;
  cpu.eax = static_cast<uint32_t>((cpu.edx + 0xFFFFFFFCu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0058335c(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr16((cpu.ebp + 0xFFFFFFFCu), cpu.fpu_get_sw());
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xFFFFFFFCu)); cpu.push32(_v); }
  cpu.push32(0x0058336Cu); fn_00583513(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_0058336f(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr16((cpu.ebp + 0xFFFFFFFCu), cpu.fpu_get_sw());
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xFFFFFFFCu)); cpu.push32(_v); }
  cpu.push32(0x00583380u); fn_00583513(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_00583383(Cpu& cpu) { shim_controlfp(cpu); return; }

void fn_005833b8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFF7FFFFu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.esp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x005833CBu); fn_00583383(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005833f8(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.and8(cpu.bl, 0x1u);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_00583409;
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = cpu.pop32(); cpu.eax = static_cast<uint32_t>(_v); }
L_00583409:;
  cpu.and8(cpu.bl, 0x4u);
  if (cpu.cc_e()) goto L_00583410;
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x8u));
L_00583410:;
  cpu.and8(cpu.bl, 0x8u);
  if (cpu.cc_e()) goto L_00583417;
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x4u));
L_00583417:;
  cpu.and8(cpu.bl, 0x10u);
  if (cpu.cc_e()) goto L_0058341e;
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x2u));
L_0058341e:;
  cpu.and8(cpu.bl, 0x20u);
  if (cpu.cc_e()) goto L_00583425;
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
L_00583425:;
  cpu.and8(cpu.bl, 0x2u);
  if (cpu.cc_e()) goto L_0058342f;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0x80000u));
L_0058342f:;
  cpu.ecx = static_cast<uint32_t>(static_cast<uint32_t>(cpu.bx));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(0xC00u);
  cpu.edi = static_cast<uint32_t>(0x300u);
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, cpu.esi));
  cpu.ebp = static_cast<uint32_t>(0x200u);
  if (cpu.cc_e()) goto L_00583467;
  cpu.sub32(cpu.edx, 0x400u);
  if (cpu.cc_e()) goto L_00583464;
  cpu.sub32(cpu.edx, 0x800u);
  if (cpu.cc_e()) goto L_00583460;
  cpu.sub32(cpu.edx, cpu.esi);
  if (cpu.cc_ne()) goto L_00583467;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.edi));
  goto L_00583467;
L_00583460:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.ebp));
  goto L_00583467;
L_00583464:;
  cpu.ah = static_cast<uint8_t>(cpu.or8(cpu.ah, 0x1u));
L_00583467:;
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00583477;
  cpu.sub32(cpu.ecx, cpu.ebp);
  if (cpu.cc_ne()) goto L_0058347c;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0x10000u));
  goto L_0058347c;
L_00583477:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0x20000u));
L_0058347c:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.and8(cpu.bh, 0x10u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00583489;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0x40000u));
L_00583489:;
  cpu.esp += 4u; return;
}

void fn_0058348a(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and8(cpu.bl, 0x10u);
  if (cpu.cc_e()) goto L_0058349a;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.pop32(); cpu.eax = static_cast<uint32_t>(_v); }
L_0058349a:;
  cpu.and8(cpu.bl, 0x8u);
  if (cpu.cc_e()) goto L_005834a1;
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x4u));
L_005834a1:;
  cpu.and8(cpu.bl, 0x4u);
  if (cpu.cc_e()) goto L_005834a8;
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x8u));
L_005834a8:;
  cpu.and8(cpu.bl, 0x2u);
  if (cpu.cc_e()) goto L_005834af;
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x10u));
L_005834af:;
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_005834b6;
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x20u));
L_005834b6:;
  cpu.and32(cpu.ebx, 0x80000u);
  if (cpu.cc_e()) goto L_005834c0;
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x2u));
L_005834c0:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.edx = static_cast<uint32_t>(0x300u);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, cpu.edx));
  cpu.esi = static_cast<uint32_t>(0x200u);
  if (cpu.cc_e()) goto L_005834ed;
  cpu.sub32(cpu.ecx, 0x100u);
  if (cpu.cc_e()) goto L_005834ea;
  cpu.sub32(cpu.ecx, cpu.esi);
  if (cpu.cc_e()) goto L_005834e5;
  cpu.sub32(cpu.ecx, cpu.edx);
  if (cpu.cc_ne()) goto L_005834ed;
  cpu.ah = static_cast<uint8_t>(cpu.or8(cpu.ah, 0xCu));
  goto L_005834ed;
L_005834e5:;
  cpu.ah = static_cast<uint8_t>(cpu.or8(cpu.ah, 0x8u));
  goto L_005834ed;
L_005834ea:;
  cpu.ah = static_cast<uint8_t>(cpu.or8(cpu.ah, 0x4u));
L_005834ed:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x30000u));
  if (cpu.cc_e()) goto L_00583503;
  cpu.sub32(cpu.ecx, 0x10000u);
  if (cpu.cc_ne()) goto L_00583505;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.esi));
  goto L_00583505;
L_00583503:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.edx));
L_00583505:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ebx, 0x40000u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00583512;
  cpu.ah = static_cast<uint8_t>(cpu.or8(cpu.ah, 0x10u));
L_00583512:;
  cpu.esp += 4u; return;
}

void fn_00583513(Cpu& cpu) {
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.esp + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and8(cpu.cl, 0x1u);
  if (cpu.cc_e()) goto L_00583521;
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = cpu.pop32(); cpu.eax = static_cast<uint32_t>(_v); }
L_00583521:;
  cpu.and8(cpu.cl, 0x4u);
  if (cpu.cc_e()) goto L_00583528;
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x8u));
L_00583528:;
  cpu.and8(cpu.cl, 0x8u);
  if (cpu.cc_e()) goto L_0058352f;
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x4u));
L_0058352f:;
  cpu.and8(cpu.cl, 0x10u);
  if (cpu.cc_e()) goto L_00583536;
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x2u));
L_00583536:;
  cpu.and8(cpu.cl, 0x20u);
  if (cpu.cc_e()) goto L_0058353d;
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
L_0058353d:;
  cpu.and8(cpu.cl, 0x2u);
  if (cpu.cc_e()) goto L_00583547;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0x80000u));
L_00583547:;
  cpu.esp += 4u; return;
}

void fn_00583550(Cpu& cpu) {
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.st(0));
  cpu.push32(0x0058355Bu); fn_00587018(cpu);
  cpu.push32(0x00583560u); fn_0058356d(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.esp += 4u; return;
}

void fn_0058356d(Cpu& cpu) {
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr16(cpu.esp, cpu.fpu_cw);
  if (cpu.cc_e()) goto L_005835e1;
  cpu.sub16(cpu.rd16(cpu.esp), 0x27Fu);
  if (cpu.cc_e()) goto L_00583581;
  cpu.push32(0x00583581u); fn_00586fa5(cpu);
L_00583581:;
  cpu.sub32(cpu.eax, 0x3FF00000u);
  if (cpu.cc_ae()) goto L_005835b3;
  cpu.fpu_push(1.0);
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.fpu_push(1.0);
  cpu.st(0) = cpu.st(0) - cpu.st(2);
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = std::sqrt(cpu.st(0));
  { double _x = cpu.fpu_pop(); cpu.st(0) = std::atan2(cpu.st(0), _x); }
L_00583596:;
  cpu.sub32(cpu.rd32(0x6B487Cu), 0x0u);
  if (cpu.cc_ne()) goto L_0058702e;
  cpu.edx = static_cast<uint32_t>(0xEu);
  cpu.ecx = static_cast<uint32_t>(0x5DCA30u);
  fn_0058703b(cpu); return;
L_005835b3:;
  if (cpu.cc_a()) goto L_005835ef;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.rd32((cpu.esp + 0x8u))));
  if (cpu.cc_ne()) goto L_005835ef;
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x80000000u));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(cpu.rdf80(0x5DD0AAu));
  if (cpu.cc_e()) goto L_00583596;
  cpu.st(0) = -cpu.st(0);
  goto L_00583596;
L_005835da:;
  cpu.push32(0x005835DFu); fn_00586fbc(cpu);
  goto L_005835fc;
L_005835e1:;
  cpu.and32(cpu.eax, 0xFFFFFu);
  if (cpu.cc_ne()) goto L_005835da;
  cpu.sub32(cpu.rd32((cpu.esp + 0x8u)), 0x0u);
  if (cpu.cc_ne()) goto L_005835da;
L_005835ef:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(cpu.rdf80(0x5DD0A0u));
  cpu.eax = static_cast<uint32_t>(0x1u);
L_005835fc:;
  cpu.sub32(cpu.rd32(0x6B487Cu), 0x0u);
  if (cpu.cc_ne()) goto L_0058702e;
  cpu.edx = static_cast<uint32_t>(0xEu);
  cpu.ecx = static_cast<uint32_t>(0x5DCA30u);
  cpu.push32(0x00583619u); fn_00586f47(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0058702e:;
  cpu.sub16(cpu.rd16(cpu.esp), 0x27Fu);
  if (cpu.cc_e()) goto L_00587039;
  cpu.fpu_cw = cpu.rd16(cpu.esp);
L_00587039:;
  { uint32_t _v = cpu.pop32(); cpu.edx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0058361b(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.sub32(cpu.rd32((cpu.ebp + 0xCu)), 0x0u);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  if (cpu.cc_g()) goto L_0058362f;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_00583665;
L_0058362f:;
  { uint32_t _ea = (cpu.ebp + 0xCu); cpu.wr32(_ea, cpu.dec32(cpu.rd32(_ea))); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_0058365f;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
L_00583638:;
  { uint32_t _ea = (cpu.esi + 0x4u); cpu.wr32(_ea, cpu.dec32(cpu.rd32(_ea))); }
  if (cpu.cc_s()) goto L_00583647;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(static_cast<uint32_t>(cpu.rd8(cpu.ecx)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.ecx));
  goto L_0058364e;
L_00583647:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0058364Du); fn_0058a740(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
L_0058364e:;
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_00583669;
  cpu.wr8(cpu.edi, static_cast<uint8_t>(cpu.al));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub8(cpu.al, 0xAu);
  if (cpu.cc_e()) goto L_0058365f;
  { uint32_t _ea = (cpu.ebp + 0xCu); cpu.wr32(_ea, cpu.dec32(cpu.rd32(_ea))); }
  if (cpu.cc_ne()) goto L_00583638;
L_0058365f:;
  { uint32_t _ea = cpu.edi; cpu.wr8(_ea, cpu.and8(cpu.rd8(_ea), 0x0u)); }
L_00583662:;
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_00583665:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00583669:;
  cpu.sub32(cpu.edi, cpu.rd32((cpu.ebp + 0x8u)));
  if (cpu.cc_ne()) goto L_0058365f;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  goto L_00583662;
}

void fn_00583672(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.edx, cpu.esi);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_0058373f;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.sub32(cpu.edi, cpu.esi);
  if (cpu.cc_e()) goto L_0058376c;
  cpu.sub32(cpu.rd32(0x6B4A64u), cpu.esi);
  if (cpu.cc_ne()) goto L_005836c3;
  cpu.sub32(cpu.edi, cpu.esi);
  if (cpu.cc_be()) goto L_0058376c;
L_005836a2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.si = static_cast<uint16_t>(static_cast<uint32_t>(cpu.rd8(cpu.ecx)));
  cpu.wr16(cpu.edx, static_cast<uint16_t>(cpu.si));
  cpu.sub8(cpu.rd8(cpu.ecx), 0x0u);
  if (cpu.cc_e()) goto L_0058376c;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_b()) goto L_005836a2;
  goto L_0058376c;
L_005836c3:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x5B0118u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x9u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(0x6B4A74u); cpu.push32(_v); }
  { uint32_t _t = cpu.esi; cpu.last_ip = 0x005836D9u; cpu.push32(0x005836DBu); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0058376b;
  cpu.last_ip = 0x005836E3u; cpu.push32(0x005836E9u); win32_GetLastError(cpu);
  cpu.sub32(cpu.eax, 0x7Au);
  if (cpu.cc_e()) goto L_005836fd;
L_005836ee:;
  cpu.wr32(0x6B4884u, static_cast<uint32_t>(0x2Au));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  goto L_0058376c;
L_005836fd:;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ecx));
L_00583705:;
  cpu.cl = static_cast<uint8_t>(cpu.rd8(cpu.eax));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_00583727;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5DCB50u));
  cpu.ecx = static_cast<uint32_t>(static_cast<uint32_t>(cpu.cl));
  cpu.and8(cpu.rd8((cpu.edx + (cpu.ecx * 2u) + 0x1u)), 0x80u);
  if (cpu.cc_e()) goto L_0058371c;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
L_0058371c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _ea = (cpu.ebp + 0xCu); cpu.wr32(_ea, cpu.dec32(cpu.rd32(_ea))); }
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_00583705;
L_00583727:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ebx));
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(0x6B4A74u); cpu.push32(_v); }
  { uint32_t _t = cpu.esi; cpu.last_ip = 0x00583737u; cpu.push32(0x00583739u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0058376c;
  goto L_005836ee;
L_0058373f:;
  cpu.sub32(cpu.rd32(0x6B4A64u), cpu.esi);
  if (cpu.cc_ne()) goto L_00583752;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  cpu.push32(0x0058374Fu); fn_00587410(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  goto L_0058376c;
L_00583752:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = 0x9u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(0x6B4A74u); cpu.push32(_v); }
  cpu.last_ip = 0x00583761u; cpu.push32(0x00583767u); win32_MultiByteToWideChar(cpu);
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_e()) goto L_005836ee;
L_0058376b:;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
L_0058376c:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00583771(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.sub16(cpu.rd16(cpu.eax), 0x0u);
  if (cpu.cc_e()) goto L_00583785;
L_0058377d:;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.sub16(cpu.rd16(cpu.ecx), 0x0u);
  if (cpu.cc_ne()) goto L_0058377d;
L_00583785:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
L_0058378a:;
  cpu.si = static_cast<uint16_t>(cpu.rd16(cpu.edx));
  cpu.wr16(cpu.ecx, static_cast<uint16_t>(cpu.si));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.and16(cpu.si, cpu.si);
  if (cpu.cc_ne()) goto L_0058378a;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0058379b(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.dx = static_cast<uint16_t>(cpu.rd16(cpu.ecx));
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0x2u));
  cpu.wr16(cpu.eax, static_cast<uint16_t>(cpu.dx));
L_005837ad:;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.and16(cpu.dx, cpu.dx);
  if (cpu.cc_e()) goto L_005837be;
  cpu.dx = static_cast<uint16_t>(cpu.rd16(cpu.ecx));
  cpu.wr16(cpu.esi, static_cast<uint16_t>(cpu.dx));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  goto L_005837ad;
L_005837be:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005837c0(Cpu& cpu) {
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.cx = static_cast<uint16_t>(cpu.rd16(cpu.esi));
L_005837cd:;
  cpu.eax = static_cast<uint32_t>(static_cast<uint32_t>(cpu.rd16(cpu.edx)));
  cpu.edi = static_cast<uint32_t>(static_cast<uint32_t>(cpu.cx));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edi));
  if (cpu.cc_ne()) goto L_005837e5;
  cpu.and16(cpu.cx, cpu.cx);
  if (cpu.cc_e()) goto L_005837e5;
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.cx = static_cast<uint16_t>(cpu.rd16(cpu.esi));
  goto L_005837cd;
L_005837e5:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_005837ef;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  cpu.esp += 4u; return;
L_005837ef:;
  if (cpu.cc_le()) goto L_005837f4;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.pop32(); cpu.eax = static_cast<uint32_t>(_v); }
L_005837f4:;
  cpu.esp += 4u; return;
}

void fn_005837f5(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.esi, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_e()) goto L_00583955;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.sub32(cpu.edx, cpu.ebx);
  if (cpu.cc_ne()) goto L_0058381e;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_0058399e;
L_0058381e:;
  cpu.sub32(cpu.rd32(0x6B4A64u), cpu.ebx);
  if (cpu.cc_ne()) goto L_00583853;
  cpu.sub32(cpu.edx, cpu.ebx);
  if (cpu.cc_be()) goto L_0058384c;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
L_0058382d:;
  cpu.sub16(cpu.rd16(cpu.ecx), 0xFFu);
  if (cpu.cc_a()) goto L_00583991;
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.wr8((cpu.edi + cpu.esi), static_cast<uint8_t>(cpu.al));
  cpu.ax = static_cast<uint16_t>(cpu.rd16(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_0058384c;
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.edx);
  if (cpu.cc_b()) goto L_0058382d;
L_0058384c:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  goto L_0058399e;
L_00583853:;
  cpu.sub32(cpu.rd32(0x5DCD5Cu), 0x1u);
  if (cpu.cc_ne()) goto L_005838ac;
  cpu.sub32(cpu.edx, cpu.ebx);
  if (cpu.cc_be()) goto L_00583870;
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  cpu.push32(0x00583869u); fn_005839a3(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.eax);
L_00583870:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = 0x220u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(0x6B4A74u); cpu.push32(_v); }
  cpu.last_ip = 0x00583886u; cpu.push32(0x0058388Cu); win32_WideCharToMultiByte(cpu);
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_00583991;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)), cpu.ebx);
  if (cpu.cc_ne()) goto L_00583991;
  cpu.sub8(cpu.rd8((cpu.eax + cpu.esi + 0xFFFFFFFFu)), cpu.bl);
  if (cpu.cc_ne()) goto L_0058399e;
  goto L_0058398e;
L_005838ac:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x5B0114u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = 0x220u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(0x6B4A74u); cpu.push32(_v); }
  { uint32_t _t = cpu.edi; cpu.last_ip = 0x005838C9u; cpu.push32(0x005838CBu); call_indirect(cpu, _t); }
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.sub32(cpu.esi, cpu.ebx);
  if (cpu.cc_e()) goto L_005838e2;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)), cpu.ebx);
  if (cpu.cc_ne()) goto L_00583991;
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xFFFFFFFFu));
  goto L_0058399e;
L_005838e2:;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)), cpu.ebx);
  if (cpu.cc_ne()) goto L_00583991;
  cpu.last_ip = 0x005838EBu; cpu.push32(0x005838F1u); win32_GetLastError(cpu);
  cpu.sub32(cpu.eax, 0x7Au);
  if (cpu.cc_ne()) goto L_00583991;
L_005838fa:;
  cpu.sub32(cpu.esi, cpu.rd32((cpu.ebp + 0x10u)));
  if (cpu.cc_ae()) goto L_00583951;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(0x5DCD5Cu); cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFEu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(0x6B4A74u); cpu.push32(_v); }
  { uint32_t _t = cpu.edi; cpu.last_ip = 0x0058391Au; cpu.push32(0x0058391Cu); call_indirect(cpu, _t); }
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_00583991;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)), cpu.ebx);
  if (cpu.cc_ne()) goto L_00583991;
  cpu.ecx = static_cast<uint32_t>((cpu.eax + cpu.esi));
  cpu.sub32(cpu.ecx, cpu.rd32((cpu.ebp + 0x10u)));
  if (cpu.cc_a()) goto L_00583951;
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_le()) goto L_0058394b;
L_00583936:;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + cpu.edx + 0xFFFFFFFEu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub8(cpu.cl, cpu.bl);
  cpu.wr8((cpu.esi + cpu.eax), static_cast<uint8_t>(cpu.cl));
  if (cpu.cc_e()) goto L_00583951;
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.edx, cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  if (cpu.cc_l()) goto L_00583936;
L_0058394b:;
  { uint32_t _ea = (cpu.ebp + 0xCu); cpu.wr32(_ea, cpu.add32(cpu.rd32(_ea), 0x2u)); }
  goto L_005838fa;
L_00583951:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  goto L_0058399e;
L_00583955:;
  cpu.sub32(cpu.rd32(0x6B4A64u), cpu.ebx);
  if (cpu.cc_ne()) goto L_00583968;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  cpu.push32(0x00583965u); fn_0058a819(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  goto L_0058399e;
L_00583968:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = 0x220u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(0x6B4A74u); cpu.push32(_v); }
  cpu.last_ip = 0x0058397Fu; cpu.push32(0x00583985u); win32_WideCharToMultiByte(cpu);
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_00583991;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)), cpu.ebx);
  if (cpu.cc_ne()) goto L_00583991;
L_0058398e:;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  goto L_0058399e;
L_00583991:;
  cpu.wr32(0x6B4884u, static_cast<uint32_t>(0x2Au));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
L_0058399e:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_005839a3(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.sub32(cpu.ecx, cpu.edx);
  if (cpu.cc_e()) goto L_005839cd;
L_005839b2:;
  cpu.sub16(cpu.rd16(cpu.eax), cpu.dx);
  if (cpu.cc_e()) goto L_005839bc;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_ne()) goto L_005839b2;
L_005839bc:;
  cpu.sub32(cpu.ecx, cpu.edx);
  if (cpu.cc_e()) goto L_005839cd;
  cpu.sub16(cpu.rd16(cpu.eax), cpu.dx);
  if (cpu.cc_ne()) goto L_005839cd;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.rd32((cpu.ebp + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.sar32(cpu.eax, static_cast<uint8_t>(0x1u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005839cd:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005839d2(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005839ff;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x005839E1u); fn_0058a891(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_005839f1;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005839EDu); fn_0058a8bc(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005839f1:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(0x6B4C50u); cpu.push32(_v); }
  cpu.last_ip = 0x005839F9u; cpu.push32(0x005839FFu); win32_HeapFree(cpu);
L_005839ff:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00583a01(Cpu& cpu) {
  { uint32_t _v = cpu.rd32(0x6B4A7Cu); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.esp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x00583A10u); fn_00583a13(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00583a13(Cpu& cpu) {
  cpu.sub32(cpu.rd32((cpu.esp + 0x4u)), 0xFFFFFFE0u);
  if (cpu.cc_a()) goto L_00583a3c;
L_00583a1a:;
  { uint32_t _v = cpu.rd32((cpu.esp + 0x4u)); cpu.push32(_v); }
  cpu.push32(0x00583A23u); fn_00583a3f(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_00583a3e;
  cpu.sub32(cpu.rd32((cpu.esp + 0x8u)), cpu.eax);
  if (cpu.cc_e()) goto L_00583a3e;
  { uint32_t _v = cpu.rd32((cpu.esp + 0x4u)); cpu.push32(_v); }
  cpu.push32(0x00583A37u); fn_0058b7a8(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_00583a1a;
L_00583a3c:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00583a3e:;
  cpu.esp += 4u; return;
}

void fn_00583a3f(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
  cpu.sub32(cpu.esi, cpu.rd32(0x5DD420u));
  if (cpu.cc_a()) goto L_00583a57;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00583A52u); fn_0058abe7(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_00583a73;
L_00583a57:;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_00583a5e;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_00583a5e:;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0xFu));
  cpu.esi = static_cast<uint32_t>(cpu.and32(cpu.esi, 0xFFFFFFF0u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(0x6B4C50u); cpu.push32(_v); }
  cpu.last_ip = 0x00583A6Du; cpu.push32(0x00583A73u); win32_HeapAlloc(cpu);
L_00583a73:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00583a75(Cpu& cpu) {
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x4u)));
  { uint32_t _ea = (cpu.edx + 0x4u); cpu.wr32(_ea, cpu.dec32(cpu.rd32(_ea))); }
  if (cpu.cc_s()) goto L_00583a87;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.eax = static_cast<uint32_t>(static_cast<uint32_t>(cpu.rd8(cpu.ecx)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.esp += 4u; return;
L_00583a87:;
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00583A8Du); fn_0058a740(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00583a8f(Cpu& cpu) {
  { uint32_t _v = cpu.rd32((cpu.esp + 0x4u)); cpu.push32(_v); }
  cpu.push32(0x00583A98u); fn_00583a75(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00583aa0(Cpu& cpu) {
  cpu.sub8(cpu.cl, 0x40u);
  if (cpu.cc_ae()) goto L_00583aba;
  cpu.sub8(cpu.cl, 0x20u);
  if (cpu.cc_ae()) goto L_00583ab0;
  cpu.edx = static_cast<uint32_t>(cpu.shld32(cpu.edx, cpu.eax, static_cast<uint8_t>(cpu.cl)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(cpu.cl)));
  cpu.esp += 4u; return;
L_00583ab0:;
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.cl = static_cast<uint8_t>(cpu.and8(cpu.cl, 0x1Fu));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(cpu.cl)));
  cpu.esp += 4u; return;
L_00583aba:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.esp += 4u; return;
}

void fn_00583abf(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xF8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.esi, 0x2u);
  if (cpu.cc_b()) goto L_00583c0e;
  cpu.sub32(cpu.rd32((cpu.ebp + 0x10u)), 0x0u);
  if (cpu.cc_e()) goto L_00583c0e;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.imul32_2(cpu.esi, cpu.rd32((cpu.ebp + 0x10u))));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF08u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.ebx));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
L_00583afe:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ebx));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.div32(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, 0x8u);
  if (cpu.cc_a()) goto L_00583b3e;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x14u)); cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00583B1Au); fn_00583c13(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
L_00583b1d:;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.dec32(cpu.rd32(_ea))); }
  { uint32_t _ea = (cpu.ebp + 0xCu); cpu.wr32(_ea, cpu.sub32(cpu.rd32(_ea), 0x4u)); }
  { uint32_t _ea = (cpu.ebp + 0x8u); cpu.wr32(_ea, cpu.sub32(cpu.rd32(_ea), 0x4u)); }
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)), 0x0u);
  if (cpu.cc_l()) goto L_00583c0e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  goto L_00583afe;
L_00583b3e:;
  cpu.eax = static_cast<uint32_t>(cpu.shr32(cpu.eax, static_cast<uint8_t>(0x1u)));
  cpu.eax = static_cast<uint32_t>(cpu.imul32_2(cpu.eax, cpu.edi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ebx));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00583B4Du); fn_00583c61(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ebx));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.esi));
L_00583b55:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.rd32((cpu.ebp + 0x10u))));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_a()) goto L_00583b6d;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ebp + 0x14u)); cpu.last_ip = 0x00583B64u; cpu.push32(0x00583B67u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_le()) goto L_00583b55;
L_00583b6d:;
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.rd32((cpu.ebp + 0x10u))));
  cpu.sub32(cpu.edi, cpu.ebx);
  if (cpu.cc_be()) goto L_00583b7f;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ebp + 0x14u)); cpu.last_ip = 0x00583B76u; cpu.push32(0x00583B79u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ge()) goto L_00583b6d;
L_00583b7f:;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  cpu.sub32(cpu.edi, cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_b()) goto L_00583b95;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xFFFFFFF8u)); cpu.push32(_v); }
  cpu.push32(0x00583B90u); fn_00583c61(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  goto L_00583b55;
L_00583b95:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00583B9Bu); fn_00583c61(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.ebx));
  cpu.edx = static_cast<uint32_t>(cpu.esi);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, cpu.eax));
  cpu.sub32(cpu.ecx, cpu.edx);
  if (cpu.cc_l()) goto L_00583bde;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebx + cpu.ecx));
  cpu.sub32(cpu.edx, cpu.edi);
  if (cpu.cc_ae()) goto L_00583bcf;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _ea = (cpu.ebp + 0xCu); cpu.wr32(_ea, cpu.add32(cpu.rd32(_ea), 0x4u)); }
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
  { uint32_t _ea = (cpu.ebp + 0x8u); cpu.wr32(_ea, cpu.add32(cpu.rd32(_ea), 0x4u)); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ebx));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edi));
L_00583bcf:;
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_ae()) goto L_00583b1d;
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  goto L_00583afe;
L_00583bde:;
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_ae()) goto L_00583bf7;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
  { uint32_t _ea = (cpu.ebp + 0xCu); cpu.wr32(_ea, cpu.add32(cpu.rd32(_ea), 0x4u)); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _ea = (cpu.ebp + 0x8u); cpu.wr32(_ea, cpu.add32(cpu.rd32(_ea), 0x4u)); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.esi));
L_00583bf7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ebx));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_ae()) goto L_00583b1d;
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.rd32((cpu.ebp + 0x10u))));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  goto L_00583afe;
L_00583c0e:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_00583c13(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_be()) goto L_00583c5e;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
L_00583c2b:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
L_00583c31:;
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_a()) goto L_00583c47;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ebp + 0x14u)); cpu.last_ip = 0x00583C37u; cpu.push32(0x00583C3Au); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_le()) goto L_00583c42;
  cpu.ebx = static_cast<uint32_t>(cpu.esi);
L_00583c42:;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.rd32((cpu.ebp + 0x10u))));
  goto L_00583c31;
L_00583c47:;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00583C51u); fn_00583c61(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.rd32((cpu.ebp + 0x10u))));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.sub32(cpu.edi, cpu.rd32((cpu.ebp + 0x8u)));
  if (cpu.cc_a()) goto L_00583c2b;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_00583c5e:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00583c61(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_00583c8b;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00583c8b;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.edx + 0x1u));
L_00583c7d:;
  cpu.bl = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.eax));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(cpu.bl));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(cpu.dl));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  if (cpu.cc_ne()) goto L_00583c7d;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_00583c8b:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00583c8d(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.eax + 0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.imul32_2(cpu.edi, cpu.rd32((cpu.ebp + 0x14u))));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.ecx));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.sub32(cpu.ecx, cpu.edi);
  if (cpu.cc_a()) goto L_00583cf4;
L_00583ca9:;
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.ebx = static_cast<uint32_t>(cpu.shr32(cpu.ebx, static_cast<uint8_t>(0x1u)));
  if (cpu.cc_e()) goto L_00583cff;
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _ea = (cpu.ebp + 0x10u); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x1u)); }
  if (cpu.cc_ne()) goto L_00583cbd;
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0xFFFFFFFFu));
L_00583cbd:;
  cpu.eax = static_cast<uint32_t>(cpu.imul32_2(cpu.eax, cpu.rd32((cpu.ebp + 0x14u))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.rd32((cpu.ebp + 0xCu))));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ebp + 0x18u)); cpu.last_ip = 0x00583CCAu; cpu.push32(0x00583CCDu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00583cfb;
  if (cpu.cc_ge()) goto L_00583ce5;
  cpu.esi = static_cast<uint32_t>(cpu.sub32(cpu.esi, cpu.rd32((cpu.ebp + 0x14u))));
  cpu.sub32(cpu.rd32((cpu.ebp + 0x10u)), 0x0u);
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  if (cpu.cc_ne()) goto L_00583ced;
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0xFFFFFFFFu));
  goto L_00583cef;
L_00583ce5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.eax));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.esi));
L_00583ced:;
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
L_00583cef:;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xCu)), cpu.edi);
  if (cpu.cc_be()) goto L_00583ca9;
L_00583cf4:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00583cf6:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00583cfb:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  goto L_00583cf6;
L_00583cff:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00583cf4;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ebp + 0x18u)); cpu.last_ip = 0x00583D09u; cpu.push32(0x00583D0Cu); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.neg32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>((~cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, cpu.rd32((cpu.ebp + 0xCu))));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  goto L_00583cf6;
}

void fn_00583d19(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.imul32_2(cpu.esi, cpu.rd32((cpu.esp + 0x14u))));
  cpu.sub32(cpu.esi, 0xFFFFFFE0u);
  cpu.ebx = static_cast<uint32_t>(cpu.esi);
  if (cpu.cc_a()) goto L_00583d39;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_00583d33;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_00583d33:;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0xFu));
  cpu.esi = static_cast<uint32_t>(cpu.and32(cpu.esi, 0xFFFFFFF0u));
L_00583d39:;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.esi, 0xFFFFFFE0u);
  if (cpu.cc_a()) goto L_00583d6a;
  cpu.sub32(cpu.ebx, cpu.rd32(0x5DD420u));
  if (cpu.cc_a()) goto L_00583d55;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00583D4Eu); fn_0058abe7(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_00583d80;
L_00583d55:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(0x6B4C50u); cpu.push32(_v); }
  cpu.last_ip = 0x00583D5Eu; cpu.push32(0x00583D64u); win32_HeapAlloc(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_00583d8c;
L_00583d6a:;
  cpu.sub32(cpu.rd32(0x6B4A7Cu), 0x0u);
  if (cpu.cc_e()) goto L_00583d8c;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00583D79u); fn_0058b7a8(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00583d92;
  goto L_00583d39;
L_00583d80:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00583D89u); fn_0058b7d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_00583d8c:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
L_00583d8e:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00583d92:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_00583d8e;
}

void fn_00583d96(Cpu& cpu) {
  { uint32_t _ea = 0x6B4908u; cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  { uint32_t _ea = 0x6B48FCu; cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x6B48A4u));
L_00583dab:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00583deb;
  cpu.cl = static_cast<uint8_t>(cpu.rd8(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub8(cpu.cl, 0x22u);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_00583dbe;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  goto L_00583ddc;
L_00583dbe:;
  { uint32_t _v = 0x5B64ACu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00583DC9u); fn_0058b828(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00583dda;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(cpu.esi); cpu.push32(_v); }
  cpu.push32(0x00583DD7u); fn_00583e56(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  goto L_00583de1;
L_00583dda:;
  { uint32_t _v = cpu.rd32(cpu.esi); cpu.push32(_v); }
L_00583ddc:;
  cpu.push32(0x00583DE1u); fn_00583f97(cpu);
L_00583de1:;
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_00583e0e;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  goto L_00583dab;
L_00583deb:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B48FCu));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_00583df2:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00583dfc;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  goto L_00583df2;
L_00583dfc:;
  cpu.eax = static_cast<uint32_t>(((cpu.esi * 4u) + 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00583E09u); fn_00583a01(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_00583e13;
L_00583e0e:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00583e13:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B48FCu));
  cpu.wr32(0x6B48A4u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6B48A0u, static_cast<uint32_t>(cpu.esi));
L_00583e24:;
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00583e34;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  goto L_00583e24;
L_00583e34:;
  { uint32_t _ea = cpu.eax; cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
L_00583e37:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B48FCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00583e52;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(0x6B48FCu, static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x00583E4Fu); fn_005839d2(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  goto L_00583e37;
L_00583e52:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00583e56(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
L_00583e68:;
  cpu.sub32(cpu.esi, cpu.edi);
L_00583e6a:;
  if (cpu.cc_e()) goto L_00583e8d;
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.esi));
  cpu.sub8(cpu.al, 0x5Cu);
  if (cpu.cc_e()) goto L_00583e8d;
  cpu.sub8(cpu.al, 0x2Fu);
  if (cpu.cc_e()) goto L_00583e8d;
  cpu.sub8(cpu.al, 0x3Au);
  if (cpu.cc_e()) goto L_00583e8d;
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_be()) goto L_00583e6a;
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00583E87u); fn_0058badc(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  goto L_00583e68;
L_00583e8d:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.esi));
  cpu.sub8(cpu.al, 0x3Au);
  if (cpu.cc_ne()) goto L_00583ea0;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x1u));
  cpu.sub32(cpu.esi, cpu.ecx);
  if (cpu.cc_e()) goto L_00583ea0;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  goto L_00583f8c;
L_00583ea0:;
  cpu.sub8(cpu.al, 0x5Cu);
  if (cpu.cc_e()) goto L_00583eac;
  cpu.sub8(cpu.al, 0x2Fu);
  if (cpu.cc_e()) goto L_00583eac;
  cpu.sub8(cpu.al, 0x3Au);
  if (cpu.cc_ne()) goto L_00583eb1;
L_00583eac:;
  cpu.ebx = static_cast<uint32_t>(cpu.esi);
  cpu.ebx = static_cast<uint32_t>(cpu.sub32(cpu.ebx, cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
L_00583eb1:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00583EB7u); fn_00584009(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_00583f89;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4908u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
L_00583eca:;
  { uint32_t _v = 0x5B64B4u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00583ED5u); fn_0058ba55(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00583f4f;
  { uint32_t _v = 0x5B64B0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00583EE6u); fn_0058ba55(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00583f4f;
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.esi));
  cpu.sub8(cpu.al, 0x5Cu);
  if (cpu.cc_e()) goto L_00583f11;
  cpu.sub8(cpu.al, 0x3Au);
  if (cpu.cc_e()) goto L_00583f11;
  cpu.sub8(cpu.al, 0x2Fu);
  if (cpu.cc_e()) goto L_00583f11;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00583F00u); fn_0058ba2a(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_00583f62;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00583F0Eu); fn_00583f97(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  goto L_00583f48;
L_00583f11:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00583F17u); fn_00587410(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.eax + cpu.ebx + 0x1u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00583F21u); fn_00583a01(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00583f62;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00583F32u); fn_0058b9a0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00583F3Du); fn_0058b8b0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00583F45u); fn_00583f97(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_00583f48:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00583f62;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
L_00583f4f:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00583F56u); fn_00584009(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_00583f67;
  goto L_00583eca;
L_00583f62:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  goto L_00583f92;
L_00583f67:;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)), 0x0u);
  if (cpu.cc_e()) goto L_00583f89;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00583f79;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  goto L_00583f7e;
L_00583f79:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B48FCu));
L_00583f7e:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00583F84u); fn_00583fd2(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_00583f92;
L_00583f89:;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
L_00583f8c:;
  cpu.push32(0x00583F91u); fn_00583f97(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
L_00583f92:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_00583f97(Cpu& cpu) {
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.push32(0x00583F9Eu); fn_00583a01(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_00583fa7;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  cpu.esp += 4u; return;
L_00583fa7:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x4u)));
  { uint32_t _ea = (cpu.eax + 0x4u); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.sub32(cpu.rd32(0x6B48FCu), 0x0u);
  if (cpu.cc_e()) goto L_00583fc5;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4908u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  goto L_00583fca;
L_00583fc5:;
  cpu.wr32(0x6B48FCu, static_cast<uint32_t>(cpu.eax));
L_00583fca:;
  cpu.wr32(0x6B4908u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
}

void fn_00583fd2(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0xCu)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_00584006;
L_00583fdc:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00584006;
L_00583fe3:;
  { uint32_t _v = cpu.rd32(cpu.edi); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(cpu.esi); cpu.push32(_v); }
  cpu.push32(0x00583FECu); fn_0058bb24(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ge()) goto L_00583ffa;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
L_00583ffa:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_00583fe3;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  goto L_00583fdc;
L_00584006:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00584009(Cpu& cpu) {
  cpu.sub32(cpu.rd32((cpu.esp + 0x4u)), 0x0u);
  if (cpu.cc_e()) goto L_0058405c;
  cpu.sub32(cpu.rd32(0x6B4900u), 0x0u);
  if (cpu.cc_ne()) goto L_00584029;
  { uint32_t _v = 0x244u; cpu.push32(_v); }
  cpu.push32(0x00584023u); fn_00583a01(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.wr32(0x6B4900u, static_cast<uint32_t>(cpu.eax));
L_00584029:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4904u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00584040;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x00584033u; cpu.push32(0x00584039u); win32_FindClose(cpu);
  { uint32_t _ea = 0x6B4904u; cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
L_00584040:;
  { uint32_t _v = cpu.rd32(0x6B4900u); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.esp + 0x8u)); cpu.push32(_v); }
  cpu.last_ip = 0x0058404Au; cpu.push32(0x00584050u); win32_FindFirstFileA(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  cpu.wr32(0x6B4904u, static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_00584088;
  goto L_00584085;
L_0058405c:;
  { uint32_t _v = cpu.rd32(0x6B4900u); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(0x6B4904u); cpu.push32(_v); }
  cpu.last_ip = 0x00584068u; cpu.push32(0x0058406Eu); win32_FindNextFileA(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00584088;
  { uint32_t _v = cpu.rd32(0x6B4904u); cpu.push32(_v); }
  cpu.last_ip = 0x00584078u; cpu.push32(0x0058407Eu); win32_FindClose(cpu);
  { uint32_t _ea = 0x6B4904u; cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
L_00584085:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_00584088:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4900u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x2Cu));
  cpu.esp += 4u; return;
}

void fn_00584091(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x005840A2u); fn_0058422a(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.sub32(cpu.esi, cpu.rd32(0x6B4D64u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_0058421e;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub32(cpu.esi, cpu.ebx);
  if (cpu.cc_e()) goto L_00584214;
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.eax = static_cast<uint32_t>(0x5DCA48u);
L_005840c5:;
  cpu.sub32(cpu.rd32(cpu.eax), cpu.esi);
  if (cpu.cc_e()) goto L_0058413b;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x30u));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.sub32(cpu.eax, 0x5DCB38u);
  if (cpu.cc_l()) goto L_005840c5;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.last_ip = 0x005840D9u; cpu.push32(0x005840DFu); win32_GetCPInfo(cpu);
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_0058420c;
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.edi = static_cast<uint32_t>(0x6B4E80u);
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)), 0x1u);
  cpu.wr32(0x6B4D64u, static_cast<uint32_t>(cpu.esi));
  cpu.rep_stosd();
  cpu.stosb();
  cpu.wr32(0x6B4F84u, static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_be()) goto L_005841fa;
  cpu.sub8(cpu.rd8((cpu.ebp + 0xFFFFFFEEu)), 0x0u);
  if (cpu.cc_e()) goto L_005841d0;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFEFu));
L_00584118:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_005841d0;
  cpu.eax = static_cast<uint32_t>(static_cast<uint32_t>(cpu.rd8((cpu.ecx + 0xFFFFFFFFu))));
  cpu.edx = static_cast<uint32_t>(static_cast<uint32_t>(cpu.dl));
L_00584129:;
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_a()) goto L_005841c4;
  { uint32_t _ea = (cpu.eax + 0x6B4E81u); cpu.wr8(_ea, cpu.or8(cpu.rd8(_ea), 0x4u)); }
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  goto L_00584129;
L_0058413b:;
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.edi = static_cast<uint32_t>(0x6B4E80u);
  cpu.rep_stosd();
  cpu.esi = static_cast<uint32_t>((cpu.edx + (cpu.edx * 2u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.esi = static_cast<uint32_t>(cpu.shl32(cpu.esi, static_cast<uint8_t>(0x4u)));
  cpu.stosb();
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x5DCA58u));
L_00584157:;
  cpu.sub8(cpu.rd8(cpu.ebx), 0x0u);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  if (cpu.cc_e()) goto L_0058418a;
L_0058415e:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x1u)));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_0058418a;
  cpu.eax = static_cast<uint32_t>(static_cast<uint32_t>(cpu.rd8(cpu.ecx)));
  cpu.edi = static_cast<uint32_t>(static_cast<uint32_t>(cpu.dl));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_a()) goto L_00584183;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.edx + 0x5DCA40u)));
L_00584178:;
  { uint32_t _ea = (cpu.eax + 0x6B4E81u); cpu.wr8(_ea, cpu.or8(cpu.rd8(_ea), cpu.dl)); }
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_be()) goto L_00584178;
L_00584183:;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.sub8(cpu.rd8(cpu.ecx), 0x0u);
  if (cpu.cc_ne()) goto L_0058415e;
L_0058418a:;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x8u));
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)), 0x4u);
  if (cpu.cc_b()) goto L_00584157;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(0x6B4D7Cu, static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(0x6B4D64u, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005841AEu); fn_00584274(cpu);
  cpu.esi = static_cast<uint32_t>((cpu.esi + 0x5DCA4Cu));
  cpu.edi = static_cast<uint32_t>(0x6B4D70u);
  cpu.movsd();
  cpu.movsd();
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.wr32(0x6B4F84u, static_cast<uint32_t>(cpu.eax));
  cpu.movsd();
  goto L_00584219;
L_005841c4:;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.sub8(cpu.rd8((cpu.ecx + 0xFFFFFFFFu)), 0x0u);
  if (cpu.cc_ne()) goto L_00584118;
L_005841d0:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.pop32(); cpu.eax = static_cast<uint32_t>(_v); }
L_005841d3:;
  { uint32_t _ea = (cpu.eax + 0x6B4E81u); cpu.wr8(_ea, cpu.or8(cpu.rd8(_ea), 0x8u)); }
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, 0xFFu);
  if (cpu.cc_b()) goto L_005841d3;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x005841E8u); fn_00584274(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.wr32(0x6B4F84u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6B4D7Cu, static_cast<uint32_t>(0x1u));
  goto L_00584200;
L_005841fa:;
  cpu.wr32(0x6B4D7Cu, static_cast<uint32_t>(cpu.ebx));
L_00584200:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>(0x6B4D70u);
  cpu.stosd();
  cpu.stosd();
  cpu.stosd();
  goto L_00584219;
L_0058420c:;
  cpu.sub32(cpu.rd32(0x6B490Cu), cpu.ebx);
  if (cpu.cc_e()) goto L_00584222;
L_00584214:;
  cpu.push32(0x00584219u); fn_005842a7(cpu);
L_00584219:;
  cpu.push32(0x0058421Eu); fn_005842d0(cpu);
L_0058421e:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_00584225;
L_00584222:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
L_00584225:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_0058422a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x4u)));
  { uint32_t _ea = 0x6B490Cu; cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  cpu.sub32(cpu.eax, 0xFFFFFFFEu);
  if (cpu.cc_ne()) goto L_0058424a;
  cpu.wr32(0x6B490Cu, static_cast<uint32_t>(0x1u));
  cpu.last_ip = 0x00584244u; win32_GetOEMCP(cpu); return;
L_0058424a:;
  cpu.sub32(cpu.eax, 0xFFFFFFFDu);
  if (cpu.cc_ne()) goto L_0058425f;
  cpu.wr32(0x6B490Cu, static_cast<uint32_t>(0x1u));
  cpu.last_ip = 0x00584259u; win32_GetACP(cpu); return;
L_0058425f:;
  cpu.sub32(cpu.eax, 0xFFFFFFFCu);
  if (cpu.cc_ne()) goto L_00584273;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4A74u));
  cpu.wr32(0x6B490Cu, static_cast<uint32_t>(0x1u));
L_00584273:;
  cpu.esp += 4u; return;
}

void fn_00584274(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x3A4u));
  if (cpu.cc_e()) goto L_005842a1;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x4u));
  if (cpu.cc_e()) goto L_0058429b;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0xDu));
  if (cpu.cc_e()) goto L_00584295;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_e()) goto L_0058428f;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_0058428f:;
  cpu.eax = static_cast<uint32_t>(0x404u);
  cpu.esp += 4u; return;
L_00584295:;
  cpu.eax = static_cast<uint32_t>(0x412u);
  cpu.esp += 4u; return;
L_0058429b:;
  cpu.eax = static_cast<uint32_t>(0x804u);
  cpu.esp += 4u; return;
L_005842a1:;
  cpu.eax = static_cast<uint32_t>(0x411u);
  cpu.esp += 4u; return;
}

void fn_005842a7(Cpu& cpu) {
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>(0x6B4E80u);
  cpu.rep_stosd();
  cpu.stosb();
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>(0x6B4D70u);
  cpu.wr32(0x6B4D64u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6B4D7Cu, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6B4F84u, static_cast<uint32_t>(cpu.eax));
  cpu.stosd();
  cpu.stosd();
  cpu.stosd();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005842d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x514u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(0x6B4D64u); cpu.push32(_v); }
  cpu.last_ip = 0x005842E4u; cpu.push32(0x005842EAu); win32_GetCPInfo(cpu);
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_00584409;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esi = static_cast<uint32_t>(0x100u);
L_005842fa:;
  cpu.wr8((cpu.ebp + cpu.eax + 0xFFFFFEECu), static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_b()) goto L_005842fa;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFF2u)));
  cpu.wr8((cpu.ebp + 0xFFFFFEECu), static_cast<uint8_t>(0x20u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0058434b;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF3u));
L_00584319:;
  cpu.ecx = static_cast<uint32_t>(static_cast<uint32_t>(cpu.rd8(cpu.edx)));
  cpu.eax = static_cast<uint32_t>(static_cast<uint32_t>(cpu.al));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_a()) goto L_00584340;
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.eax));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + cpu.eax + 0xFFFFFEECu));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(0x20202020u);
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_stosd();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_stosb();
L_00584340:;
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edx + 0xFFFFFFFFu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00584319;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0058434b:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFAECu));
  { uint32_t _v = cpu.rd32(0x6B4F84u); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(0x6B4D64u); cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEECu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x0058436Fu); fn_0058bee1(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDECu));
  { uint32_t _v = cpu.rd32(0x6B4D64u); cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEECu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(0x6B4F84u); cpu.push32(_v); }
  cpu.push32(0x00584393u); fn_0058bc92(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFCECu));
  { uint32_t _v = cpu.rd32(0x6B4D64u); cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEECu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x200u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(0x6B4F84u); cpu.push32(_v); }
  cpu.push32(0x005843BBu); fn_0058bc92(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x5Cu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFAECu));
L_005843c6:;
  cpu.dx = static_cast<uint16_t>(cpu.rd16(cpu.ecx));
  cpu.and8(cpu.dl, 0x1u);
  if (cpu.cc_e()) goto L_005843e4;
  { uint32_t _ea = (cpu.eax + 0x6B4E81u); cpu.wr8(_ea, cpu.or8(cpu.rd8(_ea), 0x10u)); }
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + cpu.eax + 0xFFFFFDECu)));
L_005843dc:;
  cpu.wr8((cpu.eax + 0x6B4D80u), static_cast<uint8_t>(cpu.dl));
  goto L_00584400;
L_005843e4:;
  cpu.and8(cpu.dl, 0x2u);
  if (cpu.cc_e()) goto L_005843f9;
  { uint32_t _ea = (cpu.eax + 0x6B4E81u); cpu.wr8(_ea, cpu.or8(cpu.rd8(_ea), 0x20u)); }
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + cpu.eax + 0xFFFFFCECu)));
  goto L_005843dc;
L_005843f9:;
  { uint32_t _ea = (cpu.eax + 0x6B4D80u); cpu.wr8(_ea, cpu.and8(cpu.rd8(_ea), 0x0u)); }
L_00584400:;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_b()) goto L_005843c6;
  goto L_00584452;
L_00584409:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esi = static_cast<uint32_t>(0x100u);
L_00584410:;
  cpu.sub32(cpu.eax, 0x41u);
  if (cpu.cc_b()) goto L_0058442e;
  cpu.sub32(cpu.eax, 0x5Au);
  if (cpu.cc_a()) goto L_0058442e;
  { uint32_t _ea = (cpu.eax + 0x6B4E81u); cpu.wr8(_ea, cpu.or8(cpu.rd8(_ea), 0x10u)); }
  cpu.cl = static_cast<uint8_t>(cpu.al);
  cpu.cl = static_cast<uint8_t>(cpu.add8(cpu.cl, 0x20u));
L_00584426:;
  cpu.wr8((cpu.eax + 0x6B4D80u), static_cast<uint8_t>(cpu.cl));
  goto L_0058444d;
L_0058442e:;
  cpu.sub32(cpu.eax, 0x61u);
  if (cpu.cc_b()) goto L_00584446;
  cpu.sub32(cpu.eax, 0x7Au);
  if (cpu.cc_a()) goto L_00584446;
  { uint32_t _ea = (cpu.eax + 0x6B4E81u); cpu.wr8(_ea, cpu.or8(cpu.rd8(_ea), 0x20u)); }
  cpu.cl = static_cast<uint8_t>(cpu.al);
  cpu.cl = static_cast<uint8_t>(cpu.sub8(cpu.cl, 0x20u));
  goto L_00584426;
L_00584446:;
  { uint32_t _ea = (cpu.eax + 0x6B4D80u); cpu.wr8(_ea, cpu.and8(cpu.rd8(_ea), 0x0u)); }
L_0058444d:;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_b()) goto L_00584410;
L_00584452:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_00584465(Cpu& cpu) {
  cpu.sub32(cpu.rd32(0x6B5FACu), 0x0u);
  if (cpu.cc_ne()) goto L_00584480;
  { uint32_t _v = 0xFFFFFFFDu; cpu.push32(_v); }
  cpu.push32(0x00584475u); fn_00584091(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.wr32(0x6B5FACu, static_cast<uint32_t>(0x1u));
L_00584480:;
  cpu.esp += 4u; return;
}

void fn_00584481(Cpu& cpu) {
  { uint32_t _v = 0x30000u; cpu.push32(_v); }
  { uint32_t _v = 0x10000u; cpu.push32(_v); }
  cpu.push32(0x00584490u); fn_005833b8(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00584493(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x18u));
  cpu.fpu_push(cpu.rdf64(0x5B64C0u));
  cpu.wrf64((cpu.ebp + 0xFFFFFFF8u), cpu.fpu_pop());
  cpu.fpu_push(cpu.rdf64(0x5B64B8u));
  cpu.wrf64((cpu.ebp + 0xFFFFFFF0u), cpu.fpu_pop());
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0xFFFFFFF0u)));
  cpu.st(0) = cpu.st(0) / (cpu.rdf64((cpu.ebp + 0xFFFFFFF8u)));
  cpu.st(0) = cpu.st(0) * (cpu.rdf64((cpu.ebp + 0xFFFFFFF8u)));
  cpu.st(0) = (cpu.rdf64((cpu.ebp + 0xFFFFFFF0u))) - cpu.st(0);
  cpu.wrf64((cpu.ebp + 0xFFFFFFE8u), cpu.fpu_pop());
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0xFFFFFFE8u)));
  cpu.fpu_cmp(cpu.st(0), cpu.rdf64(0x5B2B10u)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.sahf();
  if (cpu.cc_be()) goto L_005844cd;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.pop32(); cpu.eax = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
L_005844cd:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_005844d1(Cpu& cpu) {
  { uint32_t _v = 0x5B64E4u; cpu.push32(_v); }
  cpu.last_ip = 0x005844D6u; cpu.push32(0x005844DCu); win32_GetModuleHandleA(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005844f5;
  { uint32_t _v = 0x5B64C8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x005844E6u; cpu.push32(0x005844ECu); win32_GetProcAddress(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005844f5;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _t = cpu.eax; cpu.last_ip = 0x005844F2u; cpu.push32(0x005844F4u); call_indirect(cpu, _t); }
  cpu.esp += 4u; return;
L_005844f5:;
  fn_00584493(cpu); return;
}

void fn_005844fa(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.rd8(cpu.esi))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00584508u); fn_0058c032(cpu);
  cpu.sub32(cpu.eax, 0x65u);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_0058453a;
L_0058450e:;
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.rd32(0x5DCD5Cu), 0x1u);
  if (cpu.cc_le()) goto L_00584527;
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.rd8(cpu.esi))));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00584523u); fn_00584d08(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  goto L_00584536;
L_00584527:;
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.rd8(cpu.esi))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5DCB50u));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ecx + (cpu.eax * 2u))));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x4u));
L_00584536:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0058450e;
L_0058453a:;
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x5DCD60u));
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.esi));
  cpu.wr8(cpu.esi, static_cast<uint8_t>(cpu.cl));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
L_00584545:;
  cpu.cl = static_cast<uint8_t>(cpu.rd8(cpu.esi));
  cpu.wr8(cpu.esi, static_cast<uint8_t>(cpu.al));
  cpu.al = static_cast<uint8_t>(cpu.cl);
  cpu.cl = static_cast<uint8_t>(cpu.rd8(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_00584545;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00584554(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x4u)));
  cpu.dl = static_cast<uint8_t>(cpu.rd8(0x5DCD60u));
  cpu.cl = static_cast<uint8_t>(cpu.rd8(cpu.eax));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_00584570;
L_00584564:;
  cpu.sub8(cpu.cl, cpu.dl);
  if (cpu.cc_e()) goto L_00584570;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x1u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_00584564;
L_00584570:;
  cpu.cl = static_cast<uint8_t>(cpu.rd8(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_005845a1;
L_00584577:;
  cpu.cl = static_cast<uint8_t>(cpu.rd8(cpu.eax));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_0058458a;
  cpu.sub8(cpu.cl, 0x65u);
  if (cpu.cc_e()) goto L_0058458a;
  cpu.sub8(cpu.cl, 0x45u);
  if (cpu.cc_e()) goto L_0058458a;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  goto L_00584577;
L_0058458a:;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
L_0058458c:;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.sub8(cpu.rd8(cpu.eax), 0x30u);
  if (cpu.cc_e()) goto L_0058458c;
  cpu.sub8(cpu.rd8(cpu.eax), cpu.dl);
  if (cpu.cc_ne()) goto L_00584597;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
L_00584597:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.and8(cpu.dl, cpu.dl);
  cpu.wr8(cpu.eax, static_cast<uint8_t>(cpu.dl));
  if (cpu.cc_ne()) goto L_00584597;
L_005845a1:;
  cpu.esp += 4u; return;
}

void fn_005845a2(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x4u)));
  cpu.fpu_push(cpu.rdf64(cpu.eax));
  cpu.fpu_cmp(cpu.st(0), cpu.rdf64(0x5B1EC0u)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.sahf();
  if (cpu.cc_b()) goto L_005845b7;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.pop32(); cpu.eax = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005845b7:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
}

void fn_005845ba(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.sub32(cpu.rd32((cpu.ebp + 0x8u)), 0x0u);
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  if (cpu.cc_e()) goto L_005845e3;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005845D1u); fn_0058c509(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
L_005845e3:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005845ECu); fn_0058c564(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_005845f8(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.sub8(cpu.rd8(0x6B4914u), 0x0u);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_0058462d;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4910u));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.ebx, cpu.ebx);
  cpu.cl = static_cast<uint8_t>((cpu.cc_g() ? 1u : 0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.rd32(cpu.eax), 0x2Du);
  cpu.cl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.rd32((cpu.ebp + 0xCu))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00584629u); fn_00584910(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  goto L_00584665;
L_0058462d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(cpu.rdf64(cpu.eax));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.push32(0x0058463Cu); fn_0058c608(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x1u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.rd32(cpu.esi), 0x2Du);
  cpu.al = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.and32(cpu.ebx, cpu.ebx);
  cpu.cl = static_cast<uint8_t>((cpu.cc_g() ? 1u : 0u));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00584662u); fn_0058c591(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
L_00584665:;
  cpu.sub32(cpu.rd32(cpu.esi), 0x2Du);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  if (cpu.cc_ne()) goto L_00584671;
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x2Du));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
L_00584671:;
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_00584689;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x1u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.eax + 0x1u));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(cpu.cl));
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x5DCD60u));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr8(cpu.eax, static_cast<uint8_t>(cpu.cl));
L_00584689:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  { uint32_t _v = 0x5B64F0u; cpu.push32(_v); }
  cpu.sub8(cpu.rd8(0x6B4914u), cpu.cl);
  cpu.cl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.ebx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x005846A3u); fn_0058b8b0(cpu);
  cpu.sub32(cpu.rd32((cpu.ebp + 0x14u)), 0x0u);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_e()) goto L_005846b0;
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x45u));
L_005846b0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.sub8(cpu.rd8(cpu.eax), 0x30u);
  if (cpu.cc_e()) goto L_005846f5;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  if (cpu.cc_ns()) goto L_005846c4;
  cpu.ebx = static_cast<uint32_t>(cpu.neg32(cpu.ebx));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x2Du));
L_005846c4:;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.sub32(cpu.ebx, 0x64u);
  if (cpu.cc_l()) goto L_005846db;
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.idiv32(cpu.esi);
  { uint32_t _ea = cpu.ecx; cpu.wr8(_ea, cpu.add8(cpu.rd8(_ea), cpu.al)); }
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.esi);
  cpu.ebx = static_cast<uint32_t>(cpu.edx);
L_005846db:;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.sub32(cpu.ebx, 0xAu);
  if (cpu.cc_l()) goto L_005846f2;
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.idiv32(cpu.esi);
  { uint32_t _ea = cpu.ecx; cpu.wr8(_ea, cpu.add8(cpu.rd8(_ea), cpu.al)); }
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.esi);
  cpu.ebx = static_cast<uint32_t>(cpu.edx);
L_005846f2:;
  { uint32_t _ea = (cpu.ecx + 0x1u); cpu.wr8(_ea, cpu.add8(cpu.rd8(_ea), cpu.bl)); }
L_005846f5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005846fc(Cpu& cpu) {
  cpu.sub8(cpu.rd8(0x6B4914u), 0x0u);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_00584737;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4918u));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x1Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x6B4910u));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_ne()) goto L_00584767;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.rd32(cpu.esi), 0x2Du);
  cpu.cl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.ebp));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x30u));
  { uint32_t _ea = (cpu.eax + 0x1u); cpu.wr8(_ea, cpu.and8(cpu.rd8(_ea), 0x0u)); }
  goto L_00584767;
L_00584737:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(cpu.rdf64(cpu.eax));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.push32(0x00584747u); fn_0058c608(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x24u)));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.rd32(cpu.esi), 0x2Du);
  cpu.al = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ebp));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00584764u); fn_0058c591(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
L_00584767:;
  cpu.sub32(cpu.rd32(cpu.esi), 0x2Du);
  cpu.edi = static_cast<uint32_t>(cpu.ebp);
  if (cpu.cc_ne()) goto L_00584775;
  cpu.wr8(cpu.ebp, static_cast<uint8_t>(0x2Du));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0x1u));
L_00584775:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_g()) goto L_0058478c;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00584784u); fn_00584910(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.wr8(cpu.edi, static_cast<uint8_t>(0x30u));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  goto L_0058478e;
L_0058478c:;
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.eax));
L_0058478e:;
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_005847d3;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0058479Au); fn_00584910(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x5DCD60u));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.wr8(cpu.edi, static_cast<uint8_t>(cpu.al));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ge()) goto L_005847d3;
  cpu.sub8(cpu.rd8(0x6B4914u), 0x0u);
  if (cpu.cc_e()) goto L_005847b8;
  cpu.esi = static_cast<uint32_t>(cpu.neg32(cpu.esi));
  goto L_005847be;
L_005847b8:;
  cpu.esi = static_cast<uint32_t>(cpu.neg32(cpu.esi));
  cpu.sub32(cpu.ebx, cpu.esi);
  if (cpu.cc_l()) goto L_005847c0;
L_005847be:;
  cpu.ebx = static_cast<uint32_t>(cpu.esi);
L_005847c0:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005847C7u); fn_00584910(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x30u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005847D0u); fn_0058b7d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
L_005847d3:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005847da(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(cpu.rdf64(cpu.edi));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.push32(0x005847EFu); fn_0058c608(cpu);
  cpu.wr32(0x6B4910u, static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32(0x6B4918u, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.rd32(cpu.eax), 0x2Du);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.cl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.rd32((cpu.ebp + 0xCu))));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00584816u); fn_0058c591(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4910u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.sub32(cpu.rd32(0x6B4918u), cpu.ecx);
  cpu.cl = static_cast<uint8_t>((cpu.cc_l() ? 1u : 0u));
  cpu.wr8(0x6B491Cu, static_cast<uint8_t>(cpu.cl));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.sub32(cpu.eax, 0xFFFFFFFCu);
  cpu.wr32(0x6B4918u, static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_00584860;
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_ge()) goto L_00584860;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_00584851;
L_00584847:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00584847;
  { uint32_t _ea = (cpu.esi + 0xFFFFFFFEu); cpu.wr8(_ea, cpu.and8(cpu.rd8(_ea), cpu.al)); }
L_00584851:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0058485Bu); fn_0058489c(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  goto L_00584870;
L_00584860:;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x14u)); cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0058486Du); fn_00584875(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
L_00584870:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00584875(Cpu& cpu) {
  { uint32_t _v = cpu.rd32((cpu.esp + 0x10u)); cpu.push32(_v); }
  cpu.wr8(0x6B4914u, static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.rd32((cpu.esp + 0x10u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.esp + 0x10u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.esp + 0x10u)); cpu.push32(_v); }
  cpu.push32(0x00584891u); fn_005845f8(cpu);
  { uint32_t _ea = 0x6B4914u; cpu.wr8(_ea, cpu.and8(cpu.rd8(_ea), 0x0u)); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.esp += 4u; return;
}

void fn_0058489c(Cpu& cpu) {
  { uint32_t _v = cpu.rd32((cpu.esp + 0xCu)); cpu.push32(_v); }
  cpu.wr8(0x6B4914u, static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.rd32((cpu.esp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.esp + 0xCu)); cpu.push32(_v); }
  cpu.push32(0x005848B4u); fn_005846fc(cpu);
  { uint32_t _ea = 0x6B4914u; cpu.wr8(_ea, cpu.and8(cpu.rd8(_ea), 0x0u)); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.esp += 4u; return;
}

void fn_005848bf(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.sub32(cpu.rd32((cpu.ebp + 0x10u)), 0x65u);
  if (cpu.cc_e()) goto L_005848fa;
  cpu.sub32(cpu.rd32((cpu.ebp + 0x10u)), 0x45u);
  if (cpu.cc_e()) goto L_005848fa;
  cpu.sub32(cpu.rd32((cpu.ebp + 0x10u)), 0x66u);
  if (cpu.cc_ne()) goto L_005848e7;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x14u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x005848E2u); fn_005846fc(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005848e7:;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x18u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x14u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x005848F8u); fn_005847da(cpu);
  goto L_0058490b;
L_005848fa:;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x18u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x14u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x0058490Bu); fn_005845f8(cpu);
L_0058490b:;
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00584910(Cpu& cpu) {
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0xCu)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_00584933;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00584924u); fn_00587410(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.edi));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0058492Fu); fn_0058c730(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_00584933:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00584935(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x14u)));
  cpu.sub32(cpu.edi, cpu.rd32(0x6B4D60u));
  if (cpu.cc_ae()) goto L_005849cf;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.sar32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.esi = static_cast<uint32_t>(cpu.and32(cpu.esi, 0x1Fu));
  cpu.ebx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x6B4C60u));
  cpu.esi = static_cast<uint32_t>(cpu.shl32(cpu.esi, static_cast<uint8_t>(0x3u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.and8(cpu.rd8((cpu.eax + cpu.esi + 0x4u)), 0x1u);
  if (cpu.cc_e()) goto L_005849cf;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0058496Cu); fn_0058cbf4(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_005849ae;
  cpu.sub32(cpu.edi, 0x1u);
  if (cpu.cc_e()) goto L_0058497c;
  cpu.sub32(cpu.edi, 0x2u);
  if (cpu.cc_ne()) goto L_00584992;
L_0058497c:;
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x00584983u); fn_0058cbf4(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0058498Cu); fn_0058cbf4(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.sub32(cpu.eax, cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_005849ae;
L_00584992:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00584998u); fn_0058cbf4(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x0058499Au; cpu.push32(0x005849A0u); win32_CloseHandle(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005849ae;
  cpu.last_ip = 0x005849A4u; cpu.push32(0x005849AAu); win32_GetLastError(cpu);
  cpu.ebp = static_cast<uint32_t>(cpu.eax);
  goto L_005849b0;
L_005849ae:;
  cpu.ebp = static_cast<uint32_t>(cpu.xor32(cpu.ebp, cpu.ebp));
L_005849b0:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005849B6u); fn_0058cb7a(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _ea = (cpu.eax + cpu.esi + 0x4u); cpu.wr8(_ea, cpu.and8(cpu.rd8(_ea), 0x0u)); }
  cpu.and32(cpu.ebp, cpu.ebp);
  if (cpu.cc_e()) goto L_005849cb;
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.push32(0x005849C8u); fn_005850b1(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  goto L_005849e0;
L_005849cb:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_005849e3;
L_005849cf:;
  { uint32_t _ea = 0x6B4888u; cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  cpu.wr32(0x6B4884u, static_cast<uint32_t>(0x9u));
L_005849e0:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
L_005849e3:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005849e8(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.and8(cpu.al, 0x83u);
  if (cpu.cc_e()) goto L_00584a11;
  cpu.and8(cpu.al, 0x8u);
  if (cpu.cc_e()) goto L_00584a11;
  { uint32_t _v = cpu.rd32((cpu.esi + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x00584A00u); fn_005839d2(cpu);
  { uint32_t _ea = (cpu.esi + 0xCu); cpu.wr16(_ea, cpu.and16(cpu.rd16(_ea), 0xFBF7u)); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
L_00584a11:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00584a13(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_00584a25;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00584A22u); fn_00584ab3(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00584a25:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00584A2Bu); fn_00584a4e(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00584a35;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00584a35:;
  cpu.and8(cpu.rd8((cpu.esi + 0xDu)), 0x40u);
  if (cpu.cc_e()) goto L_00584a4a;
  { uint32_t _v = cpu.rd32((cpu.esi + 0x10u)); cpu.push32(_v); }
  cpu.push32(0x00584A43u); fn_0058ccce(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.neg32(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_00584a4a:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00584a4e(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0xCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.sub8(cpu.cl, 0x2u);
  if (cpu.cc_ne()) goto L_00584a9b;
  cpu.and16(cpu.ax, 0x108u);
  if (cpu.cc_e()) goto L_00584a9b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.eax));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_00584a9b;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.esi + 0x10u)); cpu.push32(_v); }
  cpu.push32(0x00584A7Fu); fn_0058cd25(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_ne()) goto L_00584a94;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.and8(cpu.al, 0x80u);
  if (cpu.cc_e()) goto L_00584a9b;
  cpu.al = static_cast<uint8_t>(cpu.and8(cpu.al, 0xFDu));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  goto L_00584a9b;
L_00584a94:;
  { uint32_t _ea = (cpu.esi + 0xCu); cpu.wr32(_ea, cpu.or32(cpu.rd32(_ea), 0x20u)); }
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, 0xFFFFFFFFu));
L_00584a9b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _ea = (cpu.esi + 0x4u); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00584aaa(Cpu& cpu) {
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x00584AB1u); fn_00584ab3(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00584ab3(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.rd32(0x6B5FA0u), cpu.esi);
  if (cpu.cc_le()) goto L_00584b11;
L_00584ac4:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4F88u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00584b08;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.and8(cpu.cl, 0x83u);
  if (cpu.cc_e()) goto L_00584b08;
  cpu.sub32(cpu.rd32((cpu.esp + 0x10u)), 0x1u);
  if (cpu.cc_ne()) goto L_00584aee;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00584AE5u); fn_00584a13(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00584b08;
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  goto L_00584b08;
L_00584aee:;
  cpu.sub32(cpu.rd32((cpu.esp + 0x10u)), 0x0u);
  if (cpu.cc_ne()) goto L_00584b08;
  cpu.and8(cpu.cl, 0x2u);
  if (cpu.cc_e()) goto L_00584b08;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00584B00u); fn_00584a13(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_00584b08;
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, cpu.eax));
L_00584b08:;
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.rd32(0x6B5FA0u));
  if (cpu.cc_l()) goto L_00584ac4;
L_00584b11:;
  cpu.sub32(cpu.rd32((cpu.esp + 0x10u)), 0x1u);
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  if (cpu.cc_e()) goto L_00584b1c;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
L_00584b1c:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00584b20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x6B4AC0u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.edi));
  cpu.sub8(cpu.al, 0x61u);
  if (cpu.cc_e()) goto L_00584b59;
  cpu.sub8(cpu.al, 0x72u);
  if (cpu.cc_e()) goto L_00584b52;
  cpu.sub8(cpu.al, 0x77u);
  if (cpu.cc_ne()) goto L_00584c6d;
  cpu.ecx = static_cast<uint32_t>(0x301u);
  goto L_00584b5e;
L_00584b52:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.or32(cpu.esi, 0x1u));
  goto L_00584b61;
L_00584b59:;
  cpu.ecx = static_cast<uint32_t>(0x109u);
L_00584b5e:;
  cpu.esi = static_cast<uint32_t>(cpu.or32(cpu.esi, 0x2u));
L_00584b61:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edx = static_cast<uint32_t>(_v); }
L_00584b64:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edi + 0x1u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub8(cpu.al, cpu.bl);
  if (cpu.cc_e()) goto L_00584c53;
  cpu.sub32(cpu.edx, cpu.ebx);
  if (cpu.cc_e()) goto L_00584c53;
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.al)));
  cpu.sub32(cpu.eax, 0x54u);
  if (cpu.cc_g()) goto L_00584bf2;
  if (cpu.cc_e()) goto L_00584be2;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x2Bu));
  if (cpu.cc_e()) goto L_00584bcc;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x19u));
  if (cpu.cc_e()) goto L_00584bc2;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0xEu));
  if (cpu.cc_e()) goto L_00584bad;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_ne()) goto L_00584c44;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)), cpu.ebx);
  if (cpu.cc_ne()) goto L_00584c44;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0x20u));
  goto L_00584b64;
L_00584bad:;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)), cpu.ebx);
  if (cpu.cc_ne()) goto L_00584c44;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0x10u));
  goto L_00584b64;
L_00584bc2:;
  cpu.and8(cpu.cl, 0x40u);
  if (cpu.cc_ne()) goto L_00584c44;
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0x40u));
  goto L_00584b64;
L_00584bcc:;
  cpu.and8(cpu.cl, 0x2u);
  if (cpu.cc_ne()) goto L_00584c44;
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0xFFFFFFFEu));
  cpu.esi = static_cast<uint32_t>(cpu.and32(cpu.esi, 0xFFFFFFFCu));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0x2u));
  cpu.esi = static_cast<uint32_t>(cpu.or32(cpu.esi, 0x80u));
  goto L_00584b64;
L_00584be2:;
  cpu.eax = static_cast<uint32_t>(0x1000u);
  cpu.and32(cpu.eax, cpu.ecx);
  if (cpu.cc_ne()) goto L_00584c44;
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, cpu.eax));
  goto L_00584b64;
L_00584bf2:;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x62u));
  if (cpu.cc_e()) goto L_00584c3f;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_e()) goto L_00584c28;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0xBu));
  if (cpu.cc_e()) goto L_00584c11;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x6u));
  if (cpu.cc_ne()) goto L_00584c44;
  cpu.and8(cpu.ch, 0xC0u);
  if (cpu.cc_ne()) goto L_00584c44;
  cpu.ch = static_cast<uint8_t>(cpu.or8(cpu.ch, 0x40u));
  goto L_00584b64;
L_00584c11:;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)), cpu.ebx);
  if (cpu.cc_ne()) goto L_00584c44;
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x1u));
  cpu.esi = static_cast<uint32_t>(cpu.and32(cpu.esi, 0xFFFFBFFFu));
  goto L_00584b64;
L_00584c28:;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)), cpu.ebx);
  if (cpu.cc_ne()) goto L_00584c44;
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x1u));
  cpu.esi = static_cast<uint32_t>(cpu.or32(cpu.esi, 0x4000u));
  goto L_00584b64;
L_00584c3f:;
  cpu.and8(cpu.ch, 0xC0u);
  if (cpu.cc_e()) goto L_00584c4b;
L_00584c44:;
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  goto L_00584b64;
L_00584c4b:;
  cpu.ch = static_cast<uint8_t>(cpu.or8(cpu.ch, 0x80u));
  goto L_00584b64;
L_00584c53:;
  { uint32_t _v = 0x1A4u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x00584C64u); fn_0058cee9(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.sub32(cpu.ecx, cpu.ebx);
  if (cpu.cc_ge()) goto L_00584c71;
L_00584c6d:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_00584c8b;
L_00584c71:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _ea = 0x6B48F8u; cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.eax + 0x1Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
L_00584c8b:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_00584c90(Cpu& cpu) {
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B5FA0u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.xor32(cpu.ebp, cpu.ebp));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.edx, cpu.ebp);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_le()) goto L_00584d01;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(0x6B4F88u));
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
L_00584cac:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.sub32(cpu.ecx, cpu.ebp);
  if (cpu.cc_e()) goto L_00584cc7;
  cpu.and8(cpu.rd8((cpu.ecx + 0xCu)), 0x83u);
  if (cpu.cc_e()) goto L_00584cc2;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x4u));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_l()) goto L_00584cac;
  goto L_00584d01;
L_00584cc2:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + (cpu.eax * 4u))));
  goto L_00584ceb;
L_00584cc7:;
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.shl32(cpu.edi, static_cast<uint8_t>(0x2u)));
  cpu.push32(0x00584CD3u); fn_00583a01(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4F88u));
  cpu.wr32((cpu.edi + cpu.ecx), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4F88u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edi + cpu.eax)));
  cpu.sub32(cpu.edi, cpu.ebp);
  if (cpu.cc_e()) goto L_00584d01;
  cpu.esi = static_cast<uint32_t>(cpu.edi);
L_00584ceb:;
  cpu.sub32(cpu.esi, cpu.ebp);
  if (cpu.cc_e()) goto L_00584d01;
  { uint32_t _ea = (cpu.esi + 0x10u); cpu.wr32(_ea, cpu.or32(cpu.rd32(_ea), 0xFFFFFFFFu)); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ebp));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.ebp));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ebp));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.ebp));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.ebp));
L_00584d01:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00584d08(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x1u));
  cpu.sub32(cpu.ecx, 0x100u);
  if (cpu.cc_a()) goto L_00584d26;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5DCB50u));
  cpu.eax = static_cast<uint32_t>(static_cast<uint32_t>(cpu.rd16((cpu.ecx + (cpu.eax * 2u)))));
  goto L_00584d78;
L_00584d26:;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x5DCB50u));
  cpu.ecx = static_cast<uint32_t>(cpu.sar32(cpu.ecx, static_cast<uint8_t>(0x8u)));
  cpu.edx = static_cast<uint32_t>(static_cast<uint32_t>(cpu.cl));
  cpu.and8(cpu.rd8((cpu.esi + (cpu.edx * 2u) + 0x1u)), 0x80u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00584d4b;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFEu); cpu.wr8(_ea, cpu.and8(cpu.rd8(_ea), 0x0u)); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(cpu.cl));
  cpu.wr8((cpu.ebp + 0xFFFFFFFDu), static_cast<uint8_t>(cpu.al));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  goto L_00584d54;
L_00584d4b:;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFDu); cpu.wr8(_ea, cpu.and8(cpu.rd8(_ea), 0x0u)); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(cpu.al));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
L_00584d54:;
  { uint32_t _v = cpu.pop32(); cpu.eax = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xAu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x00584D6Bu); fn_0058bee1(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00584d74;
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
L_00584d74:;
  cpu.eax = static_cast<uint32_t>(static_cast<uint32_t>(cpu.rd16((cpu.ebp + 0xAu))));
L_00584d78:;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, cpu.rd32((cpu.ebp + 0xCu))));
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_00584d80(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0xCu)));
  if (cpu.cc_ne()) goto L_00584d99;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x4u)));
  cpu.mul32(cpu.ecx);
  cpu.esp += 20u; return;
L_00584d99:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.mul32(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
  cpu.mul32(cpu.rd32((cpu.esp + 0x14u)));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
  cpu.mul32(cpu.ecx);
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ebx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_00584db4(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x14u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x00584DCCu); fn_00584f17(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_00584f10;
  cpu.sub32(cpu.rd32(0x6B4884u), 0x2u);
  if (cpu.cc_ne()) goto L_00584f10;
  { uint32_t _v = 0x2Fu; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  cpu.push32(0x00584DF2u); fn_0058d276(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_00584f10;
  { uint32_t _v = 0x5B64FCu; cpu.push32(_v); }
  cpu.push32(0x00584E06u); fn_00582f26(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_00584f10;
  { uint32_t _v = 0x104u; cpu.push32(_v); }
  cpu.push32(0x00584E1Bu); fn_00583a01(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00584f10;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(0x103u);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
L_00584e2f:;
  cpu.push32(0x00584E34u); fn_0058d202(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00584f08;
  cpu.sub8(cpu.rd8(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_00584f08;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00584E51u); fn_00587410(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.eax + cpu.esi + 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.edi));
  cpu.sub8(cpu.al, 0x5Cu);
  if (cpu.cc_ne()) goto L_00584e6a;
  { uint32_t _v = 0x5Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00584E64u); fn_0058d1a2(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.sub32(cpu.edi, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  goto L_00584e6c;
L_00584e6a:;
  cpu.sub8(cpu.al, 0x2Fu);
L_00584e6c:;
  if (cpu.cc_e()) goto L_00584e7b;
  { uint32_t _v = 0x5B64F8u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00584E79u); fn_0058b8c0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
L_00584e7b:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00584E81u); fn_00587410(cpu);
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00584E8Bu); fn_00587410(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.sub32(cpu.edi, 0x104u);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ae()) goto L_00584f08;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00584EA0u); fn_0058b8c0(cpu);
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x14u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x00584EAFu); fn_00584f17(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_00584f08;
  cpu.sub32(cpu.rd32(0x6B4884u), 0x2u);
  if (cpu.cc_e()) goto L_00584efe;
  { uint32_t _v = 0x5Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00584ECBu); fn_0058d276(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.sub32(cpu.esi, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00584edf;
  { uint32_t _v = 0x2Fu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00584ED9u); fn_0058d276(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.sub32(cpu.esi, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_00584f08;
L_00584edf:;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x1u));
  { uint32_t _v = 0x5Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00584EEAu); fn_0058d276(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.sub32(cpu.edi, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00584efe;
  { uint32_t _v = 0x2Fu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00584EF8u); fn_0058d276(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.sub32(cpu.edi, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_00584f08;
L_00584efe:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xFFFFFFFCu)); cpu.push32(_v); }
  goto L_00584e2f;
L_00584f08:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00584F0Eu); fn_005839d2(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_00584f10:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_00584f17(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00584F2Cu); fn_0058d1a2(cpu);
  { uint32_t _v = 0x2Fu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00584F36u); fn_0058d1a2(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00584f82;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_00584f8c;
  { uint32_t _v = 0x3Au; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00584F49u); fn_0058d276(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.esi, cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_00584f8c;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00584F57u); fn_00587410(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x3u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00584F60u); fn_00583a01(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.edi, cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00584fe5;
  { uint32_t _v = 0x5B6524u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00584F73u); fn_0058b8b0(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00584F7Au); fn_0058b8c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x2u));
  goto L_00584f8c;
L_00584f82:;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00584f8a;
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_be()) goto L_00584f8c;
L_00584f8a:;
  cpu.esi = static_cast<uint32_t>(cpu.eax);
L_00584f8c:;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFF8u); cpu.wr32(_ea, cpu.or32(cpu.rd32(_ea), 0xFFFFFFFFu)); }
  { uint32_t _v = 0x2Eu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00584F98u); fn_0058d1a2(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00584fcb;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00584FA6u); fn_005818d3(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_0058504d;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x14u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x00584FC0u); fn_00585060(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  goto L_0058504d;
L_00584fcb:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00584FD1u); fn_00587410(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x5u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00584FDAu); fn_00583a01(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ebx, cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_ne()) goto L_00584fea;
L_00584fe5:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  goto L_0058505b;
L_00584fea:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00584FF1u); fn_0058b8b0(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00584FF7u); fn_00587410(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(0x5DCD7Cu);
L_00585003:;
  { uint32_t _v = cpu.rd32(cpu.ebx); cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0058500Bu); fn_0058b8b0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xFFFFFFFCu)); cpu.push32(_v); }
  cpu.push32(0x00585015u); fn_005818d3(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_0058502a;
  cpu.ebx = static_cast<uint32_t>(cpu.sub32(cpu.ebx, 0x4u));
  cpu.sub32(cpu.ebx, 0x5DCD70u);
  if (cpu.cc_ge()) goto L_00585003;
  goto L_00585041;
L_0058502a:;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x14u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xFFFFFFFCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x0058503Bu); fn_00585060(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
L_00585041:;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xFFFFFFFCu)); cpu.push32(_v); }
  cpu.push32(0x00585049u); fn_005839d2(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
L_0058504d:;
  cpu.sub32(cpu.edi, cpu.ebx);
  if (cpu.cc_e()) goto L_00585058;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00585057u); fn_005839d2(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
L_00585058:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
L_0058505b:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_00585060(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x14u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  cpu.push32(0x00585079u); fn_0058d4c8(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_00585085;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00585085:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x14u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x00585097u); fn_0058d2e9(cpu);
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x14u)); cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005850A1u); fn_005839d2(cpu);
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  cpu.push32(0x005850A9u); fn_005839d2(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005850b1(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.wr32(0x6B4888u, static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(0x5DCD80u);
L_005850c2:;
  cpu.sub32(cpu.ecx, cpu.rd32(cpu.eax));
  if (cpu.cc_e()) goto L_005850e6;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x8u));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.sub32(cpu.eax, 0x5DCEE8u);
  if (cpu.cc_l()) goto L_005850c2;
  cpu.sub32(cpu.ecx, 0x13u);
  if (cpu.cc_b()) goto L_005850f3;
  cpu.sub32(cpu.ecx, 0x24u);
  if (cpu.cc_a()) goto L_005850f3;
  cpu.wr32(0x6B4884u, static_cast<uint32_t>(0xDu));
  cpu.esp += 4u; return;
L_005850e6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(((cpu.edx * 8u) + 0x5DCD84u)));
  cpu.wr32(0x6B4884u, static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
L_005850f3:;
  cpu.sub32(cpu.ecx, 0xBCu);
  if (cpu.cc_b()) goto L_0058510d;
  cpu.sub32(cpu.ecx, 0xCAu);
  cpu.wr32(0x6B4884u, static_cast<uint32_t>(0x8u));
  if (cpu.cc_be()) goto L_00585117;
L_0058510d:;
  cpu.wr32(0x6B4884u, static_cast<uint32_t>(0x16u));
L_00585117:;
  cpu.esp += 4u; return;
}

void fn_00585118(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(0x19930520u);
  cpu.sub32(cpu.rd32(cpu.esi), cpu.edi);
  if (cpu.cc_e()) goto L_0058512e;
  cpu.push32(0x0058512Eu); fn_005859d2(cpu);
L_0058512e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and8(cpu.rd8((cpu.eax + 0x4u)), 0x66u);
  if (cpu.cc_e()) goto L_00585156;
  cpu.sub32(cpu.rd32((cpu.esi + 0x4u)), 0x0u);
  if (cpu.cc_e()) goto L_005851ac;
  cpu.sub32(cpu.rd32((cpu.ebp + 0x1Cu)), 0x0u);
  if (cpu.cc_ne()) goto L_005851ac;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x14u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  cpu.push32(0x00585151u); fn_0058545f(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  goto L_005851ac;
L_00585156:;
  cpu.sub32(cpu.rd32((cpu.esi + 0xCu)), 0x0u);
  if (cpu.cc_e()) goto L_005851ac;
  cpu.sub32(cpu.rd32(cpu.eax), 0xE06D7363u);
  if (cpu.cc_ne()) goto L_00585190;
  cpu.sub32(cpu.rd32((cpu.eax + 0x14u)), cpu.edi);
  if (cpu.cc_be()) goto L_00585190;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00585190;
  cpu.edx = static_cast<uint32_t>(static_cast<uint32_t>(cpu.rd8((cpu.ebp + 0x24u))));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x20u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x1Cu)); cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x14u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.ecx; cpu.last_ip = 0x00585189u; cpu.push32(0x0058518Bu); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  goto L_005851af;
L_00585190:;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x20u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x1Cu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x24u)); cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x14u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005851A9u); fn_005851b3(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
L_005851ac:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.pop32(); cpu.eax = static_cast<uint32_t>(_v); }
L_005851af:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005851b3(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x18u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFECu); cpu.wr8(_ea, cpu.and8(cpu.rd8(_ea), 0x0u)); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_005851d3;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.sub32(cpu.eax, cpu.rd32((cpu.ecx + 0x4u)));
  if (cpu.cc_l()) goto L_005851d8;
L_005851d3:;
  cpu.push32(0x005851D8u); fn_005859d2(cpu);
L_005851d8:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(0xE06D7363u);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(0x19930520u);
  cpu.sub32(cpu.rd32(cpu.esi), cpu.ebx);
  if (cpu.cc_ne()) goto L_0058532f;
  cpu.sub32(cpu.rd32((cpu.esi + 0x10u)), 0x3u);
  if (cpu.cc_ne()) goto L_0058524c;
  cpu.sub32(cpu.rd32((cpu.esi + 0x14u)), cpu.edi);
  if (cpu.cc_ne()) goto L_0058524c;
  cpu.sub32(cpu.rd32((cpu.esi + 0x1Cu)), 0x0u);
  if (cpu.cc_ne()) goto L_0058524c;
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x6B4920u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0058532a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4924u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.ebp + 0xFFFFFFECu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x00585223u); fn_0058d730(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_0058522e;
  cpu.push32(0x0058522Eu); fn_005859d2(cpu);
L_0058522e:;
  cpu.sub32(cpu.rd32(cpu.esi), cpu.ebx);
  if (cpu.cc_ne()) goto L_0058532f;
  cpu.sub32(cpu.rd32((cpu.esi + 0x10u)), 0x3u);
  if (cpu.cc_ne()) goto L_0058524c;
  cpu.sub32(cpu.rd32((cpu.esi + 0x14u)), cpu.edi);
  if (cpu.cc_ne()) goto L_0058524c;
  cpu.sub32(cpu.rd32((cpu.esi + 0x1Cu)), 0x0u);
  if (cpu.cc_ne()) goto L_0058524c;
  cpu.push32(0x0058524Cu); fn_005859d2(cpu);
L_0058524c:;
  cpu.sub32(cpu.rd32(cpu.esi), cpu.ebx);
  if (cpu.cc_ne()) goto L_0058532f;
  cpu.sub32(cpu.rd32((cpu.esi + 0x10u)), 0x3u);
  if (cpu.cc_ne()) goto L_0058532f;
  cpu.sub32(cpu.rd32((cpu.esi + 0x14u)), cpu.edi);
  if (cpu.cc_ne()) goto L_0058532f;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x20u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x18u)); cpu.push32(_v); }
  cpu.push32(0x0058527Eu); fn_00581cc1(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
L_00585283:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.sub32(cpu.eax, cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  if (cpu.cc_ae()) goto L_0058531a;
  cpu.sub32(cpu.rd32(cpu.ebx), cpu.edi);
  if (cpu.cc_g()) goto L_0058530f;
  cpu.sub32(cpu.edi, cpu.rd32((cpu.ebx + 0x4u)));
  if (cpu.cc_g()) goto L_0058530f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_0058530c;
L_005852a8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.edi = static_cast<uint32_t>((cpu.eax + 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_005852d9;
L_005852ba:;
  { uint32_t _v = cpu.rd32((cpu.esi + 0x1Cu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(cpu.edi); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x005852C7u); fn_00585402(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005852e8;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFF8u); cpu.wr32(_ea, cpu.dec32(cpu.rd32(_ea))); }
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x4u));
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)), cpu.eax);
  if (cpu.cc_g()) goto L_005852ba;
L_005852d9:;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFF4u); cpu.wr32(_ea, cpu.dec32(cpu.rd32(_ea))); }
  { uint32_t _ea = (cpu.ebp + 0x8u); cpu.wr32(_ea, cpu.add32(cpu.rd32(_ea), 0x10u)); }
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)), 0x0u);
  if (cpu.cc_g()) goto L_005852a8;
  goto L_0058530c;
L_005852e8:;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xFFFFFFECu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x24u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x20u)); cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32(cpu.edi); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x18u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x14u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00585309u); fn_00585513(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x2Cu));
L_0058530c:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
L_0058530f:;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x14u));
  goto L_00585283;
L_0058531a:;
  cpu.sub8(cpu.rd8((cpu.ebp + 0x1Cu)), 0x0u);
  if (cpu.cc_e()) goto L_0058532a;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00585328u); fn_00585888(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
L_0058532a:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
L_0058532f:;
  cpu.sub8(cpu.rd8((cpu.ebp + 0x1Cu)), 0x0u);
  if (cpu.cc_ne()) goto L_00585355;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x24u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x20u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xFFFFFFF0u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x18u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x14u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00585350u); fn_0058535a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  goto L_0058532a;
L_00585355:;
  fn_0058596c(cpu); return;
}

void fn_0058535a(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.sub32(cpu.rd32(0x6B4928u), 0x0u);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_0058538b;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x24u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x20u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x18u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x14u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x00585384u); fn_00581b98(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005853fe;
L_0058538b:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x20u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x18u)); cpu.push32(_v); }
  cpu.push32(0x005853A2u); fn_00581cc1(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
L_005853a7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.sub32(cpu.eax, cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  if (cpu.cc_ae()) goto L_005853fe;
  cpu.sub32(cpu.edi, cpu.rd32(cpu.esi));
  if (cpu.cc_l()) goto L_005853f6;
  cpu.sub32(cpu.edi, cpu.rd32((cpu.esi + 0x4u)));
  if (cpu.cc_g()) goto L_005853f6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xFFFFFFF4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005853d0;
  cpu.sub8(cpu.rd8((cpu.ecx + 0x8u)), 0x0u);
  if (cpu.cc_ne()) goto L_005853f6;
L_005853d0:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xFFFFFFF0u));
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x24u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x20u)); cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x18u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x14u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x005853F3u); fn_00585513(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x2Cu));
L_005853f6:;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x14u));
  goto L_005853a7;
L_005853fe:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_00585402(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00585459;
  cpu.sub8(cpu.rd8((cpu.eax + 0x8u)), 0x0u);
  cpu.edx = static_cast<uint32_t>((cpu.eax + 0x8u));
  if (cpu.cc_e()) goto L_00585459;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_00585433;
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0058542Du); fn_0058d780(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_00585455;
L_00585433:;
  cpu.and8(cpu.rd8(cpu.esi), 0x2u);
  if (cpu.cc_e()) goto L_0058543d;
  cpu.and8(cpu.rd8(cpu.edi), 0x8u);
  if (cpu.cc_e()) goto L_00585455;
L_0058543d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.and8(cpu.al, 0x1u);
  if (cpu.cc_e()) goto L_0058544c;
  cpu.and8(cpu.rd8(cpu.edi), 0x1u);
  if (cpu.cc_e()) goto L_00585455;
L_0058544c:;
  cpu.and8(cpu.al, 0x2u);
  if (cpu.cc_e()) goto L_00585459;
  cpu.and8(cpu.rd8(cpu.edi), 0x2u);
  if (cpu.cc_ne()) goto L_00585459;
L_00585455:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_0058545c;
L_00585459:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.pop32(); cpu.eax = static_cast<uint32_t>(_v); }
L_0058545c:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0058545f(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5B6528u; cpu.push32(_v); }
  { uint32_t _v = 0x581E84u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.esp));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
L_00585491:;
  cpu.sub32(cpu.esi, cpu.rd32((cpu.ebp + 0x14u)));
  if (cpu.cc_e()) goto L_005854eb;
  cpu.sub32(cpu.esi, 0xFFFFFFFFu);
  if (cpu.cc_le()) goto L_005854a0;
  cpu.sub32(cpu.esi, cpu.rd32((cpu.edi + 0x4u)));
  if (cpu.cc_l()) goto L_005854a5;
L_005854a0:;
  cpu.push32(0x005854A5u); fn_005859d2(cpu);
L_005854a5:;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 8u) + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005854c0;
  { uint32_t _v = 0x103u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005854C0u); fn_00585920(cpu);
L_005854c0:;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.or32(cpu.rd32(_ea), 0xFFFFFFFFu)); }
  goto L_005854e0;
L_005854e0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 8u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.esi));
  goto L_00585491;
L_005854eb:;
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_005854c6(Cpu& cpu) {
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xFFFFFFECu)); cpu.push32(_v); }
  cpu.push32(0x005854CEu); fn_005854fd(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005854d0(Cpu& cpu) {
  goto L_005854d0;
L_00585491:;
  cpu.sub32(cpu.esi, cpu.rd32((cpu.ebp + 0x14u)));
  if (cpu.cc_e()) goto L_005854eb;
  cpu.sub32(cpu.esi, 0xFFFFFFFFu);
  if (cpu.cc_le()) goto L_005854a0;
  cpu.sub32(cpu.esi, cpu.rd32((cpu.edi + 0x4u)));
  if (cpu.cc_l()) goto L_005854a5;
L_005854a0:;
  cpu.push32(0x005854A5u); fn_005859d2(cpu);
L_005854a5:;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 8u) + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005854c0;
  { uint32_t _v = 0x103u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005854C0u); fn_00585920(cpu);
L_005854c0:;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.or32(cpu.rd32(_ea), 0xFFFFFFFFu)); }
  goto L_005854e0;
L_005854d0:;
  cpu.esp = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.or32(cpu.rd32(_ea), 0xFFFFFFFFu)); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
L_005854e0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 8u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.esi));
  goto L_00585491;
L_005854eb:;
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_005854fd(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.sub32(cpu.rd32(cpu.eax), 0xE06D7363u);
  if (cpu.cc_e()) goto L_0058550e;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_0058550e:;
  fn_0058596c(cpu); return;
}

void fn_00585513(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.sub32(cpu.rd32((cpu.ebp + 0x20u)), 0x0u);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  if (cpu.cc_e()) goto L_00585535;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x20u)); cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x00585532u); fn_005856c4(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
L_00585535:;
  cpu.sub32(cpu.rd32((cpu.ebp + 0x2Cu)), 0x0u);
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  if (cpu.cc_ne()) goto L_00585541;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  goto L_00585544;
L_00585541:;
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x2Cu)); cpu.push32(_v); }
L_00585544:;
  cpu.push32(0x00585549u); fn_00581a80(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  { uint32_t _v = cpu.rd32(cpu.esi); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x18u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x14u)); cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0058555Au); fn_0058545f(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = 0x100u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x28u)); cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.rd32((cpu.ebx + 0xCu)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x18u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x8u)); cpu.push32(_v); }
  cpu.push32(0x0058557Bu); fn_0058558e(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x2Cu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00585589;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00585589u); fn_00581a37(cpu);
L_00585589:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0058558e(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5B6538u; cpu.push32(_v); }
  { uint32_t _v = 0x581E84u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x1Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.esp));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.ebx));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4920u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4924u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(0x6B4920u, static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32(0x6B4924u, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x20u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x1Cu)); cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x14u)); cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00585606u); fn_00581b1f(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.or32(cpu.rd32(_ea), 0xFFFFFFFFu)); }
  cpu.push32(0x00585618u); fn_00585654(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_0058562a(Cpu& cpu) {
  { uint32_t _v = cpu.rd32((cpu.ebp + 0xFFFFFFECu)); cpu.push32(_v); }
  cpu.push32(0x00585632u); fn_0058569a(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00585634(Cpu& cpu) {
  goto L_00585634;
L_0058561b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
L_00585634:;
  cpu.esp = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFD4u); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00585646u); fn_00581d7e(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_0058561b;
}

void fn_0058564c(Cpu& cpu) {
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  cpu.wr32((cpu.esi + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.wr32(0x6B4920u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.wr32(0x6B4924u, static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.rd32(cpu.edi), 0xE06D7363u);
  if (cpu.cc_ne()) goto L_00585699;
  cpu.sub32(cpu.rd32((cpu.edi + 0x10u)), 0x3u);
  if (cpu.cc_ne()) goto L_00585699;
  cpu.sub32(cpu.rd32((cpu.edi + 0x14u)), 0x19930520u);
  if (cpu.cc_ne()) goto L_00585699;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)), cpu.ebx);
  if (cpu.cc_ne()) goto L_00585699;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)), cpu.ebx);
  if (cpu.cc_e()) goto L_00585699;
  cpu.push32(0x00585690u); fn_00581de6(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00585697u); fn_00585888(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
L_00585699:;
  cpu.esp += 4u; return;
}

void fn_00585654(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  cpu.wr32((cpu.esi + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.wr32(0x6B4920u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.wr32(0x6B4924u, static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.rd32(cpu.edi), 0xE06D7363u);
  if (cpu.cc_ne()) goto L_00585699;
  cpu.sub32(cpu.rd32((cpu.edi + 0x10u)), 0x3u);
  if (cpu.cc_ne()) goto L_00585699;
  cpu.sub32(cpu.rd32((cpu.edi + 0x14u)), 0x19930520u);
  if (cpu.cc_ne()) goto L_00585699;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)), cpu.ebx);
  if (cpu.cc_ne()) goto L_00585699;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)), cpu.ebx);
  if (cpu.cc_e()) goto L_00585699;
  cpu.push32(0x00585690u); fn_00581de6(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00585697u); fn_00585888(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
L_00585699:;
  cpu.esp += 4u; return;
}

void fn_0058569a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.sub32(cpu.rd32(cpu.eax), 0xE06D7363u);
  if (cpu.cc_ne()) goto L_005856c1;
  cpu.sub32(cpu.rd32((cpu.eax + 0x10u)), 0x3u);
  if (cpu.cc_ne()) goto L_005856c1;
  cpu.sub32(cpu.rd32((cpu.eax + 0x14u)), 0x19930520u);
  if (cpu.cc_ne()) goto L_005856c1;
  cpu.sub32(cpu.rd32((cpu.eax + 0x1Cu)), 0x0u);
  if (cpu.cc_ne()) goto L_005856c1;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.pop32(); cpu.eax = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005856c1:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
}

void fn_005856c4(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5B6550u; cpu.push32(_v); }
  { uint32_t _v = 0x581E84u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.esp));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0058586d;
  cpu.sub8(cpu.rd8((cpu.eax + 0x8u)), 0x0u);
  if (cpu.cc_e()) goto L_0058586d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0058586d;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edi = static_cast<uint32_t>((cpu.eax + cpu.edx + 0xCu));
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  cpu.and8(cpu.rd8(cpu.ecx), 0x8u);
  if (cpu.cc_e()) goto L_00585761;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.esi + 0x18u)); cpu.push32(_v); }
  cpu.push32(0x0058572Au); fn_0058d730(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00585864;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0058573Cu); fn_0058d74c(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00585864;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
L_00585752:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00585758u); fn_005858ef(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  goto L_00585869;
L_00585761:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.and8(cpu.rd8(cpu.esi), 0x1u);
  if (cpu.cc_e()) goto L_005857bb;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebx + 0x18u)); cpu.push32(_v); }
  cpu.push32(0x00585776u); fn_0058d730(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00585864;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00585788u); fn_0058d74c(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00585864;
  { uint32_t _v = cpu.rd32((cpu.esi + 0x14u)); cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebx + 0x18u)); cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0058579Eu); fn_0058c730(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.sub32(cpu.rd32((cpu.esi + 0x14u)), 0x4u);
  if (cpu.cc_ne()) goto L_00585869;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00585869;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  goto L_00585752;
L_005857bb:;
  cpu.sub32(cpu.rd32((cpu.esi + 0x18u)), 0x0u);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebx + 0x18u)); cpu.push32(_v); }
  if (cpu.cc_ne()) goto L_00585803;
  cpu.push32(0x005857CEu); fn_0058d730(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00585864;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005857E0u); fn_0058d74c(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00585864;
  { uint32_t _v = cpu.rd32((cpu.esi + 0x14u)); cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebx + 0x18u)); cpu.push32(_v); }
  cpu.push32(0x005857F5u); fn_005858ef(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005857FEu); fn_0058c730(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  goto L_00585869;
L_00585803:;
  cpu.push32(0x00585808u); fn_0058d730(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00585864;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00585816u); fn_0058d74c(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00585864;
  { uint32_t _v = cpu.rd32((cpu.esi + 0x18u)); cpu.push32(_v); }
  cpu.push32(0x00585824u); fn_0058d768(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00585864;
  cpu.and8(cpu.rd8(cpu.esi), 0x4u);
  if (cpu.cc_e()) goto L_0058584a;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebx + 0x18u)); cpu.push32(_v); }
  cpu.push32(0x0058583Cu); fn_005858ef(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.esi + 0x18u)); cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00585848u); fn_00581a79(cpu);
  goto L_00585869;
L_0058584a:;
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebx + 0x18u)); cpu.push32(_v); }
  cpu.push32(0x00585856u); fn_005858ef(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.esi + 0x18u)); cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00585862u); fn_00581a72(cpu);
  goto L_00585869;
L_00585864:;
  cpu.push32(0x00585869u); fn_005859d2(cpu);
L_00585869:;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.or32(cpu.rd32(_ea), 0xFFFFFFFFu)); }
L_0058586d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_0058587c(Cpu& cpu) {
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.pop32(); cpu.eax = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00585880(Cpu& cpu) {
  cpu.esp = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  fn_0058596c(cpu); return;
}

void fn_00585888(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5B6560u; cpu.push32(_v); }
  { uint32_t _v = 0x581E84u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.esp));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005858cf;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005858cf;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.eax + 0x18u)); cpu.push32(_v); }
  cpu.push32(0x005858CBu); fn_00581a6b(cpu);
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.or32(cpu.rd32(_ea), 0xFFFFFFFFu)); }
L_005858cf:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 4u; return;
}

void fn_005858de(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub8(cpu.rd8((cpu.ebp + 0xCu)), cpu.al);
  cpu.al = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  cpu.esp += 4u; return;
}

void fn_005858e7(Cpu& cpu) {
  cpu.esp = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  fn_0058596c(cpu); return;
}

void fn_005858ef(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.esi));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_l()) goto L_00585910;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + cpu.esi)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + cpu.ecx)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
L_00585910:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00585920(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  { uint32_t _v = cpu.rd32((cpu.ebp + 0x10u)); cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ebp = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.push32(0x00585943u); fn_00581e09(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _t = cpu.eax; cpu.last_ip = 0x00585945u; cpu.push32(0x00585947u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.ebx);
  cpu.sub32(cpu.ecx, 0x100u);
  if (cpu.cc_ne()) goto L_0058595f;
  cpu.ecx = static_cast<uint32_t>(0x2u);
L_0058595f:;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00585965u); fn_00581e09(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();
  cpu.esp += 16u; return;
}

void fn_0058596c(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5B6570u; cpu.push32(_v); }
  { uint32_t _v = 0x581E84u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.esp));
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B492Cu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005859b4;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  { uint32_t _t = cpu.eax; cpu.last_ip = 0x005859A5u; cpu.push32(0x005859A7u); call_indirect(cpu, _t); }
  goto L_005859b0;
L_005859b0:;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
L_005859b4:;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.or32(cpu.rd32(_ea), 0xFFFFFFFFu)); }
  cpu.push32(0x005859BDu);
  fn_0058d804(cpu); return;
}

void fn_005859a9(Cpu& cpu) {
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.pop32(); cpu.eax = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005859ad(Cpu& cpu) {
  cpu.esp = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0x0u)); }
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.or32(cpu.rd32(_ea), 0xFFFFFFFFu)); }
  cpu.push32(0x005859BDu);
  fn_0058d804(cpu); return;
}

void fn_005859bd(Cpu& cpu) {
  fn_0058d804(cpu); return;
}

} // namespace mm2
