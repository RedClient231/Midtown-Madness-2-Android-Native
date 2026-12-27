#include "win32/win32_common.hpp"
#include "lifted/mm2_decls.hpp"

#include <algorithm>
#include <atomic>
#include <cctype>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <ctime>
#include <deque>
#include <mutex>
#include <string>
#include <thread>
#include <unordered_map>
#include <vector>

namespace mm2 {

std::string g_game_dir;
std::string g_save_dir;
std::string g_cmdline = "midtown2.exe -nomovie -nolockcheck -tex32 -nomusic";
bool        g_headless = false;
int         g_max_frames = 0;
int         g_frame_count = 0;
uint32_t    g_last_error = 0;

namespace {

using SteadyClock = std::chrono::steady_clock;
const auto g_start_time = SteadyClock::now();

uint32_t g_cmdline_guest_va = 0;
uint32_t g_env_a_guest_va   = 0;
uint32_t g_env_w_guest_va   = 0;

// Synthetic HMODULE handles
constexpr uint32_t HMOD_MAIN    = 0x00400000u;
constexpr uint32_t HMOD_DDRAW   = 0x7D000001u;
constexpr uint32_t HMOD_MMLANG  = 0x7D000002u;
constexpr uint32_t HMOD_EBUEULA = 0x7D000003u;
constexpr uint32_t HMOD_USER32  = 0x7D000004u;

uint32_t g_ebueula_thunk = 0;

// COM object registry
std::mutex g_com_mtx;
std::vector<ComSlot> g_com_slots(1); // index 0 unused

// Window & Win32 message queue
struct GuestMsg {
    uint32_t hwnd;
    uint32_t message;
    uint32_t wParam;
    uint32_t lParam;
    uint32_t time;
    int32_t  pt_x;
    int32_t  pt_y;
};
static_assert(sizeof(GuestMsg) == 28, "MSG size must be 28");

std::mutex g_msg_mtx;
std::deque<GuestMsg> g_msg_queue;
std::unordered_map<std::string, uint32_t> g_wndclasses; // class name -> lpfnWndProc
uint32_t g_main_hwnd    = 0x00030001u;
uint32_t g_main_wndproc = 0;
int32_t  g_win_w        = 640;
int32_t  g_win_h        = 480;
uint32_t g_win_style    = 0x80080000u;

// GDI DC / Font / Brush tracking
struct GdiFont { int height = 14; int weight = 400; };
struct GdiDcState {
    uint32_t text_rgb = 0xFFFFFFu;
    uint32_t bk_rgb   = 0x000000u;
    int      bk_mode  = 2; // OPAQUE
    int      font_h   = 14;
    uint32_t cur_font = 0;
    uint32_t cur_brush_rgb = 0;
};
std::unordered_map<uint32_t, GdiFont>    g_fonts;
std::unordered_map<uint32_t, uint32_t>   g_brushes;
std::unordered_map<uint32_t, GdiDcState> g_dcs;
uint32_t g_next_gdi_handle = 0x00050000u;

// Critical sections (keyed by guest addr)
std::mutex g_cs_table_mtx;
std::unordered_map<uint32_t, std::recursive_mutex*> g_cs_map;

// Win32 events / mutexes
uint32_t g_next_sync_handle = 0x00040000u;

// EBUEula(regKey, eulaRtf, warrantyRtf, flags) -> returns 1 (accepted)
void shim_ebueula(Cpu& cpu) {
    MM2_LOGI("EBUEula() shimmed -> accepted (1)");
    ret_stdcall(cpu, 4, 1);
}

// Guest CRT helper: ensure command line / env strings exist in guest arena
uint32_t ensure_cmdline_va() {
    if (!g_cmdline_guest_va) {
        g_cmdline_guest_va = Guest::heap_alloc(g_cmdline.size() + 4, true);
        std::memcpy(Guest::arena + g_cmdline_guest_va, g_cmdline.c_str(), g_cmdline.size() + 1);
    }
    return g_cmdline_guest_va;
}

uint32_t ensure_env_a_va() {
    if (!g_env_a_guest_va) {
        const char env[] = "OS=Windows_NT\0PATH=C:\\\0";
        g_env_a_guest_va = Guest::heap_alloc(sizeof(env) + 4, true);
        std::memcpy(Guest::arena + g_env_a_guest_va, env, sizeof(env));
    }
    return g_env_a_guest_va;
}

uint32_t ensure_env_w_va() {
    if (!g_env_w_guest_va) {
        g_env_w_guest_va = Guest::heap_alloc(64, true);
        const char env[] = "OS=Windows_NT";
        for (size_t i = 0; env[i]; ++i) {
            uint16_t ch = static_cast<uint8_t>(env[i]);
            std::memcpy(Guest::arena + g_env_w_guest_va + i * 2, &ch, 2);
        }
    }
    return g_env_w_guest_va;
}

} // namespace

// -----------------------------------------------------------------------------
// COM Object Helpers
// -----------------------------------------------------------------------------
uint32_t com_create_vtable(const LiftedFn* methods, uint32_t count, const char* iface_name) {
    uint32_t vt = Guest::com_alloc(count * 4u);
    for (uint32_t i = 0; i < count; ++i) {
        char buf[96];
        std::snprintf(buf, sizeof(buf), "%s::slot_%u", iface_name ? iface_name : "COM", i);
        uint32_t t = register_thunk(methods[i], buf);
        std::memcpy(Guest::arena + vt + i * 4u, &t, 4);
    }
    return vt;
}

uint32_t com_create_object(uint32_t vtable_va, void* impl, uint32_t kind) {
    std::lock_guard<std::mutex> lock(g_com_mtx);
    uint32_t id = static_cast<uint32_t>(g_com_slots.size());
    g_com_slots.push_back(ComSlot{impl, kind, 1});
    uint32_t obj = Guest::com_alloc(16);
    std::memcpy(Guest::arena + obj + 0, &vtable_va, 4);
    std::memcpy(Guest::arena + obj + 4, &id, 4);
    uint32_t rc = 1;
    std::memcpy(Guest::arena + obj + 8, &rc, 4);
    std::memcpy(Guest::arena + obj + 12, &kind, 4);
    return obj;
}

ComSlot* com_get_slot(const Cpu& cpu, uint32_t guest_obj_va) {
    if (guest_obj_va < Guest::ComBase || guest_obj_va >= Guest::ThunkBase) return nullptr;
    uint32_t id = cpu.rd32(guest_obj_va + 4u);
    std::lock_guard<std::mutex> lock(g_com_mtx);
    if (id == 0 || id >= g_com_slots.size()) return nullptr;
    return &g_com_slots[id];
}

void com_destroy_slot(const Cpu& cpu, uint32_t guest_obj_va) {
    if (guest_obj_va < Guest::ComBase || guest_obj_va >= Guest::ThunkBase) return;
    uint32_t id = cpu.rd32(guest_obj_va + 4u);
    std::lock_guard<std::mutex> lock(g_com_mtx);
    if (id > 0 && id < g_com_slots.size()) {
        g_com_slots[id].impl = nullptr;
        g_com_slots[id].ref_count = 0;
    }
}

void gfx_set_window_hwnd(uint32_t hwnd, uint32_t wndproc) {
    g_main_hwnd = hwnd;
    if (wndproc) g_main_wndproc = wndproc;
}
uint32_t gfx_get_wndproc() { return g_main_wndproc; }

// Helper to enqueue a Win32 message from SDL event bridge
void win32_post_guest_msg(uint32_t msg, uint32_t wp, uint32_t lp) {
    int mx = 0, my = 0;
    input_get_mouse_pos(mx, my);
    auto ms = std::chrono::duration_cast<std::chrono::milliseconds>(SteadyClock::now() - g_start_time).count();
    std::lock_guard<std::mutex> lock(g_msg_mtx);
    g_msg_queue.push_back(GuestMsg{g_main_hwnd, msg, wp, lp, static_cast<uint32_t>(ms), mx, my});
}

// -----------------------------------------------------------------------------
// Mandated Leaf Shims (RDTSC & _controlfp)
// -----------------------------------------------------------------------------
void shim_rdtsc(Cpu& cpu) {
    auto ns = std::chrono::duration_cast<std::chrono::nanoseconds>(SteadyClock::now() - g_start_time).count();
    // Simulate ~1 GHz cycle counter (1 cycle/ns); original leaf preserves EDX!
    cpu.eax = static_cast<uint32_t>(static_cast<uint64_t>(ns) & 0xFFFFFFFFULL);
    cpu.esp += 4u; // ret
}

void shim_controlfp(Cpu& cpu) {
    uint32_t new_val = arg32(cpu, 0);
    uint32_t mask    = arg32(cpu, 1);
    uint32_t prev    = cpu.fpu_cw;
    if (mask) {
        // Map MSVC _MCW_RC (0x300) -> x87 CW bits 10..11 (0xC00)
        uint32_t rc_mask = (mask & 0x300u) << 2;
        uint32_t rc_val  = (new_val & 0x300u) << 2;
        cpu.fpu_cw = static_cast<uint16_t>((cpu.fpu_cw & ~rc_mask) | (rc_val & rc_mask));
    }
    ret_cdecl(cpu, prev);
}

// -----------------------------------------------------------------------------
// KERNEL32 Shims (Memory, Timers, Sync, Dynamic Load, CRT/Locale)
// -----------------------------------------------------------------------------
void win32_GetVersion(Cpu& cpu) { ret_stdcall(cpu, 0, 0x08930005u); } // Windows 2000 (5.0 build 2195)
void win32_GetVersionExA(Cpu& cpu) {
    uint32_t p = arg32(cpu, 0);
    if (p) {
        cpu.wr32(p + 4, 5);    // Major 5
        cpu.wr32(p + 8, 0);    // Minor 0
        cpu.wr32(p + 12, 2195);// Build
        cpu.wr32(p + 16, 2);   // VER_PLATFORM_WIN32_NT
        cpu.wr8(p + 20, 0);
    }
    ret_stdcall(cpu, 1, 1);
}

void win32_GetSystemInfo(Cpu& cpu) {
    uint32_t p = arg32(cpu, 0);
    if (p) {
        Guest::ensure_committed(p, 36);
        std::memset(cpu.mem + p, 0, 36);
        cpu.wr32(p + 4, 4096);        // dwPageSize
        cpu.wr32(p + 8, 0x00010000u); // lpMinimumApplicationAddress
        cpu.wr32(p + 12, 0x7FFEFFFFu);// lpMaximumApplicationAddress
        cpu.wr32(p + 16, 1);          // dwActiveProcessorMask
        cpu.wr32(p + 20, 1);          // dwNumberOfProcessors
        cpu.wr32(p + 24, 586);        // PROCESSOR_INTEL_PENTIUM
        cpu.wr32(p + 28, 65536);      // dwAllocationGranularity
    }
    ret_stdcall(cpu, 1, 0);
}

void win32_GlobalMemoryStatus(Cpu& cpu) {
    uint32_t p = arg32(cpu, 0);
    if (p) {
        cpu.wr32(p + 0, 32);
        cpu.wr32(p + 4, 25);               // dwMemoryLoad
        cpu.wr32(p + 8,  256u * 1024u * 1024u); // dwTotalPhys (256 MB)
        cpu.wr32(p + 12, 192u * 1024u * 1024u); // dwAvailPhys
        cpu.wr32(p + 16, 512u * 1024u * 1024u); // dwTotalPageFile
        cpu.wr32(p + 20, 384u * 1024u * 1024u); // dwAvailPageFile
        cpu.wr32(p + 24, 0x7FFF0000u);     // dwTotalVirtual
        cpu.wr32(p + 28, 0x60000000u);     // dwAvailVirtual
    }
    ret_stdcall(cpu, 1, 0);
}

void win32_VirtualAlloc(Cpu& cpu) {
    uint32_t addr = arg32(cpu, 0);
    uint32_t sz   = arg32(cpu, 1);
    uint32_t type = arg32(cpu, 2);
    // If committing inside an already reserved guest address, just ensure committed and return it
    if (addr && !(type & 0x2000u) && (type & 0x1000u) && addr >= Guest::HeapStart && addr < Guest::HeapEnd) {
        Guest::ensure_committed(addr, sz);
        ret_stdcall(cpu, 4, addr);
        return;
    }
    uint32_t res = Guest::virtual_alloc(addr, sz);
    ret_stdcall(cpu, 4, res);
}

void win32_VirtualFree(Cpu& cpu) {
    uint32_t addr = arg32(cpu, 0);
    uint32_t type = arg32(cpu, 2);
    if (type & 0x8000u) Guest::virtual_free(addr); // MEM_RELEASE
    ret_stdcall(cpu, 3, 1);
}

void win32_HeapCreate(Cpu& cpu)  { ret_stdcall(cpu, 3, 0x00060001u); }
void win32_HeapDestroy(Cpu& cpu) { ret_stdcall(cpu, 1, 1); }
void win32_HeapAlloc(Cpu& cpu) {
    uint32_t flags = arg32(cpu, 1);
    uint32_t sz    = arg32(cpu, 2);
    uint32_t res   = Guest::heap_alloc(sz, (flags & 8u) != 0);
    ret_stdcall(cpu, 3, res);
}
void win32_HeapReAlloc(Cpu& cpu) {
    uint32_t flags = arg32(cpu, 1);
    uint32_t ptr   = arg32(cpu, 2);
    uint32_t sz    = arg32(cpu, 3);
    uint32_t res   = Guest::heap_realloc(ptr, sz, (flags & 8u) != 0);
    ret_stdcall(cpu, 4, res);
}
void win32_HeapFree(Cpu& cpu) {
    uint32_t ptr = arg32(cpu, 2);
    Guest::heap_free(ptr);
    ret_stdcall(cpu, 3, 1);
}
void win32_HeapSize(Cpu& cpu) {
    uint32_t ptr = arg32(cpu, 2);
    ret_stdcall(cpu, 3, static_cast<uint32_t>(Guest::heap_size(ptr)));
}
void win32_GlobalAlloc(Cpu& cpu) {
    uint32_t flags = arg32(cpu, 0);
    uint32_t sz    = arg32(cpu, 1);
    ret_stdcall(cpu, 2, Guest::heap_alloc(sz, (flags & 0x40u) != 0));
}
void win32_GlobalFree(Cpu& cpu) {
    Guest::heap_free(arg32(cpu, 0));
    ret_stdcall(cpu, 1, 0);
}

void win32_QueryPerformanceFrequency(Cpu& cpu) {
    uint32_t p = arg32(cpu, 0);
    if (p) cpu.wr64(p, 1000000ULL); // 1 MHz microsecond clock
    ret_stdcall(cpu, 1, 1);
}
void win32_QueryPerformanceCounter(Cpu& cpu) {
    uint32_t p = arg32(cpu, 0);
    if (p) {
        auto us = std::chrono::duration_cast<std::chrono::microseconds>(SteadyClock::now() - g_start_time).count();
        cpu.wr64(p, static_cast<uint64_t>(us));
    }
    ret_stdcall(cpu, 1, 1);
}
void win32_Sleep(Cpu& cpu) {
    uint32_t ms = arg32(cpu, 0);
    if (ms > 0) {
        // Cap Sleep(100) CPU benchmark wait in headless/startup slightly? Keep accurate up to 100ms!
        if (ms > 200) ms = 200;
        std::this_thread::sleep_for(std::chrono::milliseconds(ms));
    }
    ret_stdcall(cpu, 1, 0);
}

static void fill_system_time(Cpu& cpu, uint32_t p, bool local) {
    if (!p) return;
    std::time_t now = std::time(nullptr);
    std::tm tm_val{};
#ifdef _WIN32
    if (local) localtime_s(&tm_val, &now); else gmtime_s(&tm_val, &now);
#else
    if (local) localtime_r(&now, &tm_val); else gmtime_r(&now, &tm_val);
#endif
    cpu.wr16(p + 0,  static_cast<uint16_t>(tm_val.tm_year + 1900));
    cpu.wr16(p + 2,  static_cast<uint16_t>(tm_val.tm_mon + 1));
    cpu.wr16(p + 4,  static_cast<uint16_t>(tm_val.tm_wday));
    cpu.wr16(p + 6,  static_cast<uint16_t>(tm_val.tm_mday));
    cpu.wr16(p + 8,  static_cast<uint16_t>(tm_val.tm_hour));
    cpu.wr16(p + 10, static_cast<uint16_t>(tm_val.tm_min));
    cpu.wr16(p + 12, static_cast<uint16_t>(tm_val.tm_sec));
    cpu.wr16(p + 14, 0);
}
void win32_GetSystemTime(Cpu& cpu) { fill_system_time(cpu, arg32(cpu, 0), false); ret_stdcall(cpu, 1, 0); }
void win32_GetLocalTime(Cpu& cpu)  { fill_system_time(cpu, arg32(cpu, 0), true);  ret_stdcall(cpu, 1, 0); }
void win32_GetTimeZoneInformation(Cpu& cpu) {
    uint32_t p = arg32(cpu, 0);
    if (p) { Guest::ensure_committed(p, 172); std::memset(cpu.mem + p, 0, 172); }
    ret_stdcall(cpu, 1, 0);
}

void win32_InitializeCriticalSection(Cpu& cpu) {
    uint32_t p = arg32(cpu, 0);
    std::lock_guard<std::mutex> lock(g_cs_table_mtx);
    if (g_cs_map.find(p) == g_cs_map.end()) g_cs_map[p] = new std::recursive_mutex();
    ret_stdcall(cpu, 1, 0);
}
void win32_DeleteCriticalSection(Cpu& cpu) {
    uint32_t p = arg32(cpu, 0);
    std::lock_guard<std::mutex> lock(g_cs_table_mtx);
    auto it = g_cs_map.find(p);
    if (it != g_cs_map.end()) { delete it->second; g_cs_map.erase(it); }
    ret_stdcall(cpu, 1, 0);
}
void win32_EnterCriticalSection(Cpu& cpu) {
    uint32_t p = arg32(cpu, 0);
    std::recursive_mutex* m = nullptr;
    {
        std::lock_guard<std::mutex> lock(g_cs_table_mtx);
        auto& ref = g_cs_map[p];
        if (!ref) ref = new std::recursive_mutex();
        m = ref;
    }
    m->lock();
    ret_stdcall(cpu, 1, 0);
}
void win32_LeaveCriticalSection(Cpu& cpu) {
    uint32_t p = arg32(cpu, 0);
    std::recursive_mutex* m = nullptr;
    {
        std::lock_guard<std::mutex> lock(g_cs_table_mtx);
        auto it = g_cs_map.find(p);
        if (it != g_cs_map.end()) m = it->second;
    }
    if (m) m->unlock();
    ret_stdcall(cpu, 1, 0);
}
void win32_InterlockedIncrement(Cpu& cpu) {
    uint32_t p = arg32(cpu, 0);
    int32_t v = static_cast<int32_t>(cpu.rd32(p)) + 1;
    cpu.wr32(p, static_cast<uint32_t>(v));
    ret_stdcall(cpu, 1, static_cast<uint32_t>(v));
}
void win32_InterlockedDecrement(Cpu& cpu) {
    uint32_t p = arg32(cpu, 0);
    int32_t v = static_cast<int32_t>(cpu.rd32(p)) - 1;
    cpu.wr32(p, static_cast<uint32_t>(v));
    ret_stdcall(cpu, 1, static_cast<uint32_t>(v));
}
void win32_CreateMutexA(Cpu& cpu) { g_last_error = 0; ret_stdcall(cpu, 3, g_next_sync_handle++); }
void win32_CreateEventA(Cpu& cpu) { g_last_error = 0; ret_stdcall(cpu, 4, g_next_sync_handle++); }
void win32_WaitForSingleObject(Cpu& cpu) { ret_stdcall(cpu, 2, 0); } // WAIT_OBJECT_0
void win32_CreateThread(Cpu& cpu) {
    uint32_t start_va = arg32(cpu, 2);
    uint32_t tid_va   = arg32(cpu, 5);
    MM2_LOGW("CreateThread(start=0x%08X) stubbed (external helper/DMusic thread)", start_va);
    if (tid_va) cpu.wr32(tid_va, 2);
    ret_stdcall(cpu, 6, g_next_sync_handle++);
}
void win32_GetCurrentThread(Cpu& cpu)  { ret_stdcall(cpu, 0, 0xFFFFFFFEu); }
void win32_GetCurrentProcess(Cpu& cpu) { ret_stdcall(cpu, 0, 0xFFFFFFFFu); }
void win32_GetThreadPriority(Cpu& cpu) { ret_stdcall(cpu, 1, 0); }
void win32_SetThreadPriority(Cpu& cpu) { ret_stdcall(cpu, 2, 1); }
void win32_GetPriorityClass(Cpu& cpu)  { ret_stdcall(cpu, 1, 0x20u); }
void win32_SetPriorityClass(Cpu& cpu)  { ret_stdcall(cpu, 2, 1); }

void win32_LoadLibraryA(Cpu& cpu) {
    std::string name = read_guest_str(cpu, arg32(cpu, 0));
    std::string up = name;
    std::transform(up.begin(), up.end(), up.begin(), [](unsigned char c){ return static_cast<char>(std::toupper(c)); });
    uint32_t h = 0;
    if (up.find("DDRAW") != std::string::npos || up.find("BLADE") != std::string::npos) {
        h = HMOD_DDRAW;
    } else if (up.find("MMLANG") != std::string::npos) {
        std::string p = vfs_resolve_read("mmlang.dll");
        if (!p.empty() && vfs_load_mmlang(p)) h = HMOD_MMLANG;
    } else if (up.find("EBUEULA") != std::string::npos) {
        h = HMOD_EBUEULA;
    } else if (up.find("USER32") != std::string::npos) {
        h = HMOD_USER32;
    } else {
        // MSVFW32.DLL, VTUNEAPI.DLL, DI_KEYS.DLL -> cleanly absent
        h = 0;
    }
    MM2_LOGI("LoadLibraryA('%s') -> 0x%08X", name.c_str(), h);
    ret_stdcall(cpu, 1, h);
}

void win32_GetProcAddress(Cpu& cpu) {
    uint32_t hmod = arg32(cpu, 0);
    std::string proc = read_guest_str(cpu, arg32(cpu, 1));
    uint32_t res = 0;
    if (hmod == HMOD_DDRAW) {
        res = gfx_get_ddraw_proc(proc.c_str());
    } else if (hmod == HMOD_EBUEULA && proc == "EBUEula") {
        if (!g_ebueula_thunk) g_ebueula_thunk = register_thunk(&shim_ebueula, "EBUEula");
        res = g_ebueula_thunk;
    } else if (hmod == HMOD_USER32 && proc == "MessageBoxA") {
        res = register_thunk(&win32_MessageBoxA, "USER32!MessageBoxA");
    }
    MM2_LOGI("GetProcAddress(0x%08X, '%s') -> 0x%08X", hmod, proc.c_str(), res);
    ret_stdcall(cpu, 2, res);
}

void win32_FreeLibrary(Cpu& cpu) { ret_stdcall(cpu, 1, 1); }
void win32_GetModuleHandleA(Cpu& cpu) {
    uint32_t p = arg32(cpu, 0);
    if (!p) { ret_stdcall(cpu, 1, HMOD_MAIN); return; }
    std::string s = read_guest_str(cpu, p);
    MM2_LOGI("GetModuleHandleA('%s')", s.c_str());
    ret_stdcall(cpu, 1, HMOD_MAIN);
}

void win32_GetCommandLineA(Cpu& cpu) { ret_stdcall(cpu, 0, ensure_cmdline_va()); }
void win32_GetStartupInfoA(Cpu& cpu) {
    uint32_t p = arg32(cpu, 0);
    if (p) { Guest::ensure_committed(p, 68); std::memset(cpu.mem + p, 0, 68); cpu.wr32(p, 68); }
    ret_stdcall(cpu, 1, 0);
}
void win32_GetEnvironmentStrings(Cpu& cpu)       { ret_stdcall(cpu, 0, ensure_env_a_va()); }
void win32_GetEnvironmentStringsW(Cpu& cpu)      { ret_stdcall(cpu, 0, ensure_env_w_va()); }
void win32_FreeEnvironmentStringsA(Cpu& cpu)     { ret_stdcall(cpu, 1, 1); }
void win32_FreeEnvironmentStringsW(Cpu& cpu)     { ret_stdcall(cpu, 1, 1); }
void win32_SetEnvironmentVariableA(Cpu& cpu)     { ret_stdcall(cpu, 2, 1); }
void win32_GetStdHandle(Cpu& cpu) {
    uint32_t n = arg32(cpu, 0);
    if (n == 0xFFFFFFF5u) ret_stdcall(cpu, 1, 0x1001u);      // STD_OUTPUT_HANDLE
    else if (n == 0xFFFFFFF4u) ret_stdcall(cpu, 1, 0x1002u); // STD_ERROR_HANDLE
    else ret_stdcall(cpu, 1, 0x1000u);                       // STD_INPUT_HANDLE
}
void win32_SetStdHandle(Cpu& cpu)                { ret_stdcall(cpu, 2, 1); }
void win32_GetFileType(Cpu& cpu)                 { ret_stdcall(cpu, 1, 2); } // FILE_TYPE_CHAR
void win32_SetHandleCount(Cpu& cpu)              { ret_stdcall(cpu, 1, arg32(cpu, 0)); }
void win32_GetSystemDefaultLangID(Cpu& cpu)      { ret_stdcall(cpu, 0, 0x0409u); } // EN-US
void win32_GetACP(Cpu& cpu)                      { ret_stdcall(cpu, 0, 1252u); }
void win32_GetOEMCP(Cpu& cpu)                    { ret_stdcall(cpu, 0, 437u); }
void win32_GetCPInfo(Cpu& cpu) {
    uint32_t p = arg32(cpu, 1);
    if (p) { Guest::ensure_committed(p, 20); std::memset(cpu.mem + p, 0, 20); cpu.wr32(p, 1); cpu.wr8(p + 4, '?'); }
    ret_stdcall(cpu, 2, 1);
}
void win32_IsDBCSLeadByte(Cpu& cpu)              { ret_stdcall(cpu, 1, 0); }

void win32_MultiByteToWideChar(Cpu& cpu) {
    uint32_t src_va = arg32(cpu, 2);
    int32_t  cb_mb  = argi32(cpu, 3);
    uint32_t dst_va = arg32(cpu, 4);
    int32_t  cch_wc = argi32(cpu, 5);
    if (!src_va) { ret_stdcall(cpu, 6, 0); return; }
    int32_t len = (cb_mb < 0) ? static_cast<int32_t>(std::strlen(reinterpret_cast<const char*>(cpu.mem + src_va)) + 1) : cb_mb;
    if (cch_wc == 0 || !dst_va) { ret_stdcall(cpu, 6, static_cast<uint32_t>(len)); return; }
    int32_t n = std::min(len, cch_wc);
    for (int32_t i = 0; i < n; ++i) cpu.wr16(dst_va + static_cast<uint32_t>(i * 2), cpu.rd8(src_va + static_cast<uint32_t>(i)));
    ret_stdcall(cpu, 6, static_cast<uint32_t>(n));
}
void win32_WideCharToMultiByte(Cpu& cpu) {
    uint32_t src_va = arg32(cpu, 2);
    int32_t  cch_wc = argi32(cpu, 3);
    uint32_t dst_va = arg32(cpu, 4);
    int32_t  cb_mb  = argi32(cpu, 5);
    if (!src_va) { ret_stdcall(cpu, 8, 0); return; }
    int32_t len = 0;
    if (cch_wc < 0) {
        while (cpu.rd16(src_va + static_cast<uint32_t>(len * 2)) != 0) ++len;
        ++len;
    } else len = cch_wc;
    if (cb_mb == 0 || !dst_va) { ret_stdcall(cpu, 8, static_cast<uint32_t>(len)); return; }
    int32_t n = std::min(len, cb_mb);
    for (int32_t i = 0; i < n; ++i) {
        uint16_t ch = cpu.rd16(src_va + static_cast<uint32_t>(i * 2));
        cpu.wr8(dst_va + static_cast<uint32_t>(i), ch < 0x100 ? static_cast<uint8_t>(ch) : '?');
    }
    ret_stdcall(cpu, 8, static_cast<uint32_t>(n));
}

static uint16_t classify_ctype1(uint16_t ch) {
    uint16_t f = 0;
    if (ch < 128) {
        unsigned char c = static_cast<unsigned char>(ch);
        if (std::isupper(c)) f |= 0x0001u;
        if (std::islower(c)) f |= 0x0002u;
        if (std::isdigit(c)) f |= 0x0004u;
        if (std::isspace(c)) f |= 0x0008u;
        if (std::ispunct(c)) f |= 0x0010u;
        if (std::iscntrl(c)) f |= 0x0020u;
        if (c == ' ' || c == '\t') f |= 0x0040u;
        if (std::isxdigit(c)) f |= 0x0080u;
        if (std::isalpha(c)) f |= 0x0100u;
    }
    return f;
}
void win32_GetStringTypeA(Cpu& cpu) {
    uint32_t src = arg32(cpu, 2); int32_t cnt = argi32(cpu, 3); uint32_t dst = arg32(cpu, 4);
    if (cnt < 0) cnt = static_cast<int32_t>(std::strlen(reinterpret_cast<const char*>(cpu.mem + src)) + 1);
    for (int32_t i = 0; i < cnt; ++i) cpu.wr16(dst + static_cast<uint32_t>(i * 2), classify_ctype1(cpu.rd8(src + static_cast<uint32_t>(i))));
    ret_stdcall(cpu, 5, 1);
}
void win32_GetStringTypeW(Cpu& cpu) {
    uint32_t src = arg32(cpu, 1); int32_t cnt = argi32(cpu, 2); uint32_t dst = arg32(cpu, 3);
    if (cnt < 0) { cnt = 0; while (cpu.rd16(src + static_cast<uint32_t>(cnt * 2))) ++cnt; ++cnt; }
    for (int32_t i = 0; i < cnt; ++i) cpu.wr16(dst + static_cast<uint32_t>(i * 2), classify_ctype1(cpu.rd16(src + static_cast<uint32_t>(i * 2))));
    ret_stdcall(cpu, 4, 1);
}
void win32_GetStringTypeExA(Cpu& cpu) {
    uint32_t src = arg32(cpu, 2); int32_t cnt = argi32(cpu, 3); uint32_t dst = arg32(cpu, 4);
    if (cnt < 0) cnt = static_cast<int32_t>(std::strlen(reinterpret_cast<const char*>(cpu.mem + src)) + 1);
    for (int32_t i = 0; i < cnt; ++i) cpu.wr16(dst + static_cast<uint32_t>(i * 2), classify_ctype1(cpu.rd8(src + static_cast<uint32_t>(i))));
    ret_stdcall(cpu, 5, 1);
}
void win32_LCMapStringA(Cpu& cpu) {
    uint32_t flags = arg32(cpu, 1), src = arg32(cpu, 2); int32_t slen = argi32(cpu, 3);
    uint32_t dst = arg32(cpu, 4); int32_t dlen = argi32(cpu, 5);
    if (slen < 0) slen = static_cast<int32_t>(std::strlen(reinterpret_cast<const char*>(cpu.mem + src)) + 1);
    if (dlen == 0 || !dst) { ret_stdcall(cpu, 6, static_cast<uint32_t>(slen)); return; }
    int32_t n = std::min(slen, dlen);
    for (int32_t i = 0; i < n; ++i) {
        unsigned char c = cpu.rd8(src + static_cast<uint32_t>(i));
        if (flags & 0x100u) c = static_cast<unsigned char>(std::tolower(c));
        else if (flags & 0x200u) c = static_cast<unsigned char>(std::toupper(c));
        cpu.wr8(dst + static_cast<uint32_t>(i), c);
    }
    ret_stdcall(cpu, 6, static_cast<uint32_t>(n));
}
void win32_LCMapStringW(Cpu& cpu) {
    uint32_t flags = arg32(cpu, 1), src = arg32(cpu, 2); int32_t slen = argi32(cpu, 3);
    uint32_t dst = arg32(cpu, 4); int32_t dlen = argi32(cpu, 5);
    if (slen < 0) { slen = 0; while (cpu.rd16(src + static_cast<uint32_t>(slen * 2))) ++slen; ++slen; }
    if (dlen == 0 || !dst) { ret_stdcall(cpu, 6, static_cast<uint32_t>(slen)); return; }
    int32_t n = std::min(slen, dlen);
    for (int32_t i = 0; i < n; ++i) {
        uint16_t c = cpu.rd16(src + static_cast<uint32_t>(i * 2));
        if (c < 128) {
            if (flags & 0x100u) c = static_cast<uint16_t>(std::tolower(c));
            else if (flags & 0x200u) c = static_cast<uint16_t>(std::toupper(c));
        }
        cpu.wr16(dst + static_cast<uint32_t>(i * 2), c);
    }
    ret_stdcall(cpu, 6, static_cast<uint32_t>(n));
}
void win32_CompareStringA(Cpu& cpu) {
    uint32_t flags = arg32(cpu, 1), s1 = arg32(cpu, 2); int32_t c1 = argi32(cpu, 3);
    uint32_t s2 = arg32(cpu, 4); int32_t c2 = argi32(cpu, 5);
    std::string a = (c1 < 0) ? read_guest_str(cpu, s1) : std::string(reinterpret_cast<const char*>(cpu.mem + s1), static_cast<size_t>(c1));
    std::string b = (c2 < 0) ? read_guest_str(cpu, s2) : std::string(reinterpret_cast<const char*>(cpu.mem + s2), static_cast<size_t>(c2));
    if (flags & 1u) {
        std::transform(a.begin(), a.end(), a.begin(), [](unsigned char ch){ return static_cast<char>(std::tolower(ch)); });
        std::transform(b.begin(), b.end(), b.begin(), [](unsigned char ch){ return static_cast<char>(std::tolower(ch)); });
    }
    int cmp = a.compare(b);
    ret_stdcall(cpu, 6, cmp < 0 ? 1u : (cmp > 0 ? 3u : 2u));
}
void win32_CompareStringW(Cpu& cpu) { ret_stdcall(cpu, 6, 2u); }

void win32_lstrcmpA(Cpu& cpu) {
    std::string a = read_guest_str(cpu, arg32(cpu, 0));
    std::string b = read_guest_str(cpu, arg32(cpu, 1));
    int r = std::strcmp(a.c_str(), b.c_str());
    ret_stdcall(cpu, 2, static_cast<uint32_t>(r));
}
void win32_lstrlenA(Cpu& cpu) {
    uint32_t p = arg32(cpu, 0);
    ret_stdcall(cpu, 1, p ? static_cast<uint32_t>(std::strlen(reinterpret_cast<const char*>(cpu.mem + p))) : 0u);
}
void win32_lstrcpyA(Cpu& cpu) {
    uint32_t dst = arg32(cpu, 0), src = arg32(cpu, 1);
    if (dst && src) {
        size_t len = std::strlen(reinterpret_cast<const char*>(cpu.mem + src)) + 1;
        Guest::ensure_committed(dst, len);
        std::memcpy(cpu.mem + dst, cpu.mem + src, len);
    }
    ret_stdcall(cpu, 2, dst);
}

void win32_GetLastError(Cpu& cpu) { ret_stdcall(cpu, 0, g_last_error); }
void win32_SetLastError(Cpu& cpu) { g_last_error = arg32(cpu, 0); ret_stdcall(cpu, 1, 0); }
void win32_OutputDebugStringA(Cpu& cpu) {
    std::string s = read_guest_str(cpu, arg32(cpu, 0));
    while (!s.empty() && (s.back() == '\n' || s.back() == '\r')) s.pop_back();
    if (!s.empty()) MM2_LOGI("[DBG] %s", s.c_str());
    ret_stdcall(cpu, 1, 0);
}
void win32_ExitProcess(Cpu& cpu) {
    uint32_t code = arg32(cpu, 0);
    MM2_LOGI("ExitProcess(%u) called!", code);
    cpu.halted = true;
    cpu.exit_code = static_cast<int>(code);
    std::exit(static_cast<int>(code));
}
void win32_TerminateProcess(Cpu& cpu) { ret_stdcall(cpu, 2, 1); }
void win32_CreateProcessA(Cpu& cpu)   { ret_stdcall(cpu, 10, 0); }
void win32_GetExitCodeProcess(Cpu& cpu) { uint32_t p = arg32(cpu, 1); if (p) cpu.wr32(p, 0); ret_stdcall(cpu, 2, 1); }
void win32_DebugBreak(Cpu& cpu) { MM2_LOGW("DebugBreak() hit at 0x%08X", cpu.last_ip); ret_stdcall(cpu, 0, 0); }
void win32_IsBadReadPtr(Cpu& cpu)  { ret_stdcall(cpu, 2, arg32(cpu, 0) < 0x10000u ? 1u : 0u); }
void win32_IsBadWritePtr(Cpu& cpu) { ret_stdcall(cpu, 2, arg32(cpu, 0) < 0x10000u ? 1u : 0u); }
void win32_IsBadCodePtr(Cpu& cpu)  { ret_stdcall(cpu, 1, arg32(cpu, 0) < 0x10000u ? 1u : 0u); }
void win32_UnhandledExceptionFilter(Cpu& cpu)    { ret_stdcall(cpu, 1, 0); }
void win32_SetUnhandledExceptionFilter(Cpu& cpu) { ret_stdcall(cpu, 1, 0); }
void win32_SetConsoleCtrlHandler(Cpu& cpu)       { ret_stdcall(cpu, 2, 1); }
void win32_RaiseException(Cpu& cpu) {
    MM2_LOGE("RaiseException(code=0x%08X) at IP 0x%08X", arg32(cpu, 0), cpu.last_ip);
    ret_stdcall(cpu, 4, 0);
}
void win32_RtlUnwind(Cpu& cpu) { ret_stdcall(cpu, 4, 0); }

// -----------------------------------------------------------------------------
// USER32 Shims
// -----------------------------------------------------------------------------
void win32_RegisterClassA(Cpu& cpu) {
    uint32_t wc = arg32(cpu, 0);
    if (wc) {
        uint32_t wndproc = cpu.rd32(wc + 4);
        std::string cls = read_guest_str(cpu, cpu.rd32(wc + 36));
        g_wndclasses[cls] = wndproc;
        if (cls == "gfxWindow") {
            g_main_wndproc = wndproc;
            gfx_set_window_hwnd(g_main_hwnd, wndproc);
        }
        MM2_LOGI("RegisterClassA('%s', wndproc=0x%08X)", cls.c_str(), wndproc);
    }
    ret_stdcall(cpu, 1, 0xC001u);
}
void win32_UnregisterClassA(Cpu& cpu) { ret_stdcall(cpu, 2, 1); }
void win32_CreateWindowExA(Cpu& cpu) {
    std::string cls   = read_guest_str(cpu, arg32(cpu, 1));
    std::string title = read_guest_str(cpu, arg32(cpu, 2));
    uint32_t style    = arg32(cpu, 3);
    int32_t  w        = argi32(cpu, 6);
    int32_t  h        = argi32(cpu, 7);
    if (cls == "gfxWindow") {
        if (w > 0) g_win_w = w;
        if (h > 0) g_win_h = h;
        g_win_style = style;
        MM2_LOGI("CreateWindowExA('%s', '%s', %dx%d) -> 0x%08X", cls.c_str(), title.c_str(), g_win_w, g_win_h, g_main_hwnd);
        ret_stdcall(cpu, 12, g_main_hwnd);
        return;
    }
    ret_stdcall(cpu, 12, 0x00030002u); // DetectWindow etc.
}
void win32_DestroyWindow(Cpu& cpu)      { ret_stdcall(cpu, 1, 1); }
void win32_IsWindow(Cpu& cpu)           { ret_stdcall(cpu, 1, arg32(cpu, 0) != 0 ? 1u : 0u); }
void win32_ShowWindow(Cpu& cpu)         { ret_stdcall(cpu, 2, 1); }
void win32_UpdateWindow(Cpu& cpu)       { ret_stdcall(cpu, 1, 1); }
void win32_MoveWindow(Cpu& cpu) {
    int32_t w = argi32(cpu, 3), h = argi32(cpu, 4);
    if (w > 0 && h > 0) { g_win_w = w; g_win_h = h; }
    ret_stdcall(cpu, 6, 1);
}
void win32_GetWindowRect(Cpu& cpu) {
    uint32_t rc = arg32(cpu, 1);
    if (rc) { cpu.wr32(rc + 0, 0); cpu.wr32(rc + 4, 0); cpu.wr32(rc + 8, static_cast<uint32_t>(g_win_w)); cpu.wr32(rc + 12, static_cast<uint32_t>(g_win_h)); }
    ret_stdcall(cpu, 2, 1);
}
void win32_GetClientRect(Cpu& cpu) { win32_GetWindowRect(cpu); }
void win32_MapWindowPoints(Cpu& cpu) { ret_stdcall(cpu, 4, 0); }
void win32_SetRect(Cpu& cpu) {
    uint32_t rc = arg32(cpu, 0);
    if (rc) { cpu.wr32(rc + 0, arg32(cpu, 1)); cpu.wr32(rc + 4, arg32(cpu, 2)); cpu.wr32(rc + 8, arg32(cpu, 3)); cpu.wr32(rc + 12, arg32(cpu, 4)); }
    ret_stdcall(cpu, 5, 1);
}
void win32_GetWindowLongA(Cpu& cpu) {
    int32_t idx = argi32(cpu, 1);
    ret_stdcall(cpu, 2, idx == -16 ? g_win_style : 0u);
}
void win32_SetWindowLongA(Cpu& cpu) {
    int32_t idx = argi32(cpu, 1);
    uint32_t val = arg32(cpu, 2);
    uint32_t prev = (idx == -16) ? g_win_style : 0u;
    if (idx == -16) g_win_style = val;
    ret_stdcall(cpu, 3, prev);
}
void win32_SetWindowTextA(Cpu& cpu)      { ret_stdcall(cpu, 2, 1); }
void win32_SetFocus(Cpu& cpu)            { ret_stdcall(cpu, 1, g_main_hwnd); }
void win32_SetForegroundWindow(Cpu& cpu) { ret_stdcall(cpu, 1, 1); }
void win32_SetActiveWindow(Cpu& cpu)     { ret_stdcall(cpu, 1, g_main_hwnd); }
void win32_GetActiveWindow(Cpu& cpu)     { ret_stdcall(cpu, 0, g_main_hwnd); }
void win32_SetCapture(Cpu& cpu)          { ret_stdcall(cpu, 1, g_main_hwnd); }
void win32_ReleaseCapture(Cpu& cpu)      { ret_stdcall(cpu, 0, 1); }
void win32_ShowCursor(Cpu& cpu)          { ret_stdcall(cpu, 1, 0); }
void win32_LoadIconA(Cpu& cpu)           { ret_stdcall(cpu, 2, 0x00070001u); }
void win32_LoadCursorA(Cpu& cpu)         { ret_stdcall(cpu, 2, 0x00070002u); }
void win32_GetDC(Cpu& cpu)               { ret_stdcall(cpu, 1, 0x00050001u); }
void win32_ReleaseDC(Cpu& cpu)           { ret_stdcall(cpu, 2, 1); }
void win32_GetSystemMetrics(Cpu& cpu) {
    int32_t idx = argi32(cpu, 0);
    if (idx == 0 || idx == 16) ret_stdcall(cpu, 1, static_cast<uint32_t>(g_win_w));
    else if (idx == 1 || idx == 17) ret_stdcall(cpu, 1, static_cast<uint32_t>(g_win_h));
    else ret_stdcall(cpu, 1, 0);
}
void win32_EnumDisplaySettingsA(Cpu& cpu) {
    uint32_t dm = arg32(cpu, 2);
    if (dm) {
        cpu.wr32(dm + 104, 32); // dmBitsPerPel
        cpu.wr32(dm + 108, static_cast<uint32_t>(g_win_w)); // dmPelsWidth
        cpu.wr32(dm + 112, static_cast<uint32_t>(g_win_h)); // dmPelsHeight
        cpu.wr32(dm + 120, 60); // dmDisplayFrequency
    }
    ret_stdcall(cpu, 3, 1);
}
void win32_ChangeDisplaySettingsA(Cpu& cpu) { ret_stdcall(cpu, 2, 0); } // DISP_CHANGE_SUCCESSFUL

void win32_PeekMessageA(Cpu& cpu) {
    gfx_pump_events(cpu, false);
    uint32_t msg_va = arg32(cpu, 0);
    uint32_t remove = arg32(cpu, 4);
    GuestMsg m{};
    {
        std::lock_guard<std::mutex> lock(g_msg_mtx);
        if (g_msg_queue.empty()) {
            ret_stdcall(cpu, 5, 0);
            return;
        }
        m = g_msg_queue.front();
        if (remove & 1u) g_msg_queue.pop_front();
    }
    if (msg_va) { Guest::ensure_committed(msg_va, sizeof(m)); std::memcpy(cpu.mem + msg_va, &m, sizeof(m)); }
    ret_stdcall(cpu, 5, 1);
}

void win32_GetMessageA(Cpu& cpu) {
    GuestMsg m{};
    for (;;) {
        {
            std::lock_guard<std::mutex> lock(g_msg_mtx);
            if (!g_msg_queue.empty()) {
                m = g_msg_queue.front();
                g_msg_queue.pop_front();
                break;
            }
        }
        gfx_pump_events(cpu, true);
        std::this_thread::sleep_for(std::chrono::milliseconds(5));
    }
    uint32_t msg_va = arg32(cpu, 0);
    if (msg_va) { Guest::ensure_committed(msg_va, sizeof(m)); std::memcpy(cpu.mem + msg_va, &m, sizeof(m)); }
    ret_stdcall(cpu, 4, m.message == 0x0012u ? 0u : 1u); // WM_QUIT -> 0
}

void win32_TranslateMessage(Cpu& cpu) { ret_stdcall(cpu, 1, 1); }
void win32_DispatchMessageA(Cpu& cpu) {
    uint32_t msg_va = arg32(cpu, 0);
    uint32_t res = 0;
    if (msg_va && g_main_wndproc) {
        GuestMsg m{};
        std::memcpy(&m, cpu.mem + msg_va, sizeof(m));
        res = invoke_guest_stdcall(cpu, g_main_wndproc, {m.hwnd, m.message, m.wParam, m.lParam});
    }
    ret_stdcall(cpu, 1, res);
}
void win32_SendMessageA(Cpu& cpu) {
    uint32_t hwnd = arg32(cpu, 0), msg = arg32(cpu, 1), wp = arg32(cpu, 2), lp = arg32(cpu, 3);
    uint32_t res = 0;
    if (hwnd == g_main_hwnd && g_main_wndproc) {
        res = invoke_guest_stdcall(cpu, g_main_wndproc, {hwnd, msg, wp, lp});
    }
    ret_stdcall(cpu, 4, res);
}
void win32_PostMessageA(Cpu& cpu) {
    win32_post_guest_msg(arg32(cpu, 1), arg32(cpu, 2), arg32(cpu, 3));
    ret_stdcall(cpu, 4, 1);
}
void win32_DefWindowProcA(Cpu& cpu) {
    uint32_t msg = arg32(cpu, 1);
    if (msg == 0x0010u) { // WM_CLOSE
        win32_post_guest_msg(0x0012u, 0, 0);
    }
    ret_stdcall(cpu, 4, 0);
}

void win32_MessageBoxA(Cpu& cpu) {
    std::string text = read_guest_str(cpu, arg32(cpu, 1));
    std::string cap  = read_guest_str(cpu, arg32(cpu, 2));
    MM2_LOGW("MessageBoxA('%s'): '%s'", cap.c_str(), text.c_str());
    ret_stdcall(cpu, 4, 1); // IDOK
}

void win32_LoadStringA(Cpu& cpu) {
    uint32_t hinst = arg32(cpu, 0);
    uint32_t uid   = arg32(cpu, 1);
    uint32_t buf   = arg32(cpu, 2);
    uint32_t cch   = arg32(cpu, 3);
    std::string s;
    if (hinst == HMOD_MMLANG && vfs_get_mmlang_string(uid, s)) {
        uint32_t n = write_guest_str(cpu, buf, s.c_str(), cch);
        ret_stdcall(cpu, 4, n);
        return;
    }
    if (buf && cch > 0) cpu.wr8(buf, 0);
    ret_stdcall(cpu, 4, 0);
}

void win32_GetAsyncKeyState(Cpu& cpu) { ret_stdcall(cpu, 1, 0); }
void win32_GetKeyNameTextA(Cpu& cpu) {
    uint32_t lp = arg32(cpu, 0), buf = arg32(cpu, 1), sz = arg32(cpu, 2);
    char tmp[32];
    std::snprintf(tmp, sizeof(tmp), "KEY_%02X", (lp >> 16) & 0xFFu);
    ret_stdcall(cpu, 3, write_guest_str(cpu, buf, tmp, sz));
}
void win32_CharPrevA(Cpu& cpu) {
    uint32_t start = arg32(cpu, 0), cur = arg32(cpu, 1);
    ret_stdcall(cpu, 2, (cur > start) ? (cur - 1u) : start);
}
void win32_DrawTextA(Cpu& cpu) {
    uint32_t hdc = arg32(cpu, 0), str_va = arg32(cpu, 1);
    int32_t  cnt = argi32(cpu, 2);
    uint32_t rc  = arg32(cpu, 3);
    std::string s = read_guest_str(cpu, str_va);
    if (cnt >= 0 && static_cast<size_t>(cnt) < s.size()) s.resize(static_cast<size_t>(cnt));
    auto& dc = g_dcs[hdc];
    int x = rc ? static_cast<int>(cpu.rd32(rc + 0)) : 0;
    int y = rc ? static_cast<int>(cpu.rd32(rc + 4)) : 0;
    gfx_surface_text_out(hdc, x, y, s.c_str(), static_cast<int>(s.size()), dc.text_rgb, dc.bk_rgb, dc.bk_mode, dc.font_h);
    ret_stdcall(cpu, 5, static_cast<uint32_t>(dc.font_h));
}

// -----------------------------------------------------------------------------
// GDI32 Shims (Font, TextOutA onto DDraw surfaces, Metrics)
// -----------------------------------------------------------------------------
void win32_GetDeviceCaps(Cpu& cpu) {
    int32_t idx = argi32(cpu, 1);
    if (idx == 8)  ret_stdcall(cpu, 2, static_cast<uint32_t>(g_win_w)); // HORZRES
    else if (idx == 10) ret_stdcall(cpu, 2, static_cast<uint32_t>(g_win_h)); // VERTRES
    else if (idx == 12) ret_stdcall(cpu, 2, 32u); // BITSPIXEL
    else if (idx == 88 || idx == 90) ret_stdcall(cpu, 2, 96u); // LOGPIXELSX/Y
    else ret_stdcall(cpu, 2, 1u);
}
void win32_CreateFontA(Cpu& cpu) {
    int32_t h = argi32(cpu, 0);
    int32_t w = argi32(cpu, 4);
    int px = std::abs(h);
    if (px < 8) px = 12;
    if (px > 48) px = 48;
    uint32_t fh = g_next_gdi_handle++;
    g_fonts[fh] = GdiFont{px, w};
    ret_stdcall(cpu, 14, fh);
}
void win32_CreateSolidBrush(Cpu& cpu) {
    uint32_t bh = g_next_gdi_handle++;
    g_brushes[bh] = arg32(cpu, 0);
    ret_stdcall(cpu, 1, bh);
}
void win32_GetStockObject(Cpu& cpu) { ret_stdcall(cpu, 1, 0x0005F000u + arg32(cpu, 0)); }
void win32_SelectObject(Cpu& cpu) {
    uint32_t hdc = arg32(cpu, 0), obj = arg32(cpu, 1);
    auto& dc = g_dcs[hdc];
    uint32_t prev = dc.cur_font;
    auto fi = g_fonts.find(obj);
    if (fi != g_fonts.end()) { dc.cur_font = obj; dc.font_h = fi->second.height; }
    auto bi = g_brushes.find(obj);
    if (bi != g_brushes.end()) { dc.cur_brush_rgb = bi->second; }
    ret_stdcall(cpu, 2, prev);
}
void win32_DeleteObject(Cpu& cpu) {
    uint32_t obj = arg32(cpu, 0);
    g_fonts.erase(obj);
    g_brushes.erase(obj);
    ret_stdcall(cpu, 1, 1);
}
void win32_SetTextColor(Cpu& cpu) {
    auto& dc = g_dcs[arg32(cpu, 0)];
    uint32_t prev = dc.text_rgb; dc.text_rgb = arg32(cpu, 1);
    ret_stdcall(cpu, 2, prev);
}
void win32_SetBkColor(Cpu& cpu) {
    auto& dc = g_dcs[arg32(cpu, 0)];
    uint32_t prev = dc.bk_rgb; dc.bk_rgb = arg32(cpu, 1);
    ret_stdcall(cpu, 2, prev);
}
void win32_SetBkMode(Cpu& cpu) {
    auto& dc = g_dcs[arg32(cpu, 0)];
    int prev = dc.bk_mode; dc.bk_mode = argi32(cpu, 1);
    ret_stdcall(cpu, 2, static_cast<uint32_t>(prev));
}
void win32_TextOutA(Cpu& cpu) {
    uint32_t hdc = arg32(cpu, 0);
    int x = argi32(cpu, 1), y = argi32(cpu, 2);
    std::string s = read_guest_str(cpu, arg32(cpu, 3));
    int len = argi32(cpu, 4);
    if (len >= 0 && static_cast<size_t>(len) < s.size()) s.resize(static_cast<size_t>(len));
    auto& dc = g_dcs[hdc];
    gfx_surface_text_out(hdc, x, y, s.c_str(), static_cast<int>(s.size()), dc.text_rgb, dc.bk_rgb, dc.bk_mode, dc.font_h);
    ret_stdcall(cpu, 5, 1);
}
void win32_GetTextExtentPoint32A(Cpu& cpu) {
    uint32_t hdc = arg32(cpu, 0);
    std::string s = read_guest_str(cpu, arg32(cpu, 1));
    int len = argi32(cpu, 2);
    uint32_t sz_va = arg32(cpu, 3);
    if (len >= 0 && static_cast<size_t>(len) < s.size()) s.resize(static_cast<size_t>(len));
    auto& dc = g_dcs[hdc];
    int w = 0, h = 0;
    gfx_measure_text(s.c_str(), static_cast<int>(s.size()), dc.font_h, w, h);
    if (sz_va) { cpu.wr32(sz_va + 0, static_cast<uint32_t>(w)); cpu.wr32(sz_va + 4, static_cast<uint32_t>(h)); }
    ret_stdcall(cpu, 4, 1);
}
void win32_Rectangle(Cpu& cpu) {
    uint32_t hdc = arg32(cpu, 0);
    auto& dc = g_dcs[hdc];
    gfx_surface_fill_rect(hdc, argi32(cpu, 1), argi32(cpu, 2), argi32(cpu, 3), argi32(cpu, 4), dc.cur_brush_rgb);
    ret_stdcall(cpu, 5, 1);
}

// -----------------------------------------------------------------------------
// IMM32 / ADVAPI32 / OLE32 / SHELL32 / WINMM / DPLAYX Shims
// -----------------------------------------------------------------------------
void win32_ImmGetContext(Cpu& cpu)           { ret_stdcall(cpu, 1, 0); }
void win32_ImmNotifyIME(Cpu& cpu)            { ret_stdcall(cpu, 4, 0); }
void win32_ImmGetDefaultIMEWnd(Cpu& cpu)     { ret_stdcall(cpu, 1, 0); }
void win32_ImmSetCompositionWindow(Cpu& cpu) { ret_stdcall(cpu, 2, 0); }
void win32_ImmAssociateContext(Cpu& cpu)     { ret_stdcall(cpu, 2, 0); }
void win32_ImmDestroyContext(Cpu& cpu)       { ret_stdcall(cpu, 1, 1); }

void win32_RegOpenKeyExA(Cpu& cpu)           { ret_stdcall(cpu, 5, 2); } // ERROR_FILE_NOT_FOUND (uses clean defaults)
void win32_RegQueryValueExA(Cpu& cpu)        { ret_stdcall(cpu, 6, 2); }
void win32_RegCloseKey(Cpu& cpu)             { ret_stdcall(cpu, 1, 0); }

void win32_CoInitialize(Cpu& cpu)            { ret_stdcall(cpu, 1, 0); }
void win32_CoUninitialize(Cpu& cpu)          { ret_stdcall(cpu, 0, 0); }
void win32_CoCreateInstance(Cpu& cpu) {
    // DirectMusic, DirectPlay, IZoneScore -> fail cleanly with E_NOINTERFACE (0x80004002)
    uint32_t ppv = arg32(cpu, 4);
    if (ppv) cpu.wr32(ppv, 0);
    ret_stdcall(cpu, 5, 0x80004002u);
}

void win32_ShellExecuteA(Cpu& cpu)           { ret_stdcall(cpu, 6, 33u); }
void win32_DirectPlayCreate(Cpu& cpu)        { ret_stdcall(cpu, 3, 0x88770100u); } // DPERR_UNAVAILABLE

void win32_timeGetTime(Cpu& cpu) {
    auto ms = std::chrono::duration_cast<std::chrono::milliseconds>(SteadyClock::now() - g_start_time).count();
    ret_stdcall(cpu, 0, static_cast<uint32_t>(ms));
}
void win32_joyGetNumDevs(Cpu& cpu)           { ret_stdcall(cpu, 0, 1u); } // virtual touch/gamepad joystick
void win32_mciSendCommandA(Cpu& cpu)         { ret_stdcall(cpu, 4, 263u); } // MCIERR_INVALID_DEVICE_NAME (no CD)
void win32_mixerGetNumDevs(Cpu& cpu)         { ret_stdcall(cpu, 0, 0u); }
void win32_mixerOpen(Cpu& cpu)               { ret_stdcall(cpu, 5, 2u); }
void win32_mixerClose(Cpu& cpu)              { ret_stdcall(cpu, 1, 0u); }
void win32_mixerGetDevCapsA(Cpu& cpu)        { ret_stdcall(cpu, 3, 2u); }
void win32_mixerGetLineInfoA(Cpu& cpu)       { ret_stdcall(cpu, 3, 2u); }
void win32_mixerGetLineControlsA(Cpu& cpu)   { ret_stdcall(cpu, 3, 2u); }
void win32_mixerGetControlDetailsA(Cpu& cpu) { ret_stdcall(cpu, 3, 2u); }
void win32_mixerSetControlDetails(Cpu& cpu)  { ret_stdcall(cpu, 3, 2u); }
void win32_midiOutSetVolume(Cpu& cpu)        { ret_stdcall(cpu, 2, 0u); }

} // namespace mm2
