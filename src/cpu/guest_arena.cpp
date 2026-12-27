#include "cpu.hpp"

#include <mutex>
#include <unordered_map>
#include <vector>

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#else
#include <sys/mman.h>
#ifndef MAP_ANONYMOUS
#define MAP_ANONYMOUS MAP_ANON
#endif
#ifndef MAP_NORESERVE
#define MAP_NORESERVE 0
#endif
#endif

#ifdef __ANDROID__
#include <android/log.h>
#define MM2_LOGE(...) __android_log_print(ANDROID_LOG_ERROR, "MM2", __VA_ARGS__)
#define MM2_LOGI(...) __android_log_print(ANDROID_LOG_INFO,  "MM2", __VA_ARGS__)
#else
#define MM2_LOGE(...) do { std::fprintf(stderr, "[MM2][E] " __VA_ARGS__); std::fprintf(stderr, "\n"); std::fflush(stderr); } while (0)
#define MM2_LOGI(...) do { std::fprintf(stdout, "[MM2][I] " __VA_ARGS__); std::fprintf(stdout, "\n"); std::fflush(stdout); } while (0)
#endif

namespace mm2 {

namespace Guest {

uint8_t* arena = nullptr;

namespace {

std::mutex g_arena_mtx;

#ifdef _WIN32
constexpr uint32_t kCommitShift = 16; // 64 KiB chunks
constexpr uint32_t kCommitCount = 1u << (32 - kCommitShift);
std::atomic<uint64_t> g_committed[kCommitCount / 64] = {};
std::mutex g_commit_mtx;

static LONG CALLBACK mm2_veh_handler(PEXCEPTION_POINTERS ep) {
    if (ep && ep->ExceptionRecord && ep->ExceptionRecord->ExceptionCode == EXCEPTION_ACCESS_VIOLATION) {
        uintptr_t fault = ep->ExceptionRecord->ExceptionInformation[1];
        uintptr_t base  = reinterpret_cast<uintptr_t>(arena);
        uintptr_t mod   = reinterpret_cast<uintptr_t>(GetModuleHandleA(nullptr));
        uintptr_t rip   = reinterpret_cast<uintptr_t>(ep->ExceptionRecord->ExceptionAddress);
        MM2_LOGE("AV: op=%s fault=%p arena=%p delta=0x%llX rip=%p rva=0x%llX",
                 ep->ExceptionRecord->ExceptionInformation[0] ? "WRITE" : "READ",
                 reinterpret_cast<void*>(fault), reinterpret_cast<void*>(base),
                 static_cast<unsigned long long>(fault - base),
                 reinterpret_cast<void*>(rip),
                 static_cast<unsigned long long>(rip - mod));
    }
    return EXCEPTION_CONTINUE_SEARCH;
}
#endif

// Free-list allocator for guest heap [HeapStart..HeapEnd)
struct FreeRun {
    uint32_t addr;
    uint32_t size;
};

struct AllocInfo {
    uint32_t user_size;
    uint32_t total_size;
};

std::vector<FreeRun> g_free_runs;
std::unordered_map<uint32_t, AllocInfo> g_allocs;
uint32_t g_heap_bump = HeapStart;
uint32_t g_com_bump  = ComBase;
uint32_t g_stack_used_mask = 0; // up to 32 threads

inline uint32_t align_up(uint32_t v, uint32_t a) {
    return (v + a - 1u) & ~(a - 1u);
}

uint32_t alloc_internal(size_t size, uint32_t align, uint32_t guard_tail, bool zero_init) {
    if (size == 0) size = 16;
    if (size > 0x40000000ULL) return 0;
    uint32_t total = align_up(static_cast<uint32_t>(size) + guard_tail, align);

    std::lock_guard<std::mutex> lock(g_arena_mtx);
    uint32_t addr = 0;
    // First-fit in free runs
    for (size_t i = 0; i < g_free_runs.size(); ++i) {
        uint32_t run_addr = g_free_runs[i].addr;
        uint32_t aligned = align_up(run_addr, align);
        uint32_t pad = aligned - run_addr;
        if (g_free_runs[i].size >= pad + total) {
            addr = aligned;
            uint32_t rem_after = g_free_runs[i].size - (pad + total);
            if (pad > 0 && rem_after > 0) {
                g_free_runs[i].size = pad;
                g_free_runs.insert(g_free_runs.begin() + static_cast<ptrdiff_t>(i + 1),
                                   FreeRun{aligned + total, rem_after});
            } else if (pad > 0) {
                g_free_runs[i].size = pad;
            } else if (rem_after > 0) {
                g_free_runs[i].addr = aligned + total;
                g_free_runs[i].size = rem_after;
            } else {
                g_free_runs.erase(g_free_runs.begin() + static_cast<ptrdiff_t>(i));
            }
            break;
        }
    }

    if (!addr) {
        uint32_t aligned = align_up(g_heap_bump, align);
        if (static_cast<uint64_t>(aligned) + total > HeapEnd) {
            MM2_LOGE("Guest heap OOM! req=%zu bump=0x%08X", size, g_heap_bump);
            return 0;
        }
        addr = aligned;
        g_heap_bump = aligned + total;
    }

    g_allocs[addr] = AllocInfo{static_cast<uint32_t>(size), total};
    ensure_committed(addr, total);
    if (zero_init) {
        std::memset(arena + addr, 0, size);
    }
    return addr;
}

bool free_internal(uint32_t addr) {
    if (addr == 0) return true;
    std::lock_guard<std::mutex> lock(g_arena_mtx);
    auto it = g_allocs.find(addr);
    if (it == g_allocs.end()) return false;
    uint32_t total = it->second.total_size;
    g_allocs.erase(it);

    // Insert into sorted free list and coalesce
    size_t pos = 0;
    while (pos < g_free_runs.size() && g_free_runs[pos].addr < addr) ++pos;
    g_free_runs.insert(g_free_runs.begin() + static_cast<ptrdiff_t>(pos), FreeRun{addr, total});
    if (pos + 1 < g_free_runs.size() &&
        g_free_runs[pos].addr + g_free_runs[pos].size == g_free_runs[pos + 1].addr) {
        g_free_runs[pos].size += g_free_runs[pos + 1].size;
        g_free_runs.erase(g_free_runs.begin() + static_cast<ptrdiff_t>(pos + 1));
    }
    if (pos > 0 &&
        g_free_runs[pos - 1].addr + g_free_runs[pos - 1].size == g_free_runs[pos].addr) {
        g_free_runs[pos - 1].size += g_free_runs[pos].size;
        g_free_runs.erase(g_free_runs.begin() + static_cast<ptrdiff_t>(pos));
    }
    return true;
}

} // namespace

void ensure_committed(uint32_t guest_addr, size_t size) {
#ifdef _WIN32
    if (!arena || size == 0) return;
    uint32_t first = guest_addr >> kCommitShift;
    uint64_t end_addr = static_cast<uint64_t>(guest_addr) + size - 1;
    if (end_addr > 0xFFFFFFFFULL) end_addr = 0xFFFFFFFFULL;
    uint32_t last = static_cast<uint32_t>(end_addr >> kCommitShift);

    bool all_ok = true;
    for (uint32_t c = first; c <= last; ++c) {
        if (!((g_committed[c >> 6].load(std::memory_order_acquire) >> (c & 63)) & 1ULL)) {
            all_ok = false;
            break;
        }
    }
    if (MM2_LIKELY(all_ok)) return;

    std::lock_guard<std::mutex> lock(g_commit_mtx);
    for (uint32_t c = first; c <= last; ++c) {
        uint64_t mask = 1ULL << (c & 63);
        if (g_committed[c >> 6].load(std::memory_order_relaxed) & mask) continue;
        void* p = arena + (static_cast<size_t>(c) << kCommitShift);
        if (!VirtualAlloc(p, static_cast<size_t>(1) << kCommitShift, MEM_COMMIT, PAGE_READWRITE)) {
            MM2_LOGE("VirtualAlloc commit failed at 0x%08X (err=%lu)", c << kCommitShift, GetLastError());
            return;
        }
        g_committed[c >> 6].fetch_or(mask, std::memory_order_release);
    }
#else
    (void)guest_addr;
    (void)size;
#endif
}

bool init(const uint8_t* pe_image, size_t pe_image_size) {
    if (arena) return true;
    constexpr size_t kArenaSize = 1ULL << 32;
#ifdef _WIN32
    AddVectoredExceptionHandler(1, mm2_veh_handler);
    arena = static_cast<uint8_t*>(VirtualAlloc(nullptr, kArenaSize, MEM_RESERVE, PAGE_NOACCESS));
    if (!arena) {
        MM2_LOGE("VirtualAlloc 4 GiB reserve failed (err=%lu)", GetLastError());
        return false;
    }
    for (auto& w : g_committed) w.store(0, std::memory_order_relaxed);
#else
    void* p = mmap(nullptr, kArenaSize, PROT_READ | PROT_WRITE,
                   MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0);
    if (p == MAP_FAILED) {
        p = mmap(nullptr, kArenaSize, PROT_READ | PROT_WRITE,
                 MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    }
    if (p == MAP_FAILED) {
        MM2_LOGE("mmap 4 GiB arena failed!");
        return false;
    }
    arena = static_cast<uint8_t*>(p);
    // Guard page at 0x00000000..0x0000FFFF so null dereferences fault cleanly
    mprotect(arena, 0x10000, PROT_NONE);
#endif

    // Commit and copy original midtown2.exe PE image at exact 0x00400000
    ensure_committed(ImageBase, ImageSize);
    std::memset(arena + ImageBase, 0, ImageSize);
    if (pe_image && pe_image_size > 0) {
        size_t copy_len = pe_image_size < ImageSize ? pe_image_size : ImageSize;
        std::memcpy(arena + ImageBase, pe_image, copy_len);
    }
    ensure_committed(ComBase, 0x00200000);
    ensure_committed(TebBase, 0x00040000);

    g_free_runs.clear();
    g_allocs.clear();
    g_heap_bump = HeapStart;
    g_com_bump  = ComBase;
    g_stack_used_mask = 0;

    MM2_LOGI("Guest 4 GiB Arena ready at %p (PE loaded at 0x%08X..0x%08X)",
             static_cast<void*>(arena), ImageBase, ImageBase + ImageSize);
    return true;
}

void shutdown() {
    if (!arena) return;
#ifdef _WIN32
    VirtualFree(arena, 0, MEM_RELEASE);
#else
    munmap(arena, 1ULL << 32);
#endif
    arena = nullptr;
}

uint32_t heap_alloc(size_t size, bool zero_init) {
    uint32_t guard = (size >= 4096) ? 65536u : 64u;
    return alloc_internal(size, 16u, guard, zero_init);
}

uint32_t heap_realloc(uint32_t addr, size_t new_size, bool zero_init) {
    if (addr == 0) return heap_alloc(new_size, zero_init);
    size_t old_sz = heap_size(addr);
    if (new_size == 0) {
        heap_free(addr);
        return 0;
    }
    uint32_t na = heap_alloc(new_size, zero_init);
    if (!na) return 0;
    size_t cpy = old_sz < new_size ? old_sz : new_size;
    if (cpy > 0) std::memcpy(arena + na, arena + addr, cpy);
    heap_free(addr);
    return na;
}

bool heap_free(uint32_t addr) {
    return free_internal(addr);
}

size_t heap_size(uint32_t addr) {
    std::lock_guard<std::mutex> lock(g_arena_mtx);
    auto it = g_allocs.find(addr);
    return it != g_allocs.end() ? it->second.user_size : 0;
}

uint32_t virtual_alloc(uint32_t preferred_addr, size_t size) {
    (void)preferred_addr;
    return alloc_internal(size, 4096u, 65536u, true);
}

bool virtual_free(uint32_t addr) {
    return free_internal(addr);
}

uint32_t alloc_thread_stack(uint32_t& out_teb) {
    std::lock_guard<std::mutex> lock(g_arena_mtx);
    for (uint32_t i = 0; i < 32; ++i) {
        if ((g_stack_used_mask & (1u << i)) == 0) {
            g_stack_used_mask |= (1u << i);
            uint32_t base = StackRegion + i * StackStride;
            ensure_committed(base, StackStride);
            std::memset(arena + base, 0, StackStride);
            uint32_t teb = TebBase + i * 0x1000u;
            ensure_committed(teb, 0x1000u);
            std::memset(arena + teb, 0, 0x1000u);
            // TEB fields: [0] = SEH chain (-1), [4] = StackTop, [8] = StackLimit, [0x18] = Self
            uint32_t top = base + StackStride - 0x100u;
            uint32_t seh_end = 0xFFFFFFFFu;
            std::memcpy(arena + teb + 0x00, &seh_end, 4);
            std::memcpy(arena + teb + 0x04, &top, 4);
            std::memcpy(arena + teb + 0x08, &base, 4);
            std::memcpy(arena + teb + 0x18, &teb, 4);
            out_teb = teb;
            return top;
        }
    }
    MM2_LOGE("Out of guest thread stacks!");
    out_teb = TebBase;
    return 0;
}

void free_thread_stack(uint32_t stack_top) {
    if (stack_top < StackRegion) return;
    uint32_t idx = (stack_top - StackRegion) / StackStride;
    if (idx < 32) {
        std::lock_guard<std::mutex> lock(g_arena_mtx);
        g_stack_used_mask &= ~(1u << idx);
    }
}

uint32_t com_alloc(size_t size) {
    std::lock_guard<std::mutex> lock(g_arena_mtx);
    uint32_t aligned = align_up(g_com_bump, 16u);
    uint32_t sz = align_up(static_cast<uint32_t>(size), 16u);
    if (aligned + sz >= ThunkBase) {
        MM2_LOGE("COM arena exhausted!");
        return 0;
    }
    g_com_bump = aligned + sz;
    ensure_committed(aligned, sz);
    std::memset(arena + aligned, 0, sz);
    return aligned;
}

} // namespace Guest

// -----------------------------------------------------------------------------
// Synthetic Thunk Table & Indirect Dispatch
// -----------------------------------------------------------------------------
namespace {
constexpr uint32_t kMaxThunks = 4096;
LiftedFn    g_thunks[kMaxThunks] = {};
const char* g_thunk_names[kMaxThunks] = {};
std::atomic<uint32_t> g_next_thunk{1};
}

uint32_t register_thunk(LiftedFn fn, const char* name) {
    uint32_t id = g_next_thunk.fetch_add(1, std::memory_order_relaxed);
    if (id >= kMaxThunks) {
        MM2_LOGE("register_thunk overflow for %s", name ? name : "?");
        std::abort();
    }
    g_thunks[id] = fn;
    g_thunk_names[id] = name;
    return Guest::ThunkBase + id * 4u;
}

void set_thunk(uint32_t thunk_va, LiftedFn fn, const char* name) {
    if (thunk_va < Guest::ThunkBase) return;
    uint32_t id = (thunk_va - Guest::ThunkBase) / 4u;
    if (id < kMaxThunks) {
        g_thunks[id] = fn;
        g_thunk_names[id] = name;
    }
}

void call_indirect(Cpu& cpu, uint32_t target_va) {
    if (target_va >= Guest::ThunkBase && target_va < Guest::ThunkBase + kMaxThunks * 4u) {
        uint32_t id = (target_va - Guest::ThunkBase) / 4u;
        LiftedFn fn = g_thunks[id];
        if (MM2_LIKELY(fn != nullptr)) {
            fn(cpu);
            return;
        }
    }
    LiftedFn fn = lookup_lifted_fn(target_va);
    if (MM2_LIKELY(fn != nullptr)) {
        fn(cpu);
        return;
    }
    MM2_LOGE("FATAL: unlifted indirect call target 0x%08X (from IP 0x%08X, ESP=0x%08X, ret=0x%08X)",
             target_va, cpu.last_ip, cpu.esp, cpu.rd32(cpu.esp));
    std::abort();
}

void tail_indirect(Cpu& cpu, uint32_t target_va) {
    call_indirect(cpu, target_va);
}

} // namespace mm2
