# Architecture, Graphics Engineering & Future Optimization Guide (JoyTxis)

This handbook documents **every technical decision, invariant, GPU optimization, and bug fix** engineered in the **JoyTxis Native Android Port of Midtown Madness 2**, along with a concrete roadmap for optimizing on future devices (Mali, PowerVR, Adreno 7xx/8xx, Vulkan, widescreen, controllers, and desktop Linux/macOS).

---

## 1. Core Static Recompilation Architecture (Non-Negotiable Invariants)

1. **Deterministic Static Lifting Only (Zero Rewritten Game Logic):**
   - `tools/lift_mm2.py` decodes `midtown2.exe` `.text` (`0x00401000..0x005AF1BD`, `8,719` functions from `tools/ghidra_functions.json`) using `iced-x86` and emits 32 parallel C++20 translation units (`src/lifted/mm2_part_00.cpp..31.cpp`) + `mm2_dispatch.cpp` (O(1) sorted/hash dispatch for indirect calls & COM vtables).
   - **Only 3 internal leaf functions are shimmed:**
     - `0x004C7830` (`RDTSC` high-res timer) → `shim_rdtsc(cpu)` (`clock_gettime(CLOCK_MONOTONIC)`)
     - `0x004C9460` (`RDTSC` timer) → `shim_rdtsc(cpu)`
     - `0x00583383` (`_controlfp`) → `shim_controlfp(cpu)`
   - **Mandatory Compiler Flags:** `-std=c++20 -O3 -fwrapv -fno-exceptions -fno-rtti -fPIC -march=armv8-a+simd`. Always keep `-fwrapv` so lifted signed integer overflow wraps identically to x86-32.

2. **Flat 32-Bit Guest Memory Arena (`src/cpu/guest_arena.cpp`):**
   - Reserves a contiguous 4 GiB virtual address space (`mmap(..., PROT_READ|PROT_WRITE, MAP_PRIVATE|MAP_ANONYMOUS|MAP_NORESERVE, -1, 0)` on Android/POSIX).
   - Maps `midtown2.exe` PE headers and `.rdata`/`.data`/`.rsrc` sections verbatim at `0x00400000..0x006B6FFF` so every absolute pointer, vtable, string, jump table, and float constant works identically on 64-bit ARM64 without pointer translation!
   - Guest heap, COM vtable objects, IAT thunks, and up to 32 thread stacks + TEBs (`fs:[0]`) live cleanly inside the 32-bit arena.

3. **Verified Texture Shortcut (`src/main_android.cpp`, `src/gfx/ddraw_d3d7_gles3.cpp`):**
   - Forces `Guest::arena[0x00685450] = 0` (disables hardware palettized textures) and `Guest::arena[0x00684D36] = 1` (enables 32-bit truecolor textures), while `IDirect3DDevice7::EnumTextureFormats` reports only uncompressed 16/32-bit RGB/ARGB formats.
   - This makes MM2's own engine unpack all 4-bit and 8-bit palettized `.tex` assets on CPU into truecolor before GLES3 upload — 100% original fidelity with zero custom `.tex` parser needed.

4. **External Boundary Shims Only:**
   - **VFS (`src/win32/vfs.cpp`):** Case-insensitive `\` → `/` path resolution for Android's case-sensitive filesystem + native PE `.rsrc` `RT_STRING` parser for `mmlang.dll` (`LoadStringA`).
   - **Win32 (`src/win32/win32_shims.cpp`):** Thread-safe message queue (`g_msg_mtx` on `g_msg_queue`), `EBUEula` → `1`, WinMM timers, GDI font/text rasterizer with proportional Windows Arial glyph metrics (`gfx_measure_text` & `gfx_surface_text_out` so menu buttons & HUD banners never clip).
   - **Audio (`src/audio/dsound_sdl.cpp`):** DirectSound COM vtable (`DirectSoundCreate` / `IDirectSound` / `IDirectSoundBuffer`) feeding an SDL2 16-bit PCM multi-voice software mixer with per-voice frequency resampling, volume, pan, and looping.
   - **Input (`src/input/dinput_sdl.cpp` + `MM2Activity.java`):** DirectInput 7 supporting **both** polled `GetDeviceState` (steering, gas, brake, handbrake) **and** buffered `GetDeviceData` (`DIDEVICEOBJECTDATA` 16-byte ring buffer required by `ioKeyboard::Update` at `0x004BAC4D` for discrete actions!).
   - Verified MM2 default `DIK` key mappings (`mm2_part_18.cpp` `0x0052B636..0x0052BF1A` & `mm2_part_00.cpp` `0x004146AD`):
     - `LEFT = 0xCB`, `RIGHT = 0xCD`, `GAS = 0xC8`, `BRAKE = 0xD0`, `HANDBRAKE = 0x39 (SPACE)`
     - `CAM = 0x2E (DIK_C)`, `HORN = 0x1C (DIK_RETURN)`, `HUD (ToggleExternalView) = 0x23 (DIK_H)`, `DASH = 0x20 (DIK_D)`, `MIRROR = 0x0E (BACKSPACE)`, `ESC = 0x01`

---

## 2. DirectDraw 7 / Direct3D 7 → OpenGL ES 3.0 Renderer (`src/gfx/ddraw_d3d7_gles3.cpp`)

### Key Correctness Engineering
- **Matrix & Depth Remapping:** D3D7 row-major `v * W * V * P` uploaded with `GL_FALSE` so GLSL `u_mvp * vec4(a_pos.xyz, 1.0)` matches identically; clip-space `Z ∈ [0, w]` converted to GLES `[-w, +w]` via `clip.z = clip.z * 2.0 - clip.w;`.
- **Full D3D7 State Getters (Critical!):** MM2 actively queries the D3D7 device to save/restore state around effects:
  - `modShader::BeginEnvMap` / `EndEnvMap` (`mm2_part_07.cpp` `0x004A438C..0x004A4510`) calls `GetLightEnable(0..2)` (`vtable +0xB4`) before disabling lights for spherical reflections and restoring them afterward. Missing `GetLightEnable` permanently kills sunlights `0..2`!
  - `cityLevel` (`0x004458C0`, `0x00448117`) calls `GetLight(i)` (`+0x4C`) to construct the 360° city building lighting LUT (`0x62B0A0`). Missing `GetLight` makes vertical building walls pitch black!
  - Implemented all getters: `GetLight`, `GetLightEnable`, `GetMaterial`, `GetTransform`, `MultiplyTransform`, `GetViewport`, `GetTexture`, `GetTextureStageState`, `GetRenderState`, `GetDirect3D`.
- **Exact Direct3D 7 Lighting & Unlit Color Rules:**
  - Supports **all 8 active D3D7 lights** (`u_light_*[8]`, matching `dwMaxActiveLights = 8` and `ltLight::SetUpGfxLightBegin` slots `0..3` + `4..7`), with D3D7 point-light attenuation (`1 / (att0 + att1*d + att2*d^2)`) and `D3DRS_COLORVERTEX (141)`.
  - When `D3DRS_LIGHTING == FALSE`, **`D3DMATERIAL7` is completely ignored**: unlit geometry without `D3DFVF_DIFFUSE` (sky dome & minimap) receives `vec4(1.0)` white, preventing sky/minimap color contamination from the last lit object's material.
- **Spherical Environment Map TexGen & Multi-Pass Z-Precision:**
  - Full `D3DTRANSFORMSTATE_TEXTURE0/1 (16/17)`, `D3DTSS_TEXCOORDINDEX (11)` (`CAMERASPACENORMAL`, `CAMERASPACEPOSITION`, `CAMERASPACEREFLECTIONVECTOR`), `D3DTSS_TEXTURETRANSFORMFLAGS (24)` (`COUNT2/3/4 | PROJECTED`), and `invariant gl_Position;` to eliminate Z-fighting on multi-pass reflective vehicles.
- **Viewport-Scoped `dev7_Clear`:**
  - MM2 clears the minimap viewport (`157×140`) with `Clear(0, NULL, TARGET|ZBUFFER, 0xFFEAD6C6, 1.0f, 0)` at the end of every frame. `dev7_Clear` strictly scissors to the active viewport `(vp_x, vp_y, vp_w, vp_h)` and any explicit `lpRects`.
- **Arbitrary RGB Source Colorkey (`SetColorKey`):** Supports arbitrary `DDCKEY_SRCBLT` RGB values in `kFrag2D` for crisp 2D UI/HUD sprites.

### Qualcomm Adreno 610 TBDR Optimizations (Zero Quality Degradation)
1. **4-Frame Rotating Streaming Ring (`kRing = 4`):**
   - Independent `stream_vbo[4]`, `stream_ibo[4]`, `vao_stream[4]`, `vao_vb[4]` rotated every `SwapBuffers`.
   - Eliminates both pipeline stalls AND Adreno TBDR tile-binning CPU-GPU races on triple-buffered Android swapchains (which previously caused 1-frame bottom-right tile dropouts under `GL_MAP_UNSYNCHRONIZED_BIT`).
2. **Split Discard-Free Opaque Shader (`prog_3d[0]`) vs Alpha-Test Shader (`prog_3d[1]`):**
   - Keeps `discard` completely out of opaque geometry so Adreno's hardware **LRZ (Low-Resolution Z)** and **Early-Z** run at 100% efficiency.
3. **Strict `precision highp float; precision highp int;`:**
   - Avoids Adreno FP16 UV quantization artifacts on repeating road/building textures and satisfies strict GLES 3.00 uniform precision linking.
4. **Unconditional Pillarbox Clear on Swap (`clear_pillarbox_borders()`):**
   - Adreno TBDR does not guarantee preservation of uncleared outer tiles across `eglSwapBuffers` (which previously leaked stale GMEM sprite tiles into pillarboxes on 3D menus). Two tiny scissored clears (`<0.05ms`) keep outer borders pure black on every frame.
5. **Consecutive Identical-State Triangle Batcher + Selective State Flushes:**
   - Converts `TRIANGLE_STRIP` and `TRIANGLE_FAN` into indexed `TRIANGLES` (preserving exact winding) and merges consecutive identical-state `DP`/`DIP`/`Strided` draws into single GL draw calls.
   - Ignores batch flushes for unsupported/inactive legacy D3D7 states (`DITHERENABLE`, `SPECULARENABLE`, `CLIPPING`, `NORMALIZENORMALS`, `EDGEANTIALIAS`, `FILLMODE`, `SHADEMODE`, inactive stage-1 TSS, or `SetMaterial` when `LIGHTING == 0`).
6. **Zero-Copy Persistent GPU VBOs for `IDirect3DVertexBuffer7`:**
   - Uses `GL_STATIC_DRAW` for static city/vehicle VBs and switches to `GL_DYNAMIC_DRAW` when a VB is updated more than once.
7. **Generation-Counter Shadowed GL State Cache:**
   - Tracks dirty generations (`gen_mat`, `gen_texmat`, `gen_tex`, `gen_fog`, `gen_light`, `gen_at`) per shader program and skips lighting uniform uploads entirely on unlit draws.

---

## 3. Future Optimization & Multi-Device Porting Roadmap

Use this checklist whenever optimizing for **other GPUs (ARM Mali, Imagination PowerVR, Samsung Xclipse/RDNA, Adreno 7xx/8xx)** or adding new features:

### A. Performance Optimizations (Zero Visual Loss)
1. **Reduce Heavy-Intersection GL Draw Overhead (`ddraw_d3d7_gles3.cpp`):**
   - In dense London intersections (`4,000–5,000 D3D7 draws → 1,800 GL draws`), `submit_vb_draw` accounts for ~600–730 individual `glMapBufferRange` + `glUnmapBuffer` calls per frame for small index lists.
   - **Next-level win:** Stage all streaming indices for the entire frame into a CPU buffer or coalesce contiguous VB index uploads / use a single persistent mapped buffer (`GL_EXT_buffer_storage` when supported by Adreno/Mali) to cut `gl` time from ~18ms to **~5–8ms** in 5,000-draw scenes!
2. **Fast-Path FVF Packing (`pack_interleaved_verts_into`):**
   - Specialize the two hottest MM2 FVF layouts (`0x112` = `XYZ|NORMAL|TEX1` and `0x142` = `XYZ|DIFFUSE|TEX1`) with tight SIMD/unbranched loops to cut CPU vertex-packing overhead by ~30%.
3. **Profile-Guided Optimization (PGO) & LTO on Lifted Shards (`tools/build_parallel.py`):**
   - Enabling ThinLTO (`-flto=thin`) across `mm2_part_00..31.cpp` + `cpu.hpp` + `ddraw_d3d7_gles3.cpp` allows cross-TU inlining of hot math/culling helpers (`asCullManager`, `phBound`, `gfxRenderState::Flush`) — expected **+15–25% CPU speedup** on ARM64!
4. **Optional Vulkan 1.1 Backend (for Adreno 6xx/7xx & Mali Valhall):**
   - Replace the GLES3 command submission layer inside `src/gfx/` with a thin Vulkan 1.1 dynamic-UBO + descriptor-set-cached backend (`VK_KHR_surface` + `VkRenderPass` with `LOAD_OP_CLEAR` / `STORE_OP_DONT_CARE` on depth) to eliminate OpenGL ES driver thread overhead on 4,000+ draw scenes.

### B. GPU-Specific Notes for Other Android Devices
- **ARM Mali (MediaTek Dimensity / Exynos / Tensor):**
  - Mali handles `glBufferSubData` on orphaned buffers well, and benefits heavily from **16-bit half-float normals/colors** and keeping fragment shader register pressure low (already clean in our split opaque/alpha-test shaders!).
  - Test `GL_MAP_UNSYNCHRONIZED_BIT` on older Mali-G52/G57 drivers — if any driver reports flicker, add `GL_MAP_INVALIDATE_RANGE_BIT` on fresh ring slots.
- **High-Refresh Displays (90 Hz / 120 Hz):**
  - Currently `SDL_GL_SetSwapInterval(1)` locks to display VSync. MM2's physics timestep (`datTimeManager`) uses delta-time, so verify high-Hz stability or add an optional 60 FPS frame cap setting in `surf7_Flip`.

### C. Feature Enhancements Ready to Build Next
1. **Native 16:9 / 20:9 Widescreen Support:**
   - Add a `1280×720` or dynamic aspect-ratio mode in `dd7_EnumDisplayModes` (`ddraw_d3d7_gles3.cpp`) + adjust horizontal FOV scaling in `gfxViewport::Perspective` (`0x004B1640`) while keeping 2D menus centered in 4:3.
2. **USB / Bluetooth Gamepad Support (`src/input/dinput_sdl.cpp`):**
   - Wire `SDL_GameController` analog left stick (`steer`), right trigger (`throttle`), left trigger (`brake`), and face buttons (`A` handbrake, `Y` cam, `X` horn, `B` HUD, `Start` pause) directly into `input_set_touch_driving()` / `input_set_dik_key()`!
3. **Customizable Touch Layout & Tilt/Gyro Steering (`MM2Activity.java`):**
   - Add drag-to-reposition controls, opacity slider, and optional `Sensor.TYPE_ACCELEROMETER` steering toggle.
4. **Native Desktop Builds (Linux ARM64/x86_64 & macOS Apple Silicon):**
   - Because all lifted code and SDL2/GLES3 shims are already standard C++20, building a native Linux or macOS desktop port only requires pointing `tools/build_parallel.py` at host Clang + desktop SDL2 + OpenGL 3.3 Core / ANGLE!
