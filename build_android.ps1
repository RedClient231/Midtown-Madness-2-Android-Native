param(
    [string]$Opt = "-O3",
    [switch]$Clean
)
$ErrorActionPreference = "Stop"

$Root       = $PSScriptRoot
$AndroidDir = "$Root\android"
$AppMain    = "$AndroidDir\app\src\main"
$SdlJavaDir = "$Root\third_party\SDL2-2.30.11\android-project\app\src\main\java\org\libsdl\app"
$SdlSo      = "$Root\build\sdl2_arm64\libSDL2.so"
$BuildApk   = "$Root\build\apk"
$DistDir    = "$Root\dist"

# Auto-detect Android SDK
$SdkRoot = $env:ANDROID_HOME
if (-not $SdkRoot) { $SdkRoot = $env:ANDROID_SDK_ROOT }
if (-not $SdkRoot) { $SdkRoot = Join-Path $env:LOCALAPPDATA "Android\Sdk" }
if (-not (Test-Path $SdkRoot)) { throw "Android SDK not found. Set ANDROID_HOME or install Android SDK." }

# Auto-detect latest NDK
$NdkRoot = $env:ANDROID_NDK_HOME
if (-not $NdkRoot) { $NdkRoot = $env:ANDROID_NDK_ROOT }
if (-not $NdkRoot) {
    $NdkRoot = (Get-ChildItem "$SdkRoot\ndk" -Directory | Sort-Object Name -Descending | Select-Object -First 1).FullName
}
if (-not $NdkRoot -or -not (Test-Path $NdkRoot)) { throw "Android NDK not found under $SdkRoot\ndk. Set ANDROID_NDK_HOME." }
$NdkBin = "$NdkRoot\toolchains\llvm\prebuilt\windows-x86_64\bin"

# Auto-detect latest Build-Tools & Android Platform JAR
$BuildTools = (Get-ChildItem "$SdkRoot\build-tools" -Directory | Sort-Object Name -Descending | Select-Object -First 1).FullName
$PlatformDir = (Get-ChildItem "$SdkRoot\platforms" -Directory | Sort-Object Name -Descending | Select-Object -First 1).FullName
$AndroidJar  = "$PlatformDir\android.jar"

# Auto-detect JDK 17+
$JavaHome = $env:JAVA_HOME
if (-not $JavaHome -or -not (Test-Path "$JavaHome\bin\javac.exe")) {
    $jdkCandidates = @(
        (Get-ChildItem "C:\Program Files\Microsoft\jdk-*" -Directory -ErrorAction SilentlyContinue | Sort-Object Name -Descending | Select-Object -First 1).FullName,
        (Get-ChildItem "C:\Program Files\Eclipse Adoptium\jdk-*" -Directory -ErrorAction SilentlyContinue | Sort-Object Name -Descending | Select-Object -First 1).FullName,
        (Get-ChildItem "C:\Program Files\Java\jdk-*" -Directory -ErrorAction SilentlyContinue | Sort-Object Name -Descending | Select-Object -First 1).FullName,
        "C:\Program Files\Android\Android Studio\jbr"
    )
    $JavaHome = $jdkCandidates | Where-Object { $_ -and (Test-Path "$_\bin\javac.exe") } | Select-Object -First 1
}
if (-not $JavaHome) { throw "JDK 11/17+ not found. Set JAVA_HOME." }
$JavaBin = "$JavaHome\bin"
$env:JAVA_HOME = $JavaHome
$env:PATH = "$JavaBin;$env:PATH"

# Auto-detect Python 3
$PyCmd = Get-Command python -ErrorAction SilentlyContinue
if ($PyCmd) { $Py = $PyCmd.Source } else { $Py = "python" }

$LlvmStrip  = "$NdkBin\llvm-strip.exe"
$Aapt2      = "$BuildTools\aapt2.exe"
$D8         = "$BuildTools\d8.bat"
$ZipAlign   = "$BuildTools\zipalign.exe"
$ApkSigner  = "$BuildTools\apksigner.bat"
$Javac      = "$JavaBin\javac.exe"
$Keytool    = "$JavaBin\keytool.exe"

if (-not (Test-Path $SdlSo) -or -not (Test-Path $SdlJavaDir)) {
    throw "SDL2 2.30.11 for Android ARM64 not found. Run .\tools\setup_sdl2.ps1 first!"
}

Write-Host "=== [1/5] Compiling libmain.so (arm64-v8a, C++20 $Opt) ==="
$pyArgs = @("$Root\tools\build_parallel.py", "--target", "android", "--opt=$Opt")
if ($Clean) { $pyArgs += "--clean" }
& $Py @pyArgs
if ($LASTEXITCODE -ne 0) { throw "libmain.so build failed ($LASTEXITCODE)" }

$MainSo = "$Root\build\android\libmain.so"
$StrippedMain = "$Root\build\android\libmain_stripped.so"
Copy-Item $MainSo $StrippedMain -Force
& $LlvmStrip "--strip-unneeded" $StrippedMain
if ($LASTEXITCODE -ne 0) { throw "llvm-strip failed" }

if (Test-Path $BuildApk) { Remove-Item -Recurse -Force $BuildApk }
New-Item -ItemType Directory -Force -Path "$BuildApk\gen", "$BuildApk\classes", "$BuildApk\dex", $DistDir | Out-Null

Write-Host "=== [2/5] Compiling resources & manifest via aapt2 ==="
& $Aapt2 compile --dir "$AppMain\res" -o "$BuildApk\res.zip"
if ($LASTEXITCODE -ne 0) { throw "aapt2 compile failed" }
& $Aapt2 link -I $AndroidJar --manifest "$AppMain\AndroidManifest.xml" --java "$BuildApk\gen" -o "$BuildApk\base.apk" "$BuildApk\res.zip"
if ($LASTEXITCODE -ne 0) { throw "aapt2 link failed" }

Write-Host "=== [3/5] Compiling SDL2 + MM2Activity Java classes & DEXing via d8 ==="
$JavaFiles = @("$BuildApk\gen\com\mm2\port\R.java", "$AppMain\java\com\mm2\port\MM2Activity.java")
$JavaFiles += (Get-ChildItem $SdlJavaDir -Filter "*.java" | ForEach-Object { $_.FullName })
& $Javac --release 11 -encoding UTF-8 -classpath $AndroidJar -d "$BuildApk\classes" @JavaFiles
if ($LASTEXITCODE -ne 0) { throw "javac failed" }

$ClassFiles = Get-ChildItem "$BuildApk\classes" -Recurse -Filter "*.class" | ForEach-Object { $_.FullName }
& $D8 --release --min-api 26 --lib $AndroidJar --output "$BuildApk\dex" @ClassFiles
if ($LASTEXITCODE -ne 0) { throw "d8 failed" }

Write-Host "=== [4/5] Packing APK (classes.dex + libSDL2.so + libmain.so) ==="
& "$JavaBin\java.exe" "$AndroidDir\PackApk.java" "$BuildApk\base.apk" "$BuildApk\packed.apk" "$BuildApk\dex\classes.dex" $SdlSo $StrippedMain
if ($LASTEXITCODE -ne 0) { throw "PackApk failed" }

Write-Host "=== [5/5] Zipaligning & signing dist\mm2-arm64.apk ==="
& $ZipAlign -p -f 4 "$BuildApk\packed.apk" "$BuildApk\aligned.apk"
if ($LASTEXITCODE -ne 0) { throw "zipalign failed" }

$Keystore = "$Root\mm2-debug.jks"
if (-not (Test-Path $Keystore)) {
    & $Keytool -genkeypair -v -keystore $Keystore -storepass mm2port -keypass mm2port `
        -alias mm2 -keyalg RSA -keysize 2048 -validity 10000 `
        -dname "CN=JoyTxis MM2 Native Android Port, OU=StaticLift, O=JoyTxis, L=Local, ST=NA, C=US"
    if ($LASTEXITCODE -ne 0) { throw "keytool failed" }
}

$FinalApk = "$DistDir\mm2-arm64.apk"
& $ApkSigner sign --ks $Keystore --ks-pass pass:mm2port --key-pass pass:mm2port --ks-key-alias mm2 --out $FinalApk "$BuildApk\aligned.apk"
if ($LASTEXITCODE -ne 0) { throw "apksigner failed" }

Write-Host "=== APK READY: $FinalApk ($([Math]::Round((Get-Item $FinalApk).Length / 1MB, 2)) MB) ==="
