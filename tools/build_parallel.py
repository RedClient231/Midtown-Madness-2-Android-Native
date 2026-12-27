import argparse
import concurrent.futures
import os
import subprocess
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SRC = ROOT / "src"
SDL_DIR = ROOT / "third_party" / "SDL2-2.30.11"


def find_ndk() -> Path:
    for env_var in ("ANDROID_NDK_HOME", "ANDROID_NDK_ROOT", "NDK_HOME"):
        val = os.environ.get(env_var)
        if val and Path(val).is_dir():
            return Path(val)
    sdk_candidates = [
        os.environ.get("ANDROID_HOME"),
        os.environ.get("ANDROID_SDK_ROOT"),
        str(Path.home() / "AppData" / "Local" / "Android" / "Sdk") if os.name == "nt" else None,
        str(Path.home() / "Android" / "Sdk"),
        str(Path.home() / "Library" / "Android" / "sdk"),
    ]
    for sc in sdk_candidates:
        if not sc:
            continue
        ndk_parent = Path(sc) / "ndk"
        if ndk_parent.is_dir():
            versions = sorted([p for p in ndk_parent.iterdir() if p.is_dir()], reverse=True)
            if versions:
                return versions[0]
    raise RuntimeError("Android NDK not found. Set ANDROID_NDK_HOME or ANDROID_HOME.")


def find_ndk_clang(ndk: Path) -> Path:
    prebuilt = ndk / "toolchains" / "llvm" / "prebuilt"
    if os.name == "nt":
        host_tag = "windows-x86_64"
        suffix = ".cmd"
    elif sys.platform == "darwin":
        host_tag = "darwin-x86_64"
        suffix = ""
    else:
        host_tag = "linux-x86_64"
        suffix = ""
    return prebuilt / host_tag / "bin" / f"aarch64-linux-android26-clang++{suffix}"

def collect_sources():
    files = []
    for sub in ["cpu", "win32", "gfx", "audio", "input", "lifted"]:
        files.extend(sorted((SRC / sub).glob("*.cpp")))
    files.append(SRC / "main_android.cpp")
    return files

def needs_rebuild(src: Path, obj: Path, headers_mtime: float) -> bool:
    if not obj.exists():
        return True
    obj_mt = obj.stat().st_mtime
    return src.stat().st_mtime > obj_mt or headers_mtime > obj_mt

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--target", choices=["host", "android"], required=True)
    ap.add_argument("--jobs", type=int, default=os.cpu_count() or 8)
    ap.add_argument("--opt", default="-O2")
    ap.add_argument("--clean", action="store_true")
    args = ap.parse_args()

    out_dir = ROOT / "build" / args.target
    obj_dir = out_dir / "obj"
    obj_dir.mkdir(parents=True, exist_ok=True)

    sources = collect_sources()
    # Non-lifted headers change more often; track their mtimes separately from mm2_decls.hpp
    core_headers = [SRC / "cpu" / "cpu.hpp", SRC / "win32" / "win32_common.hpp"]
    decls_hdr = SRC / "lifted" / "mm2_decls.hpp"
    core_hdr_mt = max(h.stat().st_mtime for h in core_headers if h.exists())
    all_hdr_mt = max(core_hdr_mt, decls_hdr.stat().st_mtime if decls_hdr.exists() else 0.0)

    if args.target == "host":
        cxx = "clang++"
        common_flags = [
            "-std=c++20", args.opt, "-fwrapv", "-fno-exceptions", "-fno-rtti",
            "-DMM2_HEADLESS_BUILD",
            f"-I{SRC}",
            "-Wno-unused-variable", "-Wno-unused-label", "-Wno-parentheses-equality",
        ]
        out_bin = out_dir / "mm2_host_test.exe"
    else:
        ndk = find_ndk()
        cxx = str(find_ndk_clang(ndk))
        common_flags = [
            "-std=c++20", args.opt, "-fwrapv", "-fno-exceptions", "-fno-rtti",
            "-fPIC", "-march=armv8-a+simd",
            "-D__ANDROID__",
            f"-I{SRC}",
            f"-I{SDL_DIR / 'include'}",
            "-Wno-unused-variable", "-Wno-unused-label", "-Wno-parentheses-equality",
        ]
        out_bin = out_dir / "libmain.so"

    tasks = []
    objs = []
    for s in sources:
        rel = s.relative_to(SRC).as_posix().replace("/", "_")
        obj = obj_dir / (rel + ".o")
        objs.append(obj)
        is_lifted = (s.parent.name == "lifted")
        hdr_mt = decls_hdr.stat().st_mtime if (is_lifted and s.name.startswith("mm2_part_")) else all_hdr_mt
        # Also rebuild lifted parts if cpu.hpp changed
        if is_lifted:
            hdr_mt = max(hdr_mt, (SRC / "cpu" / "cpu.hpp").stat().st_mtime)
        if args.clean or needs_rebuild(s, obj, hdr_mt):
            tasks.append((s, obj))

    t0 = time.time()
    print(f"[{args.target}] Compiling {len(tasks)}/{len(sources)} TUs with {args.jobs} jobs ({args.opt})...", flush=True)

    def compile_one(pair):
        src, obj = pair
        cmd = [cxx, *common_flags, "-c", str(src), "-o", str(obj)]
        res = subprocess.run(cmd, capture_output=True, text=True)
        return src, res.returncode, res.stdout, res.stderr

    failed = 0
    if tasks:
        with concurrent.futures.ThreadPoolExecutor(max_workers=args.jobs) as ex:
            futs = [ex.submit(compile_one, p) for p in tasks]
            done = 0
            for fut in concurrent.futures.as_completed(futs):
                src, rc, out, err = fut.result()
                done += 1
                if rc != 0:
                    failed += 1
                    print(f"\n[ERROR] {src}:\n{out}\n{err}", flush=True)
                elif done % 8 == 0 or done == len(tasks):
                    print(f"  compiled {done}/{len(tasks)} ({time.time()-t0:.1f}s)", flush=True)

    if failed:
        print(f"Compilation failed ({failed} files).", file=sys.stderr)
        sys.exit(1)

    print(f"[{args.target}] Linking {out_bin}...", flush=True)
    if args.target == "host":
        link_cmd = [cxx, "-o", str(out_bin), *[str(o) for o in objs], "-lkernel32"]
    else:
        sdl_so = ROOT / "build" / "sdl2_arm64" / "libSDL2.so"
        link_cmd = [
            cxx, "-shared", "-Wl,-soname,libmain.so",
            "-static-libstdc++",
            "-o", str(out_bin),
            *[str(o) for o in objs],
            str(sdl_so),
            "-lGLESv3", "-lEGL", "-landroid", "-llog", "-lm", "-ldl",
        ]

    res = subprocess.run(link_cmd, capture_output=True, text=True)
    if res.returncode != 0:
        print(f"[LINK ERROR]\n{res.stdout}\n{res.stderr}", file=sys.stderr)
        sys.exit(1)

    print(f"[{args.target}] Built {out_bin} ({out_bin.stat().st_size:,} bytes) in {time.time()-t0:.1f}s!", flush=True)

if __name__ == "__main__":
    main()
