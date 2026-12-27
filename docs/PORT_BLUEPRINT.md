# Midtown Madness 2 — Game Porting Reconnaissance & Blueprint (`PORT_BLUEPRINT.md`)

**Target Directory:** `C:\PROGRAMS\Midtown_Madness_2_Win_R_EN\Game Files`  
**Analyzed Binary (Ghidra MCP live session):** `midtown2.exe` (`GhidraMCP v7.2.0` on `http://127.0.0.1:8089`, Ghidra 12.2, auto-analysis complete: `8,899` functions, `31,342` symbols)  
**Audit Date:** 2026-12-27  
**Verdict:** **Tier A (Ideal for Static Assembly Lifting + Thin OS/Graphics Wrapper)** — with clean optional stubs/replacements for DirectMusic interactive music (`.sgt`/`.sty`/`.dls`), `MSVFW32.DLL` intro AVI playback, and legacy `DPLAYX` multiplayer.

---

## 1. Age, Compiler & Architecture Fingerprint

### 1.1 Primary Executable (`midtown2.exe`) vs. Legacy SafeDisc Image (`midtown2.icd`)

| Property | `midtown2.exe` (Active / Loaded in Ghidra) | `midtown2.icd` (Unused SafeDisc Archive) |
| :--- | :--- | :--- |
| **File Size** | `1,966,080` bytes (`1.875 MiB`) | `1,966,185` bytes (`1.875 MiB`) |
| **Target CPU / Format** | 32-bit `x86` (`0x014c`), PE32, Little-Endian | 32-bit `x86` (`0x014c`), PE32, Little-Endian |
| **Subsystem / OS Version** | `2` (`IMAGE_SUBSYSTEM_WINDOWS_GUI`), OS `4.0` / Subsys `4.0` | `2` (`IMAGE_SUBSYSTEM_WINDOWS_GUI`), OS `4.0` / Subsys `4.0` |
| **ImageBase / SizeOfImage** | `0x00400000` / `0x002B7000` (`2,846,720` bytes) | `0x00400000` / `0x002B7000` |
| **Entry Point (CRT)** | RVA `0x00181F5C` -> VA `0x00581F5C` (`WinMainCRTStartup`) | RVA `0x00181F5C` -> VA `0x00581F5C` |
| **Linker Version** | `6.0` (Microsoft Visual C++ 6.0 / Visual Studio 98) | `6.0` |
| **PE Timestamp** | `0x31313931` (`1996-02-26 04:38:09 UTC` — ASCII `"1191"`, unpacked dump marker) | `0x3A033D7E` (`2000-11-03 22:34:38 UTC` — true link time) |
| **Embedded Engine Build Stamp** | `"Angel: 3393 / Nov  3 2000 14:34:22"` (`0x005C28FC`) | Same image (encrypted) |
| **Debug / PDB Info** | Debug Dir at RVA `0x1B0310` (`ptr=0x1E0000`, trailing bytes trimmed) | CodeView `NB10`: `C:\soft\mm2\src\mmgame\Release\testgame.pdb` |
| **Protection / Packing Status** | **Unpacked & Decrypted.** Normal x86 code entropy; IAT fully restored (`KeRNeL32.dll` / `USER32.dll` intact). | **SafeDisc 1.x Encrypted.** `.text` (`7.9990`) and `.data` (`7.9984`) encrypted; `KERNEL32`/`USER32` thunks zeroed. |

### 1.2 Section Map & Entropy (`midtown2.exe`)

| Section | Virtual Address | Virtual Size | Raw Offset | Raw Size | Characteristics | Shannon Entropy | Assessment |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| `.text` | `0x00401000` | `0x001AE1BD` | `0x00001000` | `0x001AF000` | `0x60000020` (`R-X`, Code) | `6.5558` | Unpacked MSVC 6.0 x86 code |
| `.rdata` | `0x005B0000` | `0x00011FDB` | `0x001B0000` | `0x00012000` | `0x40000040` (`R--`, Const) | `5.0986` | IAT, COM GUIDs, vtables, float consts |
| `.data` | `0x005C2000` | `0x000F3FB8` | `0x001C2000` | `0x0001D000` | `0xC0000040` (`RW-`, Data) | `5.6046` | Initialized globals, strings, BSS tail |
| `.rsrc` | `0x006B6000` | `0x000007A6` | `0x001DF000` | `0x00001000` | `0x40000040` (`R--`, Rsrc) | `2.2997` | App icon / minimal resources |

### 1.3 Compiler & Toolchain Fingerprint (PE Rich Header)

Rich header at `0x80..0xE0` (XOR key `0xBCE10517`) confirms **Microsoft Visual C++ 6.0 (SP3/SP4)** with static CRT and small hand-written MASM routines:
- `prod_id=11, build=8447` (`Utc12_CPP`, VC++ 6.0 SP3/SP4 C++ compiler): **500 object files**
- `prod_id=10, build=8168` (`Utc12_C`, VC++ 6.0 C compiler): **142 object files**
- `prod_id=11, build=8168` (`Utc12_CPP`, VC++ 6.0 RTM C++ compiler): **8 object files**
- `prod_id=19, build=8034` & `9049` (`Masm613`/`Masm614`, Microsoft Macro Assembler): **27 assembly objects** (CRT/math/timers)
- `prod_id=12, build=7291` (`Cvtres`), `prod_id=14, build=7299` (`Linker600`), `prod_id=6, build=1735` (`Linker`)
- **Zero C++ RTTI (`.\?AV`)**: Compiled without `/GR` (standard for 2000-era Release builds). However, the binary retains extensive Angel engine debug/assertion strings containing exact class names, method names, and D3D7 call expressions.
- **Anti-Cheat / DRM:** None active in `midtown2.exe`. No VMProtect, SecuROM, Denuvo, EAC, or BattlEye.

### 1.4 Companion Game-Directory Binaries

| File | Size | Timestamp | PDB Path | Role & Porting Impact |
| :--- | :--- | :--- | :--- | :--- |
| `blade.dll` | `282,678` B | `2000-06-26` | `C:\CoreTech\libraries\Blade\blade.pdb` | Microsoft **Blade software DirectDraw/D3D rasterizer** (exports `DirectDrawCreate*`, `DirectDrawEnumerate*`). Pure software fallback only — **not required** when wrapping hardware D3D7. |
| `mmlang.dll` | `53,248` B | `2000-08-22` | *(none)* | Resource-only localization string table DLL (`.rsrc` = `0x58A0` bytes, 0 exports). Loaded once at `0x00534790` (`LoadStringA`). **Replace by parsing its `.rsrc` `RT_STRING` table directly.** |
| `EBUEULA.DLL` | `53,299` B | `2000-08-17` | `C:\dev\euladll\Release\EBUEula.pdb` | Microsoft Games EULA dialog (1 export: `EBUEula`). Called once at startup (`0x004026A0`). **Trivially stubbed to return `1`.** |

---

## 2. Engine & Third-Party Middleware Detection

### 2.1 Core Engine
- **Proprietary Engine:** **Angel Game Engine (AGE)**, Build `3393` (`Nov 3 2000 14:34:22`, Angel Studios).
- **Evidence in binary:**
  - Source path (`0x005DC3E8`): `c:\soft\age\src\cranimation\frame.cpp`
  - Engine subsystems & class prefixes verified in `.data` strings: `gfxPipeline`, `gfxViewport`, `gfxTexture`, `gfxImage`, `gfxRenderState`, `datAssetManager`, `zipFile`, `modPackage`, `asSimulation`, `asCullManager`, `asMeshSetForm`, `dgPhysManager`, `dgBangerDataManager`, `phBoundBox`/`Sphere`/`Hotdog`/`Geometry`/`Terrain`, `vehCarDamage`, `fxTexelDamage`, `lvlAiMap`, `aiVehicleManager`, `crAnimation`, `AudManager`, `DMusicObject`, `mmGameManager`, `mmReplayManager`, `mmGameMulti`, `mmInterface`, `mmNetwork`.

### 2.2 Third-Party Middleware Inventory

| Library / Middleware | Linking | Binary Evidence & Addresses | Porting Impact |
| :--- | :--- | :--- | :--- |
| **zlib `1.1.3`** | Static (in `.text`) | `"1.1.3"` (`0x005DA998`), `inflateInit2_` at `0x00573D00` called from `zipFile::Open` (`0x00573A80`) with `windowBits = -15` (raw DEFLATE) | **Zero effort** — self-contained pure C inside lifted binary (or link native `zlib`). |
| **Independent JPEG Group `libjpeg`** | Static (in `.text`) | IJG error table (`0x005C7BB4..0x005C8744`, `"JFIF extension marker..."`, `"Empty JPEG image"`) for loading UI `.jpg` backgrounds (`mm2tex.ar`) | **Zero effort** — self-contained pure C inside lifted binary. |
| **DirectX 7 (DDraw7, D3D7, DInput7, DSound, DPlay4, DMusic)** | Dynamic (`DDRAW.DLL`) + Static IAT (`DINPUT`, `DSOUND`, `DPLAYX`) + COM (`ole32`) | See Sections 3 & 4 for exact IIDs/CLSIDs and wrapper addresses | **Primary shim boundary.** |
| **Microsoft Blade** | Dynamic (`BLADE.DLL`) | Loaded only if software Blade flag (`DAT_006830D6`) is set at `0x004A9370` | **Omit** — obsolete software fallback. |
| **Video for Windows (`MSVFW32.DLL`)** | Dynamic (`0x00402780`) | `LoadLibraryA("MSVFW32.DLL")` -> `GetProcAddress("MCIWndCreate")` solely to play `logos.avi` (**Cinepak `cvid` video + uncompressed PCM audio**) | **Optional / trivial** — stock `-nomovie` flag skips it, or play via FFmpeg/SDL2. |
| **Intel VTune (`VTUNEAPI.DLL`)** | Dynamic (`0x00402561`) | Unused dev profiling pause/resume hook | **No-op stub** (`LoadLibraryA` returns `NULL` gracefully). |
| **MSN Gaming Zone (`IZoneScore`)** | COM (`0x005729D0`) | `CLSID {3faf0afe-b48b-11d2-8a51-00c04f8ef4e9}` | **No-op stub** (`CoCreateInstance` failure handled gracefully). |
| **External Physics / Video / Audio Middleware** | **None** | Verified absent: **NO** Bink, Smacker, Indeo, Miles Sound System, FMOD, Wwise, Havok, PhysX, OpenGL, or 3dfx Glide. | Physics (`phBound*`/`dgPhysManager`) and AI are 100% custom C++ inside `midtown2.exe`. |

---

## 3. Graphics Pipeline Classification (Era Detection)

### 3.1 Classification: **Era 1 (Fixed-Function DirectDraw 7 + Direct3D 7)**
- **Zero static graphics DLL imports** (other than `GDI32.DLL` for font/text/device caps).
- **Dynamic Graphics Loading (All 2 Call Sites Verified via XREFs to `LoadLibraryA` / `GetProcAddress`):**
  1. `0x004A9370` (`gfxPipeline::Create`): Calls `LoadLibraryA("DDRAW.DLL")` (or `"BLADE.DLL"` when `DAT_006830D6 != 0`) -> `GetProcAddress("DirectDrawCreateEx")` -> `FUN_004A9640` (`DirectDrawEnumerateExA` / fallback `DirectDrawEnumerateA`) -> `DirectDrawCreateEx(..., &lpDD, IID_IDirectDraw7, NULL)`.
  2. `0x004ABE00` (`gfxAutoDetect`): Loads `DDRAW.DLL` + `DirectDrawCreateEx` to enumerate adapters and persist `gfxconf.dat` (`GFX5` header) while filtering against `badvideo.txt`.

### 3.2 Graphics COM Interfaces & Device Selection (`FUN_004A96C0` — `gfxPipeline::BeginGfx`)
Verified directly from `.rdata` GUIDs and `FUN_004A96C0`:
- `IID_IDirectDraw7` (`0x005B8590`): `{15e65ec0-3b9c-11d2-b92f-00609797ea5b}` -> stored in `DAT_006830A8` (`lpDD`)
- `IID_IDirect3D7` (`0x005B8380`): `{f5049e77-4861-11d2-a407-00a0c90629a8}` -> stored in `DAT_006830AC` (`lpD3D`)
- Device preference order (`DAT_006830C8` = `lpD3DDev`):
  1. `IID_IDirect3DTnLHalDevice` (`0x005B8310`: `{f5049e78-4861-11d2-a407-00a0c90629a8}`) — Hardware T&L (preferred; enables native VBs `DAT_006844F8 = 1`, `DAT_00684501 = 1`)
  2. `IID_IDirect3DHALDevice` (`0x005B8350`: `{84e63de0-46aa-11cf-816f-0000c020156e}`) — Standard HAL fallback
  3. `IID_IDirect3DRGBDevice` (`0x005B8360`), `IID_IDirect3DRefDevice` (`0x005B8330`), `IID_IDirect3DBladeDevice` (`0x005B2A00`), or built-in `CreateAgeDevice` (`0x004BA890`) software fallback.
- **Swapchain & Surfaces:** Fullscreen uses single/double/triple-buffered primary (`DAT_006830B0`) + back (`DAT_006830BC`) + optional third (`DAT_00682F9C`); windowed uses offscreen render surface + `IDirectDrawClipper` (`DAT_006830C4`).
- **Multitexturing & Lighting Caps:** Queries `lpD3DDev->GetCaps(&hwcaps)`. Uses up to **2 texture stages** (`SetTexture(0/1, ...)`, `SetTextureStageState(1, D3DTSS_COLOROP, ...)` in `FUN_004B4C40`) and up to **8 active fixed-function lights** (`DAT_005CD600`, `lpD3DDev->LightEnable`).

### 3.3 Exact Texture Formats (`.tex` Loader + `DDPIXELFORMAT` Templates)

Verified from `FUN_004AFFC0` (`gfxLoadTex` — `.tex` 14-byte header: `u16 width, u16 height, u16 type, u16 mips, u32 flags`, power-of-two validated at `0x004B0BB0`) and `FUN_004ACA90` (`gfxTexture::Create`) + raw `.data` memory at `0x005CC638..0x005CC737`:

| `.tex` `type` | Source Disk Format | D3D Surface Template (`FUN_004ACA90`) | `DDPIXELFORMAT` (`dwFlags`, `bpp`, `R/G/B/A` Masks) | Notes |
| :---: | :--- | :--- | :--- | :--- |
| `1` | 8-bit palettized opaque (256 RGBA LUT) | `0x005CC6F8` (`PAL8`) or expanded to `RGB` (`2`) | `0x60`, 8bpp (`DDPF_PALETTEINDEXED8`) | Auto-expands to 24-bit RGB on CPU when `DAT_00685450 == 0`! |
| `2` | 8-bit indexed + separate 8-bit alpha/pixel | `0x005CC638` (`ARGB8888`) / `0x005CC698` (`ARGB4444`) | `0x41`, 32bpp `00FF0000/0000FF00/000000FF/FF000000` (16bpp fallback `0F00/00F0/000F/F000`) | Expanded to 32-bit BGRA on CPU |
| `6` | 16-bit ARGB1555 | `0x005CC678` (`ARGB1555`) | `0x41`, 16bpp `7C00/03E0/001F/8000` | 1-bit punch-through alpha |
| `14` (`0xE`) | 8-bit palettized + alpha (256 RGBA LUT) | `0x005CC6F8` (`PAL8`) or expanded to `ARGB` (`1`) | `0x60` (8bpp) or `0x41` (`ARGB8888`/`ARGB4444`) | Auto-expands to 32-bit BGRA when `DAT_00685450 == 0` |
| `15` (`0xF`) | 4-bit palettized opaque (16 RGBA LUT, 2 px/B) | `0x005CC718` (`PAL4`) or expanded to `RGB` (`2`) | `0x48`, 4bpp (`DDPF_PALETTEINDEXED4`) | Auto-expands to 24-bit RGB when `DAT_00685450 == 0` |
| `16` (`0x10`) | 4-bit palettized + alpha (16 RGBA LUT) | `0x005CC718` (`PAL4`) or expanded to `ARGB` (`1`) | `0x48` (4bpp) or `0x41` (`ARGB8888`/`ARGB4444`) | Auto-expands to 32-bit BGRA when `DAT_00685450 == 0` |
| `17` (`0x11`) | 24-bit BGR888 | `0x005CC658` (`XRGB8888`) / `0x005CC6B8` (`RGB565`) / `0x005CC6D8` (`RGB555`) | `0x40`, 32bpp `00FF0000/0000FF00/000000FF/0` or 16bpp `F800/07E0/001F/0` (`565`) / `7C00/03E0/001F/0` (`555`) | Opaque color |
| `18` (`0x12`) | 32-bit BGRA8888 | `0x005CC638` (`ARGB8888`) / `0x005CC698` (`ARGB4444`) | `0x41`, 32bpp `00FF0000/0000FF00/000000FF/FF000000` | Full alpha |

> **Key Porting Win:** `dwFourCC == 0` across all 8 templates — **zero DXT/S3TC/BCn compressed textures exist in the engine.** Setting `DAT_00685450 = 0` (disable hardware palettes) and `DAT_00684D36 = 1` (enable 32-bit textures) makes the game itself decode every 4-bit/8-bit palettized `.tex` directly to 24/32-bit truecolor on CPU before upload!

### 3.4 Coordinate Space, Projection, Depth & Render Loop Ground Truth

| Subsystem | Address | Verified Behavior |
| :--- | :--- | :--- |
| **Game Entry (`Application`)** | `0x004011E0` | Display check (`EnumDisplaySettingsA`), mutex `"MidtownMadness2Mutex"`, EULA (`0x004026A0`), `MM2.lock` check, `gfxAutoDetect` (`0x004ABE00`), `gfxPipeline::Create` (`0x00401690` -> `0x004A9370`), optional `logos.avi` (`0x00402780`), mounts `*.ar` archives (`0x00572D20`), allocates 32 MiB main pool (`0x2000000` at `0x00577210`), loops `MainPhase` (`0x004016D0`). |
| **Main Frame Pump (`GameLoop`)** | `0x00401A00` | Loops until phase switch (`DAT_006B17C8 != -1`) or quit (`DAT_00683114 & 1`): ticks timer (`0x004C6340`), polls input (`0x004BA900`), pumps Win32 messages (`0x004A9110` `PeekMessageA`/`GetMessageA`), dispatches UI events (`0x004A1790`), updates simulation root (`*DAT_006B15D0 + 8`), updates cull/render (`0x004A0C00` -> `0x004A1450`). |
| **Main Render Loop (`asCullManager::Update`)** | `0x004A1450` | 1) `gfxPipeline::BeginFrame` (`0x004AA130`: lost-surface restore + `lpD3DDev->BeginScene()` in HAL mode) -> 2) `gfxPipeline::Clear` (`0x004AADC0(3, color, 1.0f, 0)` = `D3DCLEAR_TARGET \| D3DCLEAR_ZBUFFER`) -> 3) Pre-3D 2D pass -> 4) `BeginScene` (`0x004AA270`, SW path) -> 5) Per-camera 3D cull pass (`0x004A2D60` `SetCamera` -> virtual `Cull()` -> `0x004A2D70`) -> 6) `EndScene` (`0x004AA2B0`, flushes dirty state) -> 7) Post-3D 2D/HUD pass -> 8) `EndFrame` (`0x004AA330`: fade quad + `lpD3DDev->EndScene()` + `lpdsFront->Flip` / `WaitForVerticalBlank` + `Blt`). |
| **View & World Transform (`SetCamera` / `SetWorld`)** | `0x004B2970`, `0x004B2A20` | Copies 4×4 camera matrix to `DAT_00685460`, fast-inverts (`0x004C1260`) into `DAT_00685660`, post-multiplies by Z-flip matrix `DAT_00685620` (`0x004C0D50`) to convert AGE right-handed world space into D3D left-handed view space, and calls `lpD3DDev->SetTransform(D3DTRANSFORMSTATE_VIEW [2], ...)`. World matrix (`D3DTRANSFORMSTATE_WORLD [1]`) flushed lazily in `0x004B4C40`. |
| **Projection & Depth (`gfxViewport::Perspective` / `Ortho` / `SetWindow`)** | `0x004B1640`, `0x004B1800`, `0x004B14C0`, `0x004B18D0` | Row-major D3D7 projection (`SetTransform(D3DTRANSFORMSTATE_PROJECTION [3], ...)`): **Left-handed D3D clip-space `Z ∈ [0, 1]`** in HAL mode (`M[2][2] = zFar/(zFar-zNear)`, `M[2][3] = +1.0`, `M[3][2] = -(zFar*zNear)/(zFar-zNear)`). Depth buffer selected via `gfxEnumZ` (`0x004A91A0`) matching `DAT_006830E4` (16-bit or 24/32-bit Z, **no stencil required**). Viewport `dvMinZ`/`dvMaxZ` scaled by `0.999999`, Y-down screen space. |
| **Render State Flush (`gfxRenderState::Flush`)** | `0x004B4C40` | Single centralized dirty-bit flush to `lpD3DDev->SetTexture(0/1)`, `SetTextureStageState` (wrap/clamp `U`/`V` modes `0xD`/`0xE`, `COLOROP` stage 1, `TEXCOORDINDEX`), `SetMaterial`, and `SetRenderState` (`ZENABLE`, `ZWRITEENABLE`, `ZFUNC`, `ALPHABLENDENABLE`, `SRCBLEND`, `DESTBLEND`, `ALPHATESTENABLE`, `ALPHAREF`, `ALPHAFUNC`, `CULLMODE`, `SHADEMODE`, `FOGENABLE`, `FOGCOLOR`, `FOGSTART`, `FOGEND`, `LIGHTING`, `AMBIENT`, `SPECULARENABLE`, `TEXTUREFACTOR`, `DITHERENABLE`). |
| **Geometry Draw Entry Points** | `0x004AAAF0`, `0x004AAB50`, `0x004AABB0`, `0x004AAC20`, `0x004AB830`, `0x004ABA50`, `0x004ABB40` | All 3D/2D rendering funnels through just 7 functions: `DrawPrimitiveStrided`, `DrawPrimitive`, `DrawIndexedPrimitiveStrided`, `DrawIndexedPrimitive`, `CreateVertexBuffer`, `DrawPrimitiveVB`, and `DrawIndexedPrimitiveVB` (using standard D3D7 FVF vertex formats including `D3DFVF_TLVERTEX = 0x1C4` for screen-space UI/fades). |

---

## 4. Audio, Input & OS Platform Boundary

Total static IAT footprint: **183 imports across 11 Win32/DirectX DLLs**, plus **8 `LoadLibraryA` sites** and **10 `CoCreateInstance` sites**.

### 4.1 Audio Subsystem
- **DirectSound (`DSOUND.dll` — 2 ordinal imports):**
  - `Ordinal_1` = `DirectSoundCreate` (thunk `0x005A8DC0`, called only from `0x005A5390` device rating and `0x005A5630` primary buffer setup)
  - `Ordinal_2` = `DirectSoundEnumerateA` (thunk `0x005A8DC6`)
  - Plays **all 2,503 `.wav` sound effects, engine loops, ambient audio, and speech** — 100% standard uncompressed **16-bit PCM (`wFormatTag = 1`)** (`11,025 Hz` / `22,050 Hz` / `44,100 Hz` / `48,000 Hz`, predominantly mono).
- **DirectMusic (COM via `ole32.dll` `CoCreateInstance`):**
  - `CLSID_DirectMusicPerformance` (`{d2ac2881-b39b-11d1-8704-00600893b1bd}` / `IID_IDirectMusicPerformance2`) at `0x00516050`
  - `CLSID_DirectMusicComposer` (`{d2ac2890-b39b-11d1-8704-00600893b1bd}`) at `0x00516DE0`
  - `CLSID_DirectMusicLoader` (`{d2ac2892-b39b-11d1-8704-00600893b1bd}`) at `0x00517CC0`, `0x005182A0`, `0x005183F0`
  - Drives interactive in-game music from `mm2aud.ar` (`62` `.sgt`, `17` `.sty`, `14` `.dls` files). Spawns 1 notification thread (`0x00516120`). Fails/disables cleanly if music is turned off or uninitialized.
- **WinMM (`WINMM.dll` — 12 imports):**
  - Mixer volume control: `mixerOpen`, `mixerClose`, `mixerGetNumDevs`, `mixerGetDevCapsA`, `mixerGetLineInfoA`, `mixerGetLineControlsA`, `mixerGetControlDetailsA`, `mixerSetControlDetails`, `midiOutSetVolume`
  - Redbook CD audio fallback: `mciSendCommandA` (reads `cdid.txt` at `0x00401E70`)
  - Timer & legacy joystick count: `timeGetTime`, `joyGetNumDevs`

### 4.2 Input, Windowing & UI Subsystem
- **DirectInput (`DINPUT.dll` — 1 import):**
  - `DirectInputCreateA` (thunk `0x00590B60`, single call site at `0x004BB1A0` requesting `DIRECTINPUT_VERSION = 0x0700`) -> `IDirectInputDevice2` (`0x0052FC90` `mmJoyMan`, keyboard/mouse/gamepad/FF wheel).
  - Optional localization helper: `DI_KEYS.DLL` (`0x005314A0`, `LoadStringA`, non-fatal if absent).
- **Windowing & Events (`USER32.dll` — 42 imports):**
  - Window lifecycle: `RegisterClassA`, `UnregisterClassA`, `CreateWindowExA` (class `"gfxWindow"` at `0x004A8A90`, WndProc `0x004A88F0`), `DestroyWindow`, `ShowWindow`, `MoveWindow`, `UpdateWindow`, `SetWindowTextA`, `GetWindowRect`, `GetClientRect`, `MapWindowPoints`, `GetWindowLongA`, `SetWindowLongA`, `IsWindow`, `SetFocus`, `SetForegroundWindow`, `SetActiveWindow`, `GetActiveWindow`, `SetCapture`, `ReleaseCapture`, `ShowCursor`, `LoadIconA`, `LoadCursorA`, `GetSystemMetrics`, `SetRect`
  - Message pump: `PeekMessageA`, `GetMessageA`, `TranslateMessage`, `DispatchMessageA`, `SendMessageA`, `PostMessageA`, `DefWindowProcA`
  - Display / misc: `EnumDisplaySettingsA`, `ChangeDisplaySettingsA`, `GetDC`, `ReleaseDC`, `GetAsyncKeyState`, `GetKeyNameTextA`, `LoadStringA`, `DrawTextA`, `CharPrevA`, `MessageBoxA`
- **GDI (`GDI32.dll` — 12 imports):** `CreateFontA`, `SelectObject`, `DeleteObject`, `GetStockObject`, `CreateSolidBrush`, `SetBkColor`, `SetTextColor`, `SetBkMode`, `TextOutA`, `GetTextExtentPoint32A`, `Rectangle`, `GetDeviceCaps` (used for bitmap font rasterization into textures and screen dimensions).
- **IME (`IMM32.dll` — 6 imports):** `ImmGetContext`, `ImmAssociateContext`, `ImmDestroyContext`, `ImmGetDefaultIMEWnd`, `ImmSetCompositionWindow`, `ImmNotifyIME` (CJK text input disable/handling at `0x004011E0`).

### 4.3 File I/O, Memory, Threading, Timers & Misc OS
- **Kernel32 (`KeRNeL32.dll` — 100 imports):**
  - **File I/O (centralized!):** `CreateFileA` (**only 4 call sites in the whole binary**: `0x004CA1B0` open, `0x004CA1F0` create, plus CRT `0x0058CEE9`), `ReadFile`, `WriteFile`, `SetFilePointer`, `SetEndOfFile`, `FlushFileBuffers`, `CloseHandle`, `DeleteFileA`, `CreateDirectoryA`, `GetFileAttributesA`, `FindFirstFileA`, `FindNextFileA`, `FindClose`, `GetDiskFreeSpaceA`, `GetDriveTypeA`, `GetModuleFileNameA`.
  - **Memory:** `VirtualAlloc`, `VirtualFree`, `HeapCreate`, `HeapDestroy`, `HeapAlloc`, `HeapReAlloc`, `HeapFree`, `HeapSize`, `GlobalAlloc`, `GlobalFree`, `GlobalMemoryStatus`, `GetSystemInfo`. (Game allocates a single 32 MiB internal slab arena via `0x00577210` in `0x004011E0`!)
  - **Timers & x86 `RDTSC`:** `QueryPerformanceCounter`, `QueryPerformanceFrequency` (centralized in `0x004C77E0` / `0x004C7840`), `GetSystemTime`, `GetLocalTime`, `GetTimeZoneInformation`, `Sleep`. **Important for non-x86 porting:** Two 5-byte leaf functions execute raw x86 `RDTSC` (`0x004C7830` and `0x004C9460`) for timer calibration / CPU MHz estimation (`DAT_006B0454`).
  - **Threading (effectively single-threaded core!):** `CreateThread` has **only 3 call sites**:
    1. `0x00516120`: DirectMusic event notification thread (`CreateEventA` + `WaitForSingleObject`).
    2. `0x004E5F70` & `0x00502570`: Spawn external Windows helpers (`joy.cpl` / help) while minimizing the game window.
    - Sync primitives: `InitializeCriticalSection`, `DeleteCriticalSection`, `EnterCriticalSection`, `LeaveCriticalSection`, `InterlockedIncrement`, `InterlockedDecrement`, `CreateMutexA`, `CreateEventA`, `WaitForSingleObject`, `SetThreadPriority`, `GetThreadPriority`, `SetPriorityClass`, `GetPriorityClass`, `GetCurrentThread`, `GetCurrentProcess`.
  - **Dynamic loading / CRT / SEH:** `LoadLibraryA` (8 sites), `GetProcAddress` (12 sites), `FreeLibrary`, `GetModuleHandleA`, `CreateProcessA`, `ExitProcess`, `TerminateProcess`, `GetExitCodeProcess`, `GetCommandLineA`, `GetStartupInfoA`, `GetVersion`, `GetVersionExA`, `OutputDebugStringA`, `DebugBreak`, `RaiseException`, `RtlUnwind`, `UnhandledExceptionFilter`, `SetUnhandledExceptionFilter`, `IsBadReadPtr`/`WritePtr`/`CodePtr`, `GetSystemDefaultLangID`, `MultiByteToWideChar`, `WideCharToMultiByte`, plus standard MSVC 6.0 CRT locale/console/env helpers.
- **Registry (`ADVAPI32.dll` — 3 imports):** `RegOpenKeyExA` (3 call sites: `0x0040C060`, `0x00505850`, `0x00519470`), `RegQueryValueExA`, `RegCloseKey` (reads `Software\Microsoft\Microsoft Games\Midtown Madness\2.0`).
- **COM (`ole32.dll` — 3 imports):** `CoInitialize`, `CoUninitialize`, `CoCreateInstance` (10 call sites — solely DirectMusic, DirectPlay/Lobby, and MSN Zone `IZoneScore`).
- **Multiplayer (`DPLAYX.dll` — 1 ordinal import):** `Ordinal_1` = `DirectPlayCreate` (thunk `0x005918E0`), plus COM `CLSID_DirectPlay` (`IDirectPlay4A`) and `CLSID_DirectPlayLobby` (`IDirectPlayLobby3A`) at `0x0056FE20`, `0x00570300`, `0x00570400`, `0x005727F0`.
- **Shell (`SHELL32.dll` — 1 import):** `ShellExecuteA` (launch URL on exit at `0x004011E0` if flag set).

---

## 5. Asset & Archive Pipeline

### 5.1 Centralized VFS Architecture
- **Asset path builder:** `datAssetManager::SetPath` (`0x004C5540`) and `datAssetManager::FullPath` (`0x004C56F0`) -> `datAssetManager::Open` (`0x004C58C0`, 73 callers) -> `Stream::Open` (`0x004C99C0`) -> dispatches through global `coreFileMethods` vtable (`PTR_PTR_005CED78`), which `zipFile::Init` (`0x00573480`) hooks in front of `CreateFileA` (`0x004CA1B0`).
- **Auto-mount:** `zipFile::AutoInit` (`0x00572D20`, called from `0x004011E0`) enumerates `*.ar` in the game directory via `FindFirstFileA`, lowercases and sorts filenames (`qsort`), and mounts each archive via `zipFile::Init` (`0x00573480`). Loose files on disk override archives; `-archive <name>` (`0x00572C50`) overrides auto-scan.

### 5.2 Archive Format Specification (`DAVE` + Standard PKZIP)
Verified on disk across all four retail `.ar` archives (**13,338 files, 398.77 MB total**) and in `FUN_00573480` / `FUN_00573A80`:
1. **Retail `DAVE` Format (2048-byte sector aligned):**
   - Header (`0x0000..0x07FF`): `char magic[4] = "DAVE"` (`0x45564144`), `uint32 entry_count`, `uint32 dir_padded_size`, `uint32 names_padded_size` (zero-padded to `0x800`).
   - Directory Table (`0x0800`, 16 bytes/entry): `{ uint32 name_offset, uint32 data_offset, uint32 uncompressed_size, uint32 compressed_size }`.
   - String Table (`0x0800 + dir_padded_size`): Null-terminated relative paths; `zipFile::Init` converts `name_offset` into in-memory pointers.
   - Payload Compression: **Raw DEFLATE (`zlib 1.1.3` `inflateInit2(..., -15)`)** when `compressed_size != uncompressed_size`; otherwise raw `STORE`.
2. **Mod / Standard ZIP Format:** `FUN_00573480` also falls back to PKZIP EOCD (`0x06054B50`) / Central Directory (`0x02014B50`) supporting `STORE (0)` and `DEFLATE (8)`.

### 5.3 Archive Inventory & Path Casing Analysis

| Archive | Size | Entries | Compressed | Path Casing & Separators | Primary Extensions |
| :--- | ---: | ---: | ---: | :--- | :--- |
| `mm2core.ar` | `21,430,272` B | `5,680` | `5,496` (raw DEFLATE) | `3,002` lower / `2,678` mixed / `0` upper; **100% `/`** | `.pkg` (1040), `.dgbangerdata` (995), `.mtx` (819), `.opp` (612), `.bnd` (525), `.bbnd` (324), `.csv` (226), `.ter` (184), `.aimap` (110), `.pathset` (101), `.aimap_p` (99), `.anim` (67), `.camtrackcs` (49), `.asnode` (48), `.vehcarsim` (48), `.campovcs` (47), `.ldef` (35), `.cpvs` (25), `.aivehicledata` (23), `.vehgyro` (21), `.vehcardamage` (20), `.vehstuck` (20), `.info` (20), `.inst` (13), `.asbirthrule` (12), `.mmmirror` (11), `.bai` (7), `.skel` (5), `.psdl` (5), `.mod` (4), `.rays` (4) |
| `mm2tex.ar` | `113,573,888` B | `4,365` | `4,364` (raw DEFLATE) | `4,053` lower / `312` mixed / `0` upper; **100% `/`** | `.tex` (3665), `.jpg` (388), `.tga` (307) |
| `mm2aud.ar` | `119,619,584` B | `1,868` | `555` (raw DEFLATE) | `797` lower / `1,071` mixed / `0` upper; **100% `/`** | `.wav` (1091, 16-bit PCM), `.csv` (655), `.sgt` (62), `.sty` (17), `.dls` (14) |
| `mm2audex.ar` | `144,146,432` B | `1,425` | `0` (`STORE` only) | `137` lower / `1,288` mixed / `0` upper; **100% `/`** | `.wav` (1412, 16-bit PCM) |

**Loose / External Files Read Directly from Disk:**
- `gfxconf.dat` (`0x005CA67C`), `badvideo.txt` (`0x005CC508`), `logos.avi` (`0x005C29E8`), `MM2.lock` (`0x005C28E0`), `cdid.txt` (`0x005C2BE4`), `players\*.cfg` / `players\*.sav`, `mminput.cfg` (`0x005D0588`), `mmlang.dll`.
- **Path Casing Safety (Critical for Linux/Android/macOS):** Inside `.ar` archives, lookup uses `bsearch` with custom comparator `FUN_00573A20`, which **folds ASCII `A–Z` to lowercase AND normalizes `\` (`0x5C`) to `/` (`0x2F`)**, so `.ar` lookups are natively case-insensitive and separator-agnostic! However, loose disk paths (`datAssetManager::SetPath` at `0x004C5540`) convert `/` to `\` and rely on Win32 case-insensitivity — the `CreateFileA` / `FindFirstFileA` OS shim **must** normalize `\` -> `/` and perform case-insensitive file lookup on POSIX filesystems.

---

## 6. Porting Feasibility Verdict & Next-Step Execution Plan

### Verdict: **Tier A — Ideal for Static Binary Lifting + Thin OS/Graphics Wrapper**

**Justification (Evidence from Steps 1–5):**
1. **Unpacked 32-bit Single-EXE (`midtown2.exe`):** `1.96 MB`, `8,899` functions, normal `.text` entropy (`6.5558`), standard MSVC 6.0 calling conventions, no active packing/obfuscation/anti-cheat, and zero gameplay DLLs (`blade.dll` is unused SW fallback, `EBUEULA.DLL` is 1 startup check, `mmlang.dll` is a static string resource table).
2. **Clean Era 1 Fixed-Function Rendering:** 100% DirectDraw 7 + Direct3D 7 centralized behind Angel's `gfxPipeline` / `gfxRenderState` / `gfxTexture` / `gfxViewport` abstraction (`0x004A8A90..0x004B5400`). Only 2 texture stages, standard FVF vertex buffers/arrays, zero shaders, and zero compressed (DXT/BCn) texture formats.
3. **Clean Audio, Threading & VFS Boundaries:** All 2,503 `.wav` SFX/ambience/voice assets are uncompressed 16-bit PCM; core simulation & rendering are single-threaded; all disk I/O funnels through 2 `CreateFileA` functions (`0x004CA1B0`, `0x004CA1F0`); `zlib 1.1.3` and `libjpeg` are already statically linked.
4. **Known Minor Media Items (Clean Stub/Replace Points):**
   - **DirectMusic (`.sgt`/`.sty`/`.dls`):** Stub COM initially (game runs cleanly without music); optionally replace later with a DLS/MIDI synth (FluidSynth / TinySoundFont / libdmusic) or pre-rendered OGG tracks.
   - **Intro Video (`logos.avi` Cinepak `cvid`):** Stub `MSVFW32.DLL` (equivalent to stock `-nomovie`) or decode via FFmpeg.
   - **Multiplayer (`DPLAYX.dll` + `IZoneScore`):** Stub COM `CoCreateInstance` for single-player brings full career/cruise/blitz/checkpoint/circuit/crash course online immediately.

### Recommended Next-Step Execution Plan

1. **Phase 1 — Deterministic Static Lifting & Guest Arena Setup:**
   - Lift `midtown2.exe` (`.text` `0x00401000..0x005AF1BD`, `.rdata` `0x005B0000`, `.data` `0x005C2000..0x006B5FFF`) into a 64-bit host / 32-bit guest-address-space C++20 runtime (e.g., via static recompilation / lifted assembly).
   - Provide thin leaf shims for the two 5-byte `RDTSC` functions (`0x004C7830`, `0x004C9460`) and MSVC `_controlfp` (`0x00583383`).
2. **Phase 2 — Minimal Win32 OS, VFS & Resource Shim (Step 4 & 5 Boundary):**
   - Implement the `KeRNeL32`/`USER32`/`ADVAPI32`/`GDI32` boundary over **SDL2** (windowing, event pump, monotonic timer `QPC`/`timeGetTime`, POSIX case-insensitive `\`->`/` `CreateFileA`/`FindFirstFileA` shim, `VirtualAlloc`/`HeapAlloc` backed by the guest arena, and `EBUEula` -> `return 1`).
   - Parse `mmlang.dll`'s `.rsrc` `RT_STRING` table natively in C++ to satisfy `LoadStringA` (`0x00534790`) without loading any Windows DLL.
   - Verify boot through `Application` (`0x004011E0`) -> `zipFile::AutoInit` (`0x00572D20`) mounting all 4 `DAVE` `.ar` archives and reaching `MainPhase` (`0x004016D0`).
3. **Phase 3 — DirectDraw 7 / Direct3D 7 -> OpenGL ES 3.0 / Vulkan / SDL2 Wrapper (Step 3 Boundary):**
   - Either wrap the COM vtable surface of `IDirectDraw7` / `IDirect3D7` / `IDirect3DDevice7` / `IDirectDrawSurface7` / `IDirect3DVertexBuffer7` **or** intercept Angel's ultra-clean `gfxPipeline` / `gfxRenderState::Flush` (`0x004B4C40`) / `gfxTexture` (`0x004ACA90`) / 7 `Draw*` functions (`0x004AAAF0..0x004ABB40`) directly!
   - Force `DAT_00685450 = 0` (CPU palette expansion) and `DAT_00684D36 = 1` (32-bit textures) so every texture arrives as standard uncompressed `ARGB8888`/`XRGB8888`/`ARGB1555`/`RGB565` -> upload directly as `GL_RGBA8` / `VK_FORMAT_R8G8B8A8_UNORM`.
   - Implement a compact ubershader matching `gfxRenderState::Flush` (`0x004B4C40`): 2 texture stages (`COLOROP` modulate/add/disable), vertex lighting (up to 8 lights) + material, vertex fog, alpha test, alpha blending, and D3D7 LH `[0, 1]` clip-space projection (converting `[0, 1]` -> `[-1, 1]` for OpenGL/GLES or keeping `[0, 1]` natively for Vulkan).
4. **Phase 4 — Audio & Input Shims:**
   - Wrap `DirectSoundCreate` (`0x005A8DC0`) and `IDirectSoundBuffer` / `IDirectSound3DBuffer` on **OpenAL Soft** or **SDL2_audio / miniaudio** (16-bit PCM buffers with 3D attenuation, Doppler pitch shift, and looping).
   - Wrap `DirectInputCreateA` (`0x004BB1A0`) / `IDirectInputDevice2` (`0x0052FC90`) on **SDL2 Keyboard / Mouse / GameController** (mapping SDL scancodes to DIK codes and analog sticks/triggers to steering/throttle/brake axes).
   - Stub `DirectMusic` / `DirectPlay` / `IZoneScore` / `MSVFW32` cleanly for initial bring-up, then optionally add FluidSynth/TinySoundFont DLS playback for `.sgt`/`.sty`/`.dls` interactive music and FFmpeg playback for `logos.avi`.
