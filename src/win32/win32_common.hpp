#pragma once

#include "cpu/cpu.hpp"

#include <cstdint>
#include <cstdio>
#include <cstring>
#include <string>

#ifdef __ANDROID__
#include <android/log.h>
#define MM2_LOGI(...) __android_log_print(ANDROID_LOG_INFO,  "MM2", __VA_ARGS__)
#define MM2_LOGW(...) __android_log_print(ANDROID_LOG_WARN,  "MM2", __VA_ARGS__)
#define MM2_LOGE(...) __android_log_print(ANDROID_LOG_ERROR, "MM2", __VA_ARGS__)
#else
#define MM2_LOGI(...) do { std::fprintf(stdout, "[MM2][I] " __VA_ARGS__); std::fprintf(stdout, "\n"); std::fflush(stdout); } while (0)
#define MM2_LOGW(...) do { std::fprintf(stdout, "[MM2][W] " __VA_ARGS__); std::fprintf(stdout, "\n"); std::fflush(stdout); } while (0)
#define MM2_LOGE(...) do { std::fprintf(stderr, "[MM2][E] " __VA_ARGS__); std::fprintf(stderr, "\n"); std::fflush(stderr); } while (0)
#endif

namespace mm2 {

// Global paths & runtime configuration
extern std::string g_game_dir;
extern std::string g_save_dir;
extern std::string g_cmdline;
extern bool        g_headless;
extern int         g_max_frames; // >0 to stop after N frames in headless test
extern int         g_frame_count;

// Stdcall argument / return helpers (at function entry, [esp+0] = return address, [esp+4+4*i] = arg i)
MM2_ALWAYS_INLINE uint32_t arg32(const Cpu& cpu, uint32_t idx) {
    return cpu.rd32(cpu.esp + 4u + idx * 4u);
}
MM2_ALWAYS_INLINE int32_t argi32(const Cpu& cpu, uint32_t idx) {
    return static_cast<int32_t>(arg32(cpu, idx));
}
MM2_ALWAYS_INLINE float argf32(const Cpu& cpu, uint32_t idx) {
    return cpu.rdf32(cpu.esp + 4u + idx * 4u);
}
MM2_ALWAYS_INLINE void ret_stdcall(Cpu& cpu, uint32_t num_args, uint32_t retval = 0) {
    cpu.eax = retval;
    cpu.esp += 4u + num_args * 4u;
}
MM2_ALWAYS_INLINE void ret_cdecl(Cpu& cpu, uint32_t retval = 0) {
    cpu.eax = retval;
    cpu.esp += 4u;
}

// Guest C-string helpers
inline std::string read_guest_str(const Cpu& cpu, uint32_t addr, size_t max_len = 4096) {
    if (!addr) return {};
    std::string s;
    for (size_t i = 0; i < max_len; ++i) {
        char c = static_cast<char>(cpu.rd8(addr + static_cast<uint32_t>(i)));
        if (c == '\0') break;
        s.push_back(c);
    }
    return s;
}

inline uint32_t write_guest_str(Cpu& cpu, uint32_t addr, const char* src, uint32_t max_chars) {
    if (!addr || !max_chars) return 0;
    size_t len = src ? std::strlen(src) : 0;
    if (len >= max_chars) len = max_chars - 1;
    if (len > 0) {
        Guest::ensure_committed(addr, len + 1);
        std::memcpy(cpu.mem + addr, src, len);
    }
    cpu.wr8(addr + static_cast<uint32_t>(len), 0);
    return static_cast<uint32_t>(len);
}

// Invoke a guest stdcall callback (pushes args right-to-left, pushes sentinel ret addr, invokes fn)
inline uint32_t invoke_guest_stdcall(Cpu& cpu, uint32_t fn_va, std::initializer_list<uint32_t> args) {
    if (!fn_va) return 0;
    // Save volatile registers? Caller expects stdcall preservation of ebx/esi/edi/ebp.
    const uint32_t saved_ebx = cpu.ebx, saved_esi = cpu.esi, saved_edi = cpu.edi, saved_ebp = cpu.ebp;
    const uint32_t n = static_cast<uint32_t>(args.size());
    const uint32_t* ptrs = args.begin();
    for (int i = static_cast<int>(n) - 1; i >= 0; --i) {
        cpu.push32(ptrs[i]);
    }
    cpu.push32(0xDEADCAFEu); // sentinel return address
    call_indirect(cpu, fn_va);
    uint32_t res = cpu.eax;
    cpu.ebx = saved_ebx; cpu.esi = saved_esi; cpu.edi = saved_edi; cpu.ebp = saved_ebp;
    return res;
}

// Guest COM object infrastructure:
// Layout in guest ComBase arena:
//   +0x00: uint32_t vtable_guest_va
//   +0x04: uint32_t obj_id (maps to host C++ object in table)
//   +0x08: uint32_t ref_count
//   +0x0C: uint32_t kind_tag
struct ComSlot {
    void*    impl = nullptr;
    uint32_t kind = 0;
    uint32_t ref_count = 1;
};

uint32_t com_create_vtable(const LiftedFn* methods, uint32_t count, const char* iface_name);
uint32_t com_create_object(uint32_t vtable_va, void* impl, uint32_t kind);
ComSlot* com_get_slot(const Cpu& cpu, uint32_t guest_obj_va);
void     com_destroy_slot(const Cpu& cpu, uint32_t guest_obj_va);

// Subsystem init/hooks
void vfs_init(const std::string& game_dir, const std::string& save_dir);
bool vfs_load_mmlang(const std::string& dll_path);
bool vfs_get_mmlang_string(uint32_t id, std::string& out);
std::string vfs_resolve_read(const std::string& win_path);
std::string vfs_resolve_write(const std::string& win_path);

// Graphics / DDraw / D3D7 / GDI bridge
void gfx_init_subsystem();
void gfx_shutdown_subsystem();
uint32_t gfx_get_ddraw_proc(const char* name);
void gfx_set_window_hwnd(uint32_t hwnd, uint32_t wndproc);
uint32_t gfx_get_wndproc();
void gfx_pump_events(Cpu& cpu, bool blocking);
void gfx_surface_text_out(uint32_t hdc, int x, int y, const char* text, int len,
                          uint32_t text_rgb, uint32_t bk_rgb, int bk_mode, int font_height);
void gfx_measure_text(const char* text, int len, int font_height, int& out_w, int& out_h);
void gfx_surface_fill_rect(uint32_t hdc, int l, int t, int r, int b, uint32_t rgb);
void gfx_on_app_pause();
void gfx_on_app_resume();
void win32_post_guest_msg(uint32_t msg, uint32_t wp, uint32_t lp);

// Input / DirectInput7 bridge
void input_init_subsystem();
void input_on_mouse_move(int game_x, int game_y);
void input_on_mouse_button(int button, bool down, int game_x, int game_y);
void input_on_key_scancode(int sdl_scancode, bool down);
void input_set_touch_driving(float steer, float throttle, float brake, bool handbrake, bool horn, bool cam_change);
void input_get_mouse_pos(int& x, int& y);

// Audio / DirectSound bridge
void audio_init_subsystem();
void audio_shutdown_subsystem();

// Last Win32 error
extern uint32_t g_last_error;

} // namespace mm2
