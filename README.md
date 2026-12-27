# Midtown Madness 2 — Native Android Port (ARM64) by JoyTxis

[![Platform](https://img.shields.io/badge/Platform-Android%20ARM64%20(arm64--v8a)-3DDC84?logo=android&logoColor=white)](#installation--how-to-play)
[![Execution](https://img.shields.io/badge/Runtime-100%25%20NATIVE%20%7C%20NO%20EMULATOR-FF4500)](#why-native-no-emulator)
[![Graphics](https://img.shields.io/badge/Graphics-Direct3D%207%20%E2%86%92%20OpenGL%20ES%203.0-5586A4?logo=opengl&logoColor=white)](docs/ARCHITECTURE_AND_OPTIMIZATION.md)
[![Performance](https://img.shields.io/badge/Snapdragon%20665-50--60%20FPS-brightgreen)](#performance-benchmarks-real-hardware)
[![Brand](https://img.shields.io/badge/By-JoyTxis-blueviolet)](https://github.com/RedClient231/Midtown-Madness-2-Android-Native)
[![Release](https://img.shields.io/badge/Download-Latest%20APK%20(v1.0.0)-blue)](https://github.com/RedClient231/Midtown-Madness-2-Android-Native/releases/latest)

> **100% NATIVE ANDROID PORT — RUNS NATIVELY WITHOUT ANY EMULATOR!**
>
> This **Midtown Madness 2 Android port** by **JoyTxis** runs **directly and natively on ARM64 Android phones with ZERO emulation** — **no Winlator, no Wine, no Box64, no Box86, no ExaGear, no QEMU, and no x86 translation layer**.
>
> Every instruction of the original year-2000 Windows `x86` `midtown2.exe` executable (`0x00401000..0x005AF1BD`) was deterministically **statically recompiled** into portable **C++20** and compiled straight into **native AArch64 (`arm64-v8a`) machine code** using Android NDK Clang (`-O3`), paired with a thin native **DirectDraw 7 / Direct3D 7 → OpenGL ES 3.0**, **DirectSound → SDL2**, **DirectInput 7 → Touch/SDL2**, and **Win32/VFS** compatibility layer.
>
> **Result:** 100% authentic original Angel Game Engine physics, AI, traffic, San Francisco & London maps, Crash Course, Blitz, Checkpoint, and Cruise modes — running at **50–60 FPS** even on a mid-range **Qualcomm Snapdragon 665 / Adreno 610** smartphone with zero visual quality degradation!

---

## Live Screenshots (Captured on Real Android Hardware — Snapdragon 665 / Adreno 610)

| Vehicle Showcase (Metallic Paint & EnvMap Reflections) | London Gameplay + Working Speedometer / RPM / Gear / Damage HUD |
| :---: | :---: |
| ![Midtown Madness 2 Android Native Port - Vehicle Showcase](docs/screenshots/vehicle_showcase.png) | ![Midtown Madness 2 Android Native Port - London Gameplay HUD](docs/screenshots/london_gameplay_hud.png) |

| London Crash Course at 60 FPS (Sunlit Buildings & Dynamic Lighting) | Crash Course Menu (Spotless 4:3 Scaling & Proportional Text) |
| :---: | :---: |
| ![Midtown Madness 2 Android Native Port - London Crash Course](docs/screenshots/london_crash_course.png) | ![Midtown Madness 2 Android Native Port - Crash Course Menu](docs/screenshots/crash_course_menu.png) |

---

## Why Native? (No Emulator!)

Most attempts to run *Midtown Madness 2* on Android rely on heavy PC emulators (Winlator, Mobox, Box64 + Wine + DXVK/dgVoodoo), which add massive CPU translation overhead, multi-gigabyte container footprints, stutter, and overheating.

**JoyTxis's Static Binary Recompilation Port** works completely differently:

| Feature | PC Emulators (Winlator / Box64 / Wine) | **JoyTxis Native Android Port** |
| :--- | :--- | :--- |
| **Execution Mode** | Dynamic x86 JIT + Wine + D3D translation | **100% Native ARM64 (`libmain.so`) — NO Emulator** |
| **App Size** | 1.5 – 3+ GB container overhead | **6.65 MB APK** |
| **Original Game Logic / Physics / AI** | Original binary | **100% Original** (deterministic static lift, zero logic rewrites) |
| **Graphics API** | Multi-layer WineD3D / DXVK | **Direct D3D7 → OpenGL ES 3.0** (Adreno TBDR optimized) |
| **Audio** | PulseAudio / Wine DirectSound | **Native SDL2 16-bit PCM mixer** |
| **Controls** | External overlay / virtual keyboard | **Built-in multi-touch driving overlay + DirectInput 7** |
| **Performance (Snapdragon 665)** | ~10–20 FPS with heavy stutter | **50–60 FPS locked** (`16.6ms` frame time) |

---

## Performance Benchmarks (Real Hardware)

Tested on **Vivo V2424 (Qualcomm Snapdragon 665 / Adreno 610 GPU, Android 16, 2400×1080 landscape)** at native 800×600 internal 3D rendering with full mipmaps, spherical environment reflections, 8-light D3D7 fixed-function lighting, dynamic shadows, and full traffic:

| Scene | Draw Calls (`D3D7 → Batched GL`) | Frame Time (`CPU / GL / Swap`) | Measured FPS |
| :--- | :--- | :--- | :--- |
| **2D Menus & 3D Vehicle Showcase** | ~33 GL draws | `16.6 ms` | **60.0 FPS** (VSync locked) |
| **London & San Francisco City Driving** | `1,000–1,600 D3D → 460–700 GL` | `16.6–19.5 ms` (`cpu=8.6–10.0ms`, `gl=5.9–8.3ms`) | **51–60.1 FPS** |
| **Heavy Dense Intersections + Police Chase** | `3,000–5,000 D3D → 1,100–2,000 GL` | `20–33 ms` | **30–48 FPS** |

---

## Installation & How to Play

> **Legal Notice:** This APK and repository contain **NO copyrighted Midtown Madness 2 game assets**. You must copy the game data files from your own legally owned Windows PC copy of *Midtown Madness 2*.

### 1. Download & Install the Native APK
Download the latest signed ARM64 APK (`mm2-arm64.apk`, ~6.65 MB) from **[GitHub Releases](https://github.com/RedClient231/Midtown-Madness-2-Android-Native/releases/latest)** and install it on any **Android 8.0+ (API 26+) 64-bit (`arm64-v8a`)** device.

### 2. Copy Your PC Game Files to Android
Copy these files from your Windows *Midtown Madness 2* installation folder into:
```text
/sdcard/Android/data/com.mm2.port/files/
```
Required files:
- `midtown2.exe` *(unpacked retail 1.0 executable — mapped at runtime for `.rdata`/`.data` constants & strings)*
- `mmlang.dll` *(localization strings — parsed directly from PE `.rsrc` `RT_STRING`)*
- `mm2core.ar`
- `mm2tex.ar`
- `mm2aud.ar`
- `mm2audex.ar`
- `badvideo.txt` *(optional)*
- `players/` *(optional — your saved profiles & career progress)*

Or use the included one-command ADB deploy script from Windows:
```powershell
.\deploy_android.ps1 -GameDir "C:\Path\To\Midtown Madness 2\Game Files"
# For Wireless ADB:
.\deploy_android.ps1 -DeviceAddr "192.168.x.x:PORT" -GameDir "C:\Path\To\Midtown Madness 2\Game Files"
```

### 3. On-Screen Touch Controls
- Tap anywhere on menus to click directly (mapped to Win32 mouse coordinates inside the 4:3 viewport).
- Tap **`DRIVE`** (top-right corner) to toggle the multi-touch driving HUD overlay:
  - **`LEFT` / `RIGHT`** — Steering
  - **`GAS` / `BRAKE` / `DRIFT`** — Throttle, Brake/Reverse, Handbrake
  - **`CAM`** — Cycle cameras (`DIK_C`: Chase → Far → Bumper → Hood → Dashboard)
  - **`HORN`** — Vehicle Horn (`DIK_RETURN`)
  - **`HUD`** — Toggle Speedometer / Tachometer / Gear / Damage Meter (`DIK_H`)
  - **`ESC`** — Pause Menu / Back (`DIK_ESCAPE`)

---

## Complete Requirements & Build From Scratch

Everything needed to rebuild the static-lifted C++20 code, re-lift from `midtown2.exe`, compile `libmain.so` (`arm64-v8a`), and package a signed APK is included in this repository so you can optimize further or port to new devices/GPUs.

### Software Requirements
| Tool | Version Tested | Purpose |
| :--- | :--- | :--- |
| **Android NDK** | `27.2.12479018` (LLVM Clang 18) | Compiles C++20 `-O3` ARM64 (`aarch64-linux-android26-clang++`) + `libSDL2.so` |
| **Android SDK + Build-Tools** | Platform `android-35`, Build-Tools `35.0.0` | `aapt2`, `d8`, `zipalign`, `apksigner`, `adb` |
| **JDK** | OpenJDK 17 (`--release 11`) | Compiles `MM2Activity.java`, SDL2 Java bindings, and `PackApk.java` |
| **CMake** | `3.22+` | Cross-compiles `SDL2 2.30.11` for `arm64-v8a` |
| **Python 3** | `3.10+` | Runs parallel C++20 compiler driver (`tools/build_parallel.py`) & optional x86 lifter (`tools/lift_mm2.py`) |
| **`iced-x86`** *(only if re-lifting)* | `>=1.21.0` (`pip install -r requirements.txt`) | Deterministic x86-32 decoder used by `tools/analyze_cfg.py` & `tools/lift_mm2.py` |
| **SDL2** | `2.30.11` | Auto-downloaded & built by `tools/setup_sdl2.ps1` / `tools/setup_sdl2.sh` |

### Build Steps (Windows PowerShell)
```powershell
# 1. Set environment variables (auto-detected if Android Studio SDK is in default location)
#    $env:ANDROID_HOME = "$env:LOCALAPPDATA\Android\Sdk"
#    $env:JAVA_HOME    = "C:\Program Files\Microsoft\jdk-17..."

# 2. Download & compile SDL2 2.30.11 for Android ARM64 (one-time setup)
.\tools\setup_sdl2.ps1

# 3. Compile libmain.so (C++20 -O3 across all CPU cores) and package dist\mm2-arm64.apk
.\build_android.ps1
```

### Build Steps (Linux / macOS)
```bash
chmod +x tools/setup_sdl2.sh build_android.sh
./tools/setup_sdl2.sh
./build_android.sh -O3
```

### Optional: Re-running the Deterministic Static x86 → C++20 Lifter
The lifted C++20 shards (`src/lifted/mm2_part_00.cpp..31.cpp`, `mm2_dispatch.cpp`, `mm2_decls.hpp`) are already committed so you can edit shims/renderer and rebuild immediately in seconds. If you ever want to regenerate them from your own `midtown2.exe`:
```bash
pip install -r requirements.txt
python3 tools/analyze_cfg.py /path/to/midtown2.exe
python3 tools/lift_mm2.py /path/to/midtown2.exe
```

> **Mandatory Compiler Flags for Lifted Code:** `-std=c++20 -O3 -fwrapv -fno-exceptions -fno-rtti -fPIC -march=armv8-a+simd`. Never remove `-fwrapv` (x86 two's-complement wraparound semantics are relied upon by lifted arithmetic).

---

## Repository Structure

```text
Midtown-Madness-2-Android-Native/
├── README.md                              # Project overview, install & build guide
├── LICENSE                                # MIT License (JoyTxis shims/tools) + Legal Notice
├── requirements.txt                       # Python dependencies (iced-x86)
├── build_android.ps1 / build_android.sh   # Full APK build & sign scripts (Windows / Linux / macOS)
├── deploy_android.ps1                     # One-command ADB install + asset push
├── android/
│   ├── PackApk.java                       # Lightweight APK zip packer (zero Gradle bloat)
│   └── app/src/main/
│       ├── AndroidManifest.xml            # API 26..35, GLES 3.0, sensorLandscape
│       ├── java/com/mm2/port/MM2Activity.java  # SDLActivity subclass + multi-touch driving overlay
│       └── res/values/{strings,styles}.xml
├── src/
│   ├── main_android.cpp                   # JNI bridge, PE .rdata/.data mapper, SDL_main entry
│   ├── cpu/
│   │   ├── cpu.hpp                        # x86-32 register/flags/x87 FPU virtual CPU struct
│   │   └── guest_arena.cpp                # 4 GiB flat 32-bit guest memory arena + allocator
│   ├── gfx/
│   │   └── ddraw_d3d7_gles3.cpp           # Full DDraw7/D3D7 -> OpenGL ES 3.0 Adreno TBDR renderer
│   ├── audio/
│   │   └── dsound_sdl.cpp                 # DirectSound -> SDL2 16-bit PCM multi-voice mixer
│   ├── input/
│   │   └── dinput_sdl.cpp                 # DirectInput 7 polled + buffered GetDeviceData + touch
│   ├── win32/
│   │   ├── win32_common.hpp               # Shared shim declarations & COM table helpers
│   │   ├── win32_shims.cpp                # Kernel32/User32/GDI32/Advapi32/WinMM/IAT thunks + RDTSC
│   │   └── vfs.cpp                        # Case-insensitive VFS + mmlang.dll RT_STRING PE parser
│   └── lifted/
│       ├── mm2_decls.hpp                  # Forward declarations for all 8,719 lifted functions
│       ├── mm2_dispatch.cpp               # O(1) indirect call / vtable dispatch table
│       └── mm2_part_00.cpp .. mm2_part_31.cpp  # Deterministically lifted midtown2.exe C++20 shards
├── tools/
│   ├── analyze_cfg.py                     # PE IAT, switch-table, and CFG analyzer
│   ├── lift_mm2.py                        # Deterministic x86-32 -> C++20 static recompiler
│   ├── build_parallel.py                  # Multi-core parallel NDK/host compiler driver
│   ├── setup_sdl2.ps1 / setup_sdl2.sh     # Automated SDL2 2.30.11 Android ARM64 builder
│   ├── ghidra_functions.json              # Ghidra 12.2 function table (8,719 functions)
│   ├── cfg_meta.json                      # Extracted CFG & jump-table metadata
│   └── iat_map.json                       # Win32 IAT address-to-symbol map
└── docs/
    ├── PORT_BLUEPRINT.md                  # Full Ghidra MCP reverse-engineering blueprint
    ├── ARCHITECTURE_AND_OPTIMIZATION.md   # Deep-dive technical & multi-device optimization handbook
    ├── CHANGELOG.md                       # Complete milestone & bugfix history
    └── screenshots/                       # Real hardware Android screenshots
```

---

## Technical Documentation & Future Optimization

For deep technical notes, GPU architecture insights, and a concrete roadmap for optimizing on other Android SoCs (**Mali**, **PowerVR**, **Snapdragon 7/8 series**, **Vulkan backend**, **16:9 widescreen**, **Bluetooth/USB gamepads**, and **Linux/macOS desktop builds**), see:
- **[Architecture & Future Optimization Handbook](docs/ARCHITECTURE_AND_OPTIMIZATION.md)**
- **[Reverse-Engineering & Porting Blueprint (`PORT_BLUEPRINT.md`)](docs/PORT_BLUEPRINT.md)**
- **[Changelog & Hardware Verification Log](docs/CHANGELOG.md)**

---

## Credits & Brand

- **Port, Static Recompilation Toolchain, Graphics/Audio/Input Shims, & Android Optimization:** **JoyTxis**
- **Original Game:** *Midtown Madness 2* (2000) by Angel Studios / Microsoft Game Studios.
- **Libraries:** [SDL2](https://www.libsdl.org/) (`zlib` license), [`iced-x86`](https://github.com/icedland/iced) (`MIT` license).
