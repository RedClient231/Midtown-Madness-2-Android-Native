#include "win32/win32_common.hpp"
#include "lifted/mm2_decls.hpp"

#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <mutex>
#include <vector>

#ifndef MM2_HEADLESS_BUILD
#include <SDL.h>
#endif

namespace mm2 {

namespace {

enum AudioComKind : uint32_t {
    COM_DSOUND     = 10,
    COM_DSBUFFER   = 11,
    COM_DS3DBUFFER = 12,
    COM_DS3DLIST   = 13,
};

struct SoundBufObj {
    uint32_t guest_va = 0;
    uint32_t buf_va = 0;
    uint32_t buf_bytes = 0;
    bool     is_primary = false;
    bool     owns_mem = true;

    uint16_t channels = 1;
    uint16_t bits = 16;
    uint32_t orig_freq = 22050;
    uint32_t cur_freq = 22050;
    int32_t  volume_mb = 0;   // DSBVOLUME_MAX (0) .. -10000
    int32_t  pan_mb = 0;      // -10000 .. +10000

    bool     playing = false;
    bool     looping = false;
    double   play_pos = 0.0;  // in frames

    // 3D source params
    float    pos[3] = {0, 0, 0};
    float    min_dist = 1.0f;
    float    max_dist = 1000.0f;
    uint32_t mode_3d = 0;     // 0=normal, 1=head-relative, 2=disable
};

struct AudioState {
    std::mutex mtx;
    std::vector<SoundBufObj*> buffers;
    float listener_pos[3] = {0, 0, 0};
    float listener_fwd[3] = {0, 0, 1};
    float listener_top[3] = {0, 1, 0};
    float rolloff = 1.0f;
    uint32_t out_rate = 44100;
    uint64_t played_count = 0;
    uint32_t vt_ds = 0;
    uint32_t vt_buf = 0;
    uint32_t vt_3dbuf = 0;
    uint32_t vt_3dlist = 0;
#ifndef MM2_HEADLESS_BUILD
    SDL_AudioDeviceID dev_id = 0;
#endif
};

AudioState g_aud;

static inline float mb_to_gain(int32_t mb) {
    if (mb <= -9999) return 0.0f;
    if (mb >= 0) return 1.0f;
    return std::pow(10.0f, static_cast<float>(mb) / 2000.0f);
}

#ifndef MM2_HEADLESS_BUILD
void sdl_audio_callback(void* /*userdata*/, Uint8* stream, int len) {
    std::memset(stream, 0, static_cast<size_t>(len));
    const int out_frames = len / 4; // stereo S16LSB
    if (out_frames <= 0) return;

    static thread_local std::vector<float> mix_buf;
    mix_buf.assign(static_cast<size_t>(out_frames) * 2u, 0.0f);

    std::lock_guard<std::mutex> lock(g_aud.mtx);
    for (SoundBufObj* b : g_aud.buffers) {
        if (!b || b->is_primary || !b->playing || !b->buf_va || b->buf_bytes == 0) continue;
        const uint32_t frame_bytes = static_cast<uint32_t>(b->channels) * (b->bits / 8u);
        if (frame_bytes == 0) continue;
        const uint32_t total_frames = b->buf_bytes / frame_bytes;
        if (total_frames == 0) continue;

        float gain = mb_to_gain(b->volume_mb);
        if (b->mode_3d == 0) {
            float dx = b->pos[0] - g_aud.listener_pos[0];
            float dy = b->pos[1] - g_aud.listener_pos[1];
            float dz = b->pos[2] - g_aud.listener_pos[2];
            float dist = std::sqrt(dx * dx + dy * dy + dz * dz);
            if (dist > b->min_dist && b->min_dist > 0.0f) {
                float eff = std::min(dist, b->max_dist);
                float att = b->min_dist / (b->min_dist + g_aud.rolloff * (eff - b->min_dist));
                gain *= std::clamp(att, 0.0f, 1.0f);
            }
        }
        float pan_l = (b->pan_mb > 0) ? mb_to_gain(-b->pan_mb) : 1.0f;
        float pan_r = (b->pan_mb < 0) ? mb_to_gain(b->pan_mb)  : 1.0f;
        float gl = gain * pan_l * 0.45f;
        float gr = gain * pan_r * 0.45f;

        const double step = static_cast<double>(b->cur_freq) / static_cast<double>(g_aud.out_rate);
        const uint8_t* pcm = Guest::arena + b->buf_va;

        for (int i = 0; i < out_frames; ++i) {
            uint32_t fi = static_cast<uint32_t>(b->play_pos);
            if (fi >= total_frames) {
                if (b->looping) {
                    b->play_pos = std::fmod(b->play_pos, static_cast<double>(total_frames));
                    fi = static_cast<uint32_t>(b->play_pos);
                } else {
                    b->playing = false;
                    b->play_pos = 0.0;
                    break;
                }
            }
            float sl = 0.0f, sr = 0.0f;
            if (b->bits == 16) {
                const int16_t* s16 = reinterpret_cast<const int16_t*>(pcm);
                if (b->channels == 1) {
                    sl = sr = static_cast<float>(s16[fi]) * (1.0f / 32768.0f);
                } else {
                    sl = static_cast<float>(s16[fi * 2])     * (1.0f / 32768.0f);
                    sr = static_cast<float>(s16[fi * 2 + 1]) * (1.0f / 32768.0f);
                }
            } else if (b->bits == 8) {
                if (b->channels == 1) {
                    sl = sr = (static_cast<float>(pcm[fi]) - 128.0f) * (1.0f / 128.0f);
                } else {
                    sl = (static_cast<float>(pcm[fi * 2])     - 128.0f) * (1.0f / 128.0f);
                    sr = (static_cast<float>(pcm[fi * 2 + 1]) - 128.0f) * (1.0f / 128.0f);
                }
            }
            mix_buf[static_cast<size_t>(i) * 2 + 0] += sl * gl;
            mix_buf[static_cast<size_t>(i) * 2 + 1] += sr * gr;
            b->play_pos += step;
        }
    }

    int16_t* out = reinterpret_cast<int16_t*>(stream);
    for (int i = 0; i < out_frames * 2; ++i) {
        float v = std::clamp(mix_buf[static_cast<size_t>(i)], -1.0f, 1.0f);
        out[i] = static_cast<int16_t>(v * 32767.0f);
    }
}
#endif

void ensure_audio_device() {
#ifndef MM2_HEADLESS_BUILD
    if (g_headless || g_aud.dev_id != 0) return;
    SDL_AudioSpec want{}, have{};
    want.freq = static_cast<int>(g_aud.out_rate);
    want.format = AUDIO_S16LSB;
    want.channels = 2;
    want.samples = 1024;
    want.callback = sdl_audio_callback;
    g_aud.dev_id = SDL_OpenAudioDevice(nullptr, 0, &want, &have, 0);
    if (g_aud.dev_id != 0) {
        g_aud.out_rate = static_cast<uint32_t>(have.freq);
        SDL_PauseAudioDevice(g_aud.dev_id, 0);
        MM2_LOGI("SDL2 Audio opened: %d Hz, %d ch, %d samples", have.freq, have.channels, have.samples);
    } else {
        MM2_LOGW("SDL_OpenAudioDevice failed: %s", SDL_GetError());
    }
#endif
}

// Generic COM helpers
void aud_AddRef(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    ret_stdcall(cpu, 1, sl ? ++sl->ref_count : 1);
}
void aud_Release(Cpu& cpu) {
    uint32_t obj = arg32(cpu, 0);
    ComSlot* sl = com_get_slot(cpu, obj);
    uint32_t rc = 0;
    if (sl && sl->ref_count > 0) {
        rc = --sl->ref_count;
        if (rc == 0) {
            if (sl->kind == COM_DSBUFFER && sl->impl) {
                auto* b = static_cast<SoundBufObj*>(sl->impl);
                std::lock_guard<std::mutex> lock(g_aud.mtx);
                g_aud.buffers.erase(std::remove(g_aud.buffers.begin(), g_aud.buffers.end(), b), g_aud.buffers.end());
                if (b->owns_mem && b->buf_va) Guest::heap_free(b->buf_va);
                delete b;
            }
            com_destroy_slot(cpu, obj);
        }
    }
    ret_stdcall(cpu, 1, rc);
}
void aud_ok_1(Cpu& cpu) { ret_stdcall(cpu, 1, 0); }
void aud_ok_2(Cpu& cpu) { ret_stdcall(cpu, 2, 0); }
void aud_ok_3(Cpu& cpu) { ret_stdcall(cpu, 3, 0); }
void aud_ok_4(Cpu& cpu) { ret_stdcall(cpu, 4, 0); }
void aud_ok_5(Cpu& cpu) { ret_stdcall(cpu, 5, 0); }

// -----------------------------------------------------------------------------
// IDirectSound COM VTable (11 slots)
// -----------------------------------------------------------------------------
void ds_CreateSoundBuffer(Cpu& cpu) {
    uint32_t desc = arg32(cpu, 1), pp_buf = arg32(cpu, 2);
    uint32_t flags = cpu.rd32(desc + 4);
    uint32_t bytes = cpu.rd32(desc + 8);
    uint32_t wfx_va = cpu.rd32(desc + 16);

    auto* b = new SoundBufObj();
    b->is_primary = (flags & 1u) != 0; // DSBCAPS_PRIMARYBUFFER
    b->mode_3d = (flags & 0x10u) ? 0u : 2u; // DSBCAPS_CTRL3D
    if (wfx_va) {
        b->channels  = std::max<uint16_t>(1, cpu.rd16(wfx_va + 2));
        b->orig_freq = std::max<uint32_t>(8000, cpu.rd32(wfx_va + 4));
        b->cur_freq  = b->orig_freq;
        b->bits      = std::max<uint16_t>(8, cpu.rd16(wfx_va + 14));
    }
    if (!b->is_primary && bytes > 0) {
        b->buf_bytes = bytes;
        b->buf_va = Guest::heap_alloc(bytes + 16, true);
    }
    b->guest_va = com_create_object(g_aud.vt_buf, b, COM_DSBUFFER);
    {
        std::lock_guard<std::mutex> lock(g_aud.mtx);
        g_aud.buffers.push_back(b);
    }
    if (pp_buf) cpu.wr32(pp_buf, b->guest_va);
    ret_stdcall(cpu, 4, 0);
}

void ds_GetCaps(Cpu& cpu) {
    uint32_t caps = arg32(cpu, 1);
    if (caps) {
        Guest::ensure_committed(caps, 0x60);
        std::memset(cpu.mem + caps + 4, 0, 0x5C);
        cpu.wr32(caps + 4, 0x00000FDFu); // primary/secondary 8/16 mono/stereo continuous rate
        cpu.wr32(caps + 8, 8000);
        cpu.wr32(caps + 12, 48000);
        cpu.wr32(caps + 24, 32); // max hw mixing buffers
        cpu.wr32(caps + 28, 32);
        cpu.wr32(caps + 32, 32);
        cpu.wr32(caps + 36, 32);
        cpu.wr32(caps + 40, 32);
        cpu.wr32(caps + 44, 32);
        cpu.wr32(caps + 48, 32);
        cpu.wr32(caps + 52, 32);
    }
    ret_stdcall(cpu, 2, 0);
}

void ds_DuplicateSoundBuffer(Cpu& cpu) {
    ComSlot* ssl = com_get_slot(cpu, arg32(cpu, 1));
    uint32_t pp_dst = arg32(cpu, 2);
    if (!ssl || !ssl->impl) { ret_stdcall(cpu, 3, 0x80070057u); return; }
    auto* src = static_cast<SoundBufObj*>(ssl->impl);
    auto* dup = new SoundBufObj(*src);
    dup->owns_mem = false; // shares PCM buffer safely
    dup->playing = false;
    dup->play_pos = 0.0;
    dup->guest_va = com_create_object(g_aud.vt_buf, dup, COM_DSBUFFER);
    {
        std::lock_guard<std::mutex> lock(g_aud.mtx);
        g_aud.buffers.push_back(dup);
    }
    if (pp_dst) cpu.wr32(pp_dst, dup->guest_va);
    ret_stdcall(cpu, 3, 0);
}

void ds_GetSpeakerConfig(Cpu& cpu) {
    uint32_t p = arg32(cpu, 1);
    if (p) cpu.wr32(p, 6); // DSSPEAKER_STEREO
    ret_stdcall(cpu, 2, 0);
}

// -----------------------------------------------------------------------------
// IDirectSoundBuffer COM VTable (21 slots)
// -----------------------------------------------------------------------------
void dsb_QueryInterface(Cpu& cpu) {
    uint32_t self = arg32(cpu, 0), riid = arg32(cpu, 1), ppv = arg32(cpu, 2);
    ComSlot* sl = com_get_slot(cpu, self);
    uint32_t g0 = riid ? cpu.rd32(riid) : 0;
    // IID_IDirectSound3DListener = 279AFA84, IID_IDirectSound3DBuffer = 279AFA86
    if (g0 == 0x279AFA84u) {
        uint32_t obj = com_create_object(g_aud.vt_3dlist, &g_aud, COM_DS3DLIST);
        if (ppv) cpu.wr32(ppv, obj);
        ret_stdcall(cpu, 3, 0);
        return;
    }
    if (g0 == 0x279AFA86u && sl && sl->impl) {
        uint32_t obj = com_create_object(g_aud.vt_3dbuf, sl->impl, COM_DS3DBUFFER);
        if (ppv) cpu.wr32(ppv, obj);
        ret_stdcall(cpu, 3, 0);
        return;
    }
    if (ppv) cpu.wr32(ppv, self);
    ret_stdcall(cpu, 3, 0);
}

void dsb_GetCaps(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t caps = arg32(cpu, 1);
    if (sl && sl->impl && caps) {
        auto* b = static_cast<SoundBufObj*>(sl->impl);
        cpu.wr32(caps + 4, b->is_primary ? 1u : 0xF0u);
        cpu.wr32(caps + 8, b->buf_bytes);
    }
    ret_stdcall(cpu, 2, 0);
}

void dsb_GetCurrentPosition(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t p_play = arg32(cpu, 1), p_write = arg32(cpu, 2);
    uint32_t byte_pos = 0;
    if (sl && sl->impl) {
        std::lock_guard<std::mutex> lock(g_aud.mtx);
        auto* b = static_cast<SoundBufObj*>(sl->impl);
        uint32_t fb = static_cast<uint32_t>(b->channels) * (b->bits / 8u);
        byte_pos = static_cast<uint32_t>(b->play_pos) * fb;
        if (b->buf_bytes > 0) byte_pos %= b->buf_bytes;
    }
    if (p_play)  cpu.wr32(p_play, byte_pos);
    if (p_write) cpu.wr32(p_write, byte_pos);
    ret_stdcall(cpu, 3, 0);
}

void dsb_GetFormat(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t wfx = arg32(cpu, 1), sz = arg32(cpu, 2), written = arg32(cpu, 3);
    if (sl && sl->impl && wfx && sz >= 16) {
        auto* b = static_cast<SoundBufObj*>(sl->impl);
        uint16_t align = static_cast<uint16_t>(b->channels * (b->bits / 8));
        cpu.wr16(wfx + 0, 1); // WAVE_FORMAT_PCM
        cpu.wr16(wfx + 2, b->channels);
        cpu.wr32(wfx + 4, b->orig_freq);
        cpu.wr32(wfx + 8, b->orig_freq * align);
        cpu.wr16(wfx + 12, align);
        cpu.wr16(wfx + 14, b->bits);
        if (sz >= 18) cpu.wr16(wfx + 16, 0);
    }
    if (written) cpu.wr32(written, 18);
    ret_stdcall(cpu, 4, 0);
}

void dsb_GetVolume(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t out = arg32(cpu, 1);
    if (out) cpu.wr32(out, (sl && sl->impl) ? static_cast<uint32_t>(static_cast<SoundBufObj*>(sl->impl)->volume_mb) : 0u);
    ret_stdcall(cpu, 2, 0);
}
void dsb_GetPan(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t out = arg32(cpu, 1);
    if (out) cpu.wr32(out, (sl && sl->impl) ? static_cast<uint32_t>(static_cast<SoundBufObj*>(sl->impl)->pan_mb) : 0u);
    ret_stdcall(cpu, 2, 0);
}
void dsb_GetFrequency(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t out = arg32(cpu, 1);
    if (out) cpu.wr32(out, (sl && sl->impl) ? static_cast<SoundBufObj*>(sl->impl)->cur_freq : 22050u);
    ret_stdcall(cpu, 2, 0);
}
void dsb_GetStatus(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t out = arg32(cpu, 1);
    uint32_t st = 0;
    if (sl && sl->impl) {
        std::lock_guard<std::mutex> lock(g_aud.mtx);
        auto* b = static_cast<SoundBufObj*>(sl->impl);
        if (b->playing) st |= 1u;
        if (b->looping) st |= 4u;
    }
    if (out) cpu.wr32(out, st);
    ret_stdcall(cpu, 2, 0);
}

void dsb_Lock(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t off = arg32(cpu, 1), bytes = arg32(cpu, 2);
    uint32_t pp1 = arg32(cpu, 3), pb1 = arg32(cpu, 4), pp2 = arg32(cpu, 5), pb2 = arg32(cpu, 6);
    uint32_t flags = arg32(cpu, 7);
    if (!sl || !sl->impl) { ret_stdcall(cpu, 8, 0x80070057u); return; }
    auto* b = static_cast<SoundBufObj*>(sl->impl);
    if (flags & 2u) { off = 0; bytes = b->buf_bytes; } // DSBLOCK_ENTIREBUFFER
    if (b->buf_bytes == 0 || !b->buf_va) {
        if (pp1) cpu.wr32(pp1, 0); if (pb1) cpu.wr32(pb1, 0);
        if (pp2) cpu.wr32(pp2, 0); if (pb2) cpu.wr32(pb2, 0);
        ret_stdcall(cpu, 8, 0);
        return;
    }
    off %= b->buf_bytes;
    if (bytes > b->buf_bytes) bytes = b->buf_bytes;
    uint32_t n1 = std::min(bytes, b->buf_bytes - off);
    uint32_t n2 = bytes - n1;
    if (pp1) cpu.wr32(pp1, b->buf_va + off);
    if (pb1) cpu.wr32(pb1, n1);
    if (pp2) cpu.wr32(pp2, n2 ? b->buf_va : 0u);
    if (pb2) cpu.wr32(pb2, n2);
    ret_stdcall(cpu, 8, 0);
}

void dsb_Play(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t flags = arg32(cpu, 3);
    if (sl && sl->impl) {
        std::lock_guard<std::mutex> lock(g_aud.mtx);
        auto* b = static_cast<SoundBufObj*>(sl->impl);
        b->playing = true;
        b->looping = (flags & 1u) != 0; // DSBPLAY_LOOPING
        if (!b->is_primary) {
            g_aud.played_count++;
            if (g_aud.played_count <= 5 || (g_aud.played_count % 50) == 0) {
                MM2_LOGI("DSound Play #%llu (bytes=%u, freq=%u, ch=%u, loop=%d)",
                         (unsigned long long)g_aud.played_count, b->buf_bytes, b->cur_freq, b->channels, b->looping ? 1 : 0);
            }
        }
    }
    ret_stdcall(cpu, 4, 0);
}

void dsb_SetCurrentPosition(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t pos = arg32(cpu, 1);
    if (sl && sl->impl) {
        std::lock_guard<std::mutex> lock(g_aud.mtx);
        auto* b = static_cast<SoundBufObj*>(sl->impl);
        uint32_t fb = std::max(1u, static_cast<uint32_t>(b->channels) * (b->bits / 8u));
        b->play_pos = static_cast<double>(pos / fb);
    }
    ret_stdcall(cpu, 2, 0);
}

void dsb_SetFormat(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t wfx = arg32(cpu, 1);
    if (sl && sl->impl && wfx) {
        std::lock_guard<std::mutex> lock(g_aud.mtx);
        auto* b = static_cast<SoundBufObj*>(sl->impl);
        b->channels  = std::max<uint16_t>(1, cpu.rd16(wfx + 2));
        b->orig_freq = std::max<uint32_t>(8000, cpu.rd32(wfx + 4));
        b->cur_freq  = b->orig_freq;
        b->bits      = std::max<uint16_t>(8, cpu.rd16(wfx + 14));
    }
    ret_stdcall(cpu, 2, 0);
}

void dsb_SetVolume(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    if (sl && sl->impl) {
        std::lock_guard<std::mutex> lock(g_aud.mtx);
        static_cast<SoundBufObj*>(sl->impl)->volume_mb = argi32(cpu, 1);
    }
    ret_stdcall(cpu, 2, 0);
}
void dsb_SetPan(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    if (sl && sl->impl) {
        std::lock_guard<std::mutex> lock(g_aud.mtx);
        static_cast<SoundBufObj*>(sl->impl)->pan_mb = argi32(cpu, 1);
    }
    ret_stdcall(cpu, 2, 0);
}
void dsb_SetFrequency(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    uint32_t f = arg32(cpu, 1);
    if (sl && sl->impl) {
        std::lock_guard<std::mutex> lock(g_aud.mtx);
        auto* b = static_cast<SoundBufObj*>(sl->impl);
        b->cur_freq = (f == 0) ? b->orig_freq : std::clamp(f, 1000u, 100000u);
    }
    ret_stdcall(cpu, 2, 0);
}
void dsb_Stop(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    if (sl && sl->impl) {
        std::lock_guard<std::mutex> lock(g_aud.mtx);
        static_cast<SoundBufObj*>(sl->impl)->playing = false;
    }
    ret_stdcall(cpu, 1, 0);
}

// -----------------------------------------------------------------------------
// IDirectSound3DBuffer & IDirectSound3DListener (subset used by MM2)
// -----------------------------------------------------------------------------
void ds3db_SetPosition(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    if (sl && sl->impl) {
        std::lock_guard<std::mutex> lock(g_aud.mtx);
        auto* b = static_cast<SoundBufObj*>(sl->impl);
        b->pos[0] = argf32(cpu, 1); b->pos[1] = argf32(cpu, 2); b->pos[2] = argf32(cpu, 3);
    }
    ret_stdcall(cpu, 5, 0);
}
void ds3db_SetMinDistance(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    if (sl && sl->impl) static_cast<SoundBufObj*>(sl->impl)->min_dist = argf32(cpu, 1);
    ret_stdcall(cpu, 3, 0);
}
void ds3db_SetMaxDistance(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    if (sl && sl->impl) static_cast<SoundBufObj*>(sl->impl)->max_dist = argf32(cpu, 1);
    ret_stdcall(cpu, 3, 0);
}
void ds3db_SetMode(Cpu& cpu) {
    ComSlot* sl = com_get_slot(cpu, arg32(cpu, 0));
    if (sl && sl->impl) static_cast<SoundBufObj*>(sl->impl)->mode_3d = arg32(cpu, 1);
    ret_stdcall(cpu, 3, 0);
}

void ds3dl_SetPosition(Cpu& cpu) {
    std::lock_guard<std::mutex> lock(g_aud.mtx);
    g_aud.listener_pos[0] = argf32(cpu, 1);
    g_aud.listener_pos[1] = argf32(cpu, 2);
    g_aud.listener_pos[2] = argf32(cpu, 3);
    ret_stdcall(cpu, 5, 0);
}
void ds3dl_SetRolloffFactor(Cpu& cpu) {
    g_aud.rolloff = argf32(cpu, 1);
    ret_stdcall(cpu, 3, 0);
}
void ds3dl_SetOrientation(Cpu& cpu) { ret_stdcall(cpu, 8, 0); }
void ds3dl_SetAllParameters(Cpu& cpu) { ret_stdcall(cpu, 3, 0); }

} // namespace

// -----------------------------------------------------------------------------
// DirectSound Subsystem Init & Win32 Exports
// -----------------------------------------------------------------------------
void audio_init_subsystem() {
    LiftedFn ds[11] = {
        &aud_ok_3, &aud_AddRef, &aud_Release,
        &ds_CreateSoundBuffer, &ds_GetCaps, &ds_DuplicateSoundBuffer,
        &aud_ok_3, &aud_ok_1, &ds_GetSpeakerConfig, &aud_ok_2, &aud_ok_2
    };
    g_aud.vt_ds = com_create_vtable(ds, 11, "IDirectSound");

    LiftedFn dsb[21] = {
        &dsb_QueryInterface, &aud_AddRef, &aud_Release,
        &dsb_GetCaps, &dsb_GetCurrentPosition, &dsb_GetFormat,
        &dsb_GetVolume, &dsb_GetPan, &dsb_GetFrequency, &dsb_GetStatus,
        &aud_ok_3, &dsb_Lock, &dsb_Play, &dsb_SetCurrentPosition,
        &dsb_SetFormat, &dsb_SetVolume, &dsb_SetPan, &dsb_SetFrequency,
        &dsb_Stop, &aud_ok_5, &aud_ok_1
    };
    g_aud.vt_buf = com_create_vtable(dsb, 21, "IDirectSoundBuffer");

    // IDirectSound3DBuffer (21 slots)
    LiftedFn b3d[21];
    for (auto& f : b3d) f = &aud_ok_3;
    b3d[0] = &aud_ok_3; b3d[1] = &aud_AddRef; b3d[2] = &aud_Release;
    b3d[11] = &aud_ok_4; // SetConeAngles
    b3d[12] = &aud_ok_5; // SetConeOrientation
    b3d[13] = &aud_ok_3; // SetConeOutsideVolume
    b3d[14] = &ds3db_SetMaxDistance;
    b3d[15] = &ds3db_SetMinDistance;
    b3d[16] = &ds3db_SetMode;
    b3d[17] = &ds3db_SetPosition;
    b3d[18] = &aud_ok_5; // SetVelocity
    g_aud.vt_3dbuf = com_create_vtable(b3d, 21, "IDirectSound3DBuffer");

    // IDirectSound3DListener (19 slots)
    LiftedFn l3d[19];
    for (auto& f : l3d) f = &aud_ok_3;
    l3d[0] = &aud_ok_3; l3d[1] = &aud_AddRef; l3d[2] = &aud_Release;
    l3d[10] = &ds3dl_SetAllParameters;
    l3d[11] = &aud_ok_3; // SetDistanceFactor
    l3d[12] = &aud_ok_3; // SetDopplerFactor
    l3d[13] = &ds3dl_SetOrientation;
    l3d[14] = &ds3dl_SetPosition;
    l3d[15] = &ds3dl_SetRolloffFactor;
    l3d[16] = &aud_ok_5; // SetVelocity
    l3d[17] = &aud_ok_1; // CommitDeferredSettings
    g_aud.vt_3dlist = com_create_vtable(l3d, 19, "IDirectSound3DListener");
}

void audio_shutdown_subsystem() {
#ifndef MM2_HEADLESS_BUILD
    if (g_aud.dev_id) {
        SDL_CloseAudioDevice(g_aud.dev_id);
        g_aud.dev_id = 0;
    }
#endif
}

void win32_DirectSoundCreate(Cpu& cpu) {
    uint32_t pp_ds = arg32(cpu, 1);
    ensure_audio_device();
    uint32_t obj = com_create_object(g_aud.vt_ds, &g_aud, COM_DSOUND);
    if (pp_ds) cpu.wr32(pp_ds, obj);
    MM2_LOGI("DirectSoundCreate() -> 0x%08X", obj);
    ret_stdcall(cpu, 3, 0);
}

void win32_DirectSoundEnumerateA(Cpu& cpu) {
    uint32_t cb = arg32(cpu, 0), ctx = arg32(cpu, 1);
    uint32_t desc = Guest::heap_alloc(64, true);
    uint32_t mod  = Guest::heap_alloc(64, true);
    write_guest_str(cpu, desc, "Primary Sound Driver (SDL2 PCM)", 64);
    write_guest_str(cpu, mod, "sdl2_pcm", 64);
    invoke_guest_stdcall(cpu, cb, {0, desc, mod, ctx});
    Guest::heap_free(mod);
    Guest::heap_free(desc);
    ret_stdcall(cpu, 2, 0);
}

} // namespace mm2
