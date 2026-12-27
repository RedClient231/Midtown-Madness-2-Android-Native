# Downloads official SDL2 2.30.11 source and builds libSDL2.so for Android arm64-v8a
$ErrorActionPreference = "Stop"

$Root = (Resolve-Path "$PSScriptRoot\..").Path
$ThirdParty = "$Root\third_party"
$SdlVer = "2.30.11"
$SdlDir = "$ThirdParty\SDL2-$SdlVer"
$BuildDir = "$Root\build\sdl2_arm64"

$SdkRoot = $env:ANDROID_HOME
if (-not $SdkRoot) { $SdkRoot = $env:ANDROID_SDK_ROOT }
if (-not $SdkRoot) { $SdkRoot = Join-Path $env:LOCALAPPDATA "Android\Sdk" }
$NdkRoot = $env:ANDROID_NDK_HOME
if (-not $NdkRoot) {
    $NdkRoot = (Get-ChildItem "$SdkRoot\ndk" -Directory | Sort-Object Name -Descending | Select-Object -First 1).FullName
}
if (-not $NdkRoot) { throw "Android NDK not found. Set ANDROID_NDK_HOME or ANDROID_HOME." }

New-Item -ItemType Directory -Force -Path $ThirdParty, $BuildDir | Out-Null

if (-not (Test-Path "$SdlDir\CMakeLists.txt")) {
    $ZipPath = "$ThirdParty\SDL2-$SdlVer.zip"
    $Url = "https://github.com/libsdl-org/SDL/releases/download/release-$SdlVer/SDL2-$SdlVer.zip"
    Write-Host "Downloading SDL2 $SdlVer from $Url ..."
    Invoke-WebRequest -Uri $Url -OutFile $ZipPath
    Expand-Archive -Path $ZipPath -DestinationPath $ThirdParty -Force
    Remove-Item $ZipPath -Force
}

$Cmake = (Get-Command cmake -ErrorAction SilentlyContinue).Source
if (-not $Cmake) {
    $Cmake = (Get-ChildItem "$SdkRoot\cmake" -Recurse -Filter "cmake.exe" -ErrorAction SilentlyContinue | Select-Object -First 1).FullName
}
if (-not $Cmake) { throw "cmake.exe not found. Install CMake or Android SDK CMake." }

$Make = "$NdkRoot\prebuilt\windows-x86_64\bin\make.exe"
$Toolchain = "$NdkRoot\build\cmake\android.toolchain.cmake"

Write-Host "Configuring SDL2 $SdlVer (arm64-v8a, android-26, Release)..."
& $Cmake -S $SdlDir -B $BuildDir -G "Unix Makefiles" `
    "-DCMAKE_TOOLCHAIN_FILE=$Toolchain" `
    "-DCMAKE_MAKE_PROGRAM=$Make" `
    "-DANDROID_ABI=arm64-v8a" `
    "-DANDROID_PLATFORM=android-26" `
    "-DCMAKE_BUILD_TYPE=Release" `
    "-DSDL_SHARED=ON" `
    "-DSDL_STATIC=OFF"
if ($LASTEXITCODE -ne 0) { throw "CMake configure failed" }

Write-Host "Building libSDL2.so..."
& $Cmake --build $BuildDir --target SDL2 -j ([Environment]::ProcessorCount)
if ($LASTEXITCODE -ne 0) { throw "SDL2 build failed" }

Write-Host "SDL2 ready at: $BuildDir\libSDL2.so"
