#include "win32/win32_common.hpp"
#include "lifted/mm2_decls.hpp"

#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <string>
#include <vector>

#ifndef MM2_HEADLESS_BUILD
#include <SDL.h>
#endif

#ifdef MM2_HEADLESS_BUILD
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <thread>
#endif

#ifdef __ANDROID__
#include <jni.h>
#endif

namespace mm2 {
extern void input_set_dik_key(uint8_t dik, bool down);
extern void win32_post_guest_msg(uint32_t msg, uint32_t wp, uint32_t lp);
}

#ifdef MM2_HEADLESS_BUILD
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <thread>
#endif

#ifdef __ANDROID__
extern "C" {

JNIEXPORT void JNICALL
Java_com_mm2_port_MM2Activity_nativeSetTouchDriving(
    JNIEnv*, jclass, jfloat steer, jfloat throttle, jfloat brake,
    jboolean handbrake, jboolean horn, jboolean camChange) {
    mm2::input_set_touch_driving(steer, throttle, brake, handbrake != 0, horn != 0, camChange != 0);
}

JNIEXPORT void JNICALL
Java_com_mm2_port_MM2Activity_nativeSetKey(JNIEnv*, jclass, jint dik, jint vk, jboolean down) {
    if (dik > 0 && dik < 256) mm2::input_set_dik_key(static_cast<uint8_t>(dik), down != 0);
    if (vk > 0) {
        uint32_t lp = ((static_cast<uint32_t>(dik) & 0xFFu) << 16) | 1u;
        if (!down) lp |= 0xC0000000u;
        mm2::win32_post_guest_msg(down ? 0x0100u : 0x0101u, static_cast<uint32_t>(vk), lp);
        if (down && vk >= 0x20 && vk <= 0x7E) {
            mm2::win32_post_guest_msg(0x0102u, static_cast<uint32_t>(vk), lp); // WM_CHAR
        }
    }
}

JNIEXPORT void JNICALL
Java_com_mm2_port_MM2Activity_nativeSetGameDir(JNIEnv* env, jclass, jstring path) {
    if (!path) return;
    const char* s = env->GetStringUTFChars(path, nullptr);
    if (s) {
        mm2::g_game_dir = s;
        mm2::g_save_dir = s;
        env->ReleaseStringUTFChars(path, s);
    }
}

} // extern "C"
#endif

static bool load_pe_image(const std::string& exe_path) {
    std::ifstream f(exe_path, std::ios::binary | std::ios::ate);
    if (!f) {
        MM2_LOGE("Failed to open PE image: %s", exe_path.c_str());
        return false;
    }
    const size_t fsize = static_cast<size_t>(f.tellg());
    f.seekg(0);
    std::vector<uint8_t> raw(fsize);
    if (!f.read(reinterpret_cast<char*>(raw.data()), static_cast<std::streamsize>(fsize))) {
        MM2_LOGE("Failed to read PE image: %s", exe_path.c_str());
        return false;
    }
    if (raw.size() < 0x200 || raw[0] != 'M' || raw[1] != 'Z') {
        MM2_LOGE("Invalid PE header in %s", exe_path.c_str());
        return false;
    }
    uint32_t pe_off = 0;
    std::memcpy(&pe_off, raw.data() + 0x3C, 4);
    uint16_t num_sec = 0, opt_sz = 0;
    std::memcpy(&num_sec, raw.data() + pe_off + 6, 2);
    std::memcpy(&opt_sz,  raw.data() + pe_off + 20, 2);
    uint32_t img_base = 0, sz_headers = 0;
    std::memcpy(&img_base,   raw.data() + pe_off + 24 + 28, 4);
    std::memcpy(&sz_headers, raw.data() + pe_off + 24 + 60, 4);

    // Map PE headers
    mm2::Guest::ensure_committed(img_base, std::min<size_t>(sz_headers, raw.size()));
    std::memcpy(mm2::Guest::arena + img_base, raw.data(), std::min<size_t>(sz_headers, raw.size()));

    // Map each section verbatim into exact virtual address
    uint32_t sec_off = pe_off + 24 + opt_sz;
    for (uint16_t i = 0; i < num_sec; ++i) {
        const uint8_t* sh = raw.data() + sec_off + i * 40;
        uint32_t vsz = 0, vaddr = 0, rsz = 0, rptr = 0;
        std::memcpy(&vsz,   sh + 8,  4);
        std::memcpy(&vaddr, sh + 12, 4);
        std::memcpy(&rsz,   sh + 16, 4);
        std::memcpy(&rptr,  sh + 20, 4);
        const uint32_t va = img_base + vaddr;
        mm2::Guest::ensure_committed(va, std::max(vsz, rsz));
        std::memset(mm2::Guest::arena + va, 0, std::max(vsz, rsz));
        if (rsz > 0 && rptr + rsz <= raw.size()) {
            std::memcpy(mm2::Guest::arena + va, raw.data() + rptr, rsz);
        }
        MM2_LOGI("Mapped PE section #%u: VA=0x%08X VSize=0x%08X Raw=0x%08X", i, va, vsz, rsz);
    }
    return true;
}

static int run_mm2() {
    MM2_LOGI("=== Midtown Madness 2 Static-Recompiled Port Starting ===");
    MM2_LOGI("Game dir: %s | Save dir: %s | Headless: %d",
             mm2::g_game_dir.c_str(), mm2::g_save_dir.c_str(), mm2::g_headless ? 1 : 0);

    if (!mm2::Guest::init(nullptr, 0)) {
        MM2_LOGE("Guest::init() failed!");
        return 1;
    }

    mm2::vfs_init(mm2::g_game_dir, mm2::g_save_dir);
    std::string exe_path = mm2::vfs_resolve_read("midtown2.exe");
    if (exe_path.empty()) {
        MM2_LOGE("Could not find midtown2.exe in %s", mm2::g_game_dir.c_str());
        return 2;
    }
    if (!load_pe_image(exe_path)) return 3;

    // Initialize IAT thunks & platform subsystems
    mm2::init_iat_thunks();
    mm2::gfx_init_subsystem();
    mm2::audio_init_subsystem();
    mm2::input_init_subsystem();

    // Enforce verified texture shortcut: CPU palette expansion + 32-bit truecolor textures
    mm2::Guest::arena[0x00685450u] = 0;
    mm2::Guest::arena[0x00684D36u] = 1;

    // Set up main thread stack + Guest TEB (fs:[0])
    uint32_t teb_va = 0;
    uint32_t stack_top = mm2::Guest::alloc_thread_stack(teb_va);

    mm2::Cpu cpu{};
    cpu.mem     = mm2::Guest::arena;
    cpu.esp     = stack_top - 0x40u;
    cpu.ebp     = cpu.esp;
    cpu.fs_base = teb_va;
    cpu.push32(0xDEADBEEFu); // Return sentinel from WinMainCRTStartup

    MM2_LOGI("Jumping to lifted WinMainCRTStartup (0x00581F5C) | ESP=0x%08X TEB=0x%08X", cpu.esp, teb_va);
#ifdef MM2_HEADLESS_BUILD
    HANDLE main_thr = nullptr;
    DuplicateHandle(GetCurrentProcess(), GetCurrentThread(), GetCurrentProcess(), &main_thr, 0, FALSE, DUPLICATE_SAME_ACCESS);
    std::thread([main_thr, &cpu]() {
        Sleep(25000);
        SuspendThread(main_thr);
        CONTEXT ctx{};
        ctx.ContextFlags = CONTEXT_CONTROL;
        GetThreadContext(main_thr, &ctx);
        uintptr_t mod = reinterpret_cast<uintptr_t>(GetModuleHandleA(nullptr));
        MM2_LOGE("WATCHDOG HANG: rip_rva=0x%llX last_ip=0x%08X eax=0x%08X ecx=0x%08X edx=0x%08X ebx=0x%08X esi=0x%08X edi=0x%08X esp=0x%08X ebp=0x%08X",
                 static_cast<unsigned long long>(ctx.Rip - mod), cpu.last_ip,
                 cpu.eax, cpu.ecx, cpu.edx, cpu.ebx, cpu.esi, cpu.edi, cpu.esp, cpu.ebp);
        uint32_t bp = cpu.ebp;
        for (int i = 0; i < 12 && bp >= 0x01000000u && bp < 0x05000000u; ++i) {
            uint32_t ret_va = cpu.rd32(bp + 4u);
            MM2_LOGE("  guest_frame[%d] ebp=0x%08X ret=0x%08X", i, bp, ret_va);
            bp = cpu.rd32(bp);
        }
        std::_Exit(42);
    }).detach();
#endif
    mm2::fn_00581f5c(cpu);

    MM2_LOGI("WinMainCRTStartup returned cleanly (exit_code=%d, frames=%d)", cpu.exit_code, mm2::g_frame_count);
    mm2::audio_shutdown_subsystem();
    mm2::gfx_shutdown_subsystem();
    return cpu.exit_code;
}

#ifdef MM2_HEADLESS_BUILD
int main(int argc, char** argv) {
    mm2::g_headless = true;
    mm2::g_game_dir = ".";
    mm2::g_save_dir = ".";
    for (int i = 1; i < argc; ++i) {
        if (std::strcmp(argv[i], "--game-dir") == 0 && i + 1 < argc) {
            mm2::g_game_dir = argv[++i];
            if (mm2::g_save_dir == ".") mm2::g_save_dir = mm2::g_game_dir;
        } else if (std::strcmp(argv[i], "--save-dir") == 0 && i + 1 < argc) {
            mm2::g_save_dir = argv[++i];
        } else if (std::strcmp(argv[i], "--max-frames") == 0 && i + 1 < argc) {
            mm2::g_max_frames = std::atoi(argv[++i]);
        } else if (std::strcmp(argv[i], "--cmdline") == 0 && i + 1 < argc) {
            mm2::g_cmdline = argv[++i];
        }
    }
    return run_mm2();
}
#else
extern "C" int SDL_main(int argc, char* argv[]) {
    (void)argc; (void)argv;
    if (SDL_Init(SDL_INIT_VIDEO | SDL_INIT_AUDIO | SDL_INIT_EVENTS) != 0) {
        MM2_LOGE("SDL_Init failed: %s", SDL_GetError());
        return 1;
    }
    if (mm2::g_game_dir.empty()) {
#ifdef MM2_HEADLESS_BUILD
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <thread>
#endif

#ifdef __ANDROID__
        const char* ext = SDL_AndroidGetExternalStoragePath();
        if (ext && ext[0]) {
            mm2::g_game_dir = ext;
            mm2::g_save_dir = ext;
        } else {
            mm2::g_game_dir = "/sdcard/Android/data/com.mm2.port/files";
            mm2::g_save_dir = mm2::g_game_dir;
        }
#else
        mm2::g_game_dir = ".";
        mm2::g_save_dir = ".";
#endif
    }
    int rc = run_mm2();
    SDL_Quit();
    return rc;
}
#endif
