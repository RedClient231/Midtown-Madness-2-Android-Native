#include "win32/win32_common.hpp"
#include "lifted/mm2_decls.hpp"

#include <algorithm>
#include <array>
#include <atomic>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <deque>
#include <mutex>

#ifndef MM2_HEADLESS_BUILD
#include <SDL.h>
#endif

namespace mm2 {

namespace {

enum InputComKind : uint32_t {
    COM_DI7      = 20,
    COM_DI_KEYB  = 21,
    COM_DI_MOUSE = 22,
    COM_DI_JOY   = 23,
};

struct KeyEventData {
    uint32_t dik;
    uint32_t data; // 0x80 = down, 0x00 = up
    uint32_t seq;
};

struct InputState {
    std::mutex mtx;
    uint8_t  keys[256]{};        // DirectInput DIK_* key state (0x80 = down)
    uint8_t  touch_keys[256]{};  // Virtual driving keys from touch overlay
    std::deque<KeyEventData> key_events;
    uint32_t event_seq = 1;
    int32_t  mouse_x = 320;
    int32_t  mouse_y = 240;
    int32_t  mouse_dx = 0;
    int32_t  mouse_dy = 0;
    uint8_t  mouse_btn[4]{};

    // Analog touch driving controls mapped to mmJoyMan DIJOYSTATE (-2000..+2000)
    float    joy_steer = 0.0f;    // -1.0 (left) .. +1.0 (right)
    float    joy_throttle = 0.0f; // 0.0 .. 1.0
    float    joy_brake = 0.0f;    // 0.0 .. 1.0
    bool     joy_handbrake = false;
    bool     joy_horn = false;
    bool     joy_cam = false;

    uint32_t vt_di = 0;
    uint32_t vt_dev = 0;
};

InputState g_in;

// SDL_Scancode -> DirectInput DIK_* code table
uint8_t sdl_scancode_to_dik(int sc) {
#ifndef MM2_HEADLESS_BUILD
    switch (sc) {
        case SDL_SCANCODE_ESCAPE: case SDL_SCANCODE_AC_BACK: return 0x01;
        case SDL_SCANCODE_1: return 0x02; case SDL_SCANCODE_2: return 0x03;
        case SDL_SCANCODE_3: return 0x04; case SDL_SCANCODE_4: return 0x05;
        case SDL_SCANCODE_5: return 0x06; case SDL_SCANCODE_6: return 0x07;
        case SDL_SCANCODE_7: return 0x08; case SDL_SCANCODE_8: return 0x09;
        case SDL_SCANCODE_9: return 0x0A; case SDL_SCANCODE_0: return 0x0B;
        case SDL_SCANCODE_BACKSPACE: return 0x0E;
        case SDL_SCANCODE_TAB: return 0x0F;
        case SDL_SCANCODE_Q: return 0x10; case SDL_SCANCODE_W: return 0x11;
        case SDL_SCANCODE_E: return 0x12; case SDL_SCANCODE_R: return 0x13;
        case SDL_SCANCODE_T: return 0x14; case SDL_SCANCODE_Y: return 0x15;
        case SDL_SCANCODE_U: return 0x16; case SDL_SCANCODE_I: return 0x17;
        case SDL_SCANCODE_O: return 0x18; case SDL_SCANCODE_P: return 0x19;
        case SDL_SCANCODE_RETURN: return 0x1C;
        case SDL_SCANCODE_LCTRL: return 0x1D;
        case SDL_SCANCODE_A: return 0x1E; case SDL_SCANCODE_S: return 0x1F;
        case SDL_SCANCODE_D: return 0x20; case SDL_SCANCODE_F: return 0x21;
        case SDL_SCANCODE_G: return 0x22; case SDL_SCANCODE_H: return 0x23;
        case SDL_SCANCODE_J: return 0x24; case SDL_SCANCODE_K: return 0x25;
        case SDL_SCANCODE_L: return 0x26;
        case SDL_SCANCODE_LSHIFT: return 0x2A;
        case SDL_SCANCODE_Z: return 0x2C; case SDL_SCANCODE_X: return 0x2D;
        case SDL_SCANCODE_C: return 0x2E; case SDL_SCANCODE_V: return 0x2F;
        case SDL_SCANCODE_B: return 0x30; case SDL_SCANCODE_N: return 0x31;
        case SDL_SCANCODE_M: return 0x32;
        case SDL_SCANCODE_RSHIFT: return 0x36;
        case SDL_SCANCODE_SPACE: return 0x39;
        case SDL_SCANCODE_UP: return 0xC8;
        case SDL_SCANCODE_LEFT: return 0xCB;
        case SDL_SCANCODE_RIGHT: return 0xCD;
        case SDL_SCANCODE_DOWN: return 0xD0;
        default: return 0;
    }
#else
    (void)sc; return 0;
#endif
}

void di_AddRef(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    ret_stdcall(cpu, 1, sl ? ++sl->ref_count : 1);
}
void di_Release(Cpu& cpu) {
    uint32_t obj = arg32(cpu, 0);
    ComSlot* sl = com_get_slot(cpu, obj);
    uint32_t rc = 0;
    if (sl && sl->ref_count > 0) {
        rc = --sl->ref_count;
        if (rc == 0) com_destroy_slot(cpu, obj);
    }
    ret_stdcall(cpu, 1, rc);
}
void di_ok_1(Cpu& cpu) { ret_stdcall(cpu, 1, 0); }
void di_ok_2(Cpu& cpu) { ret_stdcall(cpu, 2, 0); }
void di_ok_3(Cpu& cpu) { ret_stdcall(cpu, 3, 0); }
void di_ok_4(Cpu& cpu) { ret_stdcall(cpu, 4, 0); }

// -----------------------------------------------------------------------------
// IDirectInputA COM VTable
// -----------------------------------------------------------------------------
void di_CreateDevice(Cpu& cpu) {
    uint32_t guid_va = arg32(cpu, 1), pp_dev = arg32(cpu, 2);
    uint32_t g0 = guid_va ? cpu.rd32(guid_va) : 0;
    // GUID_SysKeyboard = 6F1D2B61, GUID_SysMouse = 6F1D2B60, otherwise joystick
    uint32_t kind = COM_DI_JOY;
    if (g0 == 0x6F1D2B61u) kind = COM_DI_KEYB;
    else if (g0 == 0x6F1D2B60u) kind = COM_DI_MOUSE;
    uint32_t obj = com_create_object(g_in.vt_dev, &g_in, kind);
    if (pp_dev) cpu.wr32(pp_dev, obj);
    MM2_LOGI("IDirectInput::CreateDevice(kind=%u) -> 0x%08X", kind, obj);
    ret_stdcall(cpu, 4, 0);
}

void di_EnumDevices(Cpu& cpu) {
    uint32_t dev_type = arg32(cpu, 1), cb = arg32(cpu, 2), ctx = arg32(cpu, 3);
    // Enumerate our virtual Android touch/gamepad joystick for mmJoyMan (dev_type 0 or 4)
    if (dev_type == 0 || dev_type == 4) {
        uint32_t inst = Guest::heap_alloc(0x250, true);
        cpu.wr32(inst + 0x000, 0x244); // dwSize = sizeof(DIDEVICEINSTANCEA)
        // guidInstance at +4
        cpu.wr32(inst + 0x004, 0x4D4D324Au);
        cpu.wr32(inst + 0x008, 0x11D20001u);
        cpu.wr32(inst + 0x00C, 0xA0000080u);
        cpu.wr32(inst + 0x010, 0x544F5543u);
        // guidProduct at +20
        cpu.wr32(inst + 0x014, 0x4D4D3250u);
        cpu.wr32(inst + 0x018, 0x11D20001u);
        // dwDevType at +36: DIDEVTYPE_JOYSTICK(4) | (DIDEVTYPEJOYSTICK_TRADITIONAL(2) << 8)
        cpu.wr32(inst + 0x024, 0x00000204u);
        write_guest_str(cpu, inst + 0x028, "MM2 Touch Steering", 260);
        write_guest_str(cpu, inst + 0x12C, "MM2 Android Controller", 260);
        invoke_guest_stdcall(cpu, cb, {inst, ctx});
        Guest::heap_free(inst);
    }
    ret_stdcall(cpu, 5, 0);
}

// -----------------------------------------------------------------------------
// IDirectInputDevice2A COM VTable (27 slots)
// -----------------------------------------------------------------------------
void did_QueryInterface(Cpu& cpu) {
    uint32_t self = arg32(cpu, 0), ppv = arg32(cpu, 2);
    if (auto* sl = com_get_slot(cpu, self)) sl->ref_count++;
    if (ppv) cpu.wr32(ppv, self);
    ret_stdcall(cpu, 3, 0);
}

void did_GetCapabilities(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t caps = arg32(cpu, 1);
    if (caps) {
        Guest::ensure_committed(caps, 0x2C);
        std::memset(cpu.mem + caps + 4, 0, 0x28);
        if (sl && sl->kind == COM_DI_MOUSE) {
            cpu.wr32(caps + 4,  0x00000001u); // DIDC_ATTACHED
            cpu.wr32(caps + 8,  0x00000102u); // DIDEVTYPE_MOUSE
            cpu.wr32(caps + 12, 3);           // dwAxes
            cpu.wr32(caps + 16, 3);           // dwButtons
            cpu.wr32(caps + 20, 0);           // dwPOVs
        } else if (sl && sl->kind == COM_DI_JOY) {
            cpu.wr32(caps + 4,  0x00000001u); // DIDC_ATTACHED (no FF bit 0x100)
            cpu.wr32(caps + 8,  0x00000204u); // DIDEVTYPE_JOYSTICK | TRADITIONAL
            cpu.wr32(caps + 12, 4);           // dwAxes (X, Y, Z, Rz)
            cpu.wr32(caps + 16, 12);          // dwButtons
            cpu.wr32(caps + 20, 1);           // dwPOVs
        } else {
            cpu.wr32(caps + 4,  0x00000001u);
            cpu.wr32(caps + 8,  0x00000403u); // DIDEVTYPE_KEYBOARD
            cpu.wr32(caps + 16, 128);
        }
    }
    ret_stdcall(cpu, 2, 0);
}

void did_GetDeviceInfo(Cpu& cpu) {
    uint32_t inst = arg32(cpu, 1);
    if (inst) {
        Guest::ensure_committed(inst, 0x244);
        std::memset(cpu.mem + inst + 4, 0, 0x240);
        cpu.wr32(inst + 0x004, 0x4D4D324Au);
        cpu.wr32(inst + 0x014, 0x4D4D3250u);
        cpu.wr32(inst + 0x024, 0x00000204u);
        write_guest_str(cpu, inst + 0x028, "MM2 Touch Steering", 260);
        write_guest_str(cpu, inst + 0x12C, "MM2 Android Controller", 260);
    }
    ret_stdcall(cpu, 2, 0);
}

void did_GetDeviceState(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t cb_data = arg32(cpu, 1), data_va = arg32(cpu, 2);
    if (!data_va || cb_data == 0) { ret_stdcall(cpu, 3, 0); return; }
    Guest::ensure_committed(data_va, cb_data);
    std::memset(cpu.mem + data_va, 0, cb_data);

    std::lock_guard<std::mutex> lock(g_in.mtx);
    if (sl && sl->kind == COM_DI_KEYB) {
        uint32_t n = std::min(cb_data, 256u);
        for (uint32_t i = 0; i < n; ++i) {
            cpu.mem[data_va + i] = static_cast<uint8_t>(g_in.keys[i] | g_in.touch_keys[i]);
        }
    } else if (sl && sl->kind == COM_DI_MOUSE && cb_data >= 16) {
        cpu.wr32(data_va + 0, static_cast<uint32_t>(g_in.mouse_dx));
        cpu.wr32(data_va + 4, static_cast<uint32_t>(g_in.mouse_dy));
        cpu.wr32(data_va + 8, 0);
        for (int i = 0; i < 4; ++i) cpu.mem[data_va + 12 + i] = g_in.mouse_btn[i];
        g_in.mouse_dx = 0;
        g_in.mouse_dy = 0;
    } else if (sl && sl->kind == COM_DI_JOY && cb_data >= 0x50) {
        // DIJOYSTATE (0x50 bytes): axes in [-2000, +2000] matching FUN_005305c0!
        int32_t lx = static_cast<int32_t>(std::clamp(g_in.joy_steer, -1.0f, 1.0f) * 2000.0f);
        int32_t ly = static_cast<int32_t>(std::clamp(g_in.joy_brake - g_in.joy_throttle, -1.0f, 1.0f) * 2000.0f);
        cpu.wr32(data_va + 0x00, static_cast<uint32_t>(lx));
        cpu.wr32(data_va + 0x04, static_cast<uint32_t>(ly));
        cpu.wr32(data_va + 0x08, 0);
        cpu.wr32(data_va + 0x14, 0);
        cpu.wr32(data_va + 0x20, 0xFFFFFFFFu); // POV centered
        cpu.wr32(data_va + 0x24, 0xFFFFFFFFu);
        cpu.wr32(data_va + 0x28, 0xFFFFFFFFu);
        cpu.wr32(data_va + 0x2C, 0xFFFFFFFFu);
        cpu.mem[data_va + 0x30 + 0] = (g_in.joy_throttle > 0.1f) ? 0x80u : 0x00u;
        cpu.mem[data_va + 0x30 + 1] = (g_in.joy_brake > 0.1f)    ? 0x80u : 0x00u;
        cpu.mem[data_va + 0x30 + 2] = g_in.joy_handbrake         ? 0x80u : 0x00u;
        cpu.mem[data_va + 0x30 + 3] = g_in.joy_cam               ? 0x80u : 0x00u;
        cpu.mem[data_va + 0x30 + 4] = g_in.joy_horn              ? 0x80u : 0x00u;
    }
    ret_stdcall(cpu, 3, 0);
}

void push_key_event_locked(uint8_t dik, bool down) {
    if (g_in.key_events.size() >= 64) g_in.key_events.pop_front();
    g_in.key_events.push_back(KeyEventData{dik, down ? 0x80u : 0x00u, g_in.event_seq++});
}

void did_GetDeviceData(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t cb_obj = arg32(cpu, 1);
    uint32_t rgdod  = arg32(cpu, 2);
    uint32_t p_inout = arg32(cpu, 3);
    uint32_t flags  = arg32(cpu, 4);
    uint32_t max_cnt = p_inout ? cpu.rd32(p_inout) : 0;
    uint32_t written = 0;

    if (sl && sl->kind == COM_DI_KEYB && max_cnt > 0 && cb_obj >= 16) {
        std::lock_guard<std::mutex> lock(g_in.mtx);
        while (written < max_cnt && !g_in.key_events.empty()) {
            const KeyEventData ev = g_in.key_events.front();
            if (!(flags & 1u)) g_in.key_events.pop_front(); // !DIGDD_PEEK
            if (rgdod) {
                uint32_t dst = rgdod + written * cb_obj;
                Guest::ensure_committed(dst, cb_obj);
                std::memset(cpu.mem + dst, 0, cb_obj);
                cpu.wr32(dst + 0,  ev.dik);
                cpu.wr32(dst + 4,  ev.data);
                cpu.wr32(dst + 8,  ev.seq * 16u);
                cpu.wr32(dst + 12, ev.seq);
            }
            written++;
            if (flags & 1u) break;
        }
    }
    if (p_inout) cpu.wr32(p_inout, written);
    ret_stdcall(cpu, 5, 0);
}

} // namespace

// -----------------------------------------------------------------------------
// DirectInput7 Subsystem Init & Bridge API
// -----------------------------------------------------------------------------
void input_init_subsystem() {
    LiftedFn di[8] = {
        &di_ok_3, &di_AddRef, &di_Release,
        &di_CreateDevice, &di_EnumDevices, &di_ok_2, &di_ok_3, &di_ok_3
    };
    g_in.vt_di = com_create_vtable(di, 8, "IDirectInputA");

    LiftedFn dev[28];
    for (auto& f : dev) f = &di_ok_1;
    dev[0]  = &did_QueryInterface;
    dev[1]  = &di_AddRef;
    dev[2]  = &di_Release;
    dev[3]  = &did_GetCapabilities;
    dev[4]  = &di_ok_4; // EnumObjects
    dev[5]  = &di_ok_3; // GetProperty
    dev[6]  = &di_ok_3; // SetProperty
    dev[7]  = &di_ok_1; // Acquire
    dev[8]  = &di_ok_1; // Unacquire
    dev[9]  = &did_GetDeviceState;
    dev[10] = &did_GetDeviceData;
    dev[11] = &di_ok_2; // SetDataFormat
    dev[12] = &di_ok_2; // SetEventNotification
    dev[13] = &di_ok_3; // SetCooperativeLevel
    dev[14] = &di_ok_4; // GetObjectInfo
    dev[15] = &did_GetDeviceInfo;
    dev[16] = &di_ok_3; // RunControlPanel
    dev[17] = &di_ok_4; // Initialize
    dev[25] = &di_ok_1; // Poll (+0x64)
    g_in.vt_dev = com_create_vtable(dev, 28, "IDirectInputDevice2A");
}

void win32_DirectInputCreateA(Cpu& cpu) {
    uint32_t pp_di = arg32(cpu, 2);
    uint32_t obj = com_create_object(g_in.vt_di, &g_in, COM_DI7);
    if (pp_di) cpu.wr32(pp_di, obj);
    MM2_LOGI("DirectInputCreateA() -> 0x%08X", obj);
    ret_stdcall(cpu, 4, 0);
}

void input_on_mouse_move(int game_x, int game_y) {
    std::lock_guard<std::mutex> lock(g_in.mtx);
    g_in.mouse_dx += (game_x - g_in.mouse_x);
    g_in.mouse_dy += (game_y - g_in.mouse_y);
    g_in.mouse_x = game_x;
    g_in.mouse_y = game_y;
}

void input_on_mouse_button(int button, bool down, int game_x, int game_y) {
    std::lock_guard<std::mutex> lock(g_in.mtx);
    g_in.mouse_x = game_x;
    g_in.mouse_y = game_y;
    if (button >= 0 && button < 4) g_in.mouse_btn[button] = down ? 0x80u : 0x00u;
}

void input_on_key_scancode(int sdl_scancode, bool down) {
    uint8_t dik = sdl_scancode_to_dik(sdl_scancode);
    if (!dik) return;
    std::lock_guard<std::mutex> lock(g_in.mtx);
    uint8_t nv = down ? 0x80u : 0x00u;
    if (g_in.keys[dik] != nv) {
        g_in.keys[dik] = nv;
        push_key_event_locked(dik, down);
    }
}

void input_set_touch_driving(float steer, float throttle, float brake, bool handbrake, bool horn, bool cam_change) {
    bool prev_cam = false, prev_horn = false;
    {
        std::lock_guard<std::mutex> lock(g_in.mtx);
        prev_cam  = g_in.joy_cam;
        prev_horn = g_in.joy_horn;
        g_in.joy_steer     = steer;
        g_in.joy_throttle  = throttle;
        g_in.joy_brake     = brake;
        g_in.joy_handbrake = handbrake;
        g_in.joy_horn      = horn;
        g_in.joy_cam       = cam_change;

        auto set_tk = [&](uint8_t dik, bool down) {
            uint8_t nv = down ? 0x80u : 0x00u;
            if (g_in.touch_keys[dik] != nv) {
                g_in.touch_keys[dik] = nv;
                push_key_event_locked(dik, down);
            }
        };
        // Exact verified MM2 default bindings from midtown2.exe (0x0052B636..0x0052BF1A)
        set_tk(0xCB, steer < -0.25f);   // DIK_LEFT
        set_tk(0xCD, steer >  0.25f);   // DIK_RIGHT
        set_tk(0xC8, throttle > 0.10f); // DIK_UP (Gas)
        set_tk(0xD0, brake > 0.10f);    // DIK_DOWN (Brake/Reverse)
        set_tk(0x39, handbrake);        // DIK_SPACE (Handbrake)
        set_tk(0x1C, horn);             // DIK_RETURN (IOID_HORN!)
        set_tk(0x2E, cam_change);       // DIK_C (IOID_CAM!)
    }
    if (cam_change != prev_cam) {
        uint32_t lp = (0x2Eu << 16) | 1u | (cam_change ? 0u : 0xC0000000u);
        win32_post_guest_msg(cam_change ? 0x0100u : 0x0101u, 0x43u, lp);
    }
    if (horn != prev_horn) {
        uint32_t lp = (0x1Cu << 16) | 1u | (horn ? 0u : 0xC0000000u);
        win32_post_guest_msg(horn ? 0x0100u : 0x0101u, 0x0Du, lp);
    }
}

void input_get_mouse_pos(int& x, int& y) {
    std::lock_guard<std::mutex> lock(g_in.mtx);
    x = g_in.mouse_x;
    y = g_in.mouse_y;
}

// Helper for JNI key pulse (e.g., Pause / Escape / HUD)
void input_set_dik_key(uint8_t dik, bool down) {
    std::lock_guard<std::mutex> lock(g_in.mtx);
    uint8_t nv = down ? 0x80u : 0x00u;
    if (g_in.touch_keys[dik] != nv) {
        g_in.touch_keys[dik] = nv;
        push_key_event_locked(dik, down);
    }
}

} // namespace mm2
