param(
    [string]$DeviceAddr = "",
    [string]$GameDir = "",
    [switch]$SkipAssets
)
$ErrorActionPreference = "Stop"

$Root = $PSScriptRoot
$SdkRoot = $env:ANDROID_HOME
if (-not $SdkRoot) { $SdkRoot = $env:ANDROID_SDK_ROOT }
if (-not $SdkRoot) { $SdkRoot = Join-Path $env:LOCALAPPDATA "Android\Sdk" }

$Adb = Join-Path $SdkRoot "platform-tools\adb.exe"
if (-not (Test-Path $Adb)) {
    $AdbCmd = Get-Command adb -ErrorAction SilentlyContinue
    if ($AdbCmd) { $Adb = $AdbCmd.Source } else { throw "adb not found. Set ANDROID_HOME or add platform-tools to PATH." }
}

$Apk       = "$Root\dist\mm2-arm64.apk"
$RemoteDir = "/sdcard/Android/data/com.mm2.port/files"

if (-not $GameDir) { $GameDir = $env:MM2_GAME_DIR }
if (-not $SkipAssets -and (-not $GameDir -or -not (Test-Path $GameDir))) {
    throw "Specify -GameDir '<path to your PC Midtown Madness 2 Game Files>' (or set MM2_GAME_DIR, or pass -SkipAssets)."
}

if ($DeviceAddr -ne "") {
    Write-Host "Connecting to wireless ADB $DeviceAddr..."
    & $Adb connect $DeviceAddr
}
& $Adb devices -l

$sArgs = @()
if ($DeviceAddr -ne "") { $sArgs = @("-s", $DeviceAddr) }

$devs = (& $Adb devices) | Select-String "\sdevice$"
if (-not $devs) {
    throw "No ADB device connected. Pass -DeviceAddr <ip:port> or connect via USB/Wireless Debugging."
}

Write-Host "=== Installing $Apk ==="
& $Adb @sArgs install -r $Apk
if ($LASTEXITCODE -ne 0) { throw "adb install failed" }

& $Adb @sArgs shell "mkdir -p $RemoteDir $RemoteDir/players"

if (-not $SkipAssets) {
    $files = @("midtown2.exe", "mmlang.dll", "badvideo.txt", "mm2core.ar", "mm2tex.ar", "mm2aud.ar", "mm2audex.ar")
    foreach ($f in $files) {
        $local = Join-Path $GameDir $f
        if (-not (Test-Path $local)) { continue }
        $lsz = (Get-Item $local).Length
        $rsz = ((& $Adb @sArgs shell "stat -c %s '$RemoteDir/$f' 2>/dev/null") | Out-String).Trim()
        if ($rsz -eq "$lsz") {
            Write-Host "  [skip] $f ($lsz bytes already on device)"
        } else {
            Write-Host "  [push] $f ($([Math]::Round($lsz / 1MB, 1)) MB)..."
            & $Adb @sArgs push $local "$RemoteDir/$f"
            if ($LASTEXITCODE -ne 0) { throw "adb push failed for $f" }
        }
    }
    if (Test-Path "$GameDir\players") {
        Write-Host "  [push] players/..."
        & $Adb @sArgs push "$GameDir\players" "$RemoteDir/"
    }
}

Write-Host "=== Launching com.mm2.port/.MM2Activity ==="
& $Adb @sArgs logcat -c
& $Adb @sArgs shell am force-stop com.mm2.port
& $Adb @sArgs shell am start -n com.mm2.port/.MM2Activity
Write-Host "=== Done! Run adb logcat -s MM2 SDL to inspect logs ==="
