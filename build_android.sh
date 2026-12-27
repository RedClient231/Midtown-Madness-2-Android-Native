#!/usr/bin/env bash
set -euo pipefail

OPT="${1:--O3}"
ROOT="$(cd "$(dirname "$0")" && pwd)"
ANDROID_DIR="$ROOT/android"
APP_MAIN="$ANDROID_DIR/app/src/main"
SDL_JAVA_DIR="$ROOT/third_party/SDL2-2.30.11/android-project/app/src/main/java/org/libsdl/app"
SDL_SO="$ROOT/build/sdl2_arm64/libSDL2.so"
BUILD_APK="$ROOT/build/apk"
DIST_DIR="$ROOT/dist"

SDK_ROOT="${ANDROID_HOME:-${ANDROID_SDK_ROOT:-$HOME/Android/Sdk}}"
NDK_ROOT="${ANDROID_NDK_HOME:-${ANDROID_NDK_ROOT:-$(ls -d "$SDK_ROOT"/ndk/* 2>/dev/null | sort -V | tail -n1)}}"
BUILD_TOOLS="$(ls -d "$SDK_ROOT"/build-tools/* 2>/dev/null | sort -V | tail -n1)"
ANDROID_JAR="$(ls -d "$SDK_ROOT"/platforms/android-* 2>/dev/null | sort -V | tail -n1)/android.jar"

HOST_TAG="linux-x86_64"
[[ "$(uname -s)" == "Darwin" ]] && HOST_TAG="darwin-x86_64"
LLVM_STRIP="$NDK_ROOT/toolchains/llvm/prebuilt/$HOST_TAG/bin/llvm-strip"

if [[ ! -f "$SDL_SO" || ! -d "$SDL_JAVA_DIR" ]]; then
    echo "SDL2 2.30.11 for Android ARM64 not found. Run ./tools/setup_sdl2.sh first!" >&2
    exit 1
fi

echo "=== [1/5] Compiling libmain.so (arm64-v8a, C++20 $OPT) ==="
python3 "$ROOT/tools/build_parallel.py" --target android --opt="$OPT"

MAIN_SO="$ROOT/build/android/libmain.so"
STRIPPED_MAIN="$ROOT/build/android/libmain_stripped.so"
cp -f "$MAIN_SO" "$STRIPPED_MAIN"
"$LLVM_STRIP" --strip-unneeded "$STRIPPED_MAIN"

rm -rf "$BUILD_APK"
mkdir -p "$BUILD_APK/gen" "$BUILD_APK/classes" "$BUILD_APK/dex" "$DIST_DIR"

echo "=== [2/5] Compiling resources & manifest via aapt2 ==="
"$BUILD_TOOLS/aapt2" compile --dir "$APP_MAIN/res" -o "$BUILD_APK/res.zip"
"$BUILD_TOOLS/aapt2" link -I "$ANDROID_JAR" --manifest "$APP_MAIN/AndroidManifest.xml" \
    --java "$BUILD_APK/gen" -o "$BUILD_APK/base.apk" "$BUILD_APK/res.zip"

echo "=== [3/5] Compiling SDL2 + MM2Activity Java classes & DEXing via d8 ==="
javac --release 11 -encoding UTF-8 -classpath "$ANDROID_JAR" -d "$BUILD_APK/classes" \
    "$BUILD_APK/gen/com/mm2/port/R.java" \
    "$APP_MAIN/java/com/mm2/port/MM2Activity.java" \
    "$SDL_JAVA_DIR"/*.java

"$BUILD_TOOLS/d8" --release --min-api 26 --lib "$ANDROID_JAR" --output "$BUILD_APK/dex" \
    $(find "$BUILD_APK/classes" -name '*.class')

echo "=== [4/5] Packing APK (classes.dex + libSDL2.so + libmain.so) ==="
java "$ANDROID_DIR/PackApk.java" "$BUILD_APK/base.apk" "$BUILD_APK/packed.apk" \
    "$BUILD_APK/dex/classes.dex" "$SDL_SO" "$STRIPPED_MAIN"

echo "=== [5/5] Zipaligning & signing dist/mm2-arm64.apk ==="
"$BUILD_TOOLS/zipalign" -p -f 4 "$BUILD_APK/packed.apk" "$BUILD_APK/aligned.apk"

KEYSTORE="$ROOT/mm2-debug.jks"
if [[ ! -f "$KEYSTORE" ]]; then
    keytool -genkeypair -v -keystore "$KEYSTORE" -storepass mm2port -keypass mm2port \
        -alias mm2 -keyalg RSA -keysize 2048 -validity 10000 \
        -dname "CN=JoyTxis MM2 Native Android Port, OU=StaticLift, O=JoyTxis, L=Local, ST=NA, C=US"
fi

FINAL_APK="$DIST_DIR/mm2-arm64.apk"
"$BUILD_TOOLS/apksigner" sign --ks "$KEYSTORE" --ks-pass pass:mm2port \
    --key-pass pass:mm2port --ks-key-alias mm2 --out "$FINAL_APK" "$BUILD_APK/aligned.apk"

echo "=== APK READY: $FINAL_APK ==="
