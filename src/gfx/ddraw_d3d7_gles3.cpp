#include "win32/win32_common.hpp"
#include "lifted/mm2_decls.hpp"

#include <algorithm>
#include <array>
#include <chrono>
#include <cmath>
#include <thread>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <memory>
#include <string>
#include <unordered_map>
#include <vector>

#ifndef MM2_HEADLESS_BUILD
#include <SDL.h>
#include <GLES3/gl3.h>
#endif

namespace mm2 {

extern void win32_post_guest_msg(uint32_t msg, uint32_t wp, uint32_t lp);

namespace {

// -----------------------------------------------------------------------------
// Compact 8x8 ASCII bitmap font (0x20..0x7E) for GDI TextOutA onto gfxBitmap
// -----------------------------------------------------------------------------
static const uint8_t kFont8x8[96][8] = {
    {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00}, // ' '
    {0x18,0x3C,0x3C,0x18,0x18,0x00,0x18,0x00}, // '!'
    {0x6C,0x6C,0x24,0x00,0x00,0x00,0x00,0x00}, // '"'
    {0x6C,0x6C,0xFE,0x6C,0xFE,0x6C,0x6C,0x00}, // '#'
    {0x18,0x7E,0xC0,0x7C,0x06,0xFC,0x18,0x00}, // '$'
    {0x00,0xC6,0xCC,0x18,0x30,0x66,0xC6,0x00}, // '%'
    {0x38,0x6C,0x38,0x76,0xDC,0xCC,0x76,0x00}, // '&'
    {0x18,0x18,0x30,0x00,0x00,0x00,0x00,0x00}, // '''
    {0x0C,0x18,0x30,0x30,0x30,0x18,0x0C,0x00}, // '('
    {0x30,0x18,0x0C,0x0C,0x0C,0x18,0x30,0x00}, // ')'
    {0x00,0x66,0x3C,0xFF,0x3C,0x66,0x00,0x00}, // '*'
    {0x00,0x18,0x18,0x7E,0x18,0x18,0x00,0x00}, // '+'
    {0x00,0x00,0x00,0x00,0x00,0x18,0x18,0x30}, // ','
    {0x00,0x00,0x00,0x7E,0x00,0x00,0x00,0x00}, // '-'
    {0x00,0x00,0x00,0x00,0x00,0x18,0x18,0x00}, // '.'
    {0x06,0x0C,0x18,0x30,0x60,0xC0,0x80,0x00}, // '/'
    {0x7C,0xC6,0xCE,0xDE,0xF6,0xE6,0x7C,0x00}, // '0'
    {0x18,0x38,0x18,0x18,0x18,0x18,0x7E,0x00}, // '1'
    {0x7C,0xC6,0x06,0x1C,0x30,0x60,0xFE,0x00}, // '2'
    {0x7C,0xC6,0x06,0x3C,0x06,0xC6,0x7C,0x00}, // '3'
    {0x1C,0x3C,0x6C,0xCC,0xFE,0x0C,0x1E,0x00}, // '4'
    {0xFE,0xC0,0xFC,0x06,0x06,0xC6,0x7C,0x00}, // '5'
    {0x38,0x60,0xC0,0xFC,0xC6,0xC6,0x7C,0x00}, // '6'
    {0xFE,0xC6,0x0C,0x18,0x30,0x30,0x30,0x00}, // '7'
    {0x7C,0xC6,0xC6,0x7C,0xC6,0xC6,0x7C,0x00}, // '8'
    {0x7C,0xC6,0xC6,0x7E,0x06,0x0C,0x78,0x00}, // '9'
    {0x00,0x18,0x18,0x00,0x00,0x18,0x18,0x00}, // ':'
    {0x00,0x18,0x18,0x00,0x00,0x18,0x18,0x30}, // ';'
    {0x0C,0x18,0x30,0x60,0x30,0x18,0x0C,0x00}, // '<'
    {0x00,0x00,0x7E,0x00,0x7E,0x00,0x00,0x00}, // '='
    {0x30,0x18,0x0C,0x06,0x0C,0x18,0x30,0x00}, // '>'
    {0x7C,0xC6,0x0C,0x18,0x18,0x00,0x18,0x00}, // '?'
    {0x7C,0xC6,0xDE,0xDE,0xDE,0xC0,0x78,0x00}, // '@'
    {0x38,0x6C,0xC6,0xC6,0xFE,0xC6,0xC6,0x00}, // 'A'
    {0xFC,0x66,0x66,0x7C,0x66,0x66,0xFC,0x00}, // 'B'
    {0x3C,0x66,0xC0,0xC0,0xC0,0x66,0x3C,0x00}, // 'C'
    {0xF8,0x6C,0x66,0x66,0x66,0x6C,0xF8,0x00}, // 'D'
    {0xFE,0x62,0x68,0x78,0x68,0x62,0xFE,0x00}, // 'E'
    {0xFE,0x62,0x68,0x78,0x68,0x60,0xF0,0x00}, // 'F'
    {0x3C,0x66,0xC0,0xC0,0xCE,0x66,0x3E,0x00}, // 'G'
    {0xC6,0xC6,0xC6,0xFE,0xC6,0xC6,0xC6,0x00}, // 'H'
    {0x3C,0x18,0x18,0x18,0x18,0x18,0x3C,0x00}, // 'I'
    {0x1E,0x0C,0x0C,0x0C,0xCC,0xCC,0x78,0x00}, // 'J'
    {0xE6,0x66,0x6C,0x78,0x6C,0x66,0xE6,0x00}, // 'K'
    {0xF0,0x60,0x60,0x60,0x62,0x66,0xFE,0x00}, // 'L'
    {0xC6,0xEE,0xFE,0xFE,0xD6,0xC6,0xC6,0x00}, // 'M'
    {0xC6,0xE6,0xF6,0xDE,0xCE,0xC6,0xC6,0x00}, // 'N'
    {0x38,0x6C,0xC6,0xC6,0xC6,0x6C,0x38,0x00}, // 'O'
    {0xFC,0x66,0x66,0x7C,0x60,0x60,0xF0,0x00}, // 'P'
    {0x7C,0xC6,0xC6,0xC6,0xD6,0x7C,0x0E,0x00}, // 'Q'
    {0xFC,0x66,0x66,0x7C,0x6C,0x66,0xE6,0x00}, // 'R'
    {0x7C,0xC6,0xE0,0x78,0x0E,0xC6,0x7C,0x00}, // 'S'
    {0x7E,0x5A,0x18,0x18,0x18,0x18,0x3C,0x00}, // 'T'
    {0xC6,0xC6,0xC6,0xC6,0xC6,0xC6,0x7C,0x00}, // 'U'
    {0xC6,0xC6,0xC6,0xC6,0x6C,0x38,0x10,0x00}, // 'V'
    {0xC6,0xC6,0xC6,0xD6,0xFE,0xEE,0xC6,0x00}, // 'W'
    {0xC6,0x6C,0x38,0x38,0x6C,0xC6,0xC6,0x00}, // 'X'
    {0x66,0x66,0x66,0x3C,0x18,0x18,0x3C,0x00}, // 'Y'
    {0xFE,0xC6,0x0C,0x18,0x30,0x62,0xFE,0x00}, // 'Z'
    {0x3C,0x30,0x30,0x30,0x30,0x30,0x3C,0x00}, // '['
    {0xC0,0x60,0x30,0x18,0x0C,0x06,0x02,0x00}, // '\'
    {0x3C,0x0C,0x0C,0x0C,0x0C,0x0C,0x3C,0x00}, // ']'
    {0x10,0x38,0x6C,0xC6,0x00,0x00,0x00,0x00}, // '^'
    {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0xFF}, // '_'
    {0x30,0x18,0x0C,0x00,0x00,0x00,0x00,0x00}, // '`'
    {0x00,0x00,0x78,0x0C,0x7C,0xCC,0x76,0x00}, // 'a'
    {0xE0,0x60,0x7C,0x66,0x66,0x66,0xDC,0x00}, // 'b'
    {0x00,0x00,0x7C,0xC6,0xC0,0xC6,0x7C,0x00}, // 'c'
    {0x1C,0x0C,0x7C,0xCC,0xCC,0xCC,0x76,0x00}, // 'd'
    {0x00,0x00,0x7C,0xC6,0xFE,0xC0,0x7C,0x00}, // 'e'
    {0x38,0x6C,0x60,0xF8,0x60,0x60,0xF0,0x00}, // 'f'
    {0x00,0x00,0x76,0xCC,0xCC,0x7C,0x0C,0x78}, // 'g'
    {0xE0,0x60,0x6C,0x76,0x66,0x66,0xE6,0x00}, // 'h'
    {0x18,0x00,0x38,0x18,0x18,0x18,0x3C,0x00}, // 'i'
    {0x0C,0x00,0x1C,0x0C,0x0C,0xCC,0xCC,0x78}, // 'j'
    {0xE0,0x60,0x66,0x6C,0x78,0x6C,0xE6,0x00}, // 'k'
    {0x38,0x18,0x18,0x18,0x18,0x18,0x3C,0x00}, // 'l'
    {0x00,0x00,0xCC,0xFE,0xFE,0xD6,0xC6,0x00}, // 'm'
    {0x00,0x00,0xDC,0x66,0x66,0x66,0x66,0x00}, // 'n'
    {0x00,0x00,0x7C,0xC6,0xC6,0xC6,0x7C,0x00}, // 'o'
    {0x00,0x00,0xDC,0x66,0x66,0x7C,0x60,0xF0}, // 'p'
    {0x00,0x00,0x76,0xCC,0xCC,0x7C,0x0C,0x1E}, // 'q'
    {0x00,0x00,0xDC,0x76,0x60,0x60,0xF0,0x00}, // 'r'
    {0x00,0x00,0x7C,0xC0,0x7C,0x06,0xFC,0x00}, // 's'
    {0x30,0x30,0xFC,0x30,0x30,0x36,0x1C,0x00}, // 't'
    {0x00,0x00,0xCC,0xCC,0xCC,0xCC,0x76,0x00}, // 'u'
    {0x00,0x00,0xC6,0xC6,0x6C,0x38,0x10,0x00}, // 'v'
    {0x00,0x00,0xC6,0xD6,0xFE,0xFE,0x6C,0x00}, // 'w'
    {0x00,0x00,0xC6,0x6C,0x38,0x6C,0xC6,0x00}, // 'x'
    {0x00,0x00,0xC6,0xC6,0xC6,0x7E,0x06,0x7C}, // 'y'
    {0x00,0x00,0xFE,0x0C,0x38,0x60,0xFE,0x00}, // 'z'
    {0x0E,0x18,0x18,0x70,0x18,0x18,0x0E,0x00}, // '{'
    {0x18,0x18,0x18,0x00,0x18,0x18,0x18,0x00}, // '|'
    {0x70,0x18,0x18,0x0E,0x18,0x18,0x70,0x00}, // '}'
    {0x76,0xDC,0x00,0x00,0x00,0x00,0x00,0x00}, // '~'
    {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00},
};

// -----------------------------------------------------------------------------
// COM Object Structures
// -----------------------------------------------------------------------------
enum ComKind : uint32_t {
    COM_DDRAW7   = 1,
    COM_D3D7     = 2,
    COM_D3DDEV7  = 3,
    COM_SURFACE7 = 4,
    COM_VB7      = 5,
    COM_CLIPPER  = 6,
    COM_PALETTE  = 7,
};

struct DDPixelFmt {
    uint32_t size = 32;
    uint32_t flags = 0x40;
    uint32_t fourcc = 0;
    uint32_t bpp = 32;
    uint32_t rmask = 0x00FF0000u;
    uint32_t gmask = 0x0000FF00u;
    uint32_t bmask = 0x000000FFu;
    uint32_t amask = 0x00000000u;
};

struct SurfaceObj {
    uint32_t guest_va = 0;
    uint32_t width = 640;
    uint32_t height = 480;
    uint32_t pitch = 640 * 4;
    uint32_t caps = 0;
    uint32_t mip_count = 1;
    DDPixelFmt pf{};
    uint32_t pixels_va = 0; // Guest heap allocation for Lock/Unlock & GDI
    bool     is_primary = false;
    bool     is_back = false;
    bool     is_zbuffer = false;
    bool     dirty = true;
    uint32_t attached_back_va = 0;
    uint32_t attached_third_va = 0;
    uint32_t attached_z_va = 0;
    uint32_t attached_mip_va = 0;
    uint32_t palette_va = 0;
    bool     has_ckey = false;
    float    ckey_r = 0.0f, ckey_g = 0.0f, ckey_b = 0.0f;
#ifndef MM2_HEADLESS_BUILD
    GLuint   gl_tex = 0;
    uint32_t gl_wrap_s = 0;
    uint32_t gl_wrap_t = 0;
#endif
};

struct VertexBufferObj {
    uint32_t guest_va = 0;
    uint32_t fvf = 0;
    uint32_t num_verts = 0;
    uint32_t stride = 0;
    uint32_t data_va = 0;
#ifndef MM2_HEADLESS_BUILD
    GLuint   gl_vbo = 0;
    bool     dirty = true;
    uint32_t upload_count = 0;
#endif
};

struct PaletteObj {
    uint32_t entries[256]{};
};

struct Mat4 {
    float m[16] = {
        1,0,0,0,
        0,1,0,0,
        0,0,1,0,
        0,0,0,1
    };
};

struct D3DLight {
    bool     enabled = false;
    uint32_t type = 3; // 1=point, 2=spot, 3=directional
    float    diffuse[4]  = {1,1,1,1};
    float    specular[4] = {0,0,0,1};
    float    ambient[4]  = {0,0,0,1};
    float    position[3] = {0,0,0};
    float    direction[3]= {0,0,1};
    float    range = 1000.0f;
    float    falloff = 1.0f;
    float    att[3] = {1,0,0};
    float    theta = 0.0f, phi = 0.0f;
};

struct D3DMaterial {
    float diffuse[4]  = {1,1,1,1};
    float ambient[4]  = {1,1,1,1};
    float specular[4] = {0,0,0,1};
    float emissive[4] = {0,0,0,1};
    float power = 0.0f;
};

struct RendererState {
    uint32_t mode_w = 640;
    uint32_t mode_h = 480;
    uint32_t mode_bpp = 32;

    uint32_t vp_x = 0, vp_y = 0, vp_w = 640, vp_h = 480;
    float    vp_minz = 0.0f, vp_maxz = 1.0f;

    Mat4 world{};
    Mat4 view{};
    Mat4 proj{};
    Mat4 texmat[2]{};
    D3DMaterial material{};
    D3DLight lights[8]{};

    uint32_t rs[256]{};
    uint32_t tss[2][32]{};
    SurfaceObj* tex[2] = {nullptr, nullptr};

    uint32_t ddraw_va = 0;
    uint32_t d3d_va = 0;
    uint32_t d3ddev_va = 0;
    uint32_t rt_va = 0;

    // GDI DC -> Surface map
    std::unordered_map<uint32_t, SurfaceObj*> hdc_map;
    uint32_t next_hdc = 0x00080000u;

    // Display window & letterbox rect
    int disp_w = 640;
    int disp_h = 480;
    int out_x = 0, out_y = 0, out_w = 640, out_h = 480;
    bool app_paused = false;

#ifndef MM2_HEADLESS_BUILD
    SDL_Window*   window = nullptr;
    SDL_GLContext gl_ctx = nullptr;
    bool          gl_ready = false;
    int           black_clear_frames = 4;

    GLuint prog_2d = 0;
    GLuint vao_2d = 0, vbo_2d = 0;
    GLint  u2d_tex = -1, u2d_color = -1, u2d_use_tex = -1, u2d_colorkey = -1, u2d_ckey_rgb = -1;

    struct Prog3D {
        GLuint id = 0;
        GLint u_mvp = -1, u_world = -1, u_view = -1;
        GLint u_texmat0 = -1, u_texmat1 = -1;
        GLint u_t0_tci = -1, u_t0_ttff = -1, u_t0_proj = -1;
        GLint u_t1_tci = -1, u_t1_ttff = -1, u_t1_proj = -1;
        GLint u_is_tl = -1, u_fb_size = -1;
        GLint u_has_tex0 = -1, u_has_tex1 = -1;
        GLint u_tex0 = -1, u_tex1 = -1;
        GLint u_t0_colorop = -1, u_t0_colorarg2 = -1, u_t0_alphaop = -1, u_t0_alphaarg2 = -1;
        GLint u_t1_colorop = -1;
        GLint u_tfactor = -1;
        GLint u_alpha_ref = -1, u_alpha_func = -1;
        GLint u_fog_en = -1, u_fog_color = -1, u_fog_start = -1, u_fog_end = -1;
        GLint u_lighting = -1, u_colorvertex = -1, u_has_normal = -1, u_has_diffuse = -1;
        GLint u_ambient = -1, u_mat_diff = -1, u_mat_amb = -1, u_mat_emis = -1;
        GLint u_light_cnt = -1;
        GLint u_light_dir[8]   = {-1,-1,-1,-1,-1,-1,-1,-1};
        GLint u_light_pos[8]   = {-1,-1,-1,-1,-1,-1,-1,-1};
        GLint u_light_diff[8]  = {-1,-1,-1,-1,-1,-1,-1,-1};
        GLint u_light_amb[8]   = {-1,-1,-1,-1,-1,-1,-1,-1};
        GLint u_light_att[8]   = {-1,-1,-1,-1,-1,-1,-1,-1};
        GLint u_light_type[8]  = {-1,-1,-1,-1,-1,-1,-1,-1};
        GLint u_light_range[8] = {-1,-1,-1,-1,-1,-1,-1,-1};

        // Per-program uniform generation shadow cache
        uint64_t gen_mat = 0, gen_texmat = 0, gen_tex = 0, gen_fog = 0, gen_light = 0, gen_at = 0;
        int last_is_tl = -1, last_has_n = -1, last_has_d = -1;
        int last_fog_en = -1, last_lighting = -1;
        int last_has_t0 = -1, last_has_t1 = -1;
        uint32_t last_fb_w = 0, last_fb_h = 0;
    };
    Prog3D prog_3d[2]{}; // 0 = discard-free opaque (Adreno LRZ!), 1 = alpha-test

    // 4-frame rotating ring of independent VBO/IBO/VAOs so Adreno 610 TBDR binning/tile reads
    // NEVER race CPU writes on triple-buffered Android swapchains!
    static constexpr uint32_t kRing = 4u;
    static constexpr uint32_t kMaxStreamVerts = 65535u;
    static constexpr uint32_t kMaxStreamIdxs  = 262144u;
    GLuint vao_stream[kRing]{};
    GLuint stream_vbo[kRing]{};
    GLuint stream_ibo[kRing]{};
    GLuint vao_vb[kRing]{};
    uint32_t ring = 0;
    uint32_t stream_vbo_vtx = 0;
    uint32_t stream_ibo_idx = 0;
    GLuint white_tex = 0;

    // Shadowed GL pipeline state cache
    struct VbVaoState {
        GLuint bound = 0;
        uint32_t fvf = 0;
        uint32_t start = 0xFFFFFFFFu;
        bool en_norm = false, en_diff = false, en_uv0 = false, en_uv1 = false;
    };
    struct GLCache {
        bool valid = false;
        GLuint prog = 0;
        GLuint vao = 0;
        GLuint tex0 = 0, tex1 = 0;
        int vp_x = -1, vp_y = -1, vp_w = -1, vp_h = -1;
        float depth_min = 0.0f, depth_max = 1.0f;
        bool depth_en = false;
        uint32_t depth_func = 0;
        bool depth_mask = true;
        bool poly_off_en = false;
        uint32_t poly_bias = 0;
        bool cull_en = false;
        uint32_t cull_mode = 0;
        bool blend_en = false;
        uint32_t src_blend = 0, dst_blend = 0;
        VbVaoState vb_vao[kRing]{};
    } glc;
#endif

    // Dirty generation counters (incremented ONLY when D3D7 state actually changes!)
    uint64_t gen_mat = 1;
    uint64_t gen_texmat = 1;
    uint64_t gen_tex = 1;
    uint64_t gen_fog = 1;
    uint64_t gen_light = 1;
    uint64_t gen_at = 1;
    Mat4 cached_mvp{};
    uint64_t cached_mvp_gen = 0;

    // Compact 48-byte streaming vertex (D3DCOLOR stored natively as BGRA u32 -> 0-cost .zyxw swizzle!)
    struct StreamVertex {
        float px, py, pz, pw;
        float nx, ny, nz;
        uint32_t bgra;
        float u0, v0, u1, v1;
    };
    static_assert(sizeof(StreamVertex) == 48, "StreamVertex must be 48 bytes");

    // Consecutive identical-state triangle batcher for DP / DIP / Strided draws
    struct Batch3D {
        bool     active = false;
        uint32_t fvf = 0;
        std::vector<StreamVertex> verts;
        std::vector<uint16_t>     indices;
    } batch;

    std::vector<StreamVertex> vtx_scratch;
    std::vector<uint8_t>      rgba_scratch;

    // Frame statistics & timing profiler
    uint64_t draw_calls_frame = 0;
    uint64_t gl_draws_frame = 0;
    uint64_t vb_draws_frame = 0;
    uint64_t batched_d3d_draws_frame = 0;
    uint64_t blit_calls_frame = 0;
    std::chrono::steady_clock::time_point frame_t0 = std::chrono::steady_clock::now();
    std::chrono::steady_clock::time_point fps_window_t0 = std::chrono::steady_clock::now();
    double gl_ms_accum = 0.0;
    double swap_ms_accum = 0.0;
    int    fps_window_frames = 0;
};

RendererState g_r;

// COM vtable guest VAs
uint32_t g_vt_ddraw7   = 0;
uint32_t g_vt_d3d7     = 0;
uint32_t g_vt_d3ddev7  = 0;
uint32_t g_vt_surface7 = 0;
uint32_t g_vt_vb7      = 0;
uint32_t g_vt_clipper  = 0;
uint32_t g_vt_palette  = 0;

uint32_t g_thunk_ddcreateex = 0;
uint32_t g_thunk_ddenumex   = 0;
uint32_t g_thunk_ddenum     = 0;

void init_default_render_states() {
    std::memset(g_r.rs, 0, sizeof(g_r.rs));
    g_r.rs[7]   = 1;          // ZENABLE
    g_r.rs[8]   = 3;          // FILLMODE = SOLID
    g_r.rs[9]   = 2;          // SHADEMODE = GOURAUD
    g_r.rs[14]  = 1;          // ZWRITEENABLE
    g_r.rs[15]  = 0;          // ALPHATESTENABLE
    g_r.rs[19]  = 2;          // SRCBLEND = ONE
    g_r.rs[20]  = 1;          // DESTBLEND = ZERO
    g_r.rs[22]  = 3;          // CULLMODE = CCW
    g_r.rs[23]  = 4;          // ZFUNC = LESSEQUAL
    g_r.rs[24]  = 0;          // ALPHAREF
    g_r.rs[25]  = 8;          // ALPHAFUNC = ALWAYS
    g_r.rs[27]  = 0;          // ALPHABLENDENABLE
    g_r.rs[28]  = 0;          // FOGENABLE
    g_r.rs[29]  = 0;          // SPECULARENABLE
    g_r.rs[34]  = 0;          // FOGCOLOR
    g_r.rs[36]  = 0;          // FOGSTART
    g_r.rs[37]  = 0x3F800000u;// FOGEND = 1.0f
    g_r.rs[47]  = 0;          // ZBIAS
    g_r.rs[60]  = 0xFFFFFFFFu;// TEXTUREFACTOR
    g_r.rs[137] = 1;          // LIGHTING
    g_r.rs[139] = 0;          // AMBIENT
    g_r.rs[141] = 1;          // COLORVERTEX

    std::memset(g_r.tss, 0, sizeof(g_r.tss));
    g_r.tss[0][1] = 4; // COLOROP = MODULATE
    g_r.tss[0][2] = 2; // COLORARG1 = TEXTURE
    g_r.tss[0][3] = 0; // COLORARG2 = DIFFUSE
    g_r.tss[0][4] = 4; // ALPHAOP = MODULATE
    g_r.tss[0][5] = 2; // ALPHAARG1 = TEXTURE
    g_r.tss[0][6] = 0; // ALPHAARG2 = DIFFUSE
    g_r.tss[0][11]= 0; // TEXCOORDINDEX = 0
    g_r.tss[0][13]= 1; // ADDRESSU = WRAP
    g_r.tss[0][14]= 1; // ADDRESSV = WRAP
    g_r.tss[0][24]= 0; // TEXTURETRANSFORMFLAGS = DISABLE

    g_r.tss[1][1] = 1; // COLOROP = DISABLE
    g_r.tss[1][2] = 2;
    g_r.tss[1][3] = 1; // CURRENT
    g_r.tss[1][4] = 1; // ALPHAOP = DISABLE
    g_r.tss[1][11]= 1; // TEXCOORDINDEX = 1
    g_r.tss[1][13]= 1;
    g_r.tss[1][14]= 1;
    g_r.tss[1][24]= 0; // TEXTURETRANSFORMFLAGS = DISABLE
    g_r.texmat[0] = Mat4{};
    g_r.texmat[1] = Mat4{};

    g_r.gen_mat++; g_r.gen_texmat++; g_r.gen_tex++; g_r.gen_fog++; g_r.gen_light++; g_r.gen_at++;
#ifndef MM2_HEADLESS_BUILD
    g_r.glc.valid = false;
#endif
}

// Enforce verified texture shortcut from PORT_BLUEPRINT.md
void enforce_texture_shortcut() {
    if (Guest::arena) {
        Guest::arena[0x00685450u] = 0; // disable hardware palettes -> CPU unpacks 4/8-bit .tex
        Guest::arena[0x00684D36u] = 1; // enable 32-bit textures
    }
}

void update_letterbox_rect() {
    if (g_r.disp_w <= 0 || g_r.disp_h <= 0 || g_r.mode_w == 0 || g_r.mode_h == 0) return;
    float game_aspect = static_cast<float>(g_r.mode_w) / static_cast<float>(g_r.mode_h);
    float disp_aspect = static_cast<float>(g_r.disp_w) / static_cast<float>(g_r.disp_h);
    if (disp_aspect > game_aspect) {
        g_r.out_h = g_r.disp_h;
        g_r.out_w = static_cast<int>(std::round(g_r.disp_h * game_aspect));
        g_r.out_x = (g_r.disp_w - g_r.out_w) / 2;
        g_r.out_y = 0;
    } else {
        g_r.out_w = g_r.disp_w;
        g_r.out_h = static_cast<int>(std::round(g_r.disp_w / game_aspect));
        g_r.out_x = 0;
        g_r.out_y = (g_r.disp_h - g_r.out_h) / 2;
    }
}

// Row-major 4x4 matrix multiply: out = A * B
Mat4 mul_mat4(const Mat4& a, const Mat4& b) {
    Mat4 r{};
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 4; ++j) {
            r.m[i * 4 + j] =
                a.m[i * 4 + 0] * b.m[0 * 4 + j] +
                a.m[i * 4 + 1] * b.m[1 * 4 + j] +
                a.m[i * 4 + 2] * b.m[2 * 4 + j] +
                a.m[i * 4 + 3] * b.m[3 * 4 + j];
        }
    }
    return r;
}

static inline uint32_t d3d_argb_to_pixel(uint32_t argb, const DDPixelFmt& pf) {
    uint8_t a = static_cast<uint8_t>((argb >> 24) & 0xFF);
    uint8_t r = static_cast<uint8_t>((argb >> 16) & 0xFF);
    uint8_t g = static_cast<uint8_t>((argb >> 8) & 0xFF);
    uint8_t b = static_cast<uint8_t>(argb & 0xFF);
    if (pf.bpp == 32) {
        return (static_cast<uint32_t>(a) << 24) | (static_cast<uint32_t>(r) << 16) |
               (static_cast<uint32_t>(g) << 8)  | static_cast<uint32_t>(b);
    }
    if (pf.bpp == 16) {
        if (pf.rmask == 0xF800u) {
            return ((r >> 3) << 11) | ((g >> 2) << 5) | (b >> 3);
        }
        if (pf.rmask == 0x7C00u) {
            uint32_t ab = (pf.amask && a >= 128) ? 0x8000u : 0u;
            return ab | ((r >> 3) << 10) | ((g >> 3) << 5) | (b >> 3);
        }
        if (pf.rmask == 0x0F00u) {
            return ((a >> 4) << 12) | ((r >> 4) << 8) | ((g >> 4) << 4) | (b >> 4);
        }
    }
    return argb;
}

static void convert_surface_to_rgba(const SurfaceObj* s, std::vector<uint8_t>& dst) {
    const uint32_t w = s->width, h = s->height;
    dst.resize(static_cast<size_t>(w) * h * 4u);
    if (!s->pixels_va) {
        std::memset(dst.data(), 0, dst.size());
        return;
    }
    const uint8_t* base = Guest::arena + s->pixels_va;
    const uint32_t bpp = s->pf.bpp;
    const uint32_t rm = s->pf.rmask, gm = s->pf.gmask, bm = s->pf.bmask, am = s->pf.amask;

    for (uint32_t y = 0; y < h; ++y) {
        const uint8_t* row = base + static_cast<size_t>(y) * s->pitch;
        uint8_t* out = dst.data() + static_cast<size_t>(y) * w * 4u;
        if (bpp == 32) {
            const bool has_a = (am != 0);
            for (uint32_t x = 0; x < w; ++x) {
                // D3D7 32bpp little-endian: [B, G, R, A] -> GL RGBA [R, G, B, A]
                out[x * 4 + 0] = row[x * 4 + 2];
                out[x * 4 + 1] = row[x * 4 + 1];
                out[x * 4 + 2] = row[x * 4 + 0];
                out[x * 4 + 3] = has_a ? row[x * 4 + 3] : 255u;
            }
        } else if (bpp == 24) {
            for (uint32_t x = 0; x < w; ++x) {
                out[x * 4 + 0] = row[x * 3 + 2];
                out[x * 4 + 1] = row[x * 3 + 1];
                out[x * 4 + 2] = row[x * 3 + 0];
                out[x * 4 + 3] = 255u;
            }
        } else if (bpp == 16) {
            const uint16_t* row16 = reinterpret_cast<const uint16_t*>(row);
            if (rm == 0xF800u && gm == 0x07E0u && bm == 0x001Fu) {
                for (uint32_t x = 0; x < w; ++x) {
                    uint16_t p = row16[x];
                    uint8_t r = static_cast<uint8_t>((p >> 11) & 0x1F);
                    uint8_t g = static_cast<uint8_t>((p >> 5) & 0x3F);
                    uint8_t b = static_cast<uint8_t>(p & 0x1F);
                    out[x * 4 + 0] = static_cast<uint8_t>((r << 3) | (r >> 2));
                    out[x * 4 + 1] = static_cast<uint8_t>((g << 2) | (g >> 4));
                    out[x * 4 + 2] = static_cast<uint8_t>((b << 3) | (b >> 2));
                    out[x * 4 + 3] = 255u;
                }
            } else if (rm == 0x7C00u) {
                const bool has_a = (am == 0x8000u);
                for (uint32_t x = 0; x < w; ++x) {
                    uint16_t p = row16[x];
                    uint8_t r = static_cast<uint8_t>((p >> 10) & 0x1F);
                    uint8_t g = static_cast<uint8_t>((p >> 5) & 0x1F);
                    uint8_t b = static_cast<uint8_t>(p & 0x1F);
                    out[x * 4 + 0] = static_cast<uint8_t>((r << 3) | (r >> 2));
                    out[x * 4 + 1] = static_cast<uint8_t>((g << 3) | (g >> 2));
                    out[x * 4 + 2] = static_cast<uint8_t>((b << 3) | (b >> 2));
                    out[x * 4 + 3] = has_a ? ((p & 0x8000u) ? 255u : 0u) : 255u;
                }
            } else if (rm == 0x0F00u) {
                for (uint32_t x = 0; x < w; ++x) {
                    uint16_t p = row16[x];
                    uint8_t a = static_cast<uint8_t>((p >> 12) & 0xF);
                    uint8_t r = static_cast<uint8_t>((p >> 8) & 0xF);
                    uint8_t g = static_cast<uint8_t>((p >> 4) & 0xF);
                    uint8_t b = static_cast<uint8_t>(p & 0xF);
                    out[x * 4 + 0] = static_cast<uint8_t>((r << 4) | r);
                    out[x * 4 + 1] = static_cast<uint8_t>((g << 4) | g);
                    out[x * 4 + 2] = static_cast<uint8_t>((b << 4) | b);
                    out[x * 4 + 3] = static_cast<uint8_t>((a << 4) | a);
                }
            } else {
                for (uint32_t x = 0; x < w; ++x) {
                    uint16_t p = row16[x];
                    out[x * 4 + 0] = static_cast<uint8_t>(((p >> 11) & 0x1F) << 3);
                    out[x * 4 + 1] = static_cast<uint8_t>(((p >> 5) & 0x3F) << 2);
                    out[x * 4 + 2] = static_cast<uint8_t>((p & 0x1F) << 3);
                    out[x * 4 + 3] = 255u;
                }
            }
        } else {
            // Fallback grayscale
            for (uint32_t x = 0; x < w; ++x) {
                uint8_t v = row[x];
                out[x * 4 + 0] = v; out[x * 4 + 1] = v; out[x * 4 + 2] = v; out[x * 4 + 3] = 255u;
            }
        }
    }
}

#ifndef MM2_HEADLESS_BUILD
// -----------------------------------------------------------------------------
// OpenGL ES 3.0 Shaders & Helpers
// -----------------------------------------------------------------------------
static const char* kVert2D = R"(#version 300 es
precision highp float;
precision highp int;
layout(location=0) in vec2 a_pos;
layout(location=1) in vec2 a_uv;
out vec2 v_uv;
void main() {
    gl_Position = vec4(a_pos, 0.0, 1.0);
    v_uv = a_uv;
}
)";

static const char* kFrag2D = R"(#version 300 es
precision highp float;
precision highp int;
in vec2 v_uv;
uniform sampler2D u_tex;
uniform vec4 u_color;
uniform int u_use_tex;
uniform int u_colorkey;
uniform vec3 u_ckey_rgb;
out vec4 o_color;
void main() {
    if (u_use_tex != 0) {
        vec4 c = texture(u_tex, v_uv);
        if (u_colorkey != 0) {
            vec3 d = abs(c.rgb - u_ckey_rgb);
            if (d.r < 0.03 && d.g < 0.03 && d.b < 0.03) {
                discard;
            }
        }
        o_color = c;
    } else {
        o_color = u_color;
    }
}
)";

static const char* kVert3D = R"(#version 300 es
precision highp float;
precision highp int;
invariant gl_Position;
layout(location=0) in vec4 a_pos;
layout(location=1) in vec3 a_norm;
layout(location=2) in vec4 a_diff; // D3DCOLOR 0xAARRGGBB as u8x4 norm -> (B,G,R,A), swizzled .zyxw!
layout(location=3) in vec2 a_uv0;
layout(location=4) in vec2 a_uv1;

uniform mat4 u_mvp;
uniform mat4 u_world;
uniform mat4 u_view;
uniform mat4 u_texmat0;
uniform mat4 u_texmat1;
uniform int  u_t0_tci;
uniform int  u_t0_ttff;
uniform int  u_t1_tci;
uniform int  u_t1_ttff;
uniform int  u_is_tl;
uniform vec2 u_fb_size;

uniform int  u_lighting;
uniform int  u_colorvertex;
uniform int  u_has_normal;
uniform int  u_has_diffuse;
uniform vec4 u_ambient;
uniform vec4 u_mat_diff;
uniform vec4 u_mat_amb;
uniform vec4 u_mat_emis;
uniform int  u_light_cnt;
uniform vec3 u_light_dir[8];
uniform vec3 u_light_pos[8];
uniform vec4 u_light_diff[8];
uniform vec4 u_light_amb[8];
uniform vec3 u_light_att[8];
uniform int  u_light_type[8];
uniform float u_light_range[8];

uniform int   u_fog_en;
uniform float u_fog_start;
uniform float u_fog_end;

out vec4 v_color;
out vec3 v_uv0;
out vec3 v_uv1;
out float v_fog;

vec3 eval_texcoord(int tci, int ttff, mat4 tmat, vec4 pos_v, vec3 n_w) {
    int mode = (tci >> 16) & 3;
    int idx  = tci & 1;
    vec4 tc;
    if (mode == 1) {
        // D3DTSS_TCI_CAMERASPACENORMAL (vehicle spherical envmap reflections!)
        vec3 n_v = normalize((u_view * vec4(n_w, 0.0)).xyz + vec3(1e-7));
        tc = vec4(n_v, 1.0);
    } else if (mode == 2) {
        // D3DTSS_TCI_CAMERASPACEPOSITION (projective headlights / spotlights!)
        tc = vec4(pos_v.xyz, 1.0);
    } else if (mode == 3) {
        // D3DTSS_TCI_CAMERASPACEREFLECTIONVECTOR
        vec3 n_v = normalize((u_view * vec4(n_w, 0.0)).xyz + vec3(1e-7));
        tc = vec4(reflect(normalize(pos_v.xyz + vec3(1e-7)), n_v), 1.0);
    } else {
        vec2 base_uv = (idx == 1) ? a_uv1 : a_uv0;
        tc = vec4(base_uv, 1.0, 0.0);
    }
    int cnt = ttff & 255;
    if (cnt != 0) {
        tc = tmat * tc;
    }
    if ((ttff & 256) != 0) {
        if (cnt == 3) return tc.xyz;
        if (cnt == 4) return vec3(tc.xy, tc.w);
    }
    return vec3(tc.xy, 1.0);
}

void main() {
    vec4 diff = a_diff.zyxw;
    if (u_is_tl != 0) {
        // Screen-space D3DFVF_XYZRHW: a_pos = (sx, sy, sz[0..1], rhw)
        float ndc_x = (a_pos.x / max(u_fb_size.x, 1.0)) * 2.0 - 1.0;
        float ndc_y = 1.0 - (a_pos.y / max(u_fb_size.y, 1.0)) * 2.0;
        float ndc_z = a_pos.z * 2.0 - 1.0;
        float w = (a_pos.w > 1e-6) ? (1.0 / a_pos.w) : 1.0;
        gl_Position = vec4(ndc_x * w, ndc_y * w, ndc_z * w, w);
        v_uv0 = vec3(a_uv0, 1.0);
        v_uv1 = vec3(a_uv1, 1.0);
        v_color = diff;
        v_fog = 1.0;
        return;
    }

    vec4 pos_w = u_world * vec4(a_pos.xyz, 1.0);
    vec4 pos_v = u_view * pos_w;
    vec4 clip  = u_mvp * vec4(a_pos.xyz, 1.0);
    // D3D7 clip Z in [0, w] -> OpenGL ES clip Z in [-w, +w]
    clip.z = clip.z * 2.0 - clip.w;
    gl_Position = clip;

    vec3 n_w = (u_has_normal != 0) ? normalize((u_world * vec4(a_norm, 0.0)).xyz + vec3(1e-6)) : vec3(0.0, 1.0, 0.0);
    v_uv0 = eval_texcoord(u_t0_tci, u_t0_ttff, u_texmat0, pos_v, n_w);
    v_uv1 = eval_texcoord(u_t1_tci, u_t1_ttff, u_texmat1, pos_v, n_w);

    if (u_lighting != 0) {
        if (u_has_normal != 0) {
            vec4 m_diff = (u_colorvertex != 0 && u_has_diffuse != 0) ? diff : u_mat_diff;
            vec3 lit = u_mat_emis.rgb + u_ambient.rgb * u_mat_amb.rgb;
            for (int i = 0; i < 8; ++i) {
                if (i >= u_light_cnt) break;
                if (u_light_type[i] == 3) {
                    vec3 ldir = normalize(-u_light_dir[i] + vec3(1e-7));
                    float ndl = max(dot(n_w, ldir), 0.0);
                    lit += u_light_amb[i].rgb * u_mat_amb.rgb + ndl * u_light_diff[i].rgb * m_diff.rgb;
                } else {
                    vec3 to_l = u_light_pos[i] - pos_w.xyz;
                    float dist = length(to_l);
                    if (dist < u_light_range[i] && dist > 1e-4) {
                        vec3 a = u_light_att[i];
                        float denom = a.x + a.y * dist + a.z * dist * dist;
                        float att = (denom > 1e-5) ? clamp(1.0 / denom, 0.0, 1.0)
                                                   : clamp(1.0 - dist / max(u_light_range[i], 1.0), 0.0, 1.0);
                        float ndl = max(dot(n_w, to_l / dist), 0.0);
                        lit += att * (u_light_amb[i].rgb * u_mat_amb.rgb + ndl * u_light_diff[i].rgb * m_diff.rgb);
                    }
                }
            }
            v_color = vec4(clamp(lit, 0.0, 1.0), m_diff.a);
        } else {
            v_color = (u_has_diffuse != 0) ? diff : vec4(clamp(u_mat_emis.rgb + u_ambient.rgb * u_mat_amb.rgb, 0.0, 1.0), u_mat_diff.a);
        }
    } else {
        // Direct3D 7 spec: when D3DRS_LIGHTING == FALSE, D3DMATERIAL7 is completely ignored!
        v_color = (u_has_diffuse != 0) ? diff : vec4(1.0, 1.0, 1.0, 1.0);
    }

    if (u_fog_en != 0) {
        float zdist = abs(pos_v.z);
        float denom = max(u_fog_end - u_fog_start, 0.001);
        v_fog = clamp((u_fog_end - zdist) / denom, 0.0, 1.0);
    } else {
        v_fog = 1.0;
    }
}
)";

// Adreno 610 TBDR Rule: highp float prevents FP16 UV blockiness on repeating road/building UVs,
// and keeping discard OUT of the opaque shader preserves 100% hardware LRZ / Early-Z!
static const char* kFrag3DOpaque = R"(#version 300 es
precision highp float;
precision highp int;
in vec4 v_color;
in vec3 v_uv0;
in vec3 v_uv1;
in float v_fog;

uniform int u_has_tex0;
uniform int u_has_tex1;
uniform int u_t0_proj;
uniform int u_t1_proj;
uniform sampler2D u_tex0;
uniform sampler2D u_tex1;
uniform int u_t0_colorop;
uniform int u_t0_colorarg2;
uniform int u_t0_alphaop;
uniform int u_t0_alphaarg2;
uniform int u_t1_colorop;
uniform vec4 u_tfactor;
uniform int u_fog_en;
uniform vec4 u_fog_color;

out vec4 o_color;

void main() {
    vec4 arg2_c = (u_t0_colorop != 1 && u_t0_colorarg2 == 3) ? u_tfactor : v_color;
    float arg2_a = (u_t0_alphaop != 1 && u_t0_alphaarg2 == 3) ? u_tfactor.a : v_color.a;
    vec4 cur;
    if (u_has_tex0 != 0) {
        vec2 uv0 = (u_t0_proj != 0) ? ((v_uv0.z > 1e-4) ? (v_uv0.xy / v_uv0.z) : vec2(-1.0)) : v_uv0.xy;
        vec4 t0 = texture(u_tex0, uv0);
        if (u_t0_colorop == 2) cur.rgb = t0.rgb;
        else if (u_t0_colorop == 3) cur.rgb = arg2_c.rgb;
        else if (u_t0_colorop == 5) cur.rgb = clamp(t0.rgb * arg2_c.rgb * 2.0, 0.0, 1.0);
        else if (u_t0_colorop == 7) cur.rgb = clamp(t0.rgb + arg2_c.rgb, 0.0, 1.0);
        else cur.rgb = t0.rgb * arg2_c.rgb;
        if (u_t0_alphaop == 2) cur.a = t0.a;
        else if (u_t0_alphaop == 3 || u_t0_alphaop == 1) cur.a = arg2_a;
        else cur.a = t0.a * arg2_a;
    } else {
        cur = vec4(arg2_c.rgb, arg2_a);
    }

    if (u_has_tex1 != 0 && u_t1_colorop != 1) {
        vec2 uv1 = (u_t1_proj != 0) ? ((v_uv1.z > 1e-4) ? (v_uv1.xy / v_uv1.z) : vec2(-1.0)) : v_uv1.xy;
        vec4 t1 = texture(u_tex1, uv1);
        if (u_t1_colorop == 7) cur.rgb = clamp(cur.rgb + t1.rgb, 0.0, 1.0);
        else if (u_t1_colorop == 5) cur.rgb = clamp(cur.rgb * t1.rgb * 2.0, 0.0, 1.0);
        else if (u_t1_colorop == 4) cur.rgb = cur.rgb * t1.rgb;
        else if (u_t1_colorop == 2) cur.rgb = t1.rgb;
        else if (u_t1_colorop == 13) cur.rgb = mix(cur.rgb, t1.rgb, t1.a);
    }

    if (u_fog_en != 0) {
        cur.rgb = mix(u_fog_color.rgb, cur.rgb, v_fog);
    }
    o_color = cur;
}
)";

static const char* kFrag3DAlphaTest = R"(#version 300 es
precision highp float;
precision highp int;
in vec4 v_color;
in vec3 v_uv0;
in vec3 v_uv1;
in float v_fog;

uniform int u_has_tex0;
uniform int u_has_tex1;
uniform int u_t0_proj;
uniform int u_t1_proj;
uniform sampler2D u_tex0;
uniform sampler2D u_tex1;
uniform int u_t0_colorop;
uniform int u_t0_colorarg2;
uniform int u_t0_alphaop;
uniform int u_t0_alphaarg2;
uniform int u_t1_colorop;
uniform vec4 u_tfactor;
uniform float u_alpha_ref;
uniform int u_alpha_func;
uniform int u_fog_en;
uniform vec4 u_fog_color;

out vec4 o_color;

void main() {
    vec4 arg2_c = (u_t0_colorop != 1 && u_t0_colorarg2 == 3) ? u_tfactor : v_color;
    float arg2_a = (u_t0_alphaop != 1 && u_t0_alphaarg2 == 3) ? u_tfactor.a : v_color.a;
    vec4 cur;
    if (u_has_tex0 != 0) {
        vec2 uv0 = (u_t0_proj != 0) ? ((v_uv0.z > 1e-4) ? (v_uv0.xy / v_uv0.z) : vec2(-1.0)) : v_uv0.xy;
        vec4 t0 = texture(u_tex0, uv0);
        if (u_t0_colorop == 2) cur.rgb = t0.rgb;
        else if (u_t0_colorop == 3) cur.rgb = arg2_c.rgb;
        else if (u_t0_colorop == 5) cur.rgb = clamp(t0.rgb * arg2_c.rgb * 2.0, 0.0, 1.0);
        else if (u_t0_colorop == 7) cur.rgb = clamp(t0.rgb + arg2_c.rgb, 0.0, 1.0);
        else cur.rgb = t0.rgb * arg2_c.rgb;
        if (u_t0_alphaop == 2) cur.a = t0.a;
        else if (u_t0_alphaop == 3 || u_t0_alphaop == 1) cur.a = arg2_a;
        else cur.a = t0.a * arg2_a;
    } else {
        cur = vec4(arg2_c.rgb, arg2_a);
    }

    if (u_has_tex1 != 0 && u_t1_colorop != 1) {
        vec2 uv1 = (u_t1_proj != 0) ? ((v_uv1.z > 1e-4) ? (v_uv1.xy / v_uv1.z) : vec2(-1.0)) : v_uv1.xy;
        vec4 t1 = texture(u_tex1, uv1);
        if (u_t1_colorop == 7) cur.rgb = clamp(cur.rgb + t1.rgb, 0.0, 1.0);
        else if (u_t1_colorop == 5) cur.rgb = clamp(cur.rgb * t1.rgb * 2.0, 0.0, 1.0);
        else if (u_t1_colorop == 4) cur.rgb = cur.rgb * t1.rgb;
        else if (u_t1_colorop == 2) cur.rgb = t1.rgb;
        else if (u_t1_colorop == 13) cur.rgb = mix(cur.rgb, t1.rgb, t1.a);
    }

    bool pass = true;
    if (u_alpha_func == 1) pass = false;
    else if (u_alpha_func == 2) pass = (cur.a < u_alpha_ref);
    else if (u_alpha_func == 3) pass = (abs(cur.a - u_alpha_ref) < 0.005);
    else if (u_alpha_func == 4) pass = (cur.a <= u_alpha_ref);
    else if (u_alpha_func == 5) pass = (cur.a > u_alpha_ref);
    else if (u_alpha_func == 6) pass = (abs(cur.a - u_alpha_ref) >= 0.005);
    else if (u_alpha_func == 7) pass = (cur.a >= u_alpha_ref);
    if (!pass) discard;

    if (u_fog_en != 0) {
        cur.rgb = mix(u_fog_color.rgb, cur.rgb, v_fog);
    }
    o_color = cur;
}
)";

GLuint compile_shader(GLenum type, const char* src) {
    GLuint sh = glCreateShader(type);
    glShaderSource(sh, 1, &src, nullptr);
    glCompileShader(sh);
    GLint ok = 0;
    glGetShaderiv(sh, GL_COMPILE_STATUS, &ok);
    if (!ok) {
        char log[1024];
        glGetShaderInfoLog(sh, sizeof(log), nullptr, log);
        MM2_LOGE("GL shader compile error: %s", log);
    }
    return sh;
}

GLuint link_program(const char* vs, const char* fs) {
    GLuint v = compile_shader(GL_VERTEX_SHADER, vs);
    GLuint f = compile_shader(GL_FRAGMENT_SHADER, fs);
    GLuint p = glCreateProgram();
    glAttachShader(p, v);
    glAttachShader(p, f);
    glLinkProgram(p);
    GLint ok = 0;
    glGetProgramiv(p, GL_LINK_STATUS, &ok);
    if (!ok) {
        char log[1024];
        glGetProgramInfoLog(p, sizeof(log), nullptr, log);
        MM2_LOGE("GL program link error: %s", log);
    }
    glDeleteShader(v);
    glDeleteShader(f);
    return p;
}

void ensure_gl_initialized() {
    if (g_headless || g_r.gl_ready) return;

    SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_ES);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 0);
    SDL_GL_SetAttribute(SDL_GL_RED_SIZE, 8);
    SDL_GL_SetAttribute(SDL_GL_GREEN_SIZE, 8);
    SDL_GL_SetAttribute(SDL_GL_BLUE_SIZE, 8);
    SDL_GL_SetAttribute(SDL_GL_ALPHA_SIZE, 8);
    SDL_GL_SetAttribute(SDL_GL_DEPTH_SIZE, 24);
    SDL_GL_SetAttribute(SDL_GL_DOUBLEBUFFER, 1);

    g_r.window = SDL_CreateWindow("Midtown Madness 2",
        SDL_WINDOWPOS_UNDEFINED, SDL_WINDOWPOS_UNDEFINED,
        1280, 720, SDL_WINDOW_OPENGL | SDL_WINDOW_FULLSCREEN | SDL_WINDOW_SHOWN);
    if (!g_r.window) {
        MM2_LOGE("SDL_CreateWindow failed: %s", SDL_GetError());
        return;
    }
    g_r.gl_ctx = SDL_GL_CreateContext(g_r.window);
    if (!g_r.gl_ctx) {
        MM2_LOGE("SDL_GL_CreateContext failed: %s", SDL_GetError());
        return;
    }
    SDL_GL_MakeCurrent(g_r.window, g_r.gl_ctx);
    SDL_GL_SetSwapInterval(1);
    SDL_GL_GetDrawableSize(g_r.window, &g_r.disp_w, &g_r.disp_h);
    update_letterbox_rect();

    MM2_LOGI("GLES3 ready: %s | %s | drawable=%dx%d | out=(%d,%d %dx%d)",
             glGetString(GL_RENDERER), glGetString(GL_VERSION),
             g_r.disp_w, g_r.disp_h, g_r.out_x, g_r.out_y, g_r.out_w, g_r.out_h);

    // 2D pipeline
    g_r.prog_2d = link_program(kVert2D, kFrag2D);
    g_r.u2d_tex = glGetUniformLocation(g_r.prog_2d, "u_tex");
    g_r.u2d_color = glGetUniformLocation(g_r.prog_2d, "u_color");
    g_r.u2d_use_tex = glGetUniformLocation(g_r.prog_2d, "u_use_tex");
    g_r.u2d_colorkey = glGetUniformLocation(g_r.prog_2d, "u_colorkey");
    g_r.u2d_ckey_rgb = glGetUniformLocation(g_r.prog_2d, "u_ckey_rgb");
    glGenVertexArrays(1, &g_r.vao_2d);
    glGenBuffers(1, &g_r.vbo_2d);
    glBindVertexArray(g_r.vao_2d);
    glBindBuffer(GL_ARRAY_BUFFER, g_r.vbo_2d);
    glBufferData(GL_ARRAY_BUFFER, 6 * 4 * sizeof(float), nullptr, GL_DYNAMIC_DRAW);
    glEnableVertexAttribArray(0);
    glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 4 * sizeof(float), reinterpret_cast<void*>(0));
    glEnableVertexAttribArray(1);
    glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, 4 * sizeof(float), reinterpret_cast<void*>(2 * sizeof(float)));
    glBindVertexArray(0);

    // 3D split pipelines: [0] discard-free opaque (Adreno LRZ), [1] alpha-test
    auto init_prog3d = [](RendererState::Prog3D& p, const char* fs) {
        p.id = link_program(kVert3D, fs);
        p.u_mvp = glGetUniformLocation(p.id, "u_mvp");
        p.u_world = glGetUniformLocation(p.id, "u_world");
        p.u_view = glGetUniformLocation(p.id, "u_view");
        p.u_texmat0 = glGetUniformLocation(p.id, "u_texmat0");
        p.u_texmat1 = glGetUniformLocation(p.id, "u_texmat1");
        p.u_t0_tci = glGetUniformLocation(p.id, "u_t0_tci");
        p.u_t0_ttff = glGetUniformLocation(p.id, "u_t0_ttff");
        p.u_t0_proj = glGetUniformLocation(p.id, "u_t0_proj");
        p.u_t1_tci = glGetUniformLocation(p.id, "u_t1_tci");
        p.u_t1_ttff = glGetUniformLocation(p.id, "u_t1_ttff");
        p.u_t1_proj = glGetUniformLocation(p.id, "u_t1_proj");
        p.u_is_tl = glGetUniformLocation(p.id, "u_is_tl");
        p.u_fb_size = glGetUniformLocation(p.id, "u_fb_size");
        p.u_has_tex0 = glGetUniformLocation(p.id, "u_has_tex0");
        p.u_has_tex1 = glGetUniformLocation(p.id, "u_has_tex1");
        p.u_tex0 = glGetUniformLocation(p.id, "u_tex0");
        p.u_tex1 = glGetUniformLocation(p.id, "u_tex1");
        p.u_t0_colorop = glGetUniformLocation(p.id, "u_t0_colorop");
        p.u_t0_colorarg2 = glGetUniformLocation(p.id, "u_t0_colorarg2");
        p.u_t0_alphaop = glGetUniformLocation(p.id, "u_t0_alphaop");
        p.u_t0_alphaarg2 = glGetUniformLocation(p.id, "u_t0_alphaarg2");
        p.u_t1_colorop = glGetUniformLocation(p.id, "u_t1_colorop");
        p.u_tfactor = glGetUniformLocation(p.id, "u_tfactor");
        p.u_alpha_ref = glGetUniformLocation(p.id, "u_alpha_ref");
        p.u_alpha_func = glGetUniformLocation(p.id, "u_alpha_func");
        p.u_fog_en = glGetUniformLocation(p.id, "u_fog_en");
        p.u_fog_color = glGetUniformLocation(p.id, "u_fog_color");
        p.u_fog_start = glGetUniformLocation(p.id, "u_fog_start");
        p.u_fog_end = glGetUniformLocation(p.id, "u_fog_end");
        p.u_lighting = glGetUniformLocation(p.id, "u_lighting");
        p.u_colorvertex = glGetUniformLocation(p.id, "u_colorvertex");
        p.u_has_normal = glGetUniformLocation(p.id, "u_has_normal");
        p.u_has_diffuse = glGetUniformLocation(p.id, "u_has_diffuse");
        p.u_ambient = glGetUniformLocation(p.id, "u_ambient");
        p.u_mat_diff = glGetUniformLocation(p.id, "u_mat_diff");
        p.u_mat_amb = glGetUniformLocation(p.id, "u_mat_amb");
        p.u_mat_emis = glGetUniformLocation(p.id, "u_mat_emis");
        p.u_light_cnt = glGetUniformLocation(p.id, "u_light_cnt");
        for (int i = 0; i < 8; ++i) {
            char n[48];
            std::snprintf(n, sizeof(n), "u_light_dir[%d]", i); p.u_light_dir[i] = glGetUniformLocation(p.id, n);
            std::snprintf(n, sizeof(n), "u_light_pos[%d]", i); p.u_light_pos[i] = glGetUniformLocation(p.id, n);
            std::snprintf(n, sizeof(n), "u_light_diff[%d]", i); p.u_light_diff[i] = glGetUniformLocation(p.id, n);
            std::snprintf(n, sizeof(n), "u_light_amb[%d]", i); p.u_light_amb[i] = glGetUniformLocation(p.id, n);
            std::snprintf(n, sizeof(n), "u_light_att[%d]", i); p.u_light_att[i] = glGetUniformLocation(p.id, n);
            std::snprintf(n, sizeof(n), "u_light_type[%d]", i); p.u_light_type[i] = glGetUniformLocation(p.id, n);
            std::snprintf(n, sizeof(n), "u_light_range[%d]", i); p.u_light_range[i] = glGetUniformLocation(p.id, n);
        }
        glUseProgram(p.id);
        if (p.u_tex0 >= 0) glUniform1i(p.u_tex0, 0);
        if (p.u_tex1 >= 0) glUniform1i(p.u_tex1, 1);
    };
    init_prog3d(g_r.prog_3d[0], kFrag3DOpaque);
    init_prog3d(g_r.prog_3d[1], kFrag3DAlphaTest);
    glUseProgram(0);

    // Pre-allocated 4-frame rotating ring of VBOs (3.0 MiB each) + IBOs (512 KiB each)
    // Eliminates both pipeline stalls AND Adreno 610 TBDR tile CPU-GPU races!
    glGenVertexArrays(RendererState::kRing, g_r.vao_stream);
    glGenBuffers(RendererState::kRing, g_r.stream_vbo);
    glGenBuffers(RendererState::kRing, g_r.stream_ibo);
    glGenVertexArrays(RendererState::kRing, g_r.vao_vb);
    const GLsizei stride = static_cast<GLsizei>(sizeof(RendererState::StreamVertex));
    for (uint32_t r = 0; r < RendererState::kRing; ++r) {
        glBindVertexArray(g_r.vao_stream[r]);
        glBindBuffer(GL_ARRAY_BUFFER, g_r.stream_vbo[r]);
        glBufferData(GL_ARRAY_BUFFER,
                     static_cast<GLsizeiptr>(RendererState::kMaxStreamVerts * sizeof(RendererState::StreamVertex)),
                     nullptr, GL_STREAM_DRAW);
        glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, g_r.stream_ibo[r]);
        glBufferData(GL_ELEMENT_ARRAY_BUFFER,
                     static_cast<GLsizeiptr>(RendererState::kMaxStreamIdxs * sizeof(uint16_t)),
                     nullptr, GL_STREAM_DRAW);
        glEnableVertexAttribArray(0);
        glVertexAttribPointer(0, 4, GL_FLOAT, GL_FALSE, stride, reinterpret_cast<void*>(0));
        glEnableVertexAttribArray(1);
        glVertexAttribPointer(1, 3, GL_FLOAT, GL_FALSE, stride, reinterpret_cast<void*>(16));
        glEnableVertexAttribArray(2);
        glVertexAttribPointer(2, 4, GL_UNSIGNED_BYTE, GL_TRUE, stride, reinterpret_cast<void*>(28));
        glEnableVertexAttribArray(3);
        glVertexAttribPointer(3, 2, GL_FLOAT, GL_FALSE, stride, reinterpret_cast<void*>(32));
        glEnableVertexAttribArray(4);
        glVertexAttribPointer(4, 2, GL_FLOAT, GL_FALSE, stride, reinterpret_cast<void*>(40));

        // Dedicated VAO for native persistent IDirect3DVertexBuffer7 GPU VBOs bound to this ring's IBO
        glBindVertexArray(g_r.vao_vb[r]);
        glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, g_r.stream_ibo[r]);
        glEnableVertexAttribArray(0);
    }
    glBindVertexArray(0);
    g_r.ring = 0;
    g_r.stream_vbo_vtx = 0;
    g_r.stream_ibo_idx = 0;

    // 1x1 white texture fallback
    uint32_t white = 0xFFFFFFFFu;
    glGenTextures(1, &g_r.white_tex);
    glBindTexture(GL_TEXTURE_2D, g_r.white_tex);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, 1, 1, 0, GL_RGBA, GL_UNSIGNED_BYTE, &white);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);

    glFrontFace(GL_CW);
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
    glDisable(GL_SCISSOR_TEST);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    SDL_GL_SwapWindow(g_r.window);
    g_r.black_clear_frames = 4;
    g_r.glc.valid = false;
    g_r.gl_ready = true;
}

void sync_surface_gl_texture(SurfaceObj* s) {
    if (!g_r.gl_ready || !s) return;
    if (!s->gl_tex) {
        glGenTextures(1, &s->gl_tex);
        s->dirty = true;
    }
    if (!s->dirty) return;
    convert_surface_to_rgba(s, g_r.rgba_scratch);
    glActiveTexture(GL_TEXTURE0);
    glBindTexture(GL_TEXTURE_2D, s->gl_tex);
    g_r.glc.tex0 = s->gl_tex;
    glPixelStorei(GL_UNPACK_ALIGNMENT, 1);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, static_cast<GLsizei>(s->width),
                 static_cast<GLsizei>(s->height), 0, GL_RGBA, GL_UNSIGNED_BYTE,
                 g_r.rgba_scratch.data());
    bool is_3d_tex = (s->caps & 0x1000u) != 0;
    if (is_3d_tex && s->width >= 2 && s->height >= 2) {
        glGenerateMipmap(GL_TEXTURE_2D);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    } else {
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    }
    uint32_t def_wrap = is_3d_tex ? 1u : 3u;
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, is_3d_tex ? GL_REPEAT : GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, is_3d_tex ? GL_REPEAT : GL_CLAMP_TO_EDGE);
    s->gl_wrap_s = def_wrap;
    s->gl_wrap_t = def_wrap;
    s->dirty = false;
}

void map_game_rect_to_gl(int gx, int gy, int gw, int gh, int& vx, int& vy, int& vw, int& vh) {
    float sx = static_cast<float>(g_r.out_w) / static_cast<float>(std::max(1u, g_r.mode_w));
    float sy = static_cast<float>(g_r.out_h) / static_cast<float>(std::max(1u, g_r.mode_h));
    vx = g_r.out_x + static_cast<int>(std::round(gx * sx));
    vw = std::max(1, static_cast<int>(std::round(gw * sx)));
    vh = std::max(1, static_cast<int>(std::round(gh * sy)));
    int top_y = g_r.out_y + static_cast<int>(std::round(gy * sy));
    vy = g_r.disp_h - (top_y + vh);
}

void set_gl_viewport_for_game(int gx, int gy, int gw, int gh) {
    if (!g_r.gl_ready || g_r.mode_w == 0 || g_r.mode_h == 0) return;
    int vx, vy, vw, vh;
    map_game_rect_to_gl(gx, gy, gw, gh, vx, vy, vw, vh);
    if (!g_r.glc.valid || g_r.glc.vp_x != vx || g_r.glc.vp_y != vy || g_r.glc.vp_w != vw || g_r.glc.vp_h != vh) {
        glViewport(vx, vy, vw, vh);
        g_r.glc.vp_x = vx; g_r.glc.vp_y = vy; g_r.glc.vp_w = vw; g_r.glc.vp_h = vh;
    }
}

void flush_3d_batch();

void gl_draw_2d_quad(SurfaceObj* src, float dx0, float dy0, float dx1, float dy1,
                     float u0, float v0, float u1, float v1,
                     bool use_tex, bool colorkey, float r, float g, float b, float a) {
    if (!g_r.gl_ready || g_r.app_paused) return;
    flush_3d_batch();
    g_r.blit_calls_frame++;
    set_gl_viewport_for_game(0, 0, static_cast<int>(g_r.mode_w), static_cast<int>(g_r.mode_h));
    glDisable(GL_DEPTH_TEST);
    glDepthMask(GL_FALSE);
    glDisable(GL_CULL_FACE);
    glDisable(GL_SCISSOR_TEST);
    glDisable(GL_BLEND);
    glDisable(GL_POLYGON_OFFSET_FILL);

    float fw = static_cast<float>(std::max(1u, g_r.mode_w));
    float fh = static_cast<float>(std::max(1u, g_r.mode_h));
    float x0 = (dx0 / fw) * 2.0f - 1.0f;
    float x1 = (dx1 / fw) * 2.0f - 1.0f;
    float y0 = 1.0f - (dy0 / fh) * 2.0f;
    float y1 = 1.0f - (dy1 / fh) * 2.0f;

    float verts[24] = {
        x0, y0, u0, v0,
        x1, y0, u1, v0,
        x1, y1, u1, v1,
        x0, y0, u0, v0,
        x1, y1, u1, v1,
        x0, y1, u0, v1,
    };

    glUseProgram(g_r.prog_2d);
    if (use_tex && src) {
        sync_surface_gl_texture(src);
        glActiveTexture(GL_TEXTURE0);
        glBindTexture(GL_TEXTURE_2D, src->gl_tex);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
        src->gl_wrap_s = 3u; src->gl_wrap_t = 3u;
        glUniform1i(g_r.u2d_tex, 0);
        glUniform1i(g_r.u2d_use_tex, 1);
        glUniform1i(g_r.u2d_colorkey, colorkey ? 1 : 0);
        glUniform3f(g_r.u2d_ckey_rgb, src->has_ckey ? src->ckey_r : 0.0f,
                    src->has_ckey ? src->ckey_g : 0.0f,
                    src->has_ckey ? src->ckey_b : 0.0f);
    } else {
        glUniform1i(g_r.u2d_use_tex, 0);
        glUniform1i(g_r.u2d_colorkey, 0);
        glUniform4f(g_r.u2d_color, r, g, b, a);
    }

    glBindVertexArray(g_r.vao_2d);
    glBindBuffer(GL_ARRAY_BUFFER, g_r.vbo_2d);
    glBufferSubData(GL_ARRAY_BUFFER, 0, sizeof(verts), verts);
    glDrawArrays(GL_TRIANGLES, 0, 6);
    glBindVertexArray(0);
    g_r.glc.valid = false;
    g_r.glc.prog = 0;
    g_r.glc.vao = 0;
    g_r.glc.tex0 = 0;
}

// Clear ONLY the outer pillarbox/letterbox strips to pure black without touching the 4:3 game viewport!
void clear_pillarbox_borders() {
    if (!g_r.gl_ready || g_r.app_paused) return;
    if (g_r.out_x <= 0 && g_r.out_y <= 0) return;
    glEnable(GL_SCISSOR_TEST);
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
    if (g_r.out_x > 0) {
        glScissor(0, 0, g_r.out_x, g_r.disp_h);
        glClear(GL_COLOR_BUFFER_BIT);
        int rx = g_r.out_x + g_r.out_w;
        int rw = g_r.disp_w - rx;
        if (rw > 0) {
            glScissor(rx, 0, rw, g_r.disp_h);
            glClear(GL_COLOR_BUFFER_BIT);
        }
    }
    if (g_r.out_y > 0) {
        glScissor(0, 0, g_r.disp_w, g_r.out_y);
        glClear(GL_COLOR_BUFFER_BIT);
        int ty = g_r.out_y + g_r.out_h;
        int th = g_r.disp_h - ty;
        if (th > 0) {
            glScissor(0, ty, g_r.disp_w, th);
            glClear(GL_COLOR_BUFFER_BIT);
        }
    }
    glDisable(GL_SCISSOR_TEST);
}

GLenum d3d_blend_to_gl(uint32_t b) {
    switch (b) {
        case 1:  return GL_ZERO;
        case 2:  return GL_ONE;
        case 3:  return GL_SRC_COLOR;
        case 4:  return GL_ONE_MINUS_SRC_COLOR;
        case 5:  return GL_SRC_ALPHA;
        case 6:  return GL_ONE_MINUS_SRC_ALPHA;
        case 7:  return GL_DST_ALPHA;
        case 8:  return GL_ONE_MINUS_DST_ALPHA;
        case 9:  return GL_DST_COLOR;
        case 10: return GL_ONE_MINUS_DST_COLOR;
        case 11: return GL_SRC_ALPHA_SATURATE;
        default: return GL_ONE;
    }
}

GLenum d3d_cmp_to_gl(uint32_t c) {
    switch (c) {
        case 1: return GL_NEVER;
        case 2: return GL_LESS;
        case 3: return GL_EQUAL;
        case 4: return GL_LEQUAL;
        case 5: return GL_GREATER;
        case 6: return GL_NOTEQUAL;
        case 7: return GL_GEQUAL;
        case 8: return GL_ALWAYS;
        default: return GL_LEQUAL;
    }
}

GLenum d3d_wrap_to_gl(uint32_t a) {
    switch (a) {
        case 1: return GL_REPEAT;
        case 2: return GL_MIRRORED_REPEAT;
        case 3: return GL_CLAMP_TO_EDGE;
        default: return GL_REPEAT;
    }
}

GLenum d3d_prim_to_gl(uint32_t pt) {
    switch (pt) {
        case 1: return GL_POINTS;
        case 2: return GL_LINES;
        case 3: return GL_LINE_STRIP;
        case 4: return GL_TRIANGLES;
        case 5: return GL_TRIANGLE_STRIP;
        case 6: return GL_TRIANGLE_FAN;
        default: return GL_TRIANGLES;
    }
}
#endif

// Compute FVF vertex stride & component offsets
struct FvfLayout {
    uint32_t stride = 0;
    bool     is_rhw = false;
    bool     has_normal = false;
    bool     has_diffuse = false;
    bool     has_specular = false;
    uint32_t tex_count = 0;
    uint32_t off_normal = 0;
    uint32_t off_diffuse = 0;
    uint32_t off_specular = 0;
    uint32_t off_tex[4] = {};
};

FvfLayout decode_fvf(uint32_t fvf) {
    FvfLayout l{};
    uint32_t pos = fvf & 0x0Eu;
    uint32_t off = 12;
    if (pos == 0x04u) { l.is_rhw = true; off = 16; }      // D3DFVF_XYZRHW
    else if (pos == 0x06u) { off = 16; }                  // XYZB1
    else if (pos == 0x08u) { off = 20; }                  // XYZB2
    else if (pos == 0x0Au) { off = 24; }                  // XYZB3
    else if (pos == 0x0Cu) { off = 28; }                  // XYZB4
    else if (pos == 0x0Eu) { off = 32; }                  // XYZB5
    if (fvf & 0x10u) { l.has_normal = true; l.off_normal = off; off += 12; }
    if (fvf & 0x20u) { off += 4; } // D3DFVF_RESERVED1 (4-byte dwReserved1 in D3DFVF_LVERTEX 0x1E2!)
    if (fvf & 0x40u) { l.has_diffuse = true; l.off_diffuse = off; off += 4; }
    if (fvf & 0x80u) { l.has_specular = true; l.off_specular = off; off += 4; }
    l.tex_count = (fvf >> 8) & 0x0Fu;
    for (uint32_t i = 0; i < l.tex_count && i < 8; ++i) {
        if (i < 4) l.off_tex[i] = off;
        uint32_t fmt = (fvf >> (16 + i * 2)) & 3u;
        // 0=2D(8B), 1=3D(12B), 2=4D(16B), 3=1D(4B)
        off += (fmt == 0) ? 8 : (fmt == 1 ? 12 : (fmt == 2 ? 16 : 4));
    }
    l.stride = off;
    return l;
}

static inline void unpack_d3d_color(uint32_t c, float& r, float& g, float& b, float& a) {
    // D3DCOLOR is 0xAARRGGBB
    a = static_cast<float>((c >> 24) & 0xFF) * (1.0f / 255.0f);
    r = static_cast<float>((c >> 16) & 0xFF) * (1.0f / 255.0f);
    g = static_cast<float>((c >> 8)  & 0xFF) * (1.0f / 255.0f);
    b = static_cast<float>(c & 0xFF)         * (1.0f / 255.0f);
}

#ifndef MM2_HEADLESS_BUILD
void apply_3d_gl_state(const FvfLayout& fl) {
    auto& c = g_r.glc;
    const bool valid = c.valid;

    if (fl.is_rhw) {
        set_gl_viewport_for_game(0, 0, static_cast<int>(g_r.mode_w), static_cast<int>(g_r.mode_h));
    } else {
        set_gl_viewport_for_game(static_cast<int>(g_r.vp_x), static_cast<int>(g_r.vp_y),
                                 static_cast<int>(g_r.vp_w), static_cast<int>(g_r.vp_h));
    }
    const float dmin = fl.is_rhw ? 0.0f : g_r.vp_minz;
    const float dmax = fl.is_rhw ? 1.0f : g_r.vp_maxz;
    if (!valid || c.depth_min != dmin || c.depth_max != dmax) {
        glDepthRangef(dmin, dmax);
        c.depth_min = dmin; c.depth_max = dmax;
    }

    // Depth test & write mask
    const bool depth_en = (g_r.rs[7] != 0);
    if (!valid || c.depth_en != depth_en) {
        if (depth_en) glEnable(GL_DEPTH_TEST); else glDisable(GL_DEPTH_TEST);
        c.depth_en = depth_en;
    }
    if (depth_en && (!valid || c.depth_func != g_r.rs[23])) {
        glDepthFunc(d3d_cmp_to_gl(g_r.rs[23]));
        c.depth_func = g_r.rs[23];
    }
    const bool depth_mask = (g_r.rs[14] != 0);
    if (!valid || c.depth_mask != depth_mask) {
        glDepthMask(depth_mask ? GL_TRUE : GL_FALSE);
        c.depth_mask = depth_mask;
    }

    // Z-bias (road decals / skidmarks / shadows)
    const bool poly_en = (g_r.rs[47] != 0);
    if (!valid || c.poly_off_en != poly_en) {
        if (poly_en) glEnable(GL_POLYGON_OFFSET_FILL); else glDisable(GL_POLYGON_OFFSET_FILL);
        c.poly_off_en = poly_en;
    }
    if (poly_en && (!valid || c.poly_bias != g_r.rs[47])) {
        float bias = -static_cast<float>(g_r.rs[47]);
        glPolygonOffset(bias * 1.0f, bias * 2.0f);
        c.poly_bias = g_r.rs[47];
    }

    // Face culling (D3D CW front faces via glFrontFace(GL_CW))
    const bool cull_en = (!fl.is_rhw) && (g_r.rs[22] != 1);
    if (!valid || c.cull_en != cull_en) {
        if (cull_en) glEnable(GL_CULL_FACE); else glDisable(GL_CULL_FACE);
        c.cull_en = cull_en;
    }
    if (cull_en && (!valid || c.cull_mode != g_r.rs[22])) {
        glCullFace(g_r.rs[22] == 2 ? GL_FRONT : GL_BACK);
        c.cull_mode = g_r.rs[22];
    }

    // Alpha blending
    const bool blend_en = (g_r.rs[27] != 0);
    if (!valid || c.blend_en != blend_en) {
        if (blend_en) glEnable(GL_BLEND); else glDisable(GL_BLEND);
        c.blend_en = blend_en;
    }
    if (blend_en && (!valid || c.src_blend != g_r.rs[19] || c.dst_blend != g_r.rs[20])) {
        glBlendFunc(d3d_blend_to_gl(g_r.rs[19]), d3d_blend_to_gl(g_r.rs[20]));
        c.src_blend = g_r.rs[19]; c.dst_blend = g_r.rs[20];
    }

    // Select discard-free opaque shader (Adreno LRZ!) vs alpha-test shader
    const int p_idx = (g_r.rs[15] != 0) ? 1 : 0;
    auto& P = g_r.prog_3d[p_idx];
    if (!valid || c.prog != P.id) {
        glUseProgram(P.id);
        c.prog = P.id;
    }

    // Matrices (computed once per transform change, uploaded only if dirty on this program)
    if (!fl.is_rhw) {
        if (g_r.cached_mvp_gen != g_r.gen_mat) {
            Mat4 wv = mul_mat4(g_r.world, g_r.view);
            g_r.cached_mvp = mul_mat4(wv, g_r.proj);
            g_r.cached_mvp_gen = g_r.gen_mat;
        }
        if (P.gen_mat != g_r.gen_mat) {
            glUniformMatrix4fv(P.u_world, 1, GL_FALSE, g_r.world.m);
            glUniformMatrix4fv(P.u_view,  1, GL_FALSE, g_r.view.m);
            glUniformMatrix4fv(P.u_mvp,   1, GL_FALSE, g_r.cached_mvp.m);
            P.gen_mat = g_r.gen_mat;
        }
    } else if (P.last_fb_w != g_r.mode_w || P.last_fb_h != g_r.mode_h) {
        glUniform2f(P.u_fb_size, static_cast<float>(g_r.mode_w), static_cast<float>(g_r.mode_h));
        P.last_fb_w = g_r.mode_w; P.last_fb_h = g_r.mode_h;
    }

    const int is_tl = fl.is_rhw ? 1 : 0;
    if (P.last_is_tl != is_tl) { glUniform1i(P.u_is_tl, is_tl); P.last_is_tl = is_tl; }
    const int has_n = fl.has_normal ? 1 : 0;
    if (P.last_has_n != has_n) { glUniform1i(P.u_has_normal, has_n); P.last_has_n = has_n; }
    const int has_d = fl.has_diffuse ? 1 : 0;
    if (P.last_has_d != has_d) { glUniform1i(P.u_has_diffuse, has_d); P.last_has_d = has_d; }

    // Textures & stage state (sync any dirty surfaces BEFORE binding so tex0 is never clobbered!)
    const bool has_t0 = (g_r.tex[0] != nullptr) && (g_r.tss[0][1] != 1);
    const bool has_t1 = (g_r.tex[1] != nullptr) && (g_r.tss[1][1] != 1);
    if (P.last_has_t0 != (has_t0 ? 1 : 0)) { glUniform1i(P.u_has_tex0, has_t0 ? 1 : 0); P.last_has_t0 = has_t0 ? 1 : 0; }
    if (P.last_has_t1 != (has_t1 ? 1 : 0)) { glUniform1i(P.u_has_tex1, has_t1 ? 1 : 0); P.last_has_t1 = has_t1 ? 1 : 0; }

    if (has_t0 && (g_r.tex[0]->dirty || !g_r.tex[0]->gl_tex)) sync_surface_gl_texture(g_r.tex[0]);
    if (has_t1 && (g_r.tex[1]->dirty || !g_r.tex[1]->gl_tex)) sync_surface_gl_texture(g_r.tex[1]);

    if (has_t0) {
        SurfaceObj* s0 = g_r.tex[0];
        if (!valid || c.tex0 != s0->gl_tex) {
            glActiveTexture(GL_TEXTURE0);
            glBindTexture(GL_TEXTURE_2D, s0->gl_tex);
            c.tex0 = s0->gl_tex;
        }
        uint32_t ws = g_r.tss[0][13], wt = g_r.tss[0][14];
        if (s0->gl_wrap_s != ws || s0->gl_wrap_t != wt) {
            glActiveTexture(GL_TEXTURE0);
            if (s0->gl_wrap_s != ws) { glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, d3d_wrap_to_gl(ws)); s0->gl_wrap_s = ws; }
            if (s0->gl_wrap_t != wt) { glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, d3d_wrap_to_gl(wt)); s0->gl_wrap_t = wt; }
        }
    }
    if (has_t1) {
        SurfaceObj* s1 = g_r.tex[1];
        if (!valid || c.tex1 != s1->gl_tex) {
            glActiveTexture(GL_TEXTURE1);
            glBindTexture(GL_TEXTURE_2D, s1->gl_tex);
            c.tex1 = s1->gl_tex;
        }
        uint32_t ws = g_r.tss[1][13], wt = g_r.tss[1][14];
        if (s1->gl_wrap_s != ws || s1->gl_wrap_t != wt) {
            glActiveTexture(GL_TEXTURE1);
            if (s1->gl_wrap_s != ws) { glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, d3d_wrap_to_gl(ws)); s1->gl_wrap_s = ws; }
            if (s1->gl_wrap_t != wt) { glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, d3d_wrap_to_gl(wt)); s1->gl_wrap_t = wt; }
        }
    }

    if (P.gen_texmat != g_r.gen_texmat) {
        glUniformMatrix4fv(P.u_texmat0, 1, GL_FALSE, g_r.texmat[0].m);
        glUniformMatrix4fv(P.u_texmat1, 1, GL_FALSE, g_r.texmat[1].m);
        glUniform1i(P.u_t0_tci,  static_cast<int>(g_r.tss[0][11]));
        glUniform1i(P.u_t0_ttff, static_cast<int>(g_r.tss[0][24]));
        glUniform1i(P.u_t0_proj, (g_r.tss[0][24] & 0x100u) ? 1 : 0);
        glUniform1i(P.u_t1_tci,  static_cast<int>(g_r.tss[1][11]));
        glUniform1i(P.u_t1_ttff, static_cast<int>(g_r.tss[1][24]));
        glUniform1i(P.u_t1_proj, (g_r.tss[1][24] & 0x100u) ? 1 : 0);
        P.gen_texmat = g_r.gen_texmat;
    }

    if (P.gen_tex != g_r.gen_tex) {
        glUniform1i(P.u_t0_colorop, static_cast<int>(g_r.tss[0][1]));
        glUniform1i(P.u_t0_colorarg2, static_cast<int>(g_r.tss[0][3]));
        glUniform1i(P.u_t0_alphaop, static_cast<int>(g_r.tss[0][4]));
        glUniform1i(P.u_t0_alphaarg2, static_cast<int>(g_r.tss[0][6]));
        glUniform1i(P.u_t1_colorop, static_cast<int>(g_r.tss[1][1]));
        float tr, tg, tb, ta;
        unpack_d3d_color(g_r.rs[60], tr, tg, tb, ta);
        glUniform4f(P.u_tfactor, tr, tg, tb, ta);
        P.gen_tex = g_r.gen_tex;
    }

    // Alpha test uniforms (only exist on prog_3d[1])
    if (p_idx == 1 && P.gen_at != g_r.gen_at) {
        glUniform1f(P.u_alpha_ref, static_cast<float>(g_r.rs[24] & 0xFFu) * (1.0f / 255.0f));
        glUniform1i(P.u_alpha_func, static_cast<int>(g_r.rs[25]));
        P.gen_at = g_r.gen_at;
    }

    // Fog (strictly guarded by FOGVERTEXMODE/FOGTABLEMODE & valid range fend > fstart!)
    float fstart = 0.0f, fend = 1000.0f;
    std::memcpy(&fstart, &g_r.rs[36], 4);
    std::memcpy(&fend, &g_r.rs[37], 4);
    const int fog_en = (!fl.is_rhw && g_r.rs[28] != 0 && (g_r.rs[140] != 0 || g_r.rs[35] != 0) && (fend > fstart)) ? 1 : 0;
    if (P.last_fog_en != fog_en) { glUniform1i(P.u_fog_en, fog_en); P.last_fog_en = fog_en; }
    if (fog_en && P.gen_fog != g_r.gen_fog) {
        float fr, fg, fb, fa;
        unpack_d3d_color(g_r.rs[34], fr, fg, fb, fa);
        glUniform4f(P.u_fog_color, fr, fg, fb, 1.0f);
        glUniform1f(P.u_fog_start, fstart);
        glUniform1f(P.u_fog_end, fend);
        P.gen_fog = g_r.gen_fog;
    }

    // Lighting & material (only upload when lighting is active & dirty; supports all 8 D3D7 lights!)
    const int lighting = (!fl.is_rhw && g_r.rs[137] != 0) ? 1 : 0;
    if (P.last_lighting != lighting) { glUniform1i(P.u_lighting, lighting); P.last_lighting = lighting; }
    if (lighting != 0 && P.gen_light != g_r.gen_light) {
        glUniform1i(P.u_colorvertex, g_r.rs[141] != 0 ? 1 : 0);
        float ar, ag, ab, aa;
        unpack_d3d_color(g_r.rs[139], ar, ag, ab, aa);
        glUniform4f(P.u_ambient, ar, ag, ab, aa);
        glUniform4fv(P.u_mat_diff, 1, g_r.material.diffuse);
        glUniform4fv(P.u_mat_amb,  1, g_r.material.ambient);
        glUniform4fv(P.u_mat_emis, 1, g_r.material.emissive);
        int active_lights = 0;
        for (int i = 0; i < 8; ++i) {
            if (!g_r.lights[i].enabled) continue;
            glUniform3fv(P.u_light_dir[active_lights], 1, g_r.lights[i].direction);
            glUniform3fv(P.u_light_pos[active_lights], 1, g_r.lights[i].position);
            glUniform4fv(P.u_light_diff[active_lights], 1, g_r.lights[i].diffuse);
            glUniform4fv(P.u_light_amb[active_lights], 1, g_r.lights[i].ambient);
            glUniform3fv(P.u_light_att[active_lights], 1, g_r.lights[i].att);
            glUniform1i(P.u_light_type[active_lights], static_cast<int>(g_r.lights[i].type));
            glUniform1f(P.u_light_range[active_lights], g_r.lights[i].range);
            active_lights++;
        }
        glUniform1i(P.u_light_cnt, active_lights);
        P.gen_light = g_r.gen_light;
    }

    c.valid = true;
}

// Stream indices into current frame's dedicated ring IBO (4-frame ring -> zero GPU race!)
uint32_t stream_append_indices(const uint16_t* src, uint32_t count, uint16_t base_vtx) {
    constexpr size_t kIboCapBytes = RendererState::kMaxStreamIdxs * sizeof(uint16_t);
    const GLuint ibo = g_r.stream_ibo[g_r.ring];
    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, ibo);
    if (g_r.stream_ibo_idx + count > RendererState::kMaxStreamIdxs) {
        glBufferData(GL_ELEMENT_ARRAY_BUFFER, static_cast<GLsizeiptr>(kIboCapBytes), nullptr, GL_STREAM_DRAW);
        g_r.stream_ibo_idx = 0;
    }
    const uint32_t start_idx = g_r.stream_ibo_idx;
    const size_t byte_off = static_cast<size_t>(start_idx) * sizeof(uint16_t);
    const size_t byte_sz  = static_cast<size_t>(count) * sizeof(uint16_t);
    void* mapped = glMapBufferRange(GL_ELEMENT_ARRAY_BUFFER,
                                    static_cast<GLintptr>(byte_off),
                                    static_cast<GLsizeiptr>(byte_sz),
                                    GL_MAP_WRITE_BIT | GL_MAP_UNSYNCHRONIZED_BIT);
    if (mapped) {
        auto* dst = static_cast<uint16_t*>(mapped);
        if (base_vtx == 0) {
            std::memcpy(dst, src, byte_sz);
        } else {
            for (uint32_t i = 0; i < count; ++i) dst[i] = static_cast<uint16_t>(src[i] + base_vtx);
        }
        glUnmapBuffer(GL_ELEMENT_ARRAY_BUFFER);
    } else {
        if (base_vtx == 0) {
            glBufferSubData(GL_ELEMENT_ARRAY_BUFFER, static_cast<GLintptr>(byte_off), static_cast<GLsizeiptr>(byte_sz), src);
        } else {
            std::vector<uint16_t> tmp(count);
            for (uint32_t i = 0; i < count; ++i) tmp[i] = static_cast<uint16_t>(src[i] + base_vtx);
            glBufferSubData(GL_ELEMENT_ARRAY_BUFFER, static_cast<GLintptr>(byte_off), static_cast<GLsizeiptr>(byte_sz), tmp.data());
        }
    }
    g_r.stream_ibo_idx += count;
    return start_idx;
}

uint32_t stream_append_verts(const RendererState::StreamVertex* src, uint32_t count) {
    constexpr size_t kVboCapBytes = RendererState::kMaxStreamVerts * sizeof(RendererState::StreamVertex);
    const GLuint vbo = g_r.stream_vbo[g_r.ring];
    glBindBuffer(GL_ARRAY_BUFFER, vbo);
    if (g_r.stream_vbo_vtx + count > RendererState::kMaxStreamVerts) {
        glBufferData(GL_ARRAY_BUFFER, static_cast<GLsizeiptr>(kVboCapBytes), nullptr, GL_STREAM_DRAW);
        g_r.stream_vbo_vtx = 0;
    }
    const uint32_t start_vtx = g_r.stream_vbo_vtx;
    const size_t byte_off = static_cast<size_t>(start_vtx) * sizeof(RendererState::StreamVertex);
    const size_t byte_sz  = static_cast<size_t>(count) * sizeof(RendererState::StreamVertex);
    void* mapped = glMapBufferRange(GL_ARRAY_BUFFER,
                                    static_cast<GLintptr>(byte_off),
                                    static_cast<GLsizeiptr>(byte_sz),
                                    GL_MAP_WRITE_BIT | GL_MAP_UNSYNCHRONIZED_BIT);
    if (mapped) {
        std::memcpy(mapped, src, byte_sz);
        glUnmapBuffer(GL_ARRAY_BUFFER);
    } else {
        glBufferSubData(GL_ARRAY_BUFFER, static_cast<GLintptr>(byte_off), static_cast<GLsizeiptr>(byte_sz), src);
    }
    g_r.stream_vbo_vtx += count;
    return start_vtx;
}
#endif

void flush_3d_batch() {
    if (!g_r.batch.active || g_r.batch.indices.empty()) {
        g_r.batch.active = false;
        g_r.batch.verts.clear();
        g_r.batch.indices.clear();
        return;
    }
#ifndef MM2_HEADLESS_BUILD
    if (g_r.gl_ready && !g_r.app_paused) {
        auto t0 = std::chrono::steady_clock::now();
        const FvfLayout fl = decode_fvf(g_r.batch.fvf);
        apply_3d_gl_state(fl);
        const GLuint vao = g_r.vao_stream[g_r.ring];
        if (g_r.glc.vao != vao) {
            glBindVertexArray(vao);
            g_r.glc.vao = vao;
        }
        const uint32_t nv = static_cast<uint32_t>(g_r.batch.verts.size());
        const uint32_t ni = static_cast<uint32_t>(g_r.batch.indices.size());
        uint32_t base_vtx = stream_append_verts(g_r.batch.verts.data(), nv);
        uint32_t start_idx = stream_append_indices(g_r.batch.indices.data(), ni, static_cast<uint16_t>(base_vtx));
        glDrawElements(GL_TRIANGLES, static_cast<GLsizei>(ni), GL_UNSIGNED_SHORT,
                       reinterpret_cast<void*>(static_cast<uintptr_t>(start_idx) * sizeof(uint16_t)));
        g_r.gl_draws_frame++;
        g_r.gl_ms_accum += std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - t0).count();
    }
#endif
    g_r.batch.active = false;
    g_r.batch.verts.clear();
    g_r.batch.indices.clear();
}

void submit_direct_stream_draw(uint32_t prim_type, uint32_t fvf, uint32_t num_verts,
                               const uint16_t* indices, uint32_t num_indices) {
    flush_3d_batch();
    g_r.draw_calls_frame++;
#ifndef MM2_HEADLESS_BUILD
    if (!g_r.gl_ready || g_r.app_paused || num_verts == 0) return;
    if (indices && num_indices == 0) return;
    auto t0 = std::chrono::steady_clock::now();
    const FvfLayout fl = decode_fvf(fvf);
    apply_3d_gl_state(fl);
    const GLuint vao = g_r.vao_stream[g_r.ring];
    if (g_r.glc.vao != vao) {
        glBindVertexArray(vao);
        g_r.glc.vao = vao;
    }
    uint32_t base_vtx = stream_append_verts(g_r.vtx_scratch.data(), num_verts);
    const GLenum mode = d3d_prim_to_gl(prim_type);
    if (indices) {
        uint32_t start_idx = stream_append_indices(indices, num_indices, static_cast<uint16_t>(base_vtx));
        glDrawElements(mode, static_cast<GLsizei>(num_indices), GL_UNSIGNED_SHORT,
                       reinterpret_cast<void*>(static_cast<uintptr_t>(start_idx) * sizeof(uint16_t)));
    } else {
        glDrawArrays(mode, static_cast<GLint>(base_vtx), static_cast<GLsizei>(num_verts));
    }
    g_r.gl_draws_frame++;
    g_r.gl_ms_accum += std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - t0).count();
#else
    (void)prim_type; (void)fvf; (void)num_verts; (void)indices; (void)num_indices;
#endif
}

// Fast path: persistent GPU VBO for IDirect3DVertexBuffer7 (zero CPU vertex copy!)
void submit_vb_draw(uint32_t prim_type, VertexBufferObj* vb, uint32_t start_vtx,
                    uint32_t num_verts, const uint16_t* indices, uint32_t num_indices) {
    flush_3d_batch();
    g_r.draw_calls_frame++;
    g_r.vb_draws_frame++;
#ifndef MM2_HEADLESS_BUILD
    if (!g_r.gl_ready || g_r.app_paused || !vb || num_verts == 0) return;
    if (indices && num_indices == 0) return;
    auto t0 = std::chrono::steady_clock::now();
    const FvfLayout fl = decode_fvf(vb->fvf);
    apply_3d_gl_state(fl);

    if (!vb->gl_vbo) {
        glGenBuffers(1, &vb->gl_vbo);
        vb->dirty = true;
    }
    const GLuint vao = g_r.vao_vb[g_r.ring];
    if (g_r.glc.vao != vao) {
        glBindVertexArray(vao);
        g_r.glc.vao = vao;
    }
    auto& vs = g_r.glc.vb_vao[g_r.ring];
    if (vb->dirty) {
        glBindBuffer(GL_ARRAY_BUFFER, vb->gl_vbo);
        const size_t total_bytes = static_cast<size_t>(vb->num_verts) * vb->stride;
        vb->upload_count++;
        glBufferData(GL_ARRAY_BUFFER, static_cast<GLsizeiptr>(std::max<size_t>(16, total_bytes)),
                     Guest::arena + vb->data_va, (vb->upload_count > 1) ? GL_DYNAMIC_DRAW : GL_STATIC_DRAW);
        vb->dirty = false;
        for (uint32_t r = 0; r < RendererState::kRing; ++r) {
            if (g_r.glc.vb_vao[r].bound == vb->gl_vbo) g_r.glc.vb_vao[r].bound = 0;
        }
    }

    if (vs.bound != vb->gl_vbo || vs.fvf != vb->fvf || vs.start != start_vtx) {
        glBindBuffer(GL_ARRAY_BUFFER, vb->gl_vbo);
        const uintptr_t base = static_cast<uintptr_t>(start_vtx) * vb->stride;
        const GLsizei stride = static_cast<GLsizei>(vb->stride);
        glVertexAttribPointer(0, fl.is_rhw ? 4 : 3, GL_FLOAT, GL_FALSE, stride, reinterpret_cast<void*>(base));

        if (fl.has_normal) {
            if (!vs.en_norm) { glEnableVertexAttribArray(1); vs.en_norm = true; }
            glVertexAttribPointer(1, 3, GL_FLOAT, GL_FALSE, stride, reinterpret_cast<void*>(base + fl.off_normal));
        } else {
            if (vs.en_norm) { glDisableVertexAttribArray(1); vs.en_norm = false; }
            glVertexAttrib3f(1, 0.0f, 1.0f, 0.0f);
        }

        if (fl.has_diffuse) {
            if (!vs.en_diff) { glEnableVertexAttribArray(2); vs.en_diff = true; }
            glVertexAttribPointer(2, 4, GL_UNSIGNED_BYTE, GL_TRUE, stride, reinterpret_cast<void*>(base + fl.off_diffuse));
        } else {
            if (vs.en_diff) { glDisableVertexAttribArray(2); vs.en_diff = false; }
            glVertexAttrib4f(2, 1.0f, 1.0f, 1.0f, 1.0f);
        }

        if (fl.tex_count >= 1) {
            if (!vs.en_uv0) { glEnableVertexAttribArray(3); vs.en_uv0 = true; }
            glVertexAttribPointer(3, 2, GL_FLOAT, GL_FALSE, stride, reinterpret_cast<void*>(base + fl.off_tex[0]));
        } else {
            if (vs.en_uv0) { glDisableVertexAttribArray(3); vs.en_uv0 = false; }
            glVertexAttrib2f(3, 0.0f, 0.0f);
        }

        if (fl.tex_count >= 2) {
            if (!vs.en_uv1) { glEnableVertexAttribArray(4); vs.en_uv1 = true; }
            glVertexAttribPointer(4, 2, GL_FLOAT, GL_FALSE, stride, reinterpret_cast<void*>(base + fl.off_tex[1]));
        } else if (fl.tex_count >= 1) {
            if (!vs.en_uv1) { glEnableVertexAttribArray(4); vs.en_uv1 = true; }
            glVertexAttribPointer(4, 2, GL_FLOAT, GL_FALSE, stride, reinterpret_cast<void*>(base + fl.off_tex[0]));
        } else {
            if (vs.en_uv1) { glDisableVertexAttribArray(4); vs.en_uv1 = false; }
            glVertexAttrib2f(4, 0.0f, 0.0f);
        }

        vs.bound = vb->gl_vbo;
        vs.fvf = vb->fvf;
        vs.start = start_vtx;
    }

    const GLenum mode = d3d_prim_to_gl(prim_type);
    if (indices) {
        uint32_t start_idx = stream_append_indices(indices, num_indices, 0);
        glDrawElements(mode, static_cast<GLsizei>(num_indices), GL_UNSIGNED_SHORT,
                       reinterpret_cast<void*>(static_cast<uintptr_t>(start_idx) * sizeof(uint16_t)));
    } else {
        glDrawArrays(mode, 0, static_cast<GLsizei>(num_verts));
    }
    g_r.gl_draws_frame++;
    g_r.gl_ms_accum += std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - t0).count();
#else
    (void)prim_type; (void)vb; (void)start_vtx; (void)num_verts; (void)indices; (void)num_indices;
#endif
}

void pack_interleaved_verts_into(uint32_t fvf, uint32_t data_va, uint32_t num_verts,
                                 std::vector<RendererState::StreamVertex>& out) {
    const FvfLayout fl = decode_fvf(fvf);
    const size_t base_idx = out.size();
    out.resize(base_idx + num_verts);
    const uint8_t* base = Guest::arena + data_va;
    for (uint32_t i = 0; i < num_verts; ++i) {
        const uint8_t* v = base + static_cast<size_t>(i) * fl.stride;
        auto& dst = out[base_idx + i];
        std::memcpy(&dst.px, v + 0, 12);
        dst.pw = fl.is_rhw ? *reinterpret_cast<const float*>(v + 12) : 1.0f;
        if (fl.has_normal) {
            std::memcpy(&dst.nx, v + fl.off_normal, 12);
        } else {
            dst.nx = 0.0f; dst.ny = 1.0f; dst.nz = 0.0f;
        }
        if (fl.has_diffuse) {
            std::memcpy(&dst.bgra, v + fl.off_diffuse, 4);
        } else {
            dst.bgra = 0xFFFFFFFFu;
        }
        if (fl.tex_count >= 1) {
            std::memcpy(&dst.u0, v + fl.off_tex[0], 8);
        } else { dst.u0 = 0.0f; dst.v0 = 0.0f; }
        if (fl.tex_count >= 2) {
            std::memcpy(&dst.u1, v + fl.off_tex[1], 8);
        } else { dst.u1 = dst.u0; dst.v1 = dst.v0; }
    }
}

void pack_strided_verts_into(uint32_t fvf, uint32_t strided_va, uint32_t num_verts,
                             std::vector<RendererState::StreamVertex>& out) {
    const FvfLayout fl = decode_fvf(fvf);
    const size_t base_idx = out.size();
    out.resize(base_idx + num_verts);
    const uint32_t pos_p  = *reinterpret_cast<const uint32_t*>(Guest::arena + strided_va + 0);
    const uint32_t pos_s  = *reinterpret_cast<const uint32_t*>(Guest::arena + strided_va + 4);
    const uint32_t nrm_p  = *reinterpret_cast<const uint32_t*>(Guest::arena + strided_va + 8);
    const uint32_t nrm_s  = *reinterpret_cast<const uint32_t*>(Guest::arena + strided_va + 12);
    const uint32_t dif_p  = *reinterpret_cast<const uint32_t*>(Guest::arena + strided_va + 16);
    const uint32_t dif_s  = *reinterpret_cast<const uint32_t*>(Guest::arena + strided_va + 20);
    const uint32_t tc0_p  = *reinterpret_cast<const uint32_t*>(Guest::arena + strided_va + 32);
    const uint32_t tc0_s  = *reinterpret_cast<const uint32_t*>(Guest::arena + strided_va + 36);
    const uint32_t tc1_p  = *reinterpret_cast<const uint32_t*>(Guest::arena + strided_va + 40);
    const uint32_t tc1_s  = *reinterpret_cast<const uint32_t*>(Guest::arena + strided_va + 44);

    for (uint32_t i = 0; i < num_verts; ++i) {
        auto& dst = out[base_idx + i];
        if (pos_p) {
            const uint8_t* p = Guest::arena + pos_p + static_cast<size_t>(i) * pos_s;
            std::memcpy(&dst.px, p + 0, 12);
            dst.pw = fl.is_rhw ? *reinterpret_cast<const float*>(p + 12) : 1.0f;
        }
        if (fl.has_normal && nrm_p) {
            std::memcpy(&dst.nx, Guest::arena + nrm_p + static_cast<size_t>(i) * nrm_s, 12);
        } else { dst.nx = 0.0f; dst.ny = 1.0f; dst.nz = 0.0f; }
        if (fl.has_diffuse && dif_p) {
            std::memcpy(&dst.bgra, Guest::arena + dif_p + static_cast<size_t>(i) * dif_s, 4);
        } else { dst.bgra = 0xFFFFFFFFu; }
        if (fl.tex_count >= 1 && tc0_p) {
            std::memcpy(&dst.u0, Guest::arena + tc0_p + static_cast<size_t>(i) * tc0_s, 8);
        } else { dst.u0 = 0.0f; dst.v0 = 0.0f; }
        if (fl.tex_count >= 2 && tc1_p) {
            std::memcpy(&dst.u1, Guest::arena + tc1_p + static_cast<size_t>(i) * tc1_s, 8);
        } else { dst.u1 = dst.u0; dst.v1 = dst.v0; }
    }
}

// Batch consecutive identical-state triangle primitives (TRIANGLES / TRIANGLE_STRIP / TRIANGLE_FAN)
// Collapses ~1,100+ 4-vert city building/road DIP calls into ~60-100 batched GL draws with 0 quality loss!
void batch_or_submit_draw(uint32_t prim_type, uint32_t fvf, uint32_t data_va, bool is_strided,
                          uint32_t num_verts, const uint16_t* indices, uint32_t num_indices) {
    if (num_verts == 0) return;
    if (indices && num_indices == 0) return;

    const bool can_batch = (prim_type == 4 || prim_type == 5 || prim_type == 6) && (num_verts <= 32768);
    if (!can_batch) {
        g_r.vtx_scratch.clear();
        if (is_strided) pack_strided_verts_into(fvf, data_va, num_verts, g_r.vtx_scratch);
        else            pack_interleaved_verts_into(fvf, data_va, num_verts, g_r.vtx_scratch);
        submit_direct_stream_draw(prim_type, fvf, num_verts, indices, num_indices);
        return;
    }

    const uint32_t src_cnt = indices ? num_indices : num_verts;
    if (src_cnt < 3) return;
    const uint32_t est_idx = (prim_type == 4) ? ((src_cnt / 3) * 3) : ((src_cnt - 2) * 3);

    if (g_r.batch.active) {
        if (g_r.batch.fvf != fvf ||
            g_r.batch.verts.size() + num_verts > 60000 ||
            g_r.batch.indices.size() + est_idx > 180000) {
            flush_3d_batch();
        }
    }

    g_r.draw_calls_frame++;
    g_r.batched_d3d_draws_frame++;
    g_r.batch.active = true;
    g_r.batch.fvf = fvf;
    const uint16_t base_v = static_cast<uint16_t>(g_r.batch.verts.size());
    if (is_strided) pack_strided_verts_into(fvf, data_va, num_verts, g_r.batch.verts);
    else            pack_interleaved_verts_into(fvf, data_va, num_verts, g_r.batch.verts);

    auto& out_idx = g_r.batch.indices;
    out_idx.reserve(out_idx.size() + est_idx);
    auto get_v = [&](uint32_t k) -> uint16_t {
        return static_cast<uint16_t>(base_v + (indices ? indices[k] : static_cast<uint16_t>(k)));
    };
    if (prim_type == 4) {
        for (uint32_t k = 0; k + 2 < src_cnt; k += 3) {
            out_idx.push_back(get_v(k));
            out_idx.push_back(get_v(k + 1));
            out_idx.push_back(get_v(k + 2));
        }
    } else if (prim_type == 5) { // TRIANGLE_STRIP -> TRIANGLES (preserving exact winding!)
        for (uint32_t k = 0; k + 2 < src_cnt; ++k) {
            uint16_t a = get_v(k), b = get_v(k + 1), c = get_v(k + 2);
            if (a == b || b == c || a == c) continue;
            if (k & 1) { out_idx.push_back(b); out_idx.push_back(a); out_idx.push_back(c); }
            else       { out_idx.push_back(a); out_idx.push_back(b); out_idx.push_back(c); }
        }
    } else { // TRIANGLE_FAN -> TRIANGLES
        uint16_t v0 = get_v(0);
        for (uint32_t k = 1; k + 1 < src_cnt; ++k) {
            out_idx.push_back(v0);
            out_idx.push_back(get_v(k));
            out_idx.push_back(get_v(k + 1));
        }
    }
}

// -----------------------------------------------------------------------------
// Helper: write DDPIXELFORMAT & DDSURFACEDESC2 & D3DDEVICEDESC7 into guest RAM
// -----------------------------------------------------------------------------
void write_ddpf(Cpu& cpu, uint32_t va, const DDPixelFmt& pf) {
    Guest::ensure_committed(va, 32);
    cpu.wr32(va + 0,  pf.size);
    cpu.wr32(va + 4,  pf.flags);
    cpu.wr32(va + 8,  pf.fourcc);
    cpu.wr32(va + 12, pf.bpp);
    cpu.wr32(va + 16, pf.rmask);
    cpu.wr32(va + 20, pf.gmask);
    cpu.wr32(va + 24, pf.bmask);
    cpu.wr32(va + 28, pf.amask);
}

void read_ddpf(const Cpu& cpu, uint32_t va, DDPixelFmt& pf) {
    pf.size   = cpu.rd32(va + 0);
    pf.flags  = cpu.rd32(va + 4);
    pf.fourcc = cpu.rd32(va + 8);
    pf.bpp    = cpu.rd32(va + 12);
    pf.rmask  = cpu.rd32(va + 16);
    pf.gmask  = cpu.rd32(va + 20);
    pf.bmask  = cpu.rd32(va + 24);
    pf.amask  = cpu.rd32(va + 28);
}

void write_surf_desc(Cpu& cpu, uint32_t va, const SurfaceObj* s) {
    Guest::ensure_committed(va, 124);
    std::memset(cpu.mem + va, 0, 124);
    cpu.wr32(va + 0,  124);
    cpu.wr32(va + 4,  0x0000180Fu); // CAPS|HEIGHT|WIDTH|PITCH|LPSURFACE|PIXELFORMAT
    cpu.wr32(va + 8,  s->height);
    cpu.wr32(va + 12, s->width);
    cpu.wr32(va + 16, s->pitch);
    cpu.wr32(va + 24, s->mip_count);
    cpu.wr32(va + 36, s->pixels_va);
    write_ddpf(cpu, va + 72, s->pf);
    cpu.wr32(va + 104, s->caps);
}

void write_d3d_device_desc7(Cpu& cpu, uint32_t va) {
    Guest::ensure_committed(va, 0xEC);
    std::memset(cpu.mem + va, 0, 0xEC);
    // dwDevCaps: HWRASTERIZATION(0x80000) | HWTRANSFORMANDLIGHT(0x10000) | DRAWPRIMITIVES2(0x2000) | DRAWPRIMITIVES2EX(0x40000)
    // IMPORTANT: bit 0x4000 (SEPARATETEXTUREMEMORIES) MUST be 0 so multitexture stays enabled!
    cpu.wr32(va + 0x00, 0x000D37B7u);
    // dpcLineCaps & dpcTriCaps
    cpu.wr32(va + 0x44, 0xFFFFFFFFu); // dpcTriCaps.dwRasterCaps (bit 0x80 checked)
    cpu.wr32(va + 0x48, 0xFFFFFFFFu); // dwZCmpCaps
    cpu.wr32(va + 0x4C, 0xFFFFFFFFu); // dwSrcBlendCaps (bit 0x10 & 2 checked)
    cpu.wr32(va + 0x50, 0xFFFFFFFFu); // dwDestBlendCaps (bit 2 checked)
    cpu.wr32(va + 0x54, 0xFFFFFFFFu); // dwAlphaCmpCaps
    cpu.wr32(va + 0x58, 0xFFFFFFFFu); // dwShadeCaps
    cpu.wr32(va + 0x5C, 0xFFFFFFFFu); // dwTextureCaps (bit 1 checked)
    cpu.wr32(va + 0x60, 0xFFFFFFFFu); // dwTextureFilterCaps (bit 2 checked)
    cpu.wr32(va + 0x64, 0xFFFFFFFFu); // dwTextureBlendCaps
    cpu.wr32(va + 0x68, 0xFFFFFFFFu); // dwTextureAddressCaps
    cpu.wr32(va + 0x78, 0x00000600u); // dwDeviceRenderBitDepth (16|32)
    cpu.wr32(va + 0x7C, 0x00000700u); // dwDeviceZBufferBitDepth (16|24|32)
    cpu.wr32(va + 0x80, 1);           // min tex W
    cpu.wr32(va + 0x84, 1);           // min tex H
    cpu.wr32(va + 0x88, 2048);        // max tex W
    cpu.wr32(va + 0x8C, 2048);        // max tex H
    cpu.wr32(va + 0x9C, 8192);        // dwMaxTextureRepeat
    cpu.wr32(va + 0xA4, 1);           // dwMaxAnisotropy
    cpu.wr16(va + 0xB8, 2);           // wMaxTextureBlendStages
    cpu.wr16(va + 0xBA, 2);           // wMaxSimultaneousTextures
    cpu.wr32(va + 0xBC, 8);           // dwMaxActiveLights
    // deviceGUID at +0xC4 = IID_IDirect3DTnLHalDevice ({f5049e78-4861-11d2-a407-00a0c90629a8})
    static const uint8_t kTnLGuid[16] = {
        0x78,0x9E,0x04,0xF5, 0x61,0x48, 0xD2,0x11, 0xA4,0x07, 0x00,0xA0,0xC9,0x06,0x29,0xA8
    };
    std::memcpy(cpu.mem + va + 0xC4, kTnLGuid, 16);
    cpu.wr16(va + 0xD6, 2);           // wMaxVertexBlendMatrices
}

SurfaceObj* alloc_surface(uint32_t w, uint32_t h, const DDPixelFmt& pf, uint32_t caps, bool alloc_pixels) {
    auto* s = new SurfaceObj();
    s->width = std::max(1u, w);
    s->height = std::max(1u, h);
    s->pf = pf;
    s->caps = caps;
    uint32_t bytes_per_px = std::max(1u, (pf.bpp + 7u) / 8u);
    s->pitch = (s->width * bytes_per_px + 3u) & ~3u;
    if (alloc_pixels) {
        size_t sz = static_cast<size_t>(s->pitch) * s->height;
        s->pixels_va = Guest::heap_alloc(sz + 16, true);
    }
    s->guest_va = com_create_object(g_vt_surface7, s, COM_SURFACE7);
    return s;
}

// -----------------------------------------------------------------------------
// Generic IUnknown COM methods
// -----------------------------------------------------------------------------
void com_AddRef(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t rc = sl ? ++sl->ref_count : 1;
    ret_stdcall(cpu, 1, rc);
}
void com_Release(Cpu& cpu) {
    uint32_t obj = arg32(cpu, 0);
    ComSlot* sl = com_get_slot(cpu, obj);
    uint32_t rc = 0;
    if (sl && sl->ref_count > 0) {
        rc = --sl->ref_count;
        if (rc == 0) {
            if (obj == g_r.ddraw_va)  g_r.ddraw_va  = 0;
            if (obj == g_r.d3d_va)    g_r.d3d_va    = 0;
            if (obj == g_r.d3ddev_va) g_r.d3ddev_va = 0;
            if (sl->kind == COM_SURFACE7 && sl->impl) {
                auto* s = static_cast<SurfaceObj*>(sl->impl);
                if (g_r.tex[0] == s || g_r.tex[1] == s) flush_3d_batch();
#ifndef MM2_HEADLESS_BUILD
                if (g_r.gl_ready && s->gl_tex) {
                    if (g_r.glc.tex0 == s->gl_tex) g_r.glc.tex0 = 0;
                    if (g_r.glc.tex1 == s->gl_tex) g_r.glc.tex1 = 0;
                    glDeleteTextures(1, &s->gl_tex);
                }
#endif
                if (g_r.tex[0] == s) g_r.tex[0] = nullptr;
                if (g_r.tex[1] == s) g_r.tex[1] = nullptr;
                if (s->pixels_va) Guest::heap_free(s->pixels_va);
                delete s;
            } else if (sl->kind == COM_VB7 && sl->impl) {
                auto* vb = static_cast<VertexBufferObj*>(sl->impl);
#ifndef MM2_HEADLESS_BUILD
                if (g_r.gl_ready && vb->gl_vbo) {
                    for (uint32_t r = 0; r < RendererState::kRing; ++r) {
                        if (g_r.glc.vb_vao[r].bound == vb->gl_vbo) g_r.glc.vb_vao[r].bound = 0;
                    }
                    glDeleteBuffers(1, &vb->gl_vbo);
                }
#endif
                if (vb->data_va) Guest::heap_free(vb->data_va);
                delete vb;
            } else if (sl->kind == COM_PALETTE && sl->impl) {
                delete static_cast<PaletteObj*>(sl->impl);
            }
            com_destroy_slot(cpu, obj);
        }
    }
    ret_stdcall(cpu, 1, rc);
}
void com_stub_ok_1(Cpu& cpu) { ret_stdcall(cpu, 1, 0); }
void com_stub_ok_2(Cpu& cpu) { ret_stdcall(cpu, 2, 0); }
void com_stub_ok_3(Cpu& cpu) { ret_stdcall(cpu, 3, 0); }
void com_stub_ok_4(Cpu& cpu) { ret_stdcall(cpu, 4, 0); }
void com_stub_ok_5(Cpu& cpu) { ret_stdcall(cpu, 5, 0); }
void com_stub_ok_6(Cpu& cpu) { ret_stdcall(cpu, 6, 0); }
void com_stub_ok_7(Cpu& cpu) { ret_stdcall(cpu, 7, 0); }

// -----------------------------------------------------------------------------
// IDirectDraw7 COM VTable (30 slots)
// -----------------------------------------------------------------------------
void dd7_QueryInterface(Cpu& cpu) {
    uint32_t riid = arg32(cpu, 1), ppv = arg32(cpu, 2);
    // IID_IDirect3D7 starts with 0xF5049E77
    if (riid && cpu.rd32(riid) == 0xF5049E77u) {
        if (!g_r.d3d_va) g_r.d3d_va = com_create_object(g_vt_d3d7, &g_r, COM_D3D7);
        else { if (auto* sl = com_get_slot(cpu, g_r.d3d_va)) sl->ref_count++; }
        if (ppv) cpu.wr32(ppv, g_r.d3d_va);
        ret_stdcall(cpu, 3, 0);
        return;
    }
    if (ppv) cpu.wr32(ppv, arg32(cpu, 0));
    ret_stdcall(cpu, 3, 0);
}

void dd7_CreateClipper(Cpu& cpu) {
    uint32_t pp = arg32(cpu, 2);
    uint32_t obj = com_create_object(g_vt_clipper, nullptr, COM_CLIPPER);
    if (pp) cpu.wr32(pp, obj);
    ret_stdcall(cpu, 4, 0);
}

void dd7_CreatePalette(Cpu& cpu) {
    uint32_t entries_va = arg32(cpu, 2), pp = arg32(cpu, 3);
    auto* pal = new PaletteObj();
    if (entries_va) std::memcpy(pal->entries, cpu.mem + entries_va, sizeof(pal->entries));
    uint32_t obj = com_create_object(g_vt_palette, pal, COM_PALETTE);
    if (pp) cpu.wr32(pp, obj);
    ret_stdcall(cpu, 5, 0);
}

void dd7_CreateSurface(Cpu& cpu) {
    uint32_t desc_va = arg32(cpu, 1);
    uint32_t pp_surf = arg32(cpu, 2);
    uint32_t flags   = cpu.rd32(desc_va + 4);
    uint32_t h       = (flags & 2u) ? cpu.rd32(desc_va + 8) : g_r.mode_h;
    uint32_t w       = (flags & 4u) ? cpu.rd32(desc_va + 12) : g_r.mode_w;
    uint32_t bbcnt   = (flags & 0x20u) ? cpu.rd32(desc_va + 20) : 0;
    uint32_t mips    = (flags & 0x20000u) ? cpu.rd32(desc_va + 24) : 1;
    uint32_t caps    = cpu.rd32(desc_va + 104);

    DDPixelFmt pf{};
    if (flags & 0x1000u) {
        read_ddpf(cpu, desc_va + 72, pf);
        // Reject hardware palettized textures so MM2 always uses CPU-expanded RGB/ARGB!
        if ((pf.flags & 0x20u) || (pf.flags & 0x08u)) {
            if (pp_surf) cpu.wr32(pp_surf, 0);
            ret_stdcall(cpu, 4, 0x88760091u); // DDERR_INVALIDPIXELFORMAT
            return;
        }
    } else {
        pf.size = 32;
        pf.flags = 0x40u;
        pf.bpp = g_r.mode_bpp;
        if (g_r.mode_bpp == 16) {
            pf.rmask = 0xF800u; pf.gmask = 0x07E0u; pf.bmask = 0x001Fu; pf.amask = 0;
        } else {
            pf.rmask = 0x00FF0000u; pf.gmask = 0x0000FF00u; pf.bmask = 0x000000FFu; pf.amask = 0;
        }
    }

    const bool is_z = (caps & 0x20000u) != 0;
    const bool is_prim = (caps & 0x200u) != 0;
    SurfaceObj* s = alloc_surface(w, h, pf, caps, !is_z);
    s->is_primary = is_prim;
    s->is_zbuffer = is_z;
    s->mip_count = std::max(1u, mips);

    if (is_prim && bbcnt >= 1) {
        SurfaceObj* back = alloc_surface(w, h, pf, 0x2004u, true);
        back->is_back = true;
        back->dirty = false;
        s->attached_back_va = back->guest_va;
        if (bbcnt >= 2) {
            SurfaceObj* third = alloc_surface(w, h, pf, 0x2010u, true);
            third->is_back = true;
            third->dirty = false;
            back->attached_third_va = third->guest_va;
        }
    }
    if (is_prim) s->dirty = false;
    if (pp_surf) cpu.wr32(pp_surf, s->guest_va);
    ret_stdcall(cpu, 4, 0);
}

void dd7_EnumDisplayModes(Cpu& cpu) {
    uint32_t ctx = arg32(cpu, 3), cb = arg32(cpu, 4);
    struct Mode { uint32_t w, h, bpp; };
    static const Mode kModes[] = {
        {640, 480, 16}, {640, 480, 32},
        {800, 600, 16}, {800, 600, 32},
        {1024, 768, 32}, {1280, 720, 32},
    };
    uint32_t sd_va = Guest::heap_alloc(128, true);
    for (const auto& m : kModes) {
        std::memset(cpu.mem + sd_va, 0, 124);
        cpu.wr32(sd_va + 0, 124);
        cpu.wr32(sd_va + 4, 0x0000100Eu);
        cpu.wr32(sd_va + 8, m.h);
        cpu.wr32(sd_va + 12, m.w);
        cpu.wr32(sd_va + 16, m.w * (m.bpp / 8));
        DDPixelFmt pf{};
        pf.bpp = m.bpp;
        if (m.bpp == 16) { pf.rmask = 0xF800u; pf.gmask = 0x07E0u; pf.bmask = 0x001Fu; }
        write_ddpf(cpu, sd_va + 72, pf);
        uint32_t cont = invoke_guest_stdcall(cpu, cb, {sd_va, ctx});
        if (cont == 0) break;
    }
    Guest::heap_free(sd_va);
    ret_stdcall(cpu, 5, 0);
}

void dd7_GetCaps(Cpu& cpu) {
    uint32_t drv = arg32(cpu, 1), hel = arg32(cpu, 2);
    auto fill = [&](uint32_t p) {
        if (!p) return;
        uint32_t sz = cpu.rd32(p);
        if (sz < 64 || sz > 512) sz = 380;
        Guest::ensure_committed(p, sz);
        std::memset(cpu.mem + p + 4, 0, sz - 4);
        cpu.wr32(p + 4,  0x85407FC1u); // DDCAPS_3D | BLT | COLORKEY | etc.
        cpu.wr32(p + 8,  0x00080000u); // DDCAPS2_CANRENDERWINDOWED
        cpu.wr32(p + 44, 64u * 1024u * 1024u); // dwVidMemTotal
        cpu.wr32(p + 48, 60u * 1024u * 1024u); // dwVidMemFree
    };
    fill(drv); fill(hel);
    ret_stdcall(cpu, 3, 0);
}

void dd7_GetDisplayMode(Cpu& cpu) {
    uint32_t sd = arg32(cpu, 1);
    if (sd) {
        Guest::ensure_committed(sd, 124);
        std::memset(cpu.mem + sd, 0, 124);
        cpu.wr32(sd + 0, 124);
        cpu.wr32(sd + 4, 0x0000100Eu);
        cpu.wr32(sd + 8, g_r.mode_h);
        cpu.wr32(sd + 12, g_r.mode_w);
        cpu.wr32(sd + 16, g_r.mode_w * (g_r.mode_bpp / 8));
        DDPixelFmt pf{};
        pf.bpp = g_r.mode_bpp;
        if (g_r.mode_bpp == 16) { pf.rmask = 0xF800u; pf.gmask = 0x07E0u; pf.bmask = 0x001Fu; }
        write_ddpf(cpu, sd + 72, pf);
    }
    ret_stdcall(cpu, 2, 0);
}

void dd7_SetDisplayMode(Cpu& cpu) {
    flush_3d_batch();
    uint32_t w = arg32(cpu, 1), h = arg32(cpu, 2), bpp = arg32(cpu, 3);
    if (w >= 320 && h >= 200) { g_r.mode_w = w; g_r.mode_h = h; }
    if (bpp == 16 || bpp == 32) g_r.mode_bpp = bpp;
    g_r.vp_x = 0; g_r.vp_y = 0; g_r.vp_w = g_r.mode_w; g_r.vp_h = g_r.mode_h;
    update_letterbox_rect();
#ifndef MM2_HEADLESS_BUILD
    g_r.black_clear_frames = 4;
    g_r.glc.valid = false;
#endif
    enforce_texture_shortcut();
    MM2_LOGI("IDirectDraw7::SetDisplayMode(%ux%ux%u)", g_r.mode_w, g_r.mode_h, g_r.mode_bpp);
    ret_stdcall(cpu, 6, 0);
}

void dd7_GetAvailableVidMem(Cpu& cpu) {
    uint32_t total = arg32(cpu, 2), free_m = arg32(cpu, 3);
    if (total) cpu.wr32(total, 64u * 1024u * 1024u);
    if (free_m) cpu.wr32(free_m, 60u * 1024u * 1024u);
    ret_stdcall(cpu, 4, 0);
}

void dd7_GetDeviceIdentifier(Cpu& cpu) {
    uint32_t id_va = arg32(cpu, 1);
    if (id_va) {
        Guest::ensure_committed(id_va, 0x430);
        std::memset(cpu.mem + id_va, 0, 0x430);
        write_guest_str(cpu, id_va + 0x000, "ddraw_gles3.dll", 512);
        write_guest_str(cpu, id_va + 0x200, "MM2 OpenGL ES 3.0 Hardware T&L", 512);
        cpu.wr64(id_va + 0x400, 0x0004000C00000001ULL);
        cpu.wr32(id_va + 0x408, 0x10DEu); // Vendor
        cpu.wr32(id_va + 0x40C, 0x0100u); // Device
        cpu.wr32(id_va + 0x418, 0x514D4D32u);
        cpu.wr32(id_va + 0x41C, 0x474C4553u);
    }
    ret_stdcall(cpu, 3, 0);
}

// -----------------------------------------------------------------------------
// IDirect3D7 COM VTable (8 slots)
// -----------------------------------------------------------------------------
void d3d7_EnumDevices(Cpu& cpu) {
    uint32_t cb = arg32(cpu, 1), ctx = arg32(cpu, 2);
    uint32_t desc_va = Guest::heap_alloc(0x100, true);
    uint32_t s1 = Guest::heap_alloc(64, true);
    uint32_t s2 = Guest::heap_alloc(64, true);
    write_guest_str(cpu, s1, "MM2 OpenGL ES 3.0 T&L HAL", 64);
    write_guest_str(cpu, s2, "Direct3D T&L HAL", 64);
    write_d3d_device_desc7(cpu, desc_va);
    invoke_guest_stdcall(cpu, cb, {s1, s2, desc_va, ctx});
    Guest::heap_free(s2);
    Guest::heap_free(s1);
    Guest::heap_free(desc_va);
    ret_stdcall(cpu, 3, 0);
}

void d3d7_CreateDevice(Cpu& cpu) {
    uint32_t rt_va  = arg32(cpu, 2);
    uint32_t pp_dev = arg32(cpu, 3);
#ifndef MM2_HEADLESS_BUILD
    ensure_gl_initialized();
#endif
    init_default_render_states();
    enforce_texture_shortcut();
    g_r.rt_va = rt_va;
    if (!g_r.d3ddev_va) g_r.d3ddev_va = com_create_object(g_vt_d3ddev7, &g_r, COM_D3DDEV7);
    if (pp_dev) cpu.wr32(pp_dev, g_r.d3ddev_va);
    MM2_LOGI("IDirect3D7::CreateDevice() -> 0x%08X (mode=%ux%u)", g_r.d3ddev_va, g_r.mode_w, g_r.mode_h);
    ret_stdcall(cpu, 4, 0);
}

void d3d7_CreateVertexBuffer(Cpu& cpu) {
    uint32_t desc_va = arg32(cpu, 1), pp_vb = arg32(cpu, 2);
    uint32_t fvf = cpu.rd32(desc_va + 8);
    uint32_t cnt = cpu.rd32(desc_va + 12);
    FvfLayout fl = decode_fvf(fvf);
    auto* vb = new VertexBufferObj();
    vb->fvf = fvf;
    vb->num_verts = cnt;
    vb->stride = std::max(12u, fl.stride);
    vb->data_va = Guest::heap_alloc(static_cast<size_t>(vb->stride) * std::max(1u, cnt) + 16, true);
    vb->guest_va = com_create_object(g_vt_vb7, vb, COM_VB7);
    if (pp_vb) cpu.wr32(pp_vb, vb->guest_va);
    ret_stdcall(cpu, 4, 0);
}

void d3d7_EnumZBufferFormats(Cpu& cpu) {
    uint32_t cb = arg32(cpu, 2), ctx = arg32(cpu, 3);
    uint32_t pf_va = Guest::heap_alloc(32, true);
    const uint32_t depths[2] = {16, 24};
    for (uint32_t d : depths) {
        DDPixelFmt pf{};
        pf.flags = 0x400u; // DDPF_ZBUFFER
        pf.bpp = d;
        pf.rmask = 0; pf.gmask = (d == 16) ? 0xFFFFu : 0x00FFFFFFu; pf.bmask = 0; pf.amask = 0;
        write_ddpf(cpu, pf_va, pf);
        if (invoke_guest_stdcall(cpu, cb, {pf_va, ctx}) == 0) break;
    }
    Guest::heap_free(pf_va);
    ret_stdcall(cpu, 4, 0);
}

// -----------------------------------------------------------------------------
// IDirect3DDevice7 COM VTable (43 slots)
// -----------------------------------------------------------------------------
void dev7_GetCaps(Cpu& cpu) {
    uint32_t desc = arg32(cpu, 1);
    if (desc) write_d3d_device_desc7(cpu, desc);
    ret_stdcall(cpu, 2, 0);
}

void dev7_EnumTextureFormats(Cpu& cpu) {
    uint32_t cb = arg32(cpu, 1), ctx = arg32(cpu, 2);
    // Report ONLY uncompressed truecolor/16-bit formats (no PAL8/PAL4!)
    static const DDPixelFmt kTexFmts[] = {
        {32, 0x41u, 0, 32, 0x00FF0000u, 0x0000FF00u, 0x000000FFu, 0xFF000000u}, // ARGB8888
        {32, 0x40u, 0, 32, 0x00FF0000u, 0x0000FF00u, 0x000000FFu, 0x00000000u}, // XRGB8888
        {32, 0x40u, 0, 16, 0x0000F800u, 0x000007E0u, 0x0000001Fu, 0x00000000u}, // RGB565
        {32, 0x40u, 0, 16, 0x00007C00u, 0x000003E0u, 0x0000001Fu, 0x00000000u}, // RGB555
        {32, 0x41u, 0, 16, 0x00007C00u, 0x000003E0u, 0x0000001Fu, 0x00008000u}, // ARGB1555
        {32, 0x41u, 0, 16, 0x00000F00u, 0x000000F0u, 0x0000000Fu, 0x0000F000u}, // ARGB4444
    };
    uint32_t pf_va = Guest::heap_alloc(32, true);
    for (const auto& pf : kTexFmts) {
        write_ddpf(cpu, pf_va, pf);
        if (invoke_guest_stdcall(cpu, cb, {pf_va, ctx}) == 0) break;
    }
    Guest::heap_free(pf_va);
    enforce_texture_shortcut();
    ret_stdcall(cpu, 3, 0);
}

void dev7_BeginScene(Cpu& cpu) {
    enforce_texture_shortcut();
    ret_stdcall(cpu, 1, 0);
}
void dev7_SetRenderTarget(Cpu& cpu) {
    flush_3d_batch();
    g_r.rt_va = arg32(cpu, 1);
    ret_stdcall(cpu, 3, 0);
}
void dev7_GetRenderTarget(Cpu& cpu) {
    uint32_t pp_rt = arg32(cpu, 1);
    if (pp_rt) {
        if (auto* sl = com_get_slot(cpu, g_r.rt_va)) sl->ref_count++;
        cpu.wr32(pp_rt, g_r.rt_va);
    }
    ret_stdcall(cpu, 2, 0);
}
void dev7_EndScene(Cpu& cpu) {
    flush_3d_batch();
    ret_stdcall(cpu, 1, 0);
}

void dev7_Clear(Cpu& cpu) {
    flush_3d_batch();
    uint32_t cnt   = arg32(cpu, 1);
    uint32_t rects = arg32(cpu, 2);
    uint32_t flags = arg32(cpu, 3);
    uint32_t color = arg32(cpu, 4);
    float    zval  = argf32(cpu, 5);
#ifndef MM2_HEADLESS_BUILD
    if (g_r.gl_ready && !g_r.app_paused) {
        const bool is_full_vp = (g_r.vp_x == 0 && g_r.vp_y == 0 &&
                                 g_r.vp_w == g_r.mode_w && g_r.vp_h == g_r.mode_h);
        GLbitfield mask = 0;
        if (flags & 1u) { // D3DCLEAR_TARGET
            // Only clear black pillarboxes on the initial full-screen clear of the frame (never on minimap/mirror sub-clears!)
            if (is_full_vp && cnt == 0 && g_r.draw_calls_frame == 0 && (g_r.out_x > 0 || g_r.out_y > 0)) {
                glDisable(GL_SCISSOR_TEST);
                glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
                glClear(GL_COLOR_BUFFER_BIT);
            }
            float r, g, b, a;
            unpack_d3d_color(color, r, g, b, a);
            glClearColor(r, g, b, 1.0f);
            mask |= GL_COLOR_BUFFER_BIT;
        }
        if (flags & 2u) { // D3DCLEAR_ZBUFFER
            glDepthMask(GL_TRUE);
            g_r.glc.depth_mask = true;
            glClearDepthf(zval);
            mask |= GL_DEPTH_BUFFER_BIT;
        }
        if (mask) {
            glEnable(GL_SCISSOR_TEST);
            if (cnt > 0 && rects) {
                int vpx0 = static_cast<int>(g_r.vp_x), vpy0 = static_cast<int>(g_r.vp_y);
                int vpx1 = vpx0 + static_cast<int>(g_r.vp_w), vpy1 = vpy0 + static_cast<int>(g_r.vp_h);
                for (uint32_t i = 0; i < cnt && i < 64; ++i) {
                    int x1 = std::max(vpx0, static_cast<int>(cpu.rd32(rects + i * 16 + 0)));
                    int y1 = std::max(vpy0, static_cast<int>(cpu.rd32(rects + i * 16 + 4)));
                    int x2 = std::min(vpx1, static_cast<int>(cpu.rd32(rects + i * 16 + 8)));
                    int y2 = std::min(vpy1, static_cast<int>(cpu.rd32(rects + i * 16 + 12)));
                    if (x2 > x1 && y2 > y1) {
                        int sx, sy, sw, sh;
                        map_game_rect_to_gl(x1, y1, x2 - x1, y2 - y1, sx, sy, sw, sh);
                        glScissor(sx, sy, sw, sh);
                        glClear(mask);
                    }
                }
            } else {
                // D3D7 Clear(0, NULL, ...) clears strictly the active viewport (e.g. main 800x600 OR 157x140 minimap!)
                int sx, sy, sw, sh;
                map_game_rect_to_gl(static_cast<int>(g_r.vp_x), static_cast<int>(g_r.vp_y),
                                    static_cast<int>(g_r.vp_w), static_cast<int>(g_r.vp_h),
                                    sx, sy, sw, sh);
                glScissor(sx, sy, sw, sh);
                glClear(mask);
            }
            glDisable(GL_SCISSOR_TEST);
        }
    }
#else
    (void)cnt; (void)rects; (void)flags; (void)color; (void)zval;
#endif
    ret_stdcall(cpu, 7, 0);
}

void dev7_GetDirect3D(Cpu& cpu) {
    uint32_t pp = arg32(cpu, 1);
    if (pp) {
        if (auto* sl = com_get_slot(cpu, g_r.d3d_va)) sl->ref_count++;
        cpu.wr32(pp, g_r.d3d_va);
    }
    ret_stdcall(cpu, 2, 0);
}
void dev7_SetTransform(Cpu& cpu) {
    uint32_t state = arg32(cpu, 1), mat_va = arg32(cpu, 2);
    if (mat_va) {
        if (state >= 1 && state <= 3) {
            Mat4* dst = (state == 1) ? &g_r.world : ((state == 2) ? &g_r.view : &g_r.proj);
            if (std::memcmp(dst->m, cpu.mem + mat_va, 64) != 0) {
                flush_3d_batch();
                std::memcpy(dst->m, cpu.mem + mat_va, 64);
                g_r.gen_mat++;
            }
        } else if (state == 16 || state == 17) {
            uint32_t stg = state - 16;
            Mat4* dst = &g_r.texmat[stg];
            if (std::memcmp(dst->m, cpu.mem + mat_va, 64) != 0) {
                if (g_r.tss[stg][24] != 0 && (stg == 0 || g_r.tex[1] != nullptr)) flush_3d_batch();
                std::memcpy(dst->m, cpu.mem + mat_va, 64);
                g_r.gen_texmat++;
            }
        }
    }
    ret_stdcall(cpu, 3, 0);
}
void dev7_GetTransform(Cpu& cpu) {
    uint32_t state = arg32(cpu, 1), mat_va = arg32(cpu, 2);
    if (mat_va) {
        const Mat4* src = nullptr;
        if (state == 1) src = &g_r.world;
        else if (state == 2) src = &g_r.view;
        else if (state == 3) src = &g_r.proj;
        else if (state == 16 || state == 17) src = &g_r.texmat[state - 16];
        if (src) std::memcpy(cpu.mem + mat_va, src->m, 64);
    }
    ret_stdcall(cpu, 3, 0);
}
void dev7_MultiplyTransform(Cpu& cpu) {
    uint32_t state = arg32(cpu, 1), mat_va = arg32(cpu, 2);
    if (mat_va) {
        Mat4 in{};
        std::memcpy(in.m, cpu.mem + mat_va, 64);
        if (state >= 1 && state <= 3) {
            Mat4* dst = (state == 1) ? &g_r.world : ((state == 2) ? &g_r.view : &g_r.proj);
            flush_3d_batch();
            *dst = mul_mat4(in, *dst);
            g_r.gen_mat++;
        } else if (state == 16 || state == 17) {
            Mat4* dst = &g_r.texmat[state - 16];
            flush_3d_batch();
            *dst = mul_mat4(in, *dst);
            g_r.gen_texmat++;
        }
    }
    ret_stdcall(cpu, 3, 0);
}

void dev7_SetViewport(Cpu& cpu) {
    uint32_t vp = arg32(cpu, 1);
    if (vp) {
        uint32_t nx = cpu.rd32(vp + 0), ny = cpu.rd32(vp + 4);
        uint32_t nw = cpu.rd32(vp + 8), nh = cpu.rd32(vp + 12);
        float nminz = cpu.rdf32(vp + 16), nmaxz = cpu.rdf32(vp + 20);
        if (nx != g_r.vp_x || ny != g_r.vp_y || nw != g_r.vp_w || nh != g_r.vp_h ||
            nminz != g_r.vp_minz || nmaxz != g_r.vp_maxz) {
            flush_3d_batch();
            g_r.vp_x = nx; g_r.vp_y = ny; g_r.vp_w = nw; g_r.vp_h = nh;
            g_r.vp_minz = nminz; g_r.vp_maxz = nmaxz;
        }
    }
    ret_stdcall(cpu, 2, 0);
}
void dev7_GetViewport(Cpu& cpu) {
    uint32_t vp = arg32(cpu, 1);
    if (vp) {
        cpu.wr32(vp + 0,  g_r.vp_x);
        cpu.wr32(vp + 4,  g_r.vp_y);
        cpu.wr32(vp + 8,  g_r.vp_w);
        cpu.wr32(vp + 12, g_r.vp_h);
        cpu.wrf32(vp + 16, g_r.vp_minz);
        cpu.wrf32(vp + 20, g_r.vp_maxz);
    }
    ret_stdcall(cpu, 2, 0);
}

void dev7_SetMaterial(Cpu& cpu) {
    uint32_t m_va = arg32(cpu, 1);
    if (m_va) {
        D3DMaterial nm{};
        std::memcpy(nm.diffuse,  cpu.mem + m_va + 0,  16);
        std::memcpy(nm.ambient,  cpu.mem + m_va + 16, 16);
        std::memcpy(nm.specular, cpu.mem + m_va + 32, 16);
        std::memcpy(nm.emissive, cpu.mem + m_va + 48, 16);
        std::memcpy(&nm.power,   cpu.mem + m_va + 64, 4);
        if (std::memcmp(&nm, &g_r.material, sizeof(D3DMaterial)) != 0) {
            if (g_r.rs[137] != 0) flush_3d_batch();
            g_r.material = nm;
            g_r.gen_light++;
        }
    }
    ret_stdcall(cpu, 2, 0);
}
void dev7_GetMaterial(Cpu& cpu) {
    uint32_t m_va = arg32(cpu, 1);
    if (m_va) {
        std::memcpy(cpu.mem + m_va + 0,  g_r.material.diffuse,  16);
        std::memcpy(cpu.mem + m_va + 16, g_r.material.ambient,  16);
        std::memcpy(cpu.mem + m_va + 32, g_r.material.specular, 16);
        std::memcpy(cpu.mem + m_va + 48, g_r.material.emissive, 16);
        std::memcpy(cpu.mem + m_va + 64, &g_r.material.power,   4);
    }
    ret_stdcall(cpu, 2, 0);
}

void dev7_SetLight(Cpu& cpu) {
    uint32_t idx = arg32(cpu, 1), l_va = arg32(cpu, 2);
    if (idx < 8 && l_va) {
        D3DLight nl = g_r.lights[idx];
        nl.type = cpu.rd32(l_va + 0);
        std::memcpy(nl.diffuse,   cpu.mem + l_va + 4,  16);
        std::memcpy(nl.specular,  cpu.mem + l_va + 20, 16);
        std::memcpy(nl.ambient,   cpu.mem + l_va + 36, 16);
        std::memcpy(nl.position,  cpu.mem + l_va + 52, 12);
        std::memcpy(nl.direction, cpu.mem + l_va + 64, 12);
        std::memcpy(&nl.range,    cpu.mem + l_va + 76, 4);
        std::memcpy(&nl.falloff,  cpu.mem + l_va + 80, 4);
        std::memcpy(nl.att,       cpu.mem + l_va + 84, 12);
        std::memcpy(&nl.theta,    cpu.mem + l_va + 96, 4);
        std::memcpy(&nl.phi,      cpu.mem + l_va + 100, 4);
        if (std::memcmp(&nl, &g_r.lights[idx], sizeof(D3DLight)) != 0) {
            if (g_r.rs[137] != 0 && nl.enabled) flush_3d_batch();
            g_r.lights[idx] = nl;
            g_r.gen_light++;
        }
    }
    ret_stdcall(cpu, 3, 0);
}
void dev7_GetLight(Cpu& cpu) {
    uint32_t idx = arg32(cpu, 1), l_va = arg32(cpu, 2);
    if (idx < 8 && l_va) {
        const auto& l = g_r.lights[idx];
        cpu.wr32(l_va + 0, l.type);
        std::memcpy(cpu.mem + l_va + 4,   l.diffuse,   16);
        std::memcpy(cpu.mem + l_va + 20,  l.specular,  16);
        std::memcpy(cpu.mem + l_va + 36,  l.ambient,   16);
        std::memcpy(cpu.mem + l_va + 52,  l.position,  12);
        std::memcpy(cpu.mem + l_va + 64,  l.direction, 12);
        std::memcpy(cpu.mem + l_va + 76,  &l.range,    4);
        std::memcpy(cpu.mem + l_va + 80,  &l.falloff,  4);
        std::memcpy(cpu.mem + l_va + 84,  l.att,       12);
        std::memcpy(cpu.mem + l_va + 96,  &l.theta,    4);
        std::memcpy(cpu.mem + l_va + 100, &l.phi,      4);
    }
    ret_stdcall(cpu, 3, 0);
}

void dev7_LightEnable(Cpu& cpu) {
    uint32_t idx = arg32(cpu, 1), en = arg32(cpu, 2);
    if (idx < 8 && g_r.lights[idx].enabled != (en != 0)) {
        if (g_r.rs[137] != 0) flush_3d_batch();
        g_r.lights[idx].enabled = (en != 0);
        g_r.gen_light++;
    }
    ret_stdcall(cpu, 3, 0);
}
void dev7_GetLightEnable(Cpu& cpu) {
    uint32_t idx = arg32(cpu, 1), out = arg32(cpu, 2);
    if (out) cpu.wr32(out, (idx < 8 && g_r.lights[idx].enabled) ? 1u : 0u);
    ret_stdcall(cpu, 3, 0);
}

void dev7_SetRenderState(Cpu& cpu) {
    uint32_t st = arg32(cpu, 1), val = arg32(cpu, 2);
    if (st < 256 && g_r.rs[st] != val) {
        bool affects_gl = false;
        switch (st) {
            case 7: case 14: case 15: case 22: case 23: case 27: case 28:
            case 35: case 47: case 60: case 137: case 140:
                affects_gl = true; break;
            case 19: case 20:
                affects_gl = (g_r.rs[27] != 0); break;
            case 24: case 25:
                affects_gl = (g_r.rs[15] != 0); break;
            case 34: case 36: case 37: case 38:
                affects_gl = (g_r.rs[28] != 0); break;
            case 139: case 141:
                affects_gl = (g_r.rs[137] != 0); break;
            default: break;
        }
        if (affects_gl) flush_3d_batch();
        g_r.rs[st] = val;
        if (st == 60) g_r.gen_tex++;
        else if (st == 24 || st == 25) g_r.gen_at++;
        else if (st == 34 || st == 36 || st == 37 || st == 38 || st == 35 || st == 140) g_r.gen_fog++;
        else if (st == 139 || st == 141) g_r.gen_light++;
    }
    ret_stdcall(cpu, 3, 0);
}
void dev7_GetRenderState(Cpu& cpu) {
    uint32_t st = arg32(cpu, 1), out = arg32(cpu, 2);
    if (out) cpu.wr32(out, st < 256 ? g_r.rs[st] : 0);
    ret_stdcall(cpu, 3, 0);
}

void dev7_DrawPrimitive(Cpu& cpu) {
    uint32_t pt = arg32(cpu, 1), fvf = arg32(cpu, 2), data = arg32(cpu, 3), cnt = arg32(cpu, 4);
    if (data && cnt) {
        batch_or_submit_draw(pt, fvf, data, false, cnt, nullptr, 0);
    }
    ret_stdcall(cpu, 6, 0);
}

void dev7_DrawIndexedPrimitive(Cpu& cpu) {
    uint32_t pt = arg32(cpu, 1), fvf = arg32(cpu, 2), data = arg32(cpu, 3), vcnt = arg32(cpu, 4);
    uint32_t idx_va = arg32(cpu, 5), icnt = arg32(cpu, 6);
    if (data && vcnt && idx_va && icnt) {
        const auto* idxs = reinterpret_cast<const uint16_t*>(cpu.mem + idx_va);
        batch_or_submit_draw(pt, fvf, data, false, vcnt, idxs, icnt);
    }
    ret_stdcall(cpu, 8, 0);
}

void dev7_DrawPrimitiveStrided(Cpu& cpu) {
    uint32_t pt = arg32(cpu, 1), fvf = arg32(cpu, 2), sd = arg32(cpu, 3), cnt = arg32(cpu, 4);
    if (sd && cnt) {
        batch_or_submit_draw(pt, fvf, sd, true, cnt, nullptr, 0);
    }
    ret_stdcall(cpu, 6, 0);
}

void dev7_DrawIndexedPrimitiveStrided(Cpu& cpu) {
    uint32_t pt = arg32(cpu, 1), fvf = arg32(cpu, 2), sd = arg32(cpu, 3), vcnt = arg32(cpu, 4);
    uint32_t idx_va = arg32(cpu, 5), icnt = arg32(cpu, 6);
    if (sd && vcnt && idx_va && icnt) {
        const auto* idxs = reinterpret_cast<const uint16_t*>(cpu.mem + idx_va);
        batch_or_submit_draw(pt, fvf, sd, true, vcnt, idxs, icnt);
    }
    ret_stdcall(cpu, 8, 0);
}

void dev7_DrawPrimitiveVB(Cpu& cpu) {
    uint32_t pt = arg32(cpu, 1), vb_va = arg32(cpu, 2), start = arg32(cpu, 3), cnt = arg32(cpu, 4);
    ComSlot* sl = com_get_slot(cpu, vb_va);
    if (sl && sl->impl && cnt) {
        auto* vb = static_cast<VertexBufferObj*>(sl->impl);
        submit_vb_draw(pt, vb, start, cnt, nullptr, 0);
    }
    ret_stdcall(cpu, 6, 0);
}

void dev7_DrawIndexedPrimitiveVB(Cpu& cpu) {
    uint32_t pt = arg32(cpu, 1), vb_va = arg32(cpu, 2), start = arg32(cpu, 3), vcnt = arg32(cpu, 4);
    uint32_t idx_va = arg32(cpu, 5), icnt = arg32(cpu, 6);
    ComSlot* sl = com_get_slot(cpu, vb_va);
    if (sl && sl->impl && vcnt && idx_va && icnt) {
        auto* vb = static_cast<VertexBufferObj*>(sl->impl);
        const auto* idxs = reinterpret_cast<const uint16_t*>(cpu.mem + idx_va);
        submit_vb_draw(pt, vb, start, vcnt, idxs, icnt);
    }
    ret_stdcall(cpu, 8, 0);
}

void dev7_GetTexture(Cpu& cpu) {
    uint32_t stage = arg32(cpu, 1), pp = arg32(cpu, 2);
    if (pp) {
        uint32_t va = (stage < 2 && g_r.tex[stage]) ? g_r.tex[stage]->guest_va : 0u;
        if (va) { if (auto* sl = com_get_slot(cpu, va)) sl->ref_count++; }
        cpu.wr32(pp, va);
    }
    ret_stdcall(cpu, 3, 0);
}
void dev7_SetTexture(Cpu& cpu) {
    uint32_t stage = arg32(cpu, 1), surf_va = arg32(cpu, 2);
    if (stage < 2) {
        SurfaceObj* next = nullptr;
        if (surf_va) {
            ComSlot* sl = com_get_slot(cpu, surf_va);
            if (sl && sl->kind == COM_SURFACE7) next = static_cast<SurfaceObj*>(sl->impl);
        }
        if (g_r.tex[stage] != next) {
            flush_3d_batch();
            g_r.tex[stage] = next;
        }
    }
    ret_stdcall(cpu, 3, 0);
}

void dev7_GetTextureStageState(Cpu& cpu) {
    uint32_t stage = arg32(cpu, 1), type = arg32(cpu, 2), out = arg32(cpu, 3);
    if (out) cpu.wr32(out, (stage < 2 && type < 32) ? g_r.tss[stage][type] : 0u);
    ret_stdcall(cpu, 4, 0);
}
void dev7_SetTextureStageState(Cpu& cpu) {
    uint32_t stage = arg32(cpu, 1), type = arg32(cpu, 2), val = arg32(cpu, 3);
    if (stage < 2 && type < 32 && g_r.tss[stage][type] != val) {
        const bool used_type = (type == 1 || type == 3 || type == 4 || type == 6 ||
                                type == 11 || type == 13 || type == 14 || type == 24);
        if (used_type && (stage == 0 || g_r.tex[1] != nullptr)) {
            flush_3d_batch();
        }
        g_r.tss[stage][type] = val;
        if (type == 1 || type == 3 || type == 4 || type == 6) g_r.gen_tex++;
        else if (type == 11 || type == 24) g_r.gen_texmat++;
    }
    ret_stdcall(cpu, 4, 0);
}

void dev7_Load(Cpu& cpu) {
    uint32_t dst_va = arg32(cpu, 1);
    uint32_t dst_pt = arg32(cpu, 2);
    uint32_t src_va = arg32(cpu, 3);
    uint32_t src_rc = arg32(cpu, 4);
    ComSlot* dsl = com_get_slot(cpu, dst_va);
    ComSlot* ssl = com_get_slot(cpu, src_va);
    SurfaceObj* dst = (dsl && dsl->kind == COM_SURFACE7) ? static_cast<SurfaceObj*>(dsl->impl) : nullptr;
    SurfaceObj* src = (ssl && ssl->kind == COM_SURFACE7) ? static_cast<SurfaceObj*>(ssl->impl) : nullptr;
    if (dst && src && dst->pixels_va && src->pixels_va) {
        if (dst == g_r.tex[0] || dst == g_r.tex[1]) flush_3d_batch();
        int dx = dst_pt ? static_cast<int>(cpu.rd32(dst_pt + 0)) : 0;
        int dy = dst_pt ? static_cast<int>(cpu.rd32(dst_pt + 4)) : 0;
        int sl = 0, st = 0, sr = static_cast<int>(src->width), sb = static_cast<int>(src->height);
        if (src_rc) {
            sl = static_cast<int>(cpu.rd32(src_rc + 0));
            st = static_cast<int>(cpu.rd32(src_rc + 4));
            sr = static_cast<int>(cpu.rd32(src_rc + 8));
            sb = static_cast<int>(cpu.rd32(src_rc + 12));
        }
        int cw = std::min(sr - sl, static_cast<int>(dst->width) - dx);
        int ch = std::min(sb - st, static_cast<int>(dst->height) - dy);
        if (cw > 0 && ch > 0 && dx >= 0 && dy >= 0 && dst->pf.bpp == src->pf.bpp) {
            uint32_t bpp_bytes = std::max(1u, (dst->pf.bpp + 7u) / 8u);
            for (int y = 0; y < ch; ++y) {
                std::memcpy(Guest::arena + dst->pixels_va + static_cast<size_t>(dy + y) * dst->pitch + static_cast<size_t>(dx) * bpp_bytes,
                            Guest::arena + src->pixels_va + static_cast<size_t>(st + y) * src->pitch + static_cast<size_t>(sl) * bpp_bytes,
                            static_cast<size_t>(cw) * bpp_bytes);
            }
            dst->palette_va = src->palette_va;
            dst->dirty = true;
        }
#ifdef MM2_HEADLESS_BUILD
        static uint32_t s_load_cnt = 0;
        s_load_cnt++;
        if (s_load_cnt <= 5 || (s_load_cnt % 100) == 0) {
            MM2_LOGI("dev7_Load #%u: %ux%u(%ub) -> %ux%u(%ub)", s_load_cnt,
                     src->width, src->height, src->pf.bpp, dst->width, dst->height, dst->pf.bpp);
        }
#endif
    }
    ret_stdcall(cpu, 6, 0);
}

// -----------------------------------------------------------------------------
// IDirectDrawSurface7 COM VTable (35 slots)
// -----------------------------------------------------------------------------
void surf7_AddAttachedSurface(Cpu& cpu) {
    ComSlot* d = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t att_va = arg32(cpu, 1);
    if (d && d->impl) static_cast<SurfaceObj*>(d->impl)->attached_z_va = att_va;
    ret_stdcall(cpu, 2, 0);
}

void surf7_Blt(Cpu& cpu) {
    ComSlot* dsl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t dst_rc_va = arg32(cpu, 1);
    uint32_t src_va    = arg32(cpu, 2);
    uint32_t src_rc_va = arg32(cpu, 3);
    uint32_t flags     = arg32(cpu, 4);
    uint32_t fx_va     = arg32(cpu, 5);
    SurfaceObj* dst = (dsl && dsl->impl) ? static_cast<SurfaceObj*>(dsl->impl) : nullptr;
    if (!dst) { ret_stdcall(cpu, 6, 0); return; }

    int dl = 0, dt = 0, dr = static_cast<int>(dst->width), db = static_cast<int>(dst->height);
    if (dst_rc_va) {
        dl = static_cast<int>(cpu.rd32(dst_rc_va + 0));
        dt = static_cast<int>(cpu.rd32(dst_rc_va + 4));
        dr = static_cast<int>(cpu.rd32(dst_rc_va + 8));
        db = static_cast<int>(cpu.rd32(dst_rc_va + 12));
    }

    if (flags & 0x00000400u) { // DDBLT_COLORFILL
        uint32_t fill_col = fx_va ? cpu.rd32(fx_va + 0x50) : 0; // DDBLTFX::dwFillColor
        if (dst->is_primary || dst->is_back) {
            float r = 0, g = 0, b = 0;
            if (dst->pf.bpp == 16 && dst->pf.rmask == 0xF800u) {
                r = static_cast<float>((fill_col >> 11) & 0x1F) / 31.0f;
                g = static_cast<float>((fill_col >> 5)  & 0x3F) / 63.0f;
                b = static_cast<float>(fill_col & 0x1F)         / 31.0f;
            } else {
                r = static_cast<float>((fill_col >> 16) & 0xFF) / 255.0f;
                g = static_cast<float>((fill_col >> 8)  & 0xFF) / 255.0f;
                b = static_cast<float>(fill_col & 0xFF)         / 255.0f;
            }
#ifndef MM2_HEADLESS_BUILD
            gl_draw_2d_quad(nullptr, static_cast<float>(dl), static_cast<float>(dt),
                            static_cast<float>(dr), static_cast<float>(db),
                            0, 0, 1, 1, false, false, r, g, b, 1.0f);
#else
            (void)r; (void)g; (void)b;
#endif
        } else if (dst->pixels_va) {
            int x0 = std::max(0, dl), y0 = std::max(0, dt);
            int x1 = std::min(static_cast<int>(dst->width), dr);
            int y1 = std::min(static_cast<int>(dst->height), db);
            for (int y = y0; y < y1; ++y) {
                uint8_t* row = Guest::arena + dst->pixels_va + static_cast<size_t>(y) * dst->pitch;
                for (int x = x0; x < x1; ++x) {
                    if (dst->pf.bpp == 32) std::memcpy(row + x * 4, &fill_col, 4);
                    else if (dst->pf.bpp == 16) { uint16_t v = static_cast<uint16_t>(fill_col); std::memcpy(row + x * 2, &v, 2); }
                }
            }
            dst->dirty = true;
        }
        ret_stdcall(cpu, 6, 0);
        return;
    }

    if (src_va) {
        ComSlot* ssl = com_get_slot(cpu, src_va);
        SurfaceObj* src = (ssl && ssl->impl) ? static_cast<SurfaceObj*>(ssl->impl) : nullptr;
        if (src) {
            // Windowed mode Flip/Present calls lpdsFront->Blt(..., lpdsBack, ...)
            if (dst->is_primary && src->is_back) {
                flush_3d_batch();
                g_frame_count++;
#ifndef MM2_HEADLESS_BUILD
                if (g_r.gl_ready && !g_r.app_paused) {
                    clear_pillarbox_borders();
                    if (g_r.black_clear_frames > 0) g_r.black_clear_frames--;
                    SDL_GL_SwapWindow(g_r.window);
                    g_r.ring = (g_r.ring + 1u) % RendererState::kRing;
                    g_r.stream_vbo_vtx = 0;
                    g_r.stream_ibo_idx = 0;
                }
#endif
                if ((g_frame_count % 60) == 1) {
                    MM2_LOGI("Frame #%d presented (Blt) | d3d=%llu gl=%llu blits=%llu",
                             g_frame_count, (unsigned long long)g_r.draw_calls_frame,
                             (unsigned long long)g_r.gl_draws_frame,
                             (unsigned long long)g_r.blit_calls_frame);
                }
                g_r.draw_calls_frame = 0; g_r.gl_draws_frame = 0;
                g_r.vb_draws_frame = 0; g_r.batched_d3d_draws_frame = 0;
                g_r.blit_calls_frame = 0;
                if (g_max_frames > 0 && g_frame_count >= g_max_frames) {
                    MM2_LOGI("Reached g_max_frames=%d, exiting cleanly.", g_max_frames);
                    std::exit(0);
                }
                ret_stdcall(cpu, 6, 0);
                return;
            }
            int sl = 0, st = 0, sr = static_cast<int>(src->width), sb = static_cast<int>(src->height);
            if (src_rc_va) {
                sl = static_cast<int>(cpu.rd32(src_rc_va + 0));
                st = static_cast<int>(cpu.rd32(src_rc_va + 4));
                sr = static_cast<int>(cpu.rd32(src_rc_va + 8));
                sb = static_cast<int>(cpu.rd32(src_rc_va + 12));
            }
            if (dst->is_primary || dst->is_back) {
#ifndef MM2_HEADLESS_BUILD
                float u0 = static_cast<float>(sl) / static_cast<float>(src->width);
                float v0 = static_cast<float>(st) / static_cast<float>(src->height);
                float u1 = static_cast<float>(sr) / static_cast<float>(src->width);
                float v1 = static_cast<float>(sb) / static_cast<float>(src->height);
                bool ckey = (flags & 0x00008000u) != 0; // DDBLT_KEYSRC
                gl_draw_2d_quad(src, static_cast<float>(dl), static_cast<float>(dt),
                                static_cast<float>(dr), static_cast<float>(db),
                                u0, v0, u1, v1, true, ckey, 1, 1, 1, 1);
#endif
            } else if (dst->pixels_va && src->pixels_va && dst->pf.bpp == src->pf.bpp) {
                int cw = std::min(dr - dl, sr - sl);
                int ch = std::min(db - dt, sb - st);
                uint32_t bpp_bytes = dst->pf.bpp / 8;
                for (int y = 0; y < ch; ++y) {
                    if (dt + y < 0 || dt + y >= static_cast<int>(dst->height)) continue;
                    if (st + y < 0 || st + y >= static_cast<int>(src->height)) continue;
                    std::memcpy(Guest::arena + dst->pixels_va + static_cast<size_t>(dt + y) * dst->pitch + dl * bpp_bytes,
                                Guest::arena + src->pixels_va + static_cast<size_t>(st + y) * src->pitch + sl * bpp_bytes,
                                static_cast<size_t>(std::max(0, cw)) * bpp_bytes);
                }
                dst->dirty = true;
            }
        }
    }
    ret_stdcall(cpu, 6, 0);
}

void surf7_BltFast(Cpu& cpu) {
    ComSlot* dsl = com_get_slot(cpu, arg32(cpu, 0));
    int dx = argi32(cpu, 1), dy = argi32(cpu, 2);
    uint32_t src_va = arg32(cpu, 3), src_rc_va = arg32(cpu, 4), trans = arg32(cpu, 5);
    SurfaceObj* dst = (dsl && dsl->impl) ? static_cast<SurfaceObj*>(dsl->impl) : nullptr;
    ComSlot* ssl = com_get_slot(cpu, src_va);
    SurfaceObj* src = (ssl && ssl->impl) ? static_cast<SurfaceObj*>(ssl->impl) : nullptr;
    if (!dst || !src) { ret_stdcall(cpu, 6, 0); return; }

    int sl = 0, st = 0, sr = static_cast<int>(src->width), sb = static_cast<int>(src->height);
    if (src_rc_va) {
        sl = static_cast<int>(cpu.rd32(src_rc_va + 0));
        st = static_cast<int>(cpu.rd32(src_rc_va + 4));
        sr = static_cast<int>(cpu.rd32(src_rc_va + 8));
        sb = static_cast<int>(cpu.rd32(src_rc_va + 12));
    }
    int w = sr - sl, h = sb - st;
    if (w <= 0 || h <= 0) { ret_stdcall(cpu, 6, 0); return; }

    if (dst->is_primary || dst->is_back) {
#ifndef MM2_HEADLESS_BUILD
        float u0 = static_cast<float>(sl) / static_cast<float>(src->width);
        float v0 = static_cast<float>(st) / static_cast<float>(src->height);
        float u1 = static_cast<float>(sr) / static_cast<float>(src->width);
        float v1 = static_cast<float>(sb) / static_cast<float>(src->height);
        bool ckey = (trans & 1u) != 0; // DDBLTFAST_SRCCOLORKEY
        gl_draw_2d_quad(src, static_cast<float>(dx), static_cast<float>(dy),
                        static_cast<float>(dx + w), static_cast<float>(dy + h),
                        u0, v0, u1, v1, true, ckey, 1, 1, 1, 1);
#else
        (void)dx; (void)dy; (void)trans;
#endif
    } else if (dst->pixels_va && src->pixels_va && dst->pf.bpp == src->pf.bpp) {
        uint32_t bpp_bytes = dst->pf.bpp / 8;
        for (int y = 0; y < h; ++y) {
            if (dy + y < 0 || dy + y >= static_cast<int>(dst->height)) continue;
            if (st + y < 0 || st + y >= static_cast<int>(src->height)) continue;
            int cw = std::min(w, static_cast<int>(dst->width) - dx);
            if (cw > 0 && dx >= 0) {
                std::memcpy(Guest::arena + dst->pixels_va + static_cast<size_t>(dy + y) * dst->pitch + dx * bpp_bytes,
                            Guest::arena + src->pixels_va + static_cast<size_t>(st + y) * src->pitch + sl * bpp_bytes,
                            static_cast<size_t>(cw) * bpp_bytes);
            }
        }
        dst->dirty = true;
    }
    ret_stdcall(cpu, 6, 0);
}

void surf7_Flip(Cpu& cpu) {
    flush_3d_batch();
    ComSlot* fsl = com_get_slot(cpu, arg32(cpu, 0));
    SurfaceObj* front = (fsl && fsl->impl) ? static_cast<SurfaceObj*>(fsl->impl) : nullptr;
    g_frame_count++;
    g_r.fps_window_frames++;
#ifndef MM2_HEADLESS_BUILD
    if (g_r.gl_ready && !g_r.app_paused) {
        // If game wrote directly to back/front buffer via Lock/Unlock or GetDC, composite it now!
        if (front && front->attached_back_va) {
            ComSlot* bsl = com_get_slot(cpu, front->attached_back_va);
            SurfaceObj* back = (bsl && bsl->impl) ? static_cast<SurfaceObj*>(bsl->impl) : nullptr;
            if (back && back->dirty) {
                gl_draw_2d_quad(back, 0, 0, static_cast<float>(g_r.mode_w), static_cast<float>(g_r.mode_h),
                                0, 0, 1, 1, true, false, 1, 1, 1, 1);
                back->dirty = false;
            }
        } else if (front && front->dirty) {
            gl_draw_2d_quad(front, 0, 0, static_cast<float>(g_r.mode_w), static_cast<float>(g_r.mode_h),
                            0, 0, 1, 1, true, false, 1, 1, 1, 1);
            front->dirty = false;
        }
        clear_pillarbox_borders();
        if (g_r.black_clear_frames > 0) g_r.black_clear_frames--;
        auto st0 = std::chrono::steady_clock::now();
        SDL_GL_SwapWindow(g_r.window);
        g_r.swap_ms_accum += std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - st0).count();
        // Rotate to next independent GPU ring buffer set (4-frame ring -> zero Adreno TBDR race!)
        g_r.ring = (g_r.ring + 1u) % RendererState::kRing;
        g_r.stream_vbo_vtx = 0;
        g_r.stream_ibo_idx = 0;
    }
#else
    (void)front;
#endif
    auto now = std::chrono::steady_clock::now();
    double win_s = std::chrono::duration<double>(now - g_r.fps_window_t0).count();
    if (g_frame_count <= 5 || (g_frame_count % 60) == 0 || win_s >= 2.0) {
        double fps = (win_s > 0.001) ? (g_r.fps_window_frames / win_s) : 0.0;
        double avg_ms = (g_r.fps_window_frames > 0) ? (win_s * 1000.0 / g_r.fps_window_frames) : 0.0;
        double avg_gl = (g_r.fps_window_frames > 0) ? (g_r.gl_ms_accum / g_r.fps_window_frames) : 0.0;
        double avg_sw = (g_r.fps_window_frames > 0) ? (g_r.swap_ms_accum / g_r.fps_window_frames) : 0.0;
        double avg_cpu = std::max(0.0, avg_ms - avg_gl - avg_sw);
        MM2_LOGI("Frame #%d | fps=%.1f | %.1fms (cpu=%.1f gl=%.1f swap=%.1f) | d3d=%llu -> gl=%llu (batch=%llu vb=%llu) blits=%llu mode=%ux%u",
                 g_frame_count, fps, avg_ms, avg_cpu, avg_gl, avg_sw,
                 (unsigned long long)g_r.draw_calls_frame, (unsigned long long)g_r.gl_draws_frame,
                 (unsigned long long)g_r.batched_d3d_draws_frame, (unsigned long long)g_r.vb_draws_frame,
                 (unsigned long long)g_r.blit_calls_frame, g_r.mode_w, g_r.mode_h);
        g_r.fps_window_t0 = now;
        g_r.fps_window_frames = 0;
        g_r.gl_ms_accum = 0.0;
        g_r.swap_ms_accum = 0.0;
    }
    g_r.draw_calls_frame = 0;
    g_r.gl_draws_frame = 0;
    g_r.vb_draws_frame = 0;
    g_r.batched_d3d_draws_frame = 0;
    g_r.blit_calls_frame = 0;
    if (g_max_frames > 0 && g_frame_count >= g_max_frames) {
        MM2_LOGI("Reached g_max_frames=%d, exiting cleanly.", g_max_frames);
        std::exit(0);
    }
    ret_stdcall(cpu, 3, 0);
}

void surf7_GetAttachedSurface(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t caps_va = arg32(cpu, 1), pp = arg32(cpu, 2);
    SurfaceObj* s = (sl && sl->impl) ? static_cast<SurfaceObj*>(sl->impl) : nullptr;
    uint32_t want = caps_va ? cpu.rd32(caps_va) : 0;
    uint32_t res_va = 0;
    if (s) {
        if ((want & 0x4u) && s->attached_back_va) res_va = s->attached_back_va;
        else if ((want & 0x10u) && s->attached_third_va) res_va = s->attached_third_va;
        else if ((want & 0x400000u) && s->attached_mip_va) res_va = s->attached_mip_va;
    }
    if (res_va) {
        if (auto* asl = com_get_slot(cpu, res_va)) asl->ref_count++;
        if (pp) cpu.wr32(pp, res_va);
        ret_stdcall(cpu, 3, 0);
    } else {
        if (pp) cpu.wr32(pp, 0);
        ret_stdcall(cpu, 3, 0x887600FFu); // DDERR_NOTFOUND (stops mipmap walk cleanly; GL generates mips!)
    }
}

void surf7_GetDC(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t out_hdc = arg32(cpu, 1);
    uint32_t hdc = g_r.next_hdc++;
    if (sl && sl->impl) g_r.hdc_map[hdc] = static_cast<SurfaceObj*>(sl->impl);
    if (out_hdc) cpu.wr32(out_hdc, hdc);
    ret_stdcall(cpu, 2, 0);
}

void surf7_ReleaseDC(Cpu& cpu) {
    uint32_t hdc = arg32(cpu, 1);
    auto it = g_r.hdc_map.find(hdc);
    if (it != g_r.hdc_map.end()) {
        if (it->second) it->second->dirty = true;
        g_r.hdc_map.erase(it);
    }
    ret_stdcall(cpu, 2, 0);
}

void surf7_GetPixelFormat(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t pf_va = arg32(cpu, 1);
    if (sl && sl->impl && pf_va) write_ddpf(cpu, pf_va, static_cast<SurfaceObj*>(sl->impl)->pf);
    ret_stdcall(cpu, 2, 0);
}

void surf7_GetSurfaceDesc(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t sd_va = arg32(cpu, 1);
    if (sl && sl->impl && sd_va) write_surf_desc(cpu, sd_va, static_cast<SurfaceObj*>(sl->impl));
    ret_stdcall(cpu, 2, 0);
}

void surf7_Lock(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t rc_va = arg32(cpu, 1), sd_va = arg32(cpu, 2);
    SurfaceObj* s = (sl && sl->impl) ? static_cast<SurfaceObj*>(sl->impl) : nullptr;
    if (!s || !sd_va) { ret_stdcall(cpu, 5, 0x80070057u); return; }
    write_surf_desc(cpu, sd_va, s);
    if (rc_va && s->pixels_va) {
        int l = static_cast<int>(cpu.rd32(rc_va + 0));
        int t = static_cast<int>(cpu.rd32(rc_va + 4));
        uint32_t bpp_bytes = std::max(1u, (s->pf.bpp + 7u) / 8u);
        uint32_t ptr = s->pixels_va + static_cast<uint32_t>(t) * s->pitch + static_cast<uint32_t>(l) * bpp_bytes;
        cpu.wr32(sd_va + 36, ptr);
    }
    ret_stdcall(cpu, 5, 0);
}

void surf7_Unlock(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    if (sl && sl->impl) static_cast<SurfaceObj*>(sl->impl)->dirty = true;
    ret_stdcall(cpu, 2, 0);
}

void surf7_SetColorKey(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t flags = arg32(cpu, 1), ck_va = arg32(cpu, 2);
    if (sl && sl->impl && (flags & 0x00000008u)) { // DDCKEY_SRCBLT
        auto* s = static_cast<SurfaceObj*>(sl->impl);
        if (!ck_va) {
            s->has_ckey = false;
        } else {
            uint32_t low = cpu.rd32(ck_va + 0);
            float r = 0.0f, g = 0.0f, b = 0.0f;
            if (s->pf.bpp == 32 || s->pf.bpp == 24) {
                r = static_cast<float>((low >> 16) & 0xFF) / 255.0f;
                g = static_cast<float>((low >> 8)  & 0xFF) / 255.0f;
                b = static_cast<float>(low & 0xFF)         / 255.0f;
            } else if (s->pf.bpp == 16) {
                if (s->pf.rmask == 0xF800u) {
                    r = static_cast<float>((low >> 11) & 0x1F) / 31.0f;
                    g = static_cast<float>((low >> 5)  & 0x3F) / 63.0f;
                    b = static_cast<float>(low & 0x1F)         / 31.0f;
                } else if (s->pf.rmask == 0x7C00u) {
                    r = static_cast<float>((low >> 10) & 0x1F) / 31.0f;
                    g = static_cast<float>((low >> 5)  & 0x1F) / 31.0f;
                    b = static_cast<float>(low & 0x1F)         / 31.0f;
                } else if (s->pf.rmask == 0x0F00u) {
                    r = static_cast<float>((low >> 8) & 0xF) / 15.0f;
                    g = static_cast<float>((low >> 4) & 0xF) / 15.0f;
                    b = static_cast<float>(low & 0xF)        / 15.0f;
                }
            }
            s->has_ckey = true;
            s->ckey_r = r; s->ckey_g = g; s->ckey_b = b;
        }
    }
    ret_stdcall(cpu, 3, 0);
}

void surf7_SetPalette(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    if (sl && sl->impl) {
        static_cast<SurfaceObj*>(sl->impl)->palette_va = arg32(cpu, 1);
        static_cast<SurfaceObj*>(sl->impl)->dirty = true;
    }
    ret_stdcall(cpu, 2, 0);
}

// -----------------------------------------------------------------------------
// IDirect3DVertexBuffer7 COM VTable (8 slots)
// -----------------------------------------------------------------------------
void vb7_Lock(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t pp_data = arg32(cpu, 2), p_size = arg32(cpu, 3);
    if (sl && sl->impl) {
        auto* vb = static_cast<VertexBufferObj*>(sl->impl);
#ifndef MM2_HEADLESS_BUILD
        vb->dirty = true;
#endif
        if (pp_data) cpu.wr32(pp_data, vb->data_va);
        if (p_size) cpu.wr32(p_size, vb->num_verts * vb->stride);
    }
    ret_stdcall(cpu, 4, 0);
}
void vb7_Unlock(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    if (sl && sl->impl) {
#ifndef MM2_HEADLESS_BUILD
        static_cast<VertexBufferObj*>(sl->impl)->dirty = true;
#endif
    }
    ret_stdcall(cpu, 1, 0);
}
void vb7_ProcessVertices(Cpu& cpu) {
    ret_stdcall(cpu, 7, 0);
}
void vb7_GetVertexBufferDesc(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t desc = arg32(cpu, 1);
    if (sl && sl->impl && desc) {
        auto* vb = static_cast<VertexBufferObj*>(sl->impl);
        cpu.wr32(desc + 0, 16);
        cpu.wr32(desc + 4, 0);
        cpu.wr32(desc + 8, vb->fvf);
        cpu.wr32(desc + 12, vb->num_verts);
    }
    ret_stdcall(cpu, 2, 0);
}

// -----------------------------------------------------------------------------
// IDirectDrawPalette COM VTable
// -----------------------------------------------------------------------------
void pal_SetEntries(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t start = arg32(cpu, 2), cnt = arg32(cpu, 3), entries_va = arg32(cpu, 4);
    if (sl && sl->impl && entries_va && start < 256) {
        auto* pal = static_cast<PaletteObj*>(sl->impl);
        uint32_t n = std::min(cnt, 256u - start);
        std::memcpy(&pal->entries[start], cpu.mem + entries_va, n * 4u);
    }
    ret_stdcall(cpu, 5, 0);
}

// -----------------------------------------------------------------------------
// DDRAW.DLL Exported Entry Points (GetProcAddress)
// -----------------------------------------------------------------------------
void shim_DirectDrawCreateEx(Cpu& cpu) {
    uint32_t pp_dd = arg32(cpu, 1);
    if (!g_r.ddraw_va) g_r.ddraw_va = com_create_object(g_vt_ddraw7, &g_r, COM_DDRAW7);
    else if (auto* sl = com_get_slot(cpu, g_r.ddraw_va)) sl->ref_count++;
    if (pp_dd) cpu.wr32(pp_dd, g_r.ddraw_va);
    MM2_LOGI("DirectDrawCreateEx() -> 0x%08X", g_r.ddraw_va);
    ret_stdcall(cpu, 4, 0);
}

void shim_DirectDrawEnumerateExA(Cpu& cpu) {
    uint32_t cb = arg32(cpu, 0), ctx = arg32(cpu, 1);
    uint32_t desc = Guest::heap_alloc(64, true);
    uint32_t name = Guest::heap_alloc(64, true);
    write_guest_str(cpu, desc, "Primary Display Driver (GLES3)", 64);
    write_guest_str(cpu, name, "display", 64);
    invoke_guest_stdcall(cpu, cb, {0, desc, name, ctx, 0});
    Guest::heap_free(name);
    Guest::heap_free(desc);
    ret_stdcall(cpu, 3, 0);
}

void shim_DirectDrawEnumerateA(Cpu& cpu) {
    uint32_t cb = arg32(cpu, 0), ctx = arg32(cpu, 1);
    uint32_t desc = Guest::heap_alloc(64, true);
    uint32_t name = Guest::heap_alloc(64, true);
    write_guest_str(cpu, desc, "Primary Display Driver (GLES3)", 64);
    write_guest_str(cpu, name, "display", 64);
    invoke_guest_stdcall(cpu, cb, {0, desc, name, ctx});
    Guest::heap_free(name);
    Guest::heap_free(desc);
    ret_stdcall(cpu, 2, 0);
}

} // namespace

// -----------------------------------------------------------------------------
// Public Graphics Subsystem API
// -----------------------------------------------------------------------------
void gfx_init_subsystem() {
    init_default_render_states();

    // IDirectDraw7 (30 slots)
    LiftedFn dd7[30];
    for (auto& f : dd7) f = &com_stub_ok_1;
    dd7[0]  = &dd7_QueryInterface;
    dd7[1]  = &com_AddRef;
    dd7[2]  = &com_Release;
    dd7[4]  = &dd7_CreateClipper;
    dd7[5]  = &dd7_CreatePalette;
    dd7[6]  = &dd7_CreateSurface;
    dd7[8]  = &dd7_EnumDisplayModes;
    dd7[11] = &dd7_GetCaps;
    dd7[12] = &dd7_GetDisplayMode;
    dd7[19] = &com_stub_ok_1; // RestoreDisplayMode
    dd7[20] = &com_stub_ok_3; // SetCooperativeLevel
    dd7[21] = &dd7_SetDisplayMode;
    dd7[22] = &com_stub_ok_3; // WaitForVerticalBlank
    dd7[23] = &dd7_GetAvailableVidMem;
    dd7[25] = &com_stub_ok_1; // RestoreAllSurfaces
    dd7[26] = &com_stub_ok_1; // TestCooperativeLevel
    dd7[27] = &dd7_GetDeviceIdentifier;
    g_vt_ddraw7 = com_create_vtable(dd7, 30, "IDirectDraw7");

    // IDirect3D7 (8 slots)
    LiftedFn d3d7[8] = {
        &com_stub_ok_3, &com_AddRef, &com_Release,
        &d3d7_EnumDevices, &d3d7_CreateDevice, &d3d7_CreateVertexBuffer,
        &d3d7_EnumZBufferFormats, &com_stub_ok_2
    };
    g_vt_d3d7 = com_create_vtable(d3d7, 8, "IDirect3D7");

    // IDirect3DDevice7 (49 slots — exact DX7 d3d.h vtable layout!)
    LiftedFn dev7[49];
    for (auto& f : dev7) f = &com_stub_ok_2;
    dev7[0]  = &com_stub_ok_3;              // +0x00 QueryInterface(3)
    dev7[1]  = &com_AddRef;                 // +0x04 AddRef(1)
    dev7[2]  = &com_Release;                // +0x08 Release(1)
    dev7[3]  = &dev7_GetCaps;               // +0x0C GetCaps(2)
    dev7[4]  = &dev7_EnumTextureFormats;    // +0x10 EnumTextureFormats(3)
    dev7[5]  = &dev7_BeginScene;            // +0x14 BeginScene(1)
    dev7[6]  = &dev7_EndScene;              // +0x18 EndScene(1)
    dev7[7]  = &dev7_GetDirect3D;           // +0x1C GetDirect3D(2)
    dev7[8]  = &dev7_SetRenderTarget;       // +0x20 SetRenderTarget(3)
    dev7[9]  = &dev7_GetRenderTarget;       // +0x24 GetRenderTarget(2)
    dev7[10] = &dev7_Clear;                 // +0x28 Clear(7)
    dev7[11] = &dev7_SetTransform;          // +0x2C SetTransform(3)
    dev7[12] = &dev7_GetTransform;          // +0x30 GetTransform(3)
    dev7[13] = &dev7_SetViewport;           // +0x34 SetViewport(2)
    dev7[14] = &dev7_MultiplyTransform;     // +0x38 MultiplyTransform(3)
    dev7[15] = &dev7_GetViewport;           // +0x3C GetViewport(2)
    dev7[16] = &dev7_SetMaterial;           // +0x40 SetMaterial(2)
    dev7[17] = &dev7_GetMaterial;           // +0x44 GetMaterial(2)
    dev7[18] = &dev7_SetLight;              // +0x48 SetLight(3)
    dev7[19] = &dev7_GetLight;              // +0x4C GetLight(3)
    dev7[20] = &dev7_SetRenderState;        // +0x50 SetRenderState(3)
    dev7[21] = &dev7_GetRenderState;        // +0x54 GetRenderState(3)
    dev7[22] = &com_stub_ok_1;              // +0x58 BeginStateBlock(1)
    dev7[23] = &com_stub_ok_2;              // +0x5C EndStateBlock(2)
    dev7[24] = &com_stub_ok_2;              // +0x60 PreLoad(2)
    dev7[25] = &dev7_DrawPrimitive;         // +0x64 DrawPrimitive(6)
    dev7[26] = &dev7_DrawIndexedPrimitive;  // +0x68 DrawIndexedPrimitive(8)
    dev7[27] = &com_stub_ok_2;              // +0x6C SetClipStatus(2)
    dev7[28] = &com_stub_ok_2;              // +0x70 GetClipStatus(2)
    dev7[29] = &dev7_DrawPrimitiveStrided;  // +0x74 DrawPrimitiveStrided(6)
    dev7[30] = &dev7_DrawIndexedPrimitiveStrided; // +0x78 DrawIndexedPrimitiveStrided(8)
    dev7[31] = &dev7_DrawPrimitiveVB;       // +0x7C DrawPrimitiveVB(6)
    dev7[32] = &dev7_DrawIndexedPrimitiveVB;// +0x80 DrawIndexedPrimitiveVB(8)
    dev7[33] = &com_stub_ok_5;              // +0x84 ComputeSphereVisibility(5)
    dev7[34] = &dev7_GetTexture;            // +0x88 GetTexture(3)
    dev7[35] = &dev7_SetTexture;            // +0x8C SetTexture(3)
    dev7[36] = &dev7_GetTextureStageState;  // +0x90 GetTextureStageState(4)
    dev7[37] = &dev7_SetTextureStageState;  // +0x94 SetTextureStageState(4)
    dev7[38] = &com_stub_ok_2;              // +0x98 ValidateDevice(2)
    dev7[39] = &com_stub_ok_2;              // +0x9C ApplyStateBlock(2)
    dev7[40] = &com_stub_ok_2;              // +0xA0 CaptureStateBlock(2)
    dev7[41] = &com_stub_ok_2;              // +0xA4 DeleteStateBlock(2)
    dev7[42] = &com_stub_ok_3;              // +0xA8 CreateStateBlock(3)
    dev7[43] = &dev7_Load;                  // +0xAC Load(6)
    dev7[44] = &dev7_LightEnable;           // +0xB0 LightEnable(3)
    dev7[45] = &dev7_GetLightEnable;        // +0xB4 GetLightEnable(3)
    dev7[46] = &com_stub_ok_3;              // +0xB8 SetClipPlane(3)
    dev7[47] = &com_stub_ok_3;              // +0xBC GetClipPlane(3)
    dev7[48] = &com_stub_ok_4;              // +0xC0 GetInfo(4)
    g_vt_d3ddev7 = com_create_vtable(dev7, 49, "IDirect3DDevice7");

    // IDirectDrawSurface7 (49 slots)
    LiftedFn surf7[49];
    for (auto& f : surf7) f = &com_stub_ok_2;
    surf7[0]  = &com_stub_ok_3;
    surf7[1]  = &com_AddRef;
    surf7[2]  = &com_Release;
    surf7[3]  = &surf7_AddAttachedSurface;
    surf7[5]  = &surf7_Blt;
    surf7[6]  = &com_stub_ok_4;
    surf7[7]  = &surf7_BltFast;
    surf7[8]  = &com_stub_ok_3;
    surf7[9]  = &com_stub_ok_3;
    surf7[10] = &com_stub_ok_4;
    surf7[11] = &surf7_Flip;
    surf7[12] = &surf7_GetAttachedSurface;
    surf7[16] = &com_stub_ok_3;
    surf7[17] = &surf7_GetDC;
    surf7[19] = &com_stub_ok_3;
    surf7[21] = &surf7_GetPixelFormat;
    surf7[22] = &surf7_GetSurfaceDesc;
    surf7[23] = &com_stub_ok_3;
    surf7[24] = &com_stub_ok_1; // IsLost -> DD_OK
    surf7[25] = &surf7_Lock;
    surf7[26] = &surf7_ReleaseDC;
    surf7[27] = &com_stub_ok_1; // Restore
    surf7[28] = &com_stub_ok_2; // SetClipper
    surf7[29] = &surf7_SetColorKey; // SetColorKey
    surf7[30] = &com_stub_ok_3;
    surf7[31] = &surf7_SetPalette;
    surf7[32] = &surf7_Unlock;
    surf7[33] = &com_stub_ok_6;
    surf7[35] = &com_stub_ok_3;
    surf7[39] = &com_stub_ok_3;
    surf7[40] = &com_stub_ok_5;
    surf7[41] = &com_stub_ok_4;
    surf7[44] = &com_stub_ok_1;
    g_vt_surface7 = com_create_vtable(surf7, 49, "IDirectDrawSurface7");

    // IDirect3DVertexBuffer7 (8 slots)
    LiftedFn vb7[8] = {
        &com_stub_ok_3, &com_AddRef, &com_Release,
        &vb7_Lock, &vb7_Unlock, &vb7_ProcessVertices,
        &vb7_GetVertexBufferDesc, &com_stub_ok_3
    };
    g_vt_vb7 = com_create_vtable(vb7, 8, "IDirect3DVertexBuffer7");

    // IDirectDrawClipper (10 slots)
    LiftedFn clip[10];
    for (auto& f : clip) f = &com_stub_ok_2;
    clip[0] = &com_stub_ok_3; clip[1] = &com_AddRef; clip[2] = &com_Release;
    clip[8] = &com_stub_ok_3; // SetHWnd
    g_vt_clipper = com_create_vtable(clip, 10, "IDirectDrawClipper");

    // IDirectDrawPalette (8 slots)
    LiftedFn pal[8] = {
        &com_stub_ok_3, &com_AddRef, &com_Release,
        &com_stub_ok_2, &com_stub_ok_5, &com_stub_ok_4, &pal_SetEntries, &com_stub_ok_1
    };
    g_vt_palette = com_create_vtable(pal, 8, "IDirectDrawPalette");

    g_thunk_ddcreateex = register_thunk(&shim_DirectDrawCreateEx, "DDRAW!DirectDrawCreateEx");
    g_thunk_ddenumex   = register_thunk(&shim_DirectDrawEnumerateExA, "DDRAW!DirectDrawEnumerateExA");
    g_thunk_ddenum     = register_thunk(&shim_DirectDrawEnumerateA, "DDRAW!DirectDrawEnumerateA");
}

void gfx_shutdown_subsystem() {
#ifndef MM2_HEADLESS_BUILD
    if (g_r.gl_ctx) { SDL_GL_DeleteContext(g_r.gl_ctx); g_r.gl_ctx = nullptr; }
    if (g_r.window) { SDL_DestroyWindow(g_r.window); g_r.window = nullptr; }
    g_r.gl_ready = false;
#endif
}

uint32_t gfx_get_ddraw_proc(const char* name) {
    if (!name) return 0;
    if (std::strcmp(name, "DirectDrawCreateEx") == 0) return g_thunk_ddcreateex;
    if (std::strcmp(name, "DirectDrawEnumerateExA") == 0) return g_thunk_ddenumex;
    if (std::strcmp(name, "DirectDrawEnumerateA") == 0) return g_thunk_ddenum;
    return 0;
}

// -----------------------------------------------------------------------------
// GDI Proportional Bitmap Font Rasterizer onto Locked DDraw Surfaces
// Matches Windows Arial/Verdana proportional widths so fixed-width MM2 buttons
// ("Restart Lesson", "Back to School") and HUD banners never clip on the right!
// -----------------------------------------------------------------------------
static void glyph_ink_cols(unsigned char ch, int& min_col, int& max_col, int& adv_cols) {
    if (ch == ' ') { min_col = 0; max_col = -1; adv_cols = 3; return; }
    int idx = (ch >= 32 && ch < 127) ? (ch - 32) : 0;
    const uint8_t* glyph = kFont8x8[idx];
    uint8_t mask = 0;
    for (int r = 0; r < 8; ++r) mask |= glyph[r];
    if (mask == 0) { min_col = 0; max_col = -1; adv_cols = 3; return; }
    min_col = 7; max_col = 0;
    for (int c = 0; c < 8; ++c) {
        if (mask & (0x80u >> c)) {
            if (c < min_col) min_col = c;
            if (c > max_col) max_col = c;
        }
    }
    adv_cols = (max_col - min_col + 1) + 1; // tight 1-col proportional kerning
}

static inline int glyph_advance_px(unsigned char ch, int h) {
    int c0, c1, adv;
    glyph_ink_cols(ch, c0, c1, adv);
    // Scale 8x8 glyph proportionally to ~0.46*h average width matching Windows Arial
    return std::max(3, (adv * h * 75 + 500) / 1000);
}

void gfx_measure_text(const char* text, int len, int font_height, int& out_w, int& out_h) {
    int h = std::max(8, font_height);
    int w = 0;
    if (text && len > 0) {
        for (int i = 0; i < len; ++i) {
            w += glyph_advance_px(static_cast<unsigned char>(text[i]), h);
        }
    }
    out_w = w;
    out_h = h;
}

static void put_surface_pixel(SurfaceObj* s, int x, int y, uint32_t gdi_bgr) {
    if (!s || !s->pixels_va || x < 0 || y < 0 ||
        x >= static_cast<int>(s->width) || y >= static_cast<int>(s->height)) return;
    // GDI COLORREF is 0x00BBGGRR -> convert to D3D 0xAARRGGBB
    uint8_t r = static_cast<uint8_t>(gdi_bgr & 0xFF);
    uint8_t g = static_cast<uint8_t>((gdi_bgr >> 8) & 0xFF);
    uint8_t b = static_cast<uint8_t>((gdi_bgr >> 16) & 0xFF);
    uint32_t argb = 0xFF000000u | (static_cast<uint32_t>(r) << 16) | (static_cast<uint32_t>(g) << 8) | b;
    uint32_t px = d3d_argb_to_pixel(argb, s->pf);
    uint8_t* row = Guest::arena + s->pixels_va + static_cast<size_t>(y) * s->pitch;
    if (s->pf.bpp == 32) std::memcpy(row + x * 4, &px, 4);
    else if (s->pf.bpp == 16) { uint16_t v = static_cast<uint16_t>(px); std::memcpy(row + x * 2, &v, 2); }
}

void gfx_surface_fill_rect(uint32_t hdc, int l, int t, int r, int b, uint32_t rgb) {
    auto it = g_r.hdc_map.find(hdc);
    if (it == g_r.hdc_map.end() || !it->second) return;
    SurfaceObj* s = it->second;
    for (int y = t; y < b; ++y)
        for (int x = l; x < r; ++x)
            put_surface_pixel(s, x, y, rgb);
    s->dirty = true;
}

void gfx_surface_text_out(uint32_t hdc, int x, int y, const char* text, int len,
                          uint32_t text_rgb, uint32_t bk_rgb, int bk_mode, int font_height) {
    auto it = g_r.hdc_map.find(hdc);
    if (it == g_r.hdc_map.end() || !it->second || !text || len <= 0) return;
    SurfaceObj* s = it->second;
    int h = std::max(8, font_height);
    bool opaque = (bk_mode == 2); // OPAQUE

    int cx = x;
    for (int ci = 0; ci < len; ++ci) {
        unsigned char ch = static_cast<unsigned char>(text[ci]);
        int c0, c1, adv_cols;
        glyph_ink_cols(ch, c0, c1, adv_cols);
        int adv_px = std::max(3, (adv_cols * h * 75 + 500) / 1000);
        int ink_cols = (c1 >= c0) ? (c1 - c0 + 1) : 0;
        int ink_px = (ink_cols > 0) ? std::max(1, (ink_cols * h * 75 + 500) / 1000) : 0;
        if (opaque) {
            for (int py = 0; py < h; ++py)
                for (int px = 0; px < adv_px; ++px)
                    put_surface_pixel(s, cx + px, y + py, bk_rgb);
        }
        if (ink_cols > 0) {
            int idx = (ch >= 32 && ch < 127) ? (ch - 32) : 0;
            const uint8_t* glyph = kFont8x8[idx];
            for (int py = 0; py < h; ++py) {
                int gy = (py * 8) / h;
                uint8_t bits = glyph[gy];
                for (int px = 0; px < ink_px; ++px) {
                    int gx = c0 + (px * ink_cols) / ink_px;
                    if (bits & (0x80u >> gx)) {
                        put_surface_pixel(s, cx + px, y + py, text_rgb);
                    }
                }
            }
        }
        cx += adv_px;
    }
    s->dirty = true;
}

void gfx_on_app_pause()  { g_r.app_paused = true; }
void gfx_on_app_resume() { g_r.app_paused = false; }

// -----------------------------------------------------------------------------
// SDL2 Event Pump -> Win32 Messages & DirectInput State
// -----------------------------------------------------------------------------
void gfx_pump_events(Cpu& cpu, bool blocking) {
    (void)cpu; (void)blocking;
#ifdef MM2_HEADLESS_BUILD
    // Automated UI click driver for headless San Francisco 3D load verification
    static int s_click_stage = 0;
    auto post_mouse = [](int gx, int gy, uint32_t msg, uint32_t wp) {
        uint32_t lp = (static_cast<uint32_t>(gy & 0xFFFF) << 16) | static_cast<uint32_t>(gx & 0xFFFF);
        input_on_mouse_move(gx, gy);
        win32_post_guest_msg(msg, wp, lp);
    };
    if (g_max_frames >= 100) {
        if (s_click_stage == 0 && g_frame_count == 75) {
            MM2_LOGI("[HOST_AUTO] Clicking SELECT VEHICLE (500, 448) DOWN");
            post_mouse(500, 448, 0x0200u, 0);
            post_mouse(500, 448, 0x0201u, 1);
            s_click_stage = 1;
        } else if (s_click_stage == 1 && g_frame_count == 78) {
            post_mouse(500, 448, 0x0202u, 0);
            s_click_stage = 2;
        } else if (s_click_stage == 2 && g_frame_count == 105) {
            MM2_LOGI("[HOST_AUTO] Clicking GO DRIVE (500, 448) DOWN");
            post_mouse(500, 448, 0x0200u, 0);
            post_mouse(500, 448, 0x0201u, 1);
            s_click_stage = 3;
        } else if (s_click_stage == 3 && g_frame_count == 108) {
            post_mouse(500, 448, 0x0202u, 0);
            s_click_stage = 4;
        }
    }
#endif
#ifndef MM2_HEADLESS_BUILD
    if (g_headless) return;
    SDL_Event ev;
    while (SDL_PollEvent(&ev)) {
        switch (ev.type) {
            case SDL_QUIT:
                win32_post_guest_msg(0x0010u, 0, 0); // WM_CLOSE
                break;
            case SDL_APP_WILLENTERBACKGROUND:
                g_r.app_paused = true;
                break;
            case SDL_APP_DIDENTERFOREGROUND:
                g_r.app_paused = false;
                if (g_r.window) {
                    SDL_GL_GetDrawableSize(g_r.window, &g_r.disp_w, &g_r.disp_h);
                    update_letterbox_rect();
                    g_r.black_clear_frames = 4;
                    g_r.glc.valid = false;
                }
                break;
            case SDL_WINDOWEVENT:
                if (ev.window.event == SDL_WINDOWEVENT_RESIZED ||
                    ev.window.event == SDL_WINDOWEVENT_SIZE_CHANGED) {
                    if (g_r.window) {
                        SDL_GL_GetDrawableSize(g_r.window, &g_r.disp_w, &g_r.disp_h);
                        update_letterbox_rect();
                        g_r.black_clear_frames = 4;
                        g_r.glc.valid = false;
                    }
                }
                break;
            case SDL_FINGERDOWN:
            case SDL_FINGERMOTION:
            case SDL_FINGERUP: {
                // Map normalized touch [0..1] into game resolution [0..mode_w, 0..mode_h]
                float sx = ev.tfinger.x * static_cast<float>(g_r.disp_w);
                float sy = ev.tfinger.y * static_cast<float>(g_r.disp_h);
                int gx = static_cast<int>(std::round((sx - g_r.out_x) * g_r.mode_w / std::max(1, g_r.out_w)));
                int gy = static_cast<int>(std::round((sy - g_r.out_y) * g_r.mode_h / std::max(1, g_r.out_h)));
                gx = std::clamp(gx, 0, static_cast<int>(g_r.mode_w) - 1);
                gy = std::clamp(gy, 0, static_cast<int>(g_r.mode_h) - 1);
                uint32_t lp = (static_cast<uint32_t>(gy & 0xFFFF) << 16) | static_cast<uint32_t>(gx & 0xFFFF);
                if (ev.type == SDL_FINGERDOWN) {
                    input_on_mouse_move(gx, gy);
                    input_on_mouse_button(0, true, gx, gy);
                    win32_post_guest_msg(0x0200u, 1, lp); // WM_MOUSEMOVE
                    win32_post_guest_msg(0x0201u, 1, lp); // WM_LBUTTONDOWN
                } else if (ev.type == SDL_FINGERMOTION) {
                    input_on_mouse_move(gx, gy);
                    win32_post_guest_msg(0x0200u, 1, lp);
                } else {
                    input_on_mouse_move(gx, gy);
                    input_on_mouse_button(0, false, gx, gy);
                    win32_post_guest_msg(0x0202u, 0, lp); // WM_LBUTTONUP
                }
                break;
            }
            case SDL_MOUSEMOTION: {
                int gx = static_cast<int>(std::round((ev.motion.x - g_r.out_x) * static_cast<float>(g_r.mode_w) / std::max(1, g_r.out_w)));
                int gy = static_cast<int>(std::round((ev.motion.y - g_r.out_y) * static_cast<float>(g_r.mode_h) / std::max(1, g_r.out_h)));
                gx = std::clamp(gx, 0, static_cast<int>(g_r.mode_w) - 1);
                gy = std::clamp(gy, 0, static_cast<int>(g_r.mode_h) - 1);
                input_on_mouse_move(gx, gy);
                uint32_t lp = (static_cast<uint32_t>(gy & 0xFFFF) << 16) | static_cast<uint32_t>(gx & 0xFFFF);
                win32_post_guest_msg(0x0200u, (ev.motion.state & SDL_BUTTON_LMASK) ? 1u : 0u, lp);
                break;
            }
            case SDL_MOUSEBUTTONDOWN:
            case SDL_MOUSEBUTTONUP: {
                bool down = (ev.type == SDL_MOUSEBUTTONDOWN);
                int gx = static_cast<int>(std::round((ev.button.x - g_r.out_x) * static_cast<float>(g_r.mode_w) / std::max(1, g_r.out_w)));
                int gy = static_cast<int>(std::round((ev.button.y - g_r.out_y) * static_cast<float>(g_r.mode_h) / std::max(1, g_r.out_h)));
                gx = std::clamp(gx, 0, static_cast<int>(g_r.mode_w) - 1);
                gy = std::clamp(gy, 0, static_cast<int>(g_r.mode_h) - 1);
                int btn = (ev.button.button == SDL_BUTTON_RIGHT) ? 1 : 0;
                input_on_mouse_button(btn, down, gx, gy);
                uint32_t lp = (static_cast<uint32_t>(gy & 0xFFFF) << 16) | static_cast<uint32_t>(gx & 0xFFFF);
                if (btn == 0) win32_post_guest_msg(down ? 0x0201u : 0x0202u, down ? 1u : 0u, lp);
                else win32_post_guest_msg(down ? 0x0204u : 0x0205u, down ? 2u : 0u, lp);
                break;
            }
            case SDL_KEYDOWN:
            case SDL_KEYUP: {
                bool down = (ev.type == SDL_KEYDOWN);
                input_on_key_scancode(static_cast<int>(ev.key.keysym.scancode), down);
                uint32_t vk = 0;
                if (ev.key.keysym.sym == SDLK_RETURN) vk = 0x0Du;
                else if (ev.key.keysym.sym == SDLK_ESCAPE || ev.key.keysym.scancode == SDL_SCANCODE_AC_BACK) vk = 0x1Bu;
                else if (ev.key.keysym.sym == SDLK_SPACE) vk = 0x20u;
                else if (ev.key.keysym.sym == SDLK_BACKSPACE) vk = 0x08u;
                else if (ev.key.keysym.sym >= 'a' && ev.key.keysym.sym <= 'z') vk = static_cast<uint32_t>(ev.key.keysym.sym - 'a' + 'A');
                else if (ev.key.keysym.sym >= '0' && ev.key.keysym.sym <= '9') vk = static_cast<uint32_t>(ev.key.keysym.sym);
                if (vk) {
                    win32_post_guest_msg(down ? 0x0100u : 0x0101u, vk, 1);
                    if (down && ev.key.keysym.sym >= 32 && ev.key.keysym.sym < 127)
                        win32_post_guest_msg(0x0102u, static_cast<uint32_t>(ev.key.keysym.sym), 1);
                }
                break;
            }
            default: break;
        }
    }
#endif
}

} // namespace mm2
