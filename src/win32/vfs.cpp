#include "win32/win32_common.hpp"
#include "lifted/mm2_decls.hpp"

#include <algorithm>
#include <cctype>
#include <cerrno>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <mutex>
#include <unordered_map>
#include <vector>

namespace fs = std::filesystem;

namespace mm2 {

namespace {

std::mutex g_vfs_mtx;

struct OpenFile {
    FILE*       fp = nullptr;
    std::string path;
    bool        writable = false;
};

struct FindHandle {
    std::vector<fs::directory_entry> matches;
    size_t index = 0;
};

std::unordered_map<uint32_t, OpenFile>   g_files;
std::unordered_map<uint32_t, FindHandle> g_finds;
uint32_t g_next_file_handle = 0x00010000u;
uint32_t g_next_find_handle = 0x00020000u;

std::unordered_map<uint32_t, std::string> g_mmlang_strings;
bool g_mmlang_loaded = false;

bool iequals_ascii(const std::string& a, const std::string& b) {
    if (a.size() != b.size()) return false;
    for (size_t i = 0; i < a.size(); ++i) {
        if (std::tolower(static_cast<unsigned char>(a[i])) !=
            std::tolower(static_cast<unsigned char>(b[i]))) {
            return false;
        }
    }
    return true;
}

bool wildcard_match_ci(const char* pat, const char* str) {
    while (*pat) {
        if (*pat == '*') {
            while (*pat == '*') ++pat;
            if (!*pat) return true;
            for (const char* s = str; *s; ++s) {
                if (wildcard_match_ci(pat, s)) return true;
            }
            return false;
        } else if (*pat == '?') {
            if (!*str) return false;
            ++pat; ++str;
        } else {
            if (!*str) return false;
            if (std::tolower(static_cast<unsigned char>(*pat)) !=
                std::tolower(static_cast<unsigned char>(*str))) {
                return false;
            }
            ++pat; ++str;
        }
    }
    return *str == '\0';
}

// Normalize a Windows relative/pseudo-absolute path into clean POSIX relative segments
std::vector<std::string> split_normalized_path(const std::string& raw) {
    std::string s = raw;
    std::replace(s.begin(), s.end(), '\\', '/');
    // Strip drive prefix like "C:/"
    if (s.size() >= 2 && s[1] == ':') {
        s = s.substr(2);
    }
    while (!s.empty() && s.front() == '/') s.erase(s.begin());

    std::vector<std::string> parts;
    size_t pos = 0;
    while (pos < s.size()) {
        size_t slash = s.find('/', pos);
        std::string seg = (slash == std::string::npos) ? s.substr(pos) : s.substr(pos, slash - pos);
        if (!seg.empty() && seg != ".") {
            if (seg == "..") {
                if (!parts.empty()) parts.pop_back();
            } else {
                parts.push_back(seg);
            }
        }
        if (slash == std::string::npos) break;
        pos = slash + 1;
    }
    return parts;
}

// Walk root directory resolving each segment case-insensitively
bool resolve_ci_under(const fs::path& root, const std::vector<std::string>& parts, fs::path& out, bool allow_missing_leaf) {
    std::error_code ec;
    fs::path cur = root;
    for (size_t i = 0; i < parts.size(); ++i) {
        const bool is_last = (i + 1 == parts.size());
        fs::path direct = cur / parts[i];
        if (fs::exists(direct, ec)) {
            cur = direct;
            continue;
        }
        bool found = false;
        if (fs::is_directory(cur, ec)) {
            for (const auto& entry : fs::directory_iterator(cur, ec)) {
                std::string name = entry.path().filename().string();
                if (iequals_ascii(name, parts[i])) {
                    cur = entry.path();
                    found = true;
                    break;
                }
            }
        }
        if (!found) {
            if (is_last && allow_missing_leaf) {
                cur = cur / parts[i];
                out = cur;
                return true;
            }
            return false;
        }
    }
    out = cur;
    return true;
}

bool is_writable_target(const std::vector<std::string>& parts) {
    if (parts.empty()) return false;
    std::string f0 = parts[0];
    std::transform(f0.begin(), f0.end(), f0.begin(), [](unsigned char c){ return static_cast<char>(std::tolower(c)); });
    return (f0 == "players" || f0 == "gfxconf.dat" || f0 == "mminput.cfg" || f0 == "mm2.lock" || f0 == "debug.log");
}

// Exact 32-bit WIN32_FIND_DATAA layout (320 bytes = 0x140)
#pragma pack(push, 1)
struct GuestWin32FindDataA {
    uint32_t dwFileAttributes;
    uint32_t ftCreationTime[2];
    uint32_t ftLastAccessTime[2];
    uint32_t ftLastWriteTime[2];
    uint32_t nFileSizeHigh;
    uint32_t nFileSizeLow;
    uint32_t dwReserved0;
    uint32_t dwReserved1;
    char     cFileName[260];
    char     cAlternateFileName[14];
    uint16_t _pad;
};
#pragma pack(pop)
static_assert(sizeof(GuestWin32FindDataA) == 320, "WIN32_FIND_DATAA size mismatch");
static_assert(offsetof(GuestWin32FindDataA, cFileName) == 44, "WIN32_FIND_DATAA.cFileName offset mismatch");

void fill_find_data(Cpu& cpu, uint32_t dst_va, const fs::directory_entry& e) {
    GuestWin32FindDataA fd{};
    std::error_code ec;
    bool is_dir = e.is_directory(ec);
    fd.dwFileAttributes = is_dir ? 0x10u : 0x80u; // FILE_ATTRIBUTE_DIRECTORY / NORMAL
    if (!is_dir) {
        uint64_t sz = e.file_size(ec);
        fd.nFileSizeHigh = static_cast<uint32_t>(sz >> 32);
        fd.nFileSizeLow  = static_cast<uint32_t>(sz & 0xFFFFFFFFu);
    }
    std::string name = e.path().filename().string();
    std::strncpy(fd.cFileName, name.c_str(), sizeof(fd.cFileName) - 1);
    Guest::ensure_committed(dst_va, sizeof(fd));
    std::memcpy(cpu.mem + dst_va, &fd, sizeof(fd));
}

} // namespace

void vfs_init(const std::string& game_dir, const std::string& save_dir) {
    g_game_dir = game_dir;
    g_save_dir = save_dir.empty() ? game_dir : save_dir;
    std::error_code ec;
    fs::create_directories(fs::path(g_save_dir) / "players", ec);
    MM2_LOGI("VFS initialized: game_dir='%s' save_dir='%s'", g_game_dir.c_str(), g_save_dir.c_str());

    // Pre-load mmlang.dll string table if present
    std::string mmlang = vfs_resolve_read("mmlang.dll");
    if (!mmlang.empty()) {
        vfs_load_mmlang(mmlang);
    }
}

std::string vfs_resolve_read(const std::string& win_path) {
    if (win_path.empty()) return {};
    // If already an existing absolute path on POSIX/Windows, allow directly
    std::error_code ec;
    if ((win_path[0] == '/' || (win_path.size() > 2 && win_path[1] == ':')) && fs::exists(win_path, ec)) {
        return win_path;
    }
    auto parts = split_normalized_path(win_path);
    if (parts.empty()) return g_game_dir;

    fs::path resolved;
    // Check save_dir first for user config/saves
    if (g_save_dir != g_game_dir && resolve_ci_under(fs::path(g_save_dir), parts, resolved, false)) {
        return resolved.string();
    }
    if (resolve_ci_under(fs::path(g_game_dir), parts, resolved, false)) {
        return resolved.string();
    }
    return {};
}

std::string vfs_resolve_write(const std::string& win_path) {
    if (win_path.empty()) return {};
    auto parts = split_normalized_path(win_path);
    if (parts.empty()) return {};
    fs::path base = is_writable_target(parts) ? fs::path(g_save_dir) : fs::path(g_save_dir);
    fs::path resolved;
    if (!resolve_ci_under(base, parts, resolved, true)) {
        // Ensure parent dirs exist
        fs::path cur = base;
        for (size_t i = 0; i + 1 < parts.size(); ++i) cur /= parts[i];
        resolved = cur / parts.back();
    }
    std::error_code ec;
    if (resolved.has_parent_path()) fs::create_directories(resolved.parent_path(), ec);
    return resolved.string();
}

// Native PE .rsrc RT_STRING parser for mmlang.dll (zero Windows DLL execution)
bool vfs_load_mmlang(const std::string& dll_path) {
    if (g_mmlang_loaded) return true;
    FILE* fp = std::fopen(dll_path.c_str(), "rb");
    if (!fp) {
        MM2_LOGE("vfs_load_mmlang: cannot open '%s'", dll_path.c_str());
        return false;
    }
    std::fseek(fp, 0, SEEK_END);
    long sz = std::ftell(fp);
    std::fseek(fp, 0, SEEK_SET);
    if (sz < 0x200) { std::fclose(fp); return false; }
    std::vector<uint8_t> buf(static_cast<size_t>(sz));
    std::fread(buf.data(), 1, buf.size(), fp);
    std::fclose(fp);

    auto rd16 = [&](size_t o) -> uint16_t { uint16_t v = 0; if (o + 2 <= buf.size()) std::memcpy(&v, buf.data() + o, 2); return v; };
    auto rd32 = [&](size_t o) -> uint32_t { uint32_t v = 0; if (o + 4 <= buf.size()) std::memcpy(&v, buf.data() + o, 4); return v; };

    if (buf[0] != 'M' || buf[1] != 'Z') return false;
    uint32_t pe = rd32(0x3C);
    if (pe + 24 >= buf.size() || buf[pe] != 'P' || buf[pe + 1] != 'E') return false;
    uint16_t nsec = rd16(pe + 6);
    uint16_t opt_sz = rd16(pe + 20);
    size_t sec_off = pe + 24 + opt_sz;

    uint32_t rsrc_va = 0, rsrc_raw = 0, rsrc_sz = 0;
    for (uint16_t i = 0; i < nsec; ++i) {
        size_t s = sec_off + i * 40;
        if (std::memcmp(buf.data() + s, ".rsrc", 5) == 0) {
            rsrc_va  = rd32(s + 12);
            rsrc_sz  = rd32(s + 16);
            rsrc_raw = rd32(s + 20);
            break;
        }
    }
    if (!rsrc_raw || rsrc_raw + rsrc_sz > buf.size()) return false;

    const uint8_t* rsrc = buf.data() + rsrc_raw;
    auto r16 = [&](uint32_t o) -> uint16_t { uint16_t v = 0; if (o + 2 <= rsrc_sz) std::memcpy(&v, rsrc + o, 2); return v; };
    auto r32 = [&](uint32_t o) -> uint32_t { uint32_t v = 0; if (o + 4 <= rsrc_sz) std::memcpy(&v, rsrc + o, 4); return v; };

    auto walk_dir = [&](uint32_t off, auto&& cb) {
        uint16_t n_named = r16(off + 12);
        uint16_t n_id    = r16(off + 14);
        uint32_t p = off + 16;
        for (uint32_t i = 0; i < static_cast<uint32_t>(n_named) + n_id; ++i) {
            uint32_t eid  = r32(p);
            uint32_t eoff = r32(p + 4);
            p += 8;
            cb(eid, eoff);
        }
    };

    g_mmlang_strings.clear();
    walk_dir(0, [&](uint32_t tid, uint32_t toff) {
        if (tid != 6 || !(toff & 0x80000000u)) return; // RT_STRING == 6
        walk_dir(toff & 0x7FFFFFFFu, [&](uint32_t bid, uint32_t boff) {
            if (!(boff & 0x80000000u)) return;
            walk_dir(boff & 0x7FFFFFFFu, [&](uint32_t /*lid*/, uint32_t loff) {
                if (loff & 0x80000000u) return;
                uint32_t data_rva = r32(loff);
                uint32_t data_sz  = r32(loff + 4);
                if (data_rva < rsrc_va) return;
                uint32_t pos = data_rva - rsrc_va;
                uint32_t end = pos + data_sz;
                if (end > rsrc_sz) return;
                for (uint32_t idx = 0; idx < 16 && pos + 2 <= end; ++idx) {
                    uint16_t slen = r16(pos);
                    pos += 2;
                    if (slen > 0 && pos + slen * 2 <= end) {
                        std::string s;
                        s.reserve(slen);
                        for (uint16_t k = 0; k < slen; ++k) {
                            uint16_t ch = r16(pos + k * 2);
                            s.push_back(ch < 0x80 ? static_cast<char>(ch) : '?');
                        }
                        g_mmlang_strings[(bid - 1u) * 16u + idx] = std::move(s);
                        pos += slen * 2;
                    }
                }
            });
        });
    });

    g_mmlang_loaded = !g_mmlang_strings.empty();
    MM2_LOGI("Loaded %zu RT_STRING entries natively from mmlang.dll", g_mmlang_strings.size());
    return g_mmlang_loaded;
}

bool vfs_get_mmlang_string(uint32_t id, std::string& out) {
    auto it = g_mmlang_strings.find(id);
    if (it == g_mmlang_strings.end()) return false;
    out = it->second;
    return true;
}

// -----------------------------------------------------------------------------
// Win32 File I/O Shims
// -----------------------------------------------------------------------------
void win32_CreateFileA(Cpu& cpu) {
    std::string raw_path = read_guest_str(cpu, arg32(cpu, 0));
    uint32_t access = arg32(cpu, 1);
    uint32_t disp   = arg32(cpu, 4); // 1=CREATE_NEW, 2=CREATE_ALWAYS, 3=OPEN_EXISTING, 4=OPEN_ALWAYS, 5=TRUNCATE_EXISTING

    bool want_write = (access & 0x40000000u) != 0 || disp == 1 || disp == 2 || disp == 4 || disp == 5;
    std::string host_path;
    const char* mode = "rb";

    if (disp == 2) { // CREATE_ALWAYS
        host_path = vfs_resolve_write(raw_path);
        mode = "w+b";
    } else if (disp == 1) { // CREATE_NEW
        host_path = vfs_resolve_write(raw_path);
        std::error_code ec;
        if (fs::exists(host_path, ec)) {
            g_last_error = 80; // ERROR_FILE_EXISTS
            ret_stdcall(cpu, 7, 0xFFFFFFFFu);
            return;
        }
        mode = "w+b";
    } else if (disp == 4) { // OPEN_ALWAYS
        host_path = vfs_resolve_read(raw_path);
        if (host_path.empty()) {
            host_path = vfs_resolve_write(raw_path);
            mode = "w+b";
        } else {
            mode = want_write ? "r+b" : "rb";
        }
    } else { // OPEN_EXISTING (3) or TRUNCATE_EXISTING (5)
        host_path = vfs_resolve_read(raw_path);
        if (host_path.empty()) {
            g_last_error = 2; // ERROR_FILE_NOT_FOUND
            ret_stdcall(cpu, 7, 0xFFFFFFFFu);
            return;
        }
        if (disp == 5) mode = "w+b";
        else if (want_write) {
            // If file is in read-only game dir, try r+b else rb
            mode = "r+b";
        }
    }

    FILE* fp = std::fopen(host_path.c_str(), mode);
    if (!fp && want_write && disp == 3) {
        fp = std::fopen(host_path.c_str(), "rb");
    }
    if (!fp) {
        g_last_error = 2;
        ret_stdcall(cpu, 7, 0xFFFFFFFFu);
        return;
    }

    std::lock_guard<std::mutex> lock(g_vfs_mtx);
    uint32_t h = g_next_file_handle++;
    g_files[h] = OpenFile{fp, host_path, want_write};
    g_last_error = 0;
    if (raw_path.find(".ar") != std::string::npos || raw_path.find("gfxconf") != std::string::npos || raw_path.find("players") != std::string::npos) {
        MM2_LOGI("CreateFileA('%s', disp=%u) -> handle=0x%X ('%s')", raw_path.c_str(), disp, h, host_path.c_str());
    }
    ret_stdcall(cpu, 7, h);
}

void win32_ReadFile(Cpu& cpu) {
    uint32_t h       = arg32(cpu, 0);
    uint32_t buf_va  = arg32(cpu, 1);
    uint32_t to_read = arg32(cpu, 2);
    uint32_t out_va  = arg32(cpu, 3);

    FILE* fp = nullptr;
    {
        std::lock_guard<std::mutex> lock(g_vfs_mtx);
        auto it = g_files.find(h);
        if (it != g_files.end()) fp = it->second.fp;
    }
    if (!fp) {
        if (out_va) cpu.wr32(out_va, 0);
        g_last_error = 6; // ERROR_INVALID_HANDLE
        ret_stdcall(cpu, 5, 0);
        return;
    }
    Guest::ensure_committed(buf_va, to_read);
    size_t got = std::fread(cpu.mem + buf_va, 1, to_read, fp);
    if (out_va) cpu.wr32(out_va, static_cast<uint32_t>(got));
    ret_stdcall(cpu, 5, 1);
}

void win32_WriteFile(Cpu& cpu) {
    uint32_t h        = arg32(cpu, 0);
    uint32_t buf_va   = arg32(cpu, 1);
    uint32_t to_write = arg32(cpu, 2);
    uint32_t out_va   = arg32(cpu, 3);

    // Handle stdout/stderr pseudo-handles (0x1001, 0x1002)
    if (h == 0x1001u || h == 0x1002u) {
        if (to_write > 0 && buf_va) {
            std::string msg(reinterpret_cast<const char*>(cpu.mem + buf_va), to_write);
            while (!msg.empty() && (msg.back() == '\n' || msg.back() == '\r')) msg.pop_back();
            if (!msg.empty()) MM2_LOGI("[GAME] %s", msg.c_str());
        }
        if (out_va) cpu.wr32(out_va, to_write);
        ret_stdcall(cpu, 5, 1);
        return;
    }

    FILE* fp = nullptr;
    {
        std::lock_guard<std::mutex> lock(g_vfs_mtx);
        auto it = g_files.find(h);
        if (it != g_files.end()) fp = it->second.fp;
    }
    if (!fp) {
        if (out_va) cpu.wr32(out_va, 0);
        ret_stdcall(cpu, 5, 0);
        return;
    }
    Guest::ensure_committed(buf_va, to_write);
    size_t wrote = std::fwrite(cpu.mem + buf_va, 1, to_write, fp);
    if (out_va) cpu.wr32(out_va, static_cast<uint32_t>(wrote));
    ret_stdcall(cpu, 5, 1);
}

void win32_SetFilePointer(Cpu& cpu) {
    uint32_t h      = arg32(cpu, 0);
    int32_t  dist   = argi32(cpu, 1);
    uint32_t hi_va  = arg32(cpu, 2);
    uint32_t method = arg32(cpu, 3); // 0=SET, 1=CUR, 2=END

    FILE* fp = nullptr;
    {
        std::lock_guard<std::mutex> lock(g_vfs_mtx);
        auto it = g_files.find(h);
        if (it != g_files.end()) fp = it->second.fp;
    }
    if (!fp) {
        ret_stdcall(cpu, 4, 0xFFFFFFFFu);
        return;
    }
    int whence = (method == 1) ? SEEK_CUR : (method == 2 ? SEEK_END : SEEK_SET);
    int64_t offset = dist;
    if (hi_va) {
        int32_t hi = static_cast<int32_t>(cpu.rd32(hi_va));
        offset = (static_cast<int64_t>(hi) << 32) | static_cast<uint32_t>(dist);
    }
#ifdef _WIN32
    _fseeki64(fp, offset, whence);
    int64_t pos = _ftelli64(fp);
#else
    fseeko(fp, static_cast<off_t>(offset), whence);
    int64_t pos = static_cast<int64_t>(ftello(fp));
#endif
    if (hi_va) cpu.wr32(hi_va, static_cast<uint32_t>(pos >> 32));
    ret_stdcall(cpu, 4, static_cast<uint32_t>(pos & 0xFFFFFFFFu));
}

void win32_SetEndOfFile(Cpu& cpu) {
    uint32_t h = arg32(cpu, 0);
    std::lock_guard<std::mutex> lock(g_vfs_mtx);
    auto it = g_files.find(h);
    if (it != g_files.end() && it->second.fp) {
        std::fflush(it->second.fp);
        ret_stdcall(cpu, 1, 1);
        return;
    }
    ret_stdcall(cpu, 1, 0);
}

void win32_FlushFileBuffers(Cpu& cpu) {
    uint32_t h = arg32(cpu, 0);
    std::lock_guard<std::mutex> lock(g_vfs_mtx);
    auto it = g_files.find(h);
    if (it != g_files.end() && it->second.fp) {
        std::fflush(it->second.fp);
    }
    ret_stdcall(cpu, 1, 1);
}

void win32_CloseHandle(Cpu& cpu) {
    uint32_t h = arg32(cpu, 0);
    {
        std::lock_guard<std::mutex> lock(g_vfs_mtx);
        auto it = g_files.find(h);
        if (it != g_files.end()) {
            if (it->second.fp) std::fclose(it->second.fp);
            g_files.erase(it);
        }
    }
    ret_stdcall(cpu, 1, 1);
}

void win32_DeleteFileA(Cpu& cpu) {
    std::string raw = read_guest_str(cpu, arg32(cpu, 0));
    std::string p = vfs_resolve_read(raw);
    std::error_code ec;
    bool ok = !p.empty() && fs::remove(p, ec);
    ret_stdcall(cpu, 1, ok ? 1u : 0u);
}

void win32_CreateDirectoryA(Cpu& cpu) {
    std::string raw = read_guest_str(cpu, arg32(cpu, 0));
    std::string p = vfs_resolve_write(raw);
    std::error_code ec;
    fs::create_directories(p, ec);
    ret_stdcall(cpu, 2, 1);
}

void win32_GetFileAttributesA(Cpu& cpu) {
    std::string raw = read_guest_str(cpu, arg32(cpu, 0));
    std::string p = vfs_resolve_read(raw);
    if (p.empty()) {
        g_last_error = 2;
        ret_stdcall(cpu, 1, 0xFFFFFFFFu);
        return;
    }
    std::error_code ec;
    bool is_dir = fs::is_directory(p, ec);
    ret_stdcall(cpu, 1, is_dir ? 0x10u : 0x80u);
}

void win32_FindFirstFileA(Cpu& cpu) {
    std::string raw = read_guest_str(cpu, arg32(cpu, 0));
    uint32_t fd_va = arg32(cpu, 1);

    auto parts = split_normalized_path(raw);
    std::string pattern = parts.empty() ? "*" : parts.back();
    if (!parts.empty()) parts.pop_back();

    FindHandle fh;
    std::vector<std::string> seen_lower;
    auto scan_root = [&](const fs::path& root) {
        fs::path dir_path = root;
        if (!parts.empty()) {
            if (!resolve_ci_under(root, parts, dir_path, false)) return;
        }
        std::error_code ec;
        if (!fs::is_directory(dir_path, ec)) return;
        for (const auto& entry : fs::directory_iterator(dir_path, ec)) {
            std::string name = entry.path().filename().string();
            if (wildcard_match_ci(pattern.c_str(), name.c_str())) {
                std::string lo = name;
                std::transform(lo.begin(), lo.end(), lo.begin(), [](unsigned char c){ return static_cast<char>(std::tolower(c)); });
                if (std::find(seen_lower.begin(), seen_lower.end(), lo) == seen_lower.end()) {
                    seen_lower.push_back(lo);
                    fh.matches.push_back(entry);
                }
            }
        }
    };

    scan_root(fs::path(g_save_dir));
    if (g_game_dir != g_save_dir) scan_root(fs::path(g_game_dir));

    MM2_LOGI("FindFirstFileA('%s') -> %zu matches", raw.c_str(), fh.matches.size());
    if (fh.matches.empty()) {
        g_last_error = 2;
        ret_stdcall(cpu, 2, 0xFFFFFFFFu);
        return;
    }

    fill_find_data(cpu, fd_va, fh.matches[0]);
    fh.index = 1;
    std::lock_guard<std::mutex> lock(g_vfs_mtx);
    uint32_t h = g_next_find_handle++;
    g_finds[h] = std::move(fh);
    ret_stdcall(cpu, 2, h);
}

void win32_FindNextFileA(Cpu& cpu) {
    uint32_t h = arg32(cpu, 0);
    uint32_t fd_va = arg32(cpu, 1);
    std::lock_guard<std::mutex> lock(g_vfs_mtx);
    auto it = g_finds.find(h);
    if (it == g_finds.end() || it->second.index >= it->second.matches.size()) {
        g_last_error = 18; // ERROR_NO_MORE_FILES
        ret_stdcall(cpu, 2, 0);
        return;
    }
    fill_find_data(cpu, fd_va, it->second.matches[it->second.index++]);
    ret_stdcall(cpu, 2, 1);
}

void win32_FindClose(Cpu& cpu) {
    uint32_t h = arg32(cpu, 0);
    std::lock_guard<std::mutex> lock(g_vfs_mtx);
    g_finds.erase(h);
    ret_stdcall(cpu, 1, 1);
}

void win32_GetDiskFreeSpaceA(Cpu& cpu) {
    uint32_t spc = arg32(cpu, 1), bps = arg32(cpu, 2), fc = arg32(cpu, 3), tc = arg32(cpu, 4);
    if (spc) cpu.wr32(spc, 8);
    if (bps) cpu.wr32(bps, 512);
    if (fc)  cpu.wr32(fc, 65536);
    if (tc)  cpu.wr32(tc, 131072);
    ret_stdcall(cpu, 5, 1);
}

void win32_GetDriveTypeA(Cpu& cpu) {
    ret_stdcall(cpu, 1, 3); // DRIVE_FIXED
}

void win32_GetModuleFileNameA(Cpu& cpu) {
    uint32_t buf = arg32(cpu, 1);
    uint32_t sz  = arg32(cpu, 2);
    uint32_t len = write_guest_str(cpu, buf, "midtown2.exe", sz);
    ret_stdcall(cpu, 3, len);
}

} // namespace mm2
