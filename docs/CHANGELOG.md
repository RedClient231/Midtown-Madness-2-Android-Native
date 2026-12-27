# Changelog — Midtown Madness 2 Native Android Port (JoyTxis)

## v1.0.0 — Initial Native Android ARM64 Release (2026-12-28)

### Static Binary Recompilation & Core Engine (Checkpoint A)
- Completed full Ghidra MCP reverse-engineering reconnaissance (`docs/PORT_BLUEPRINT.md`) of `midtown2.exe` (`8,719` functions, Angel Game Engine build 3393).
- Built deterministic x86-32 → C++20 static binary lifter (`tools/lift_mm2.py`, `tools/analyze_cfg.py`) emitting 32 C++20 shards + O(1) indirect dispatch table, preserving the exact 32-bit guest memory arena (`0x00400000..0x006B6FFF`) inside a 4 GiB flat ARM64 virtual address space.
- Shimmed only the external Win32 / COM boundary plus 3 internal leaf functions (`0x004C7830` RDTSC, `0x004C9460` RDTSC, `0x00583383` `_controlfp`).
- Implemented case-insensitive VFS (`src/win32/vfs.cpp`) + `mmlang.dll` PE `.rsrc` `RT_STRING` parser + `EBUEula` → `1`; verified `zipFile::AutoInit` mounts all 4 `.ar` archives (`13,338` files).

### 2D UI & Audio (Checkpoint B)
- Enforced verified texture shortcut (`DAT_00685450 = 0`, `DAT_00684D36 = 1`) for lossless CPU unpacking of 4-bit/8-bit palettized `.tex` assets into 32-bit truecolor.
- Implemented DirectDraw 7 2D surface blitting (`Blt`, `BltFast`, `Flip`, `Lock`/`Unlock`, `SetColorKey` arbitrary RGB colorkey) and proportional GDI bitmap font metrics matching Windows Arial widths.
- Implemented DirectSound → SDL2 16-bit PCM multi-voice mixer (`src/audio/dsound_sdl.cpp`) with per-voice frequency resampling, volume, pan, and looping.

### 3D Rendering, Controls & Adreno 610 TBDR Optimization (Checkpoint C → v1.0.0)
- **Fixed Adreno 610 Shader Linking:** Added `precision highp float; precision highp int;` to all vertex/fragment shaders.
- **Fixed Solid Beige Screen on Race Start:** Strictly scissored `IDirect3DDevice7::Clear` to the active viewport `(vp_x, vp_y, vp_w, vp_h)` so MM2's `157×140` minimap clear no longer wipes the 3D scene.
- **Fixed Vehicle EnvMap Reflections & Z-Fighting:** Implemented `D3DTRANSFORMSTATE_TEXTURE0/1 (16/17)`, `D3DTSS_TEXCOORDINDEX (11)` (`CAMERASPACENORMAL`, `CAMERASPACEPOSITION`, `CAMERASPACEREFLECTIONVECTOR`), `D3DTSS_TEXTURETRANSFORMFLAGS (24)`, `D3DTSS_ALPHAOP (4)`, and `invariant gl_Position;`.
- **Eliminated Adreno 610 TBDR Tile Dropouts (verified over 2,220 frames):** Replaced single streaming VBO/IBO with a 4-frame rotating ring (`kRing = 4`) + `GL_DYNAMIC_DRAW` for updated VBs.
- **Fixed Random Car Darkening, Dark Buildings, and Black Vehicle Showcase:** Implemented all missing D3D7 state getters (`GetLightEnable`, `GetLight`, `GetMaterial`, `GetTransform`, `MultiplyTransform`, `GetViewport`, `GetTexture`, `GetTextureStageState`, `GetDirect3D`), fixing `modShader::EndEnvMap` light restoration and `cityLevel` directional lighting LUT baking (`0x62B0A0`), and expanded lighting to all 8 D3D7 lights + `D3DRS_COLORVERTEX`.
- **Fixed Green Sky & Green Minimap:** Enforced exact Direct3D 7 spec (`vec4(1.0)` when `D3DRS_LIGHTING == FALSE` without `D3DFVF_DIFFUSE`, and ignoring `TFACTOR` when `COLOROP == DISABLE`).
- **Fixed Pillarbox GMEM Artifacts:** Made `clear_pillarbox_borders()` unconditional on every swap.
- **Fixed Buffered DirectInput Keys & HUD Toggle:** Implemented `IDirectInputDevice::GetDeviceData` ring buffer, thread-safe `g_msg_mtx`, and verified MM2 `DIK` codes (`CAM = 0x2E`, `HORN = 0x1C`, `HUD = 0x23 / DIK_H`, `ESC = 0x01`).
- **Lossless FPS Optimization:** Split discard-free LRZ opaque vs alpha-test shaders, added consecutive triangle batching + selective state flush filtering, upgraded ARM64 build to `-O3` (`-fwrapv -fno-exceptions -fno-rtti`), achieving **50–60.1 FPS** on Snapdragon 665 / Adreno 610.
