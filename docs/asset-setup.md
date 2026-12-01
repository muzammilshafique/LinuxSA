# Extracting a purchased Play Store copy from an existing Android install

## Recommended: GTAExtractor

Use the [GTAExtractor helper app](https://github.com/RyouVC/GTAExtractor/)
instead of manually traversing Android package and asset-pack paths.

1. Download the latest release of GTAExtractor.
2. Make sure GTA: San Andreas is installed on the Android device and has been
   launched at least once so its downloadable data is present.
3. Open GTAExtractor, optionally enable audio extraction, select the output
   folder, and start extraction.
   Audio extraction requires root access because Android stores the downloaded
   audio packs under the game's private data directory.
4. Wait for extraction to finish, then copy the generated game files into
   the repository's `GAME/` directory described below.

GTAExtractor is maintained separately from this repository. Check its README
and releases for the current Android compatibility and output details.

## Advanced fallback: manual ADB extraction

Google Play normally installs GTA: San Andreas as a split APK set rather than
one standalone APK. Use ADB against the Android installation containing your
purchased copy. First select the device explicitly if more than one appears in
`adb devices`:

### Short version

1. Install GTA: San Andreas from Google Play using the purchased account.

2. Select the Android device and package:

    ```sh
    adb devices
    SERIAL=<serial-from-adb-devices>
    PACKAGE=com.rockstargames.gtasa
    ```

3. Wait for Play Asset Delivery to finish, then verify the version, ABI, and
   downloaded packs:

    ```sh
    # check game version and build arch
    adb shell dumpsys package "$PACKAGE" | tr -d '\r' | grep -E 'versionName=|primaryCpuAbi=|dataDir='
    # find game data
    adb shell find /data/user/0/com.rockstargames.gtasa/files/assetpacks -type d -name assets -print
    ```

    The package should report `versionName=2.11.311` and
    `primaryCpuAbi=arm64-v8a`. Wait until `data_sfx1`, `data_sfx2`, and
    `data_streams` have finished downloading.

4. Pull every APK split and the downloaded asset packs into a local staging
   directory. Do not pull directly into the final game directory:

    ```sh
    # staging directory
    STAGE="$PWD/gtasa-311-staging"
    mkdir -p "$STAGE/apks"

    # get path to APK
    adb shell pm path com.rockstargames.gtasa
    # you will get something like package:/data/app/~~.../com.rockstargames.gtasa-../base.apk ...
    # pull the path from output
    adb pull /data/app/~~<string>/com.rockstargames.gtasa-<string>/ "$STAGE/apks/"

    ```

> [!NOTE]
> APK archives are signed ZIP archives, you may extract them like any other ZIP archive, use 7-Zip or any archive manager to open directlt,
> or rename the `.apk` extension to `.zip` and your file manager
> may open it as a ZIP archive.

5. Extract the native libraries from `split_config.arm64_v8a.apk`. You should see `lib/arm64-v8a/libGame.so` and `lib/arm64-v8a/libc++_shared.so` in the staging directory.
   Extract those using `unzip` or your favorite archive manager.

6. Extract `split_data_main.apk`, and get the `assets/` directory from it.

7. Move the extracted files into this repository's `GAME/` directory:
   a. Copy the contents of `assets/` into `GAME/`
   b. Copy files from `assetpacks/*/.../.../assets/audio/` into `GAME/audio/`
   c. Copy `libGame.so` and `libc++_shared.so` from `split_config.arm64_v8a.apk` into `GAME/` (used at startup for read-only `.rodata`/data image segments and symbol tables — all game code runs natively on x86_64)
   d. Default configs (`settings.conf`, `controls.txt`, `Adjustable.cfg`, `assetfile.txt`) are automatically copied from `runtime/` into `GAME/` when you build with CMake (without overwriting any existing edits).

The finished `GAME/` directory structure should look like this:
```text
GAME/
├── LinuxSA                            # native x86_64 executable (auto-copied by CMake build)
├── libGame.so                         # from split_config.arm64_v8a.apk (data/rodata image)
├── libc++_shared.so                   # from split_config.arm64_v8a.apk (matching NDK image)
├── assetfile.txt
├── Adjustable.cfg
├── controls.txt
├── settings.conf
├── anim/
├── audio/
│   ├── config/                        # APK assets
│   ├── sfx/                           # data_sfx1 + data_sfx2 packs
│   └── streams/                       # data_streams pack / radio audio
├── data/
├── models/
├── rockstar/
├── texdb/
├── text/
├── textures/
├── scache.txt
├── scache_small.txt
├── scache_small_low.txt
├── stream.ini
├── version.txt
└── ...
```

Do not leave an `assets/` wrapper directory inside `GAME/`:
`assets/data/...` becomes `GAME/data/...`, and
`assets/audio/streams/...` becomes `GAME/audio/streams/...`.
