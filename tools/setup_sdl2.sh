#!/usr/bin/env bash
# Downloads official SDL2 2.30.11 source and builds libSDL2.so for Android arm64-v8a
set -euo pipefail

ROOT="$(cd "$(dirname "$0")/.." && pwd)"
SDL_VER="2.30.11"
THIRD_PARTY="$ROOT/third_party"
SDL_DIR="$THIRD_PARTY/SDL2-$SDL_VER"
BUILD_DIR="$ROOT/build/sdl2_arm64"

SDK_ROOT="${ANDROID_HOME:-${ANDROID_SDK_ROOT:-$HOME/Android/Sdk}}"
NDK_ROOT="${ANDROID_NDK_HOME:-${ANDROID_NDK_ROOT:-$(ls -d "$SDK_ROOT"/ndk/* 2>/dev/null | sort -V | tail -n1)}}"

mkdir -p "$THIRD_PARTY" "$BUILD_DIR"

if [[ ! -f "$SDL_DIR/CMakeLists.txt" ]]; then
    URL="https://github.com/libsdl-org/SDL/releases/download/release-$SDL_VER/SDL2-$SDL_VER.tar.gz"
    echo "Downloading SDL2 $SDL_VER from $URL ..."
    curl -L "$URL" -o "$THIRD_PARTY/SDL2-$SDL_VER.tar.gz"
    tar -xzf "$THIRD_PARTY/SDL2-$SDL_VER.tar.gz" -C "$THIRD_PARTY"
    rm -f "$THIRD_PARTY/SDL2-$SDL_VER.tar.gz"
fi

cmake -S "$SDL_DIR" -B "$BUILD_DIR" \
    -DCMAKE_TOOLCHAIN_FILE="$NDK_ROOT/build/cmake/android.toolchain.cmake" \
    -DANDROID_ABI=arm64-v8a \
    -DANDROID_PLATFORM=android-26 \
    -DCMAKE_BUILD_TYPE=Release \
    -DSDL_SHARED=ON \
    -DSDL_STATIC=OFF

cmake --build "$BUILD_DIR" --target SDL2 -j "$(nproc 2>/dev/null || sysctl -n hw.ncpu)"
echo "SDL2 ready at: $BUILD_DIR/libSDL2.so"
