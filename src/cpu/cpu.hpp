#pragma once

#include <atomic>
#include <bit>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>

#if defined(__GNUC__) || defined(__clang__)
#define MM2_ALWAYS_INLINE inline __attribute__((always_inline))
#define MM2_NOINLINE __attribute__((noinline))
#define MM2_LIKELY(x) __builtin_expect(!!(x), 1)
#define MM2_UNLIKELY(x) __builtin_expect(!!(x), 0)
#else
#define MM2_ALWAYS_INLINE inline
#define MM2_NOINLINE
#define MM2_LIKELY(x) (x)
#define MM2_UNLIKELY(x) (x)
#endif

namespace mm2 {

// 4 GiB flat guest address space (exact original PE VA layout preserved!)
//   0x00000000 .. 0x003FFFFF : Unmapped guard / low reserved
//   0x00400000 .. 0x006B6FFF : Original midtown2.exe PE image verbatim (.text, .rdata, .data, .rsrc)
//   0x01000000 .. 0x04FFFFFF : Per-thread guest stacks (up to 32 threads x 2 MiB)
//   0x10000000 .. 0x6FFFFFFF : Guest Heap (VirtualAlloc / HeapAlloc / GlobalAlloc) — 1.5 GiB
//   0x7E000000 .. 0x7EFFFFFF : Synthetic Guest COM Objects & Vtables
//   0x7F000000 .. 0x7FEFFFFF : Synthetic Thunk Handles (Win32 IAT, GetProcAddress, COM methods)
//   0x7FF00000 .. 0x7FFFFFFF : Guest TEB blocks (FS:[0] SEH chain, FS:[0x18] self-pointer)
//   0x80000000 .. 0xFFFFFFFE : Reserved / Host-object handle space
namespace Guest {
    constexpr uint32_t ImageBase     = 0x00400000u;
    constexpr uint32_t ImageSize     = 0x002B7000u;
    constexpr uint32_t TextStart     = 0x00401000u;
    constexpr uint32_t TextEnd       = 0x005AF1BDu;
    constexpr uint32_t StackRegion   = 0x01000000u;
    constexpr uint32_t StackStride   = 0x00200000u; // 2 MiB per thread stack
    constexpr uint32_t HeapStart     = 0x10000000u;
    constexpr uint32_t HeapEnd       = 0x70000000u;
    constexpr uint32_t ComBase       = 0x7E000000u;
    constexpr uint32_t ThunkBase     = 0x7F000000u;
    constexpr uint32_t TebBase       = 0x7FF00000u;

    extern uint8_t* arena;

    bool init(const uint8_t* pe_image, size_t pe_image_size);
    void shutdown();

    // Commit pages on Windows (no-op on POSIX/Android mmap MAP_NORESERVE)
    void ensure_committed(uint32_t guest_addr, size_t size);

    // Guest heap allocator (thread-safe, 16-byte aligned, +64 KiB guard on large allocs)
    uint32_t heap_alloc(size_t size, bool zero_init = false);
    uint32_t heap_realloc(uint32_t addr, size_t new_size, bool zero_init = false);
    bool     heap_free(uint32_t addr);
    size_t   heap_size(uint32_t addr);

    // VirtualAlloc / VirtualFree (page-aligned, +64 KiB guard tail)
    uint32_t virtual_alloc(uint32_t preferred_addr, size_t size);
    bool     virtual_free(uint32_t addr);

    // Thread stack & TEB allocator
    uint32_t alloc_thread_stack(uint32_t& out_teb);
    void     free_thread_stack(uint32_t stack_top);

    // Synthetic COM / thunk allocation in [ComBase..ThunkBase)
    uint32_t com_alloc(size_t size);

    MM2_ALWAYS_INLINE uint8_t* ptr(uint32_t addr) {
#ifdef _WIN32
        ensure_committed(addr, 16);
#endif
        return arena + addr;
    }

    MM2_ALWAYS_INLINE uint32_t addr_of(const void* p) {
        if (!p) return 0;
        const uintptr_t u = reinterpret_cast<uintptr_t>(p);
        const uintptr_t base = reinterpret_cast<uintptr_t>(arena);
        if (u >= base && (u - base) < (1ULL << 32)) {
            return static_cast<uint32_t>(u - base);
        }
        return 0;
    }
}

struct Cpu;
using LiftedFn = void (*)(Cpu&);

// Synthetic thunk registry (0x7F000000 + id)
uint32_t register_thunk(LiftedFn fn, const char* name);
void     set_thunk(uint32_t thunk_va, LiftedFn fn, const char* name);
void     call_indirect(Cpu& cpu, uint32_t target_va);
void     tail_indirect(Cpu& cpu, uint32_t target_va);
LiftedFn lookup_lifted_fn(uint32_t va);

// EFLAGS bit positions
constexpr uint32_t FLAG_CF = 0x0001u;
constexpr uint32_t FLAG_PF = 0x0004u;
constexpr uint32_t FLAG_AF = 0x0010u;
constexpr uint32_t FLAG_ZF = 0x0040u;
constexpr uint32_t FLAG_SF = 0x0080u;
constexpr uint32_t FLAG_DF = 0x0400u;
constexpr uint32_t FLAG_OF = 0x0800u;

// Parity lookup table (1 if even number of 1-bits in low byte)
inline constexpr uint8_t kParityTable[256] = {
    1,0,0,1,0,1,1,0,0,1,1,0,1,0,0,1, 0,1,1,0,1,0,0,1,1,0,0,1,0,1,1,0,
    0,1,1,0,1,0,0,1,1,0,0,1,0,1,1,0, 1,0,0,1,0,1,1,0,0,1,1,0,1,0,0,1,
    0,1,1,0,1,0,0,1,1,0,0,1,0,1,1,0, 1,0,0,1,0,1,1,0,0,1,1,0,1,0,0,1,
    1,0,0,1,0,1,1,0,0,1,1,0,1,0,0,1, 0,1,1,0,1,0,0,1,1,0,0,1,0,1,1,0,
    0,1,1,0,1,0,0,1,1,0,0,1,0,1,1,0, 1,0,0,1,0,1,1,0,0,1,1,0,1,0,0,1,
    1,0,0,1,0,1,1,0,0,1,1,0,1,0,0,1, 0,1,1,0,1,0,0,1,1,0,0,1,0,1,1,0,
    1,0,0,1,0,1,1,0,0,1,1,0,1,0,0,1, 0,1,1,0,1,0,0,1,1,0,0,1,0,1,1,0,
    0,1,1,0,1,0,0,1,1,0,0,1,0,1,1,0, 1,0,0,1,0,1,1,0,0,1,1,0,1,0,0,1,
};

struct Cpu {
    // General purpose 32-bit registers (little-endian host assumed)
    union { uint32_t eax; uint16_t ax; struct { uint8_t al, ah; }; };
    union { uint32_t ecx; uint16_t cx; struct { uint8_t cl, ch; }; };
    union { uint32_t edx; uint16_t dx; struct { uint8_t dl, dh; }; };
    union { uint32_t ebx; uint16_t bx; struct { uint8_t bl, bh; }; };
    union { uint32_t esp; uint16_t sp; };
    union { uint32_t ebp; uint16_t bp; };
    union { uint32_t esi; uint16_t si; };
    union { uint32_t edi; uint16_t di; };

    uint8_t cf = 0;
    uint8_t zf = 0;
    uint8_t sf = 0;
    uint8_t of = 0;
    uint8_t pf = 0;
    uint8_t af = 0;
    uint8_t df = 0;

    // Guest TEB base for FS:[offset]
    uint32_t fs_base = 0;

    // Cached arena pointer for zero-indirection memory access
    uint8_t* mem = nullptr;

    // x87 FPU state
    double   fpu_st[8] = {};
    int32_t  fpu_top = 0;
    uint16_t fpu_cw  = 0x037Fu;
    uint16_t fpu_sw  = 0x0000u;
    uint16_t fpu_tw  = 0xFFFFu;

    // Trace/debug info
    uint32_t last_ip = 0;
    bool     halted  = false;
    int      exit_code = 0;

    // -------------------------------------------------------------------------
    // Memory helpers (unaligned-safe via memcpy -> single ldr/str on ARM64/x64)
    // -------------------------------------------------------------------------
    MM2_ALWAYS_INLINE uint8_t rd8(uint32_t a) const {
#ifdef _WIN32
        Guest::ensure_committed(a, 1);
#endif
        return mem[a];
    }
    MM2_ALWAYS_INLINE uint16_t rd16(uint32_t a) const {
#ifdef _WIN32
        Guest::ensure_committed(a, 2);
#endif
        uint16_t v; std::memcpy(&v, mem + a, 2); return v;
    }
    MM2_ALWAYS_INLINE uint32_t rd32(uint32_t a) const {
#ifdef _WIN32
        Guest::ensure_committed(a, 4);
#endif
        uint32_t v; std::memcpy(&v, mem + a, 4); return v;
    }
    MM2_ALWAYS_INLINE uint64_t rd64(uint32_t a) const {
#ifdef _WIN32
        Guest::ensure_committed(a, 8);
#endif
        uint64_t v; std::memcpy(&v, mem + a, 8); return v;
    }
    MM2_ALWAYS_INLINE float rdf32(uint32_t a) const {
#ifdef _WIN32
        Guest::ensure_committed(a, 4);
#endif
        float v; std::memcpy(&v, mem + a, 4); return v;
    }
    MM2_ALWAYS_INLINE double rdf64(uint32_t a) const {
#ifdef _WIN32
        Guest::ensure_committed(a, 8);
#endif
        double v; std::memcpy(&v, mem + a, 8); return v;
    }
    MM2_ALWAYS_INLINE void wr8(uint32_t a, uint8_t v) {
#ifdef _WIN32
        Guest::ensure_committed(a, 1);
#endif
        mem[a] = v;
    }
    MM2_ALWAYS_INLINE void wr16(uint32_t a, uint16_t v) {
#ifdef _WIN32
        Guest::ensure_committed(a, 2);
#endif
        std::memcpy(mem + a, &v, 2);
    }
    MM2_ALWAYS_INLINE void wr32(uint32_t a, uint32_t v) {
#ifdef _WIN32
        Guest::ensure_committed(a, 4);
#endif
        std::memcpy(mem + a, &v, 4);
    }
    MM2_ALWAYS_INLINE void wr64(uint32_t a, uint64_t v) {
#ifdef _WIN32
        Guest::ensure_committed(a, 8);
#endif
        std::memcpy(mem + a, &v, 8);
    }
    MM2_ALWAYS_INLINE void wrf32(uint32_t a, float v) {
#ifdef _WIN32
        Guest::ensure_committed(a, 4);
#endif
        std::memcpy(mem + a, &v, 4);
    }
    MM2_ALWAYS_INLINE void wrf64(uint32_t a, double v) {
#ifdef _WIN32
        Guest::ensure_committed(a, 8);
#endif
        std::memcpy(mem + a, &v, 8);
    }

    // 80-bit extended float load/store (rare, e.g. MSVC CRT)
    double rdf80(uint32_t a) const {
        uint64_t mant = rd64(a);
        uint16_t se = rd16(a + 8);
        int sign = (se >> 15) & 1;
        int exp = se & 0x7FFF;
        if (exp == 0 && mant == 0) return sign ? -0.0 : 0.0;
        if (exp == 0x7FFF) {
            if ((mant & 0x7FFFFFFFFFFFFFFFULL) == 0)
                return sign ? -INFINITY : INFINITY;
            return NAN;
        }
        double val = std::ldexp(static_cast<double>(mant), exp - 16383 - 63);
        return sign ? -val : val;
    }
    void wrf80(uint32_t a, double v) {
        if (v == 0.0) {
            wr64(a, 0);
            wr16(a + 8, std::signbit(v) ? 0x8000u : 0u);
            return;
        }
        if (std::isnan(v)) {
            wr64(a, 0xC000000000000000ULL);
            wr16(a + 8, 0x7FFFu);
            return;
        }
        uint16_t sign = std::signbit(v) ? 0x8000u : 0u;
        if (std::isinf(v)) {
            wr64(a, 0x8000000000000000ULL);
            wr16(a + 8, sign | 0x7FFFu);
            return;
        }
        int exp = 0;
        double frac = std::frexp(std::fabs(v), &exp); // [0.5, 1.0)
        uint64_t mant = static_cast<uint64_t>(std::ldexp(frac, 64));
        uint16_t e80 = static_cast<uint16_t>((exp - 1 + 16383) & 0x7FFF);
        wr64(a, mant);
        wr16(a + 8, sign | e80);
    }

    // Stack operations
    MM2_ALWAYS_INLINE void push32(uint32_t v) { esp -= 4; wr32(esp, v); }
    MM2_ALWAYS_INLINE uint32_t pop32() { uint32_t v = rd32(esp); esp += 4; return v; }
    MM2_ALWAYS_INLINE void push16(uint16_t v) { esp -= 2; wr16(esp, v); }
    MM2_ALWAYS_INLINE uint16_t pop16() { uint16_t v = rd16(esp); esp += 2; return v; }

    // -------------------------------------------------------------------------
    // Flags helpers
    // -------------------------------------------------------------------------
    MM2_ALWAYS_INLINE void set_szp8(uint8_t r) {
        zf = (r == 0); sf = (r >> 7) & 1; pf = kParityTable[r];
    }
    MM2_ALWAYS_INLINE void set_szp16(uint16_t r) {
        zf = (r == 0); sf = (r >> 15) & 1; pf = kParityTable[r & 0xFF];
    }
    MM2_ALWAYS_INLINE void set_szp32(uint32_t r) {
        zf = (r == 0); sf = (r >> 31) & 1; pf = kParityTable[r & 0xFF];
    }

    MM2_ALWAYS_INLINE void sahf() {
        sf = (ah >> 7) & 1;
        zf = (ah >> 6) & 1;
        af = (ah >> 4) & 1;
        pf = (ah >> 2) & 1;
        cf = (ah >> 0) & 1;
    }
    MM2_ALWAYS_INLINE void lahf() {
        ah = static_cast<uint8_t>((sf << 7) | (zf << 6) | (af << 4) | (pf << 2) | 0x02u | cf);
    }
    MM2_ALWAYS_INLINE uint32_t get_eflags() const {
        return 0x202u | (cf ? FLAG_CF : 0) | (pf ? FLAG_PF : 0) | (af ? FLAG_AF : 0)
                      | (zf ? FLAG_ZF : 0) | (sf ? FLAG_SF : 0) | (df ? FLAG_DF : 0) | (of ? FLAG_OF : 0);
    }
    MM2_ALWAYS_INLINE void set_eflags(uint32_t f) {
        cf = (f & FLAG_CF) != 0; pf = (f & FLAG_PF) != 0; af = (f & FLAG_AF) != 0;
        zf = (f & FLAG_ZF) != 0; sf = (f & FLAG_SF) != 0; df = (f & FLAG_DF) != 0; of = (f & FLAG_OF) != 0;
    }

    // Condition codes
    MM2_ALWAYS_INLINE bool cc_e()  const { return zf != 0; }
    MM2_ALWAYS_INLINE bool cc_ne() const { return zf == 0; }
    MM2_ALWAYS_INLINE bool cc_b()  const { return cf != 0; }
    MM2_ALWAYS_INLINE bool cc_ae() const { return cf == 0; }
    MM2_ALWAYS_INLINE bool cc_be() const { return cf != 0 || zf != 0; }
    MM2_ALWAYS_INLINE bool cc_a()  const { return cf == 0 && zf == 0; }
    MM2_ALWAYS_INLINE bool cc_s()  const { return sf != 0; }
    MM2_ALWAYS_INLINE bool cc_ns() const { return sf == 0; }
    MM2_ALWAYS_INLINE bool cc_p()  const { return pf != 0; }
    MM2_ALWAYS_INLINE bool cc_np() const { return pf == 0; }
    MM2_ALWAYS_INLINE bool cc_o()  const { return of != 0; }
    MM2_ALWAYS_INLINE bool cc_no() const { return of == 0; }
    MM2_ALWAYS_INLINE bool cc_l()  const { return sf != of; }
    MM2_ALWAYS_INLINE bool cc_ge() const { return sf == of; }
    MM2_ALWAYS_INLINE bool cc_le() const { return zf != 0 || (sf != of); }
    MM2_ALWAYS_INLINE bool cc_g()  const { return zf == 0 && (sf == of); }

    // -------------------------------------------------------------------------
    // Integer ALU operations (exact x86-32 flags)
    // -------------------------------------------------------------------------
    MM2_ALWAYS_INLINE uint8_t add8(uint8_t a, uint8_t b) {
        uint16_t res = static_cast<uint16_t>(a) + static_cast<uint16_t>(b);
        uint8_t r = static_cast<uint8_t>(res);
        cf = (res >> 8) & 1;
        of = (((a ^ r) & (b ^ r)) >> 7) & 1;
        af = ((a ^ b ^ r) >> 4) & 1;
        set_szp8(r);
        return r;
    }
    MM2_ALWAYS_INLINE uint16_t add16(uint16_t a, uint16_t b) {
        uint32_t res = static_cast<uint32_t>(a) + static_cast<uint32_t>(b);
        uint16_t r = static_cast<uint16_t>(res);
        cf = (res >> 16) & 1;
        of = (((a ^ r) & (b ^ r)) >> 15) & 1;
        af = ((a ^ b ^ r) >> 4) & 1;
        set_szp16(r);
        return r;
    }
    MM2_ALWAYS_INLINE uint32_t add32(uint32_t a, uint32_t b) {
        uint64_t res = static_cast<uint64_t>(a) + static_cast<uint64_t>(b);
        uint32_t r = static_cast<uint32_t>(res);
        cf = static_cast<uint8_t>((res >> 32) & 1);
        of = static_cast<uint8_t>((((a ^ r) & (b ^ r)) >> 31) & 1);
        af = static_cast<uint8_t>(((a ^ b ^ r) >> 4) & 1);
        set_szp32(r);
        return r;
    }
    MM2_ALWAYS_INLINE uint8_t adc8(uint8_t a, uint8_t b) {
        uint16_t c = cf;
        uint16_t res = static_cast<uint16_t>(a) + static_cast<uint16_t>(b) + c;
        uint8_t r = static_cast<uint8_t>(res);
        cf = (res >> 8) & 1;
        of = (((a ^ r) & (b ^ r)) >> 7) & 1;
        af = ((a ^ b ^ r) >> 4) & 1;
        set_szp8(r);
        return r;
    }
    MM2_ALWAYS_INLINE uint16_t adc16(uint16_t a, uint16_t b) {
        uint32_t c = cf;
        uint32_t res = static_cast<uint32_t>(a) + static_cast<uint32_t>(b) + c;
        uint16_t r = static_cast<uint16_t>(res);
        cf = (res >> 16) & 1;
        of = (((a ^ r) & (b ^ r)) >> 15) & 1;
        af = ((a ^ b ^ r) >> 4) & 1;
        set_szp16(r);
        return r;
    }
    MM2_ALWAYS_INLINE uint32_t adc32(uint32_t a, uint32_t b) {
        uint64_t c = cf;
        uint64_t res = static_cast<uint64_t>(a) + static_cast<uint64_t>(b) + c;
        uint32_t r = static_cast<uint32_t>(res);
        cf = static_cast<uint8_t>((res >> 32) & 1);
        of = static_cast<uint8_t>((((a ^ r) & (b ^ r)) >> 31) & 1);
        af = static_cast<uint8_t>(((a ^ b ^ r) >> 4) & 1);
        set_szp32(r);
        return r;
    }
    MM2_ALWAYS_INLINE uint8_t sub8(uint8_t a, uint8_t b) {
        uint8_t r = static_cast<uint8_t>(a - b);
        cf = (a < b);
        of = (((a ^ b) & (a ^ r)) >> 7) & 1;
        af = ((a ^ b ^ r) >> 4) & 1;
        set_szp8(r);
        return r;
    }
    MM2_ALWAYS_INLINE uint16_t sub16(uint16_t a, uint16_t b) {
        uint16_t r = static_cast<uint16_t>(a - b);
        cf = (a < b);
        of = (((a ^ b) & (a ^ r)) >> 15) & 1;
        af = ((a ^ b ^ r) >> 4) & 1;
        set_szp16(r);
        return r;
    }
    MM2_ALWAYS_INLINE uint32_t sub32(uint32_t a, uint32_t b) {
        uint32_t r = a - b;
        cf = (a < b);
        of = static_cast<uint8_t>((((a ^ b) & (a ^ r)) >> 31) & 1);
        af = static_cast<uint8_t>(((a ^ b ^ r) >> 4) & 1);
        set_szp32(r);
        return r;
    }
    MM2_ALWAYS_INLINE uint8_t sbb8(uint8_t a, uint8_t b) {
        uint16_t c = cf;
        uint16_t res = static_cast<uint16_t>(a) - static_cast<uint16_t>(b) - c;
        uint8_t r = static_cast<uint8_t>(res);
        cf = (static_cast<uint16_t>(a) < static_cast<uint16_t>(b) + c);
        of = (((a ^ b) & (a ^ r)) >> 7) & 1;
        af = ((a ^ b ^ r) >> 4) & 1;
        set_szp8(r);
        return r;
    }
    MM2_ALWAYS_INLINE uint16_t sbb16(uint16_t a, uint16_t b) {
        uint32_t c = cf;
        uint32_t res = static_cast<uint32_t>(a) - static_cast<uint32_t>(b) - c;
        uint16_t r = static_cast<uint16_t>(res);
        cf = (static_cast<uint32_t>(a) < static_cast<uint32_t>(b) + c);
        of = (((a ^ b) & (a ^ r)) >> 15) & 1;
        af = ((a ^ b ^ r) >> 4) & 1;
        set_szp16(r);
        return r;
    }
    MM2_ALWAYS_INLINE uint32_t sbb32(uint32_t a, uint32_t b) {
        uint64_t c = cf;
        uint64_t res = static_cast<uint64_t>(a) - static_cast<uint64_t>(b) - c;
        uint32_t r = static_cast<uint32_t>(res);
        cf = (static_cast<uint64_t>(a) < static_cast<uint64_t>(b) + c);
        of = static_cast<uint8_t>((((a ^ b) & (a ^ r)) >> 31) & 1);
        af = static_cast<uint8_t>(((a ^ b ^ r) >> 4) & 1);
        set_szp32(r);
        return r;
    }
    MM2_ALWAYS_INLINE uint8_t inc8(uint8_t a) {
        uint8_t r = static_cast<uint8_t>(a + 1);
        of = (a == 0x7Fu);
        af = ((a & 0x0Fu) == 0x0Fu);
        set_szp8(r);
        return r;
    }
    MM2_ALWAYS_INLINE uint16_t inc16(uint16_t a) {
        uint16_t r = static_cast<uint16_t>(a + 1);
        of = (a == 0x7FFFu);
        af = ((a & 0x0Fu) == 0x0Fu);
        set_szp16(r);
        return r;
    }
    MM2_ALWAYS_INLINE uint32_t inc32(uint32_t a) {
        uint32_t r = a + 1;
        of = (a == 0x7FFFFFFFu);
        af = ((a & 0x0Fu) == 0x0Fu);
        set_szp32(r);
        return r;
    }
    MM2_ALWAYS_INLINE uint8_t dec8(uint8_t a) {
        uint8_t r = static_cast<uint8_t>(a - 1);
        of = (a == 0x80u);
        af = ((a & 0x0Fu) == 0);
        set_szp8(r);
        return r;
    }
    MM2_ALWAYS_INLINE uint16_t dec16(uint16_t a) {
        uint16_t r = static_cast<uint16_t>(a - 1);
        of = (a == 0x8000u);
        af = ((a & 0x0Fu) == 0);
        set_szp16(r);
        return r;
    }
    MM2_ALWAYS_INLINE uint32_t dec32(uint32_t a) {
        uint32_t r = a - 1;
        of = (a == 0x80000000u);
        af = ((a & 0x0Fu) == 0);
        set_szp32(r);
        return r;
    }
    MM2_ALWAYS_INLINE uint8_t neg8(uint8_t a)   { return sub8(0, a); }
    MM2_ALWAYS_INLINE uint16_t neg16(uint16_t a) { return sub16(0, a); }
    MM2_ALWAYS_INLINE uint32_t neg32(uint32_t a) { return sub32(0, a); }

    MM2_ALWAYS_INLINE uint8_t and8(uint8_t a, uint8_t b)     { uint8_t r = a & b; cf = 0; of = 0; set_szp8(r); return r; }
    MM2_ALWAYS_INLINE uint16_t and16(uint16_t a, uint16_t b) { uint16_t r = a & b; cf = 0; of = 0; set_szp16(r); return r; }
    MM2_ALWAYS_INLINE uint32_t and32(uint32_t a, uint32_t b) { uint32_t r = a & b; cf = 0; of = 0; set_szp32(r); return r; }
    MM2_ALWAYS_INLINE uint8_t or8(uint8_t a, uint8_t b)      { uint8_t r = a | b; cf = 0; of = 0; set_szp8(r); return r; }
    MM2_ALWAYS_INLINE uint16_t or16(uint16_t a, uint16_t b)  { uint16_t r = a | b; cf = 0; of = 0; set_szp16(r); return r; }
    MM2_ALWAYS_INLINE uint32_t or32(uint32_t a, uint32_t b)  { uint32_t r = a | b; cf = 0; of = 0; set_szp32(r); return r; }
    MM2_ALWAYS_INLINE uint8_t xor8(uint8_t a, uint8_t b)     { uint8_t r = a ^ b; cf = 0; of = 0; set_szp8(r); return r; }
    MM2_ALWAYS_INLINE uint16_t xor16(uint16_t a, uint16_t b) { uint16_t r = a ^ b; cf = 0; of = 0; set_szp16(r); return r; }
    MM2_ALWAYS_INLINE uint32_t xor32(uint32_t a, uint32_t b) { uint32_t r = a ^ b; cf = 0; of = 0; set_szp32(r); return r; }

    // Shifts & rotates
    MM2_ALWAYS_INLINE uint8_t shl8(uint8_t a, uint8_t cnt) {
        cnt &= 31; if (!cnt) return a;
        cf = (cnt <= 8) ? static_cast<uint8_t>((a >> (8 - cnt)) & 1) : 0;
        uint8_t r = (cnt < 8) ? static_cast<uint8_t>(a << cnt) : 0;
        of = static_cast<uint8_t>(((r >> 7) & 1) ^ cf);
        set_szp8(r); return r;
    }
    MM2_ALWAYS_INLINE uint16_t shl16(uint16_t a, uint8_t cnt) {
        cnt &= 31; if (!cnt) return a;
        cf = (cnt <= 16) ? static_cast<uint8_t>((a >> (16 - cnt)) & 1) : 0;
        uint16_t r = (cnt < 16) ? static_cast<uint16_t>(a << cnt) : 0;
        of = static_cast<uint8_t>(((r >> 15) & 1) ^ cf);
        set_szp16(r); return r;
    }
    MM2_ALWAYS_INLINE uint32_t shl32(uint32_t a, uint8_t cnt) {
        cnt &= 31; if (!cnt) return a;
        cf = static_cast<uint8_t>((a >> (32 - cnt)) & 1);
        uint32_t r = a << cnt;
        of = static_cast<uint8_t>(((r >> 31) & 1) ^ cf);
        set_szp32(r); return r;
    }
    MM2_ALWAYS_INLINE uint8_t shr8(uint8_t a, uint8_t cnt) {
        cnt &= 31; if (!cnt) return a;
        cf = (cnt <= 8) ? static_cast<uint8_t>((a >> (cnt - 1)) & 1) : 0;
        uint8_t r = (cnt < 8) ? static_cast<uint8_t>(a >> cnt) : 0;
        of = (a >> 7) & 1;
        set_szp8(r); return r;
    }
    MM2_ALWAYS_INLINE uint16_t shr16(uint16_t a, uint8_t cnt) {
        cnt &= 31; if (!cnt) return a;
        cf = (cnt <= 16) ? static_cast<uint8_t>((a >> (cnt - 1)) & 1) : 0;
        uint16_t r = (cnt < 16) ? static_cast<uint16_t>(a >> cnt) : 0;
        of = (a >> 15) & 1;
        set_szp16(r); return r;
    }
    MM2_ALWAYS_INLINE uint32_t shr32(uint32_t a, uint8_t cnt) {
        cnt &= 31; if (!cnt) return a;
        cf = static_cast<uint8_t>((a >> (cnt - 1)) & 1);
        uint32_t r = a >> cnt;
        of = (a >> 31) & 1;
        set_szp32(r); return r;
    }
    MM2_ALWAYS_INLINE uint8_t sar8(uint8_t a, uint8_t cnt) {
        cnt &= 31; if (!cnt) return a;
        int8_t sa = static_cast<int8_t>(a);
        uint8_t r;
        if (cnt >= 8) { cf = (sa < 0) ? 1 : 0; r = (sa < 0) ? 0xFFu : 0u; }
        else { cf = static_cast<uint8_t>((a >> (cnt - 1)) & 1); r = static_cast<uint8_t>(sa >> cnt); }
        of = 0; set_szp8(r); return r;
    }
    MM2_ALWAYS_INLINE uint16_t sar16(uint16_t a, uint8_t cnt) {
        cnt &= 31; if (!cnt) return a;
        int16_t sa = static_cast<int16_t>(a);
        uint16_t r;
        if (cnt >= 16) { cf = (sa < 0) ? 1 : 0; r = (sa < 0) ? 0xFFFFu : 0u; }
        else { cf = static_cast<uint8_t>((a >> (cnt - 1)) & 1); r = static_cast<uint16_t>(sa >> cnt); }
        of = 0; set_szp16(r); return r;
    }
    MM2_ALWAYS_INLINE uint32_t sar32(uint32_t a, uint8_t cnt) {
        cnt &= 31; if (!cnt) return a;
        int32_t sa = static_cast<int32_t>(a);
        cf = static_cast<uint8_t>((a >> (cnt - 1)) & 1);
        uint32_t r = static_cast<uint32_t>(sa >> cnt);
        of = 0; set_szp32(r); return r;
    }
    MM2_ALWAYS_INLINE uint8_t rol8(uint8_t a, uint8_t cnt) {
        cnt &= 31; if (!cnt) return a;
        uint8_t c = cnt & 7;
        uint8_t r = c ? static_cast<uint8_t>((a << c) | (a >> (8 - c))) : a;
        cf = r & 1; of = static_cast<uint8_t>(((r >> 7) & 1) ^ cf);
        return r;
    }
    MM2_ALWAYS_INLINE uint16_t rol16(uint16_t a, uint8_t cnt) {
        cnt &= 31; if (!cnt) return a;
        uint8_t c = cnt & 15;
        uint16_t r = c ? static_cast<uint16_t>((a << c) | (a >> (16 - c))) : a;
        cf = r & 1; of = static_cast<uint8_t>(((r >> 15) & 1) ^ cf);
        return r;
    }
    MM2_ALWAYS_INLINE uint32_t rol32(uint32_t a, uint8_t cnt) {
        cnt &= 31; if (!cnt) return a;
        uint32_t r = (a << cnt) | (a >> (32 - cnt));
        cf = r & 1; of = static_cast<uint8_t>(((r >> 31) & 1) ^ cf);
        return r;
    }
    MM2_ALWAYS_INLINE uint32_t ror32(uint32_t a, uint8_t cnt) {
        cnt &= 31; if (!cnt) return a;
        uint32_t r = (a >> cnt) | (a << (32 - cnt));
        cf = (r >> 31) & 1; of = static_cast<uint8_t>(((r >> 31) ^ (r >> 30)) & 1);
        return r;
    }
    MM2_ALWAYS_INLINE uint32_t rcr32(uint32_t a, uint8_t cnt) {
        cnt &= 31; if (!cnt) return a;
        uint32_t r = a;
        for (uint8_t i = 0; i < cnt; ++i) {
            uint8_t ncf = r & 1;
            r = (r >> 1) | (static_cast<uint32_t>(cf) << 31);
            cf = ncf;
        }
        of = static_cast<uint8_t>(((r >> 31) ^ (r >> 30)) & 1);
        return r;
    }
    MM2_ALWAYS_INLINE uint32_t shld32(uint32_t dst, uint32_t src, uint8_t cnt) {
        cnt &= 31; if (!cnt) return dst;
        cf = static_cast<uint8_t>((dst >> (32 - cnt)) & 1);
        uint32_t r = (dst << cnt) | (src >> (32 - cnt));
        of = static_cast<uint8_t>(((r >> 31) & 1) ^ cf);
        set_szp32(r); return r;
    }
    MM2_ALWAYS_INLINE uint32_t shrd32(uint32_t dst, uint32_t src, uint8_t cnt) {
        cnt &= 31; if (!cnt) return dst;
        cf = static_cast<uint8_t>((dst >> (cnt - 1)) & 1);
        uint32_t r = (dst >> cnt) | (src << (32 - cnt));
        of = static_cast<uint8_t>(((dst >> 31) ^ (r >> 31)) & 1);
        set_szp32(r); return r;
    }

    // Multiply & divide
    MM2_ALWAYS_INLINE void mul8(uint8_t b) {
        uint16_t res = static_cast<uint16_t>(al) * static_cast<uint16_t>(b);
        ax = res; cf = of = (ah != 0);
    }
    MM2_ALWAYS_INLINE void mul16(uint16_t b) {
        uint32_t res = static_cast<uint32_t>(ax) * static_cast<uint32_t>(b);
        ax = static_cast<uint16_t>(res); dx = static_cast<uint16_t>(res >> 16);
        cf = of = (dx != 0);
    }
    MM2_ALWAYS_INLINE void mul32(uint32_t b) {
        uint64_t res = static_cast<uint64_t>(eax) * static_cast<uint64_t>(b);
        eax = static_cast<uint32_t>(res); edx = static_cast<uint32_t>(res >> 32);
        cf = of = (edx != 0);
    }
    MM2_ALWAYS_INLINE void imul8(uint8_t b) {
        int16_t res = static_cast<int16_t>(static_cast<int8_t>(al)) * static_cast<int16_t>(static_cast<int8_t>(b));
        ax = static_cast<uint16_t>(res);
        cf = of = (res != static_cast<int16_t>(static_cast<int8_t>(res)));
    }
    MM2_ALWAYS_INLINE void imul16_1(uint16_t b) {
        int32_t res = static_cast<int32_t>(static_cast<int16_t>(ax)) * static_cast<int32_t>(static_cast<int16_t>(b));
        ax = static_cast<uint16_t>(res); dx = static_cast<uint16_t>(res >> 16);
        cf = of = (res != static_cast<int32_t>(static_cast<int16_t>(res)));
    }
    MM2_ALWAYS_INLINE void imul32_1(uint32_t b) {
        int64_t res = static_cast<int64_t>(static_cast<int32_t>(eax)) * static_cast<int64_t>(static_cast<int32_t>(b));
        eax = static_cast<uint32_t>(res); edx = static_cast<uint32_t>(res >> 32);
        cf = of = (res != static_cast<int64_t>(static_cast<int32_t>(res)));
    }
    MM2_ALWAYS_INLINE uint16_t imul16_2(uint16_t a, uint16_t b) {
        int32_t res = static_cast<int32_t>(static_cast<int16_t>(a)) * static_cast<int32_t>(static_cast<int16_t>(b));
        cf = of = (res != static_cast<int32_t>(static_cast<int16_t>(res)));
        return static_cast<uint16_t>(res);
    }
    MM2_ALWAYS_INLINE uint32_t imul32_2(uint32_t a, uint32_t b) {
        int64_t res = static_cast<int64_t>(static_cast<int32_t>(a)) * static_cast<int64_t>(static_cast<int32_t>(b));
        cf = of = (res != static_cast<int64_t>(static_cast<int32_t>(res)));
        return static_cast<uint32_t>(res);
    }
    MM2_ALWAYS_INLINE void div8(uint8_t b) {
        if (!b) return;
        uint16_t num = ax;
        al = static_cast<uint8_t>(num / b);
        ah = static_cast<uint8_t>(num % b);
    }
    MM2_ALWAYS_INLINE void div16(uint16_t b) {
        if (!b) return;
        uint32_t num = (static_cast<uint32_t>(dx) << 16) | ax;
        ax = static_cast<uint16_t>(num / b);
        dx = static_cast<uint16_t>(num % b);
    }
    MM2_ALWAYS_INLINE void div32(uint32_t b) {
        if (!b) return;
        uint64_t num = (static_cast<uint64_t>(edx) << 32) | eax;
        eax = static_cast<uint32_t>(num / b);
        edx = static_cast<uint32_t>(num % b);
    }
    MM2_ALWAYS_INLINE void idiv8(uint8_t b) {
        int8_t sb = static_cast<int8_t>(b); if (!sb) return;
        int16_t num = static_cast<int16_t>(ax);
        al = static_cast<uint8_t>(num / sb);
        ah = static_cast<uint8_t>(num % sb);
    }
    MM2_ALWAYS_INLINE void idiv16(uint16_t b) {
        int16_t sb = static_cast<int16_t>(b); if (!sb) return;
        int32_t num = static_cast<int32_t>((static_cast<uint32_t>(dx) << 16) | ax);
        ax = static_cast<uint16_t>(num / sb);
        dx = static_cast<uint16_t>(num % sb);
    }
    MM2_ALWAYS_INLINE void idiv32(uint32_t b) {
        int32_t sb = static_cast<int32_t>(b); if (!sb) return;
        int64_t num = static_cast<int64_t>((static_cast<uint64_t>(edx) << 32) | eax);
        eax = static_cast<uint32_t>(num / sb);
        edx = static_cast<uint32_t>(num % sb);
    }

    // -------------------------------------------------------------------------
    // String operations (MOVS, STOS, SCAS, CMPS — single + REP/REPE/REPNE)
    // -------------------------------------------------------------------------
    MM2_ALWAYS_INLINE int32_t step(int32_t sz) const { return df ? -sz : sz; }

    MM2_ALWAYS_INLINE void movsb() { wr8(edi, rd8(esi)); esi += step(1); edi += step(1); }
    MM2_ALWAYS_INLINE void movsw() { wr16(edi, rd16(esi)); esi += step(2); edi += step(2); }
    MM2_ALWAYS_INLINE void movsd() { wr32(edi, rd32(esi)); esi += step(4); edi += step(4); }
    MM2_ALWAYS_INLINE void rep_movsb() {
        if (!ecx) return;
        if (!df) {
#ifdef _WIN32
            Guest::ensure_committed(esi, ecx); Guest::ensure_committed(edi, ecx);
#endif
            std::memmove(mem + edi, mem + esi, ecx);
            esi += ecx; edi += ecx; ecx = 0;
        } else { while (ecx) { movsb(); --ecx; } }
    }
    MM2_ALWAYS_INLINE void rep_movsw() {
        if (!ecx) return;
        if (!df) {
            uint32_t bytes = ecx * 2;
#ifdef _WIN32
            Guest::ensure_committed(esi, bytes); Guest::ensure_committed(edi, bytes);
#endif
            std::memmove(mem + edi, mem + esi, bytes);
            esi += bytes; edi += bytes; ecx = 0;
        } else { while (ecx) { movsw(); --ecx; } }
    }
    MM2_ALWAYS_INLINE void rep_movsd() {
        if (!ecx) return;
        if (!df) {
            uint32_t bytes = ecx * 4;
#ifdef _WIN32
            Guest::ensure_committed(esi, bytes); Guest::ensure_committed(edi, bytes);
#endif
            std::memmove(mem + edi, mem + esi, bytes);
            esi += bytes; edi += bytes; ecx = 0;
        } else { while (ecx) { movsd(); --ecx; } }
    }
    MM2_ALWAYS_INLINE void stosb() { wr8(edi, al); edi += step(1); }
    MM2_ALWAYS_INLINE void stosw() { wr16(edi, ax); edi += step(2); }
    MM2_ALWAYS_INLINE void stosd() { wr32(edi, eax); edi += step(4); }
    MM2_ALWAYS_INLINE void rep_stosb() {
        if (!ecx) return;
        if (!df) {
#ifdef _WIN32
            Guest::ensure_committed(edi, ecx);
#endif
            std::memset(mem + edi, al, ecx);
            edi += ecx; ecx = 0;
        } else { while (ecx) { stosb(); --ecx; } }
    }
    MM2_ALWAYS_INLINE void rep_stosd() {
        if (!ecx) return;
        if (!df && eax == 0) {
            uint32_t bytes = ecx * 4;
#ifdef _WIN32
            Guest::ensure_committed(edi, bytes);
#endif
            std::memset(mem + edi, 0, bytes);
            edi += bytes; ecx = 0;
        } else { while (ecx) { stosd(); --ecx; } }
    }
    MM2_ALWAYS_INLINE void scasb() { sub8(al, rd8(edi)); edi += step(1); }
    MM2_ALWAYS_INLINE void repne_scasb() { while (ecx) { scasb(); --ecx; if (zf) break; } }
    MM2_ALWAYS_INLINE void repe_scasb()  { while (ecx) { scasb(); --ecx; if (!zf) break; } }
    MM2_ALWAYS_INLINE void cmpsb() { sub8(rd8(esi), rd8(edi)); esi += step(1); edi += step(1); }
    MM2_ALWAYS_INLINE void cmpsd() { sub32(rd32(esi), rd32(edi)); esi += step(4); edi += step(4); }
    MM2_ALWAYS_INLINE void repe_cmpsb()  { while (ecx) { cmpsb(); --ecx; if (!zf) break; } }
    MM2_ALWAYS_INLINE void repne_cmpsb() { while (ecx) { cmpsb(); --ecx; if (zf) break; } }
    MM2_ALWAYS_INLINE void repe_cmpsd()  { while (ecx) { cmpsd(); --ecx; if (!zf) break; } }
    MM2_ALWAYS_INLINE void repne_cmpsd() { while (ecx) { cmpsd(); --ecx; if (zf) break; } }

    // -------------------------------------------------------------------------
    // x87 FPU operations
    // -------------------------------------------------------------------------
    MM2_ALWAYS_INLINE double& st(int i) { return fpu_st[(fpu_top + i) & 7]; }
    MM2_ALWAYS_INLINE double  st(int i) const { return fpu_st[(fpu_top + i) & 7]; }
    MM2_ALWAYS_INLINE void fpu_push(double v) { fpu_top = (fpu_top - 1) & 7; fpu_st[fpu_top] = v; }
    MM2_ALWAYS_INLINE double fpu_pop() { double v = fpu_st[fpu_top]; fpu_top = (fpu_top + 1) & 7; return v; }

    MM2_ALWAYS_INLINE uint16_t fpu_get_sw() const {
        return static_cast<uint16_t>((fpu_sw & ~0x3800u) | ((fpu_top & 7) << 11));
    }

    MM2_ALWAYS_INLINE void fpu_cmp(double a, double b) {
        fpu_sw &= ~0x4500u; // clear C3 (14), C2 (10), C0 (8)
        if (std::isnan(a) || std::isnan(b)) {
            fpu_sw |= 0x4500u; // C3=1, C2=1, C0=1
        } else if (a < b) {
            fpu_sw |= 0x0100u; // C0=1
        } else if (a == b) {
            fpu_sw |= 0x4000u; // C3=1
        }
    }

    MM2_ALWAYS_INLINE double fpu_round_mode(double v) const {
        switch ((fpu_cw >> 10) & 3) {
            case 0: return std::rint(v);  // nearest even
            case 1: return std::floor(v); // -inf
            case 2: return std::ceil(v);  // +inf
            case 3: return std::trunc(v); // toward zero
        }
        return v;
    }

    MM2_ALWAYS_INLINE int64_t fpu_to_i64(double v) const {
        if (std::isnan(v) || std::isinf(v)) return static_cast<int64_t>(0x8000000000000000ULL);
        return static_cast<int64_t>(fpu_round_mode(v));
    }
    MM2_ALWAYS_INLINE int32_t fpu_to_i32(double v) const {
        if (std::isnan(v) || std::isinf(v)) return static_cast<int32_t>(0x80000000u);
        return static_cast<int32_t>(fpu_round_mode(v));
    }
    MM2_ALWAYS_INLINE int16_t fpu_to_i16(double v) const {
        if (std::isnan(v) || std::isinf(v)) return static_cast<int16_t>(0x8000u);
        return static_cast<int16_t>(fpu_round_mode(v));
    }

    void fpu_fxam() {
        double v = st(0);
        fpu_sw &= ~0x4700u;
        if (std::signbit(v)) fpu_sw |= 0x0200u; // C1 = sign
        if (std::isnan(v))       fpu_sw |= 0x0100u; // C3=0 C2=0 C0=1
        else if (std::isinf(v))  fpu_sw |= 0x0500u; // C3=0 C2=1 C0=1
        else if (v == 0.0)       fpu_sw |= 0x4000u; // C3=1 C2=0 C0=0
        else                     fpu_sw |= 0x0400u; // C3=0 C2=1 C0=0 (Normal)
    }

    void fpu_fprem() {
        double a = st(0), b = st(1);
        double q = std::trunc(a / b);
        st(0) = a - q * b;
        fpu_sw &= ~0x4700u; // C2=0 (complete reduction)
        int64_t qi = static_cast<int64_t>(q);
        if (qi & 1) fpu_sw |= 0x0200u; // C1 = Q0
        if (qi & 2) fpu_sw |= 0x4000u; // C3 = Q1
        if (qi & 4) fpu_sw |= 0x0100u; // C0 = Q2
    }

    void fpu_fninit() {
        fpu_cw = 0x037Fu; fpu_sw = 0; fpu_tw = 0xFFFFu; fpu_top = 0;
    }

    void fpu_fnstenv(uint32_t a) {
        wr32(a + 0,  fpu_cw);
        wr32(a + 4,  fpu_get_sw());
        wr32(a + 8,  fpu_tw);
        wr32(a + 12, 0);
        wr32(a + 16, 0);
        wr32(a + 20, 0);
        wr32(a + 24, 0);
    }
    void fpu_fldenv(uint32_t a) {
        fpu_cw  = static_cast<uint16_t>(rd32(a + 0));
        uint16_t sw = static_cast<uint16_t>(rd32(a + 4));
        fpu_sw  = sw;
        fpu_top = (sw >> 11) & 7;
        fpu_tw  = static_cast<uint16_t>(rd32(a + 8));
    }
    void fpu_fnsave(uint32_t a) {
        fpu_fnstenv(a);
        for (int i = 0; i < 8; ++i) wrf80(a + 28 + i * 10, st(i));
        fpu_fninit();
    }
    void fpu_frstor(uint32_t a) {
        fpu_fldenv(a);
        for (int i = 0; i < 8; ++i) st(i) = rdf80(a + 28 + i * 10);
    }
};

} // namespace mm2
