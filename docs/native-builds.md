# Barbie Paardrijclub 1.1.2 desktop builds

Choose [GitHub](https://github.com/NostalgiaRealm/Barbie-Paardrijclub/releases/tag/v1.1.2) or [GitLab](https://gitlab.com/Nostalgia_Realm/Barbie-Paardrijclub/-/releases/v1.1.2). Both hosts offer the same six files. Each download includes the offline game, the Dutch, English, French and Spanish editions, music, videos, the original icon and Dutch manual. Download one file for your system. The application stores each player's progress locally.

Since 1.1.1 the speaker button no longer needs an emoji font. In 1.1.0 it could appear as a square under Wine. The launch checks below were run on 1.1.0. Results of starting the 1.1.2 packages are added to the [test record](functional-parity.md#downloads-that-end-early-26-december-2026) after the release.

## Downloads and installation

| System | Download | Launch |
|---|---|---|
| Windows x64 | `Barbie-Paardrijclub-1.1.2-win-x64.exe` | Run the installer and choose a destination. Start from the optional Start menu or desktop shortcut. |
| Windows x64 | `Barbie-Paardrijclub-1.1.2-win-x64.zip` | Extract the whole ZIP and start `barbiepaardrijclub.exe`. |
| Linux x64 | `Barbie-Paardrijclub-1.1.2-linux-x86_64.AppImage` | Make the AppImage executable and launch it as a normal user. |
| Linux x64 | `Barbie-Paardrijclub-1.1.2-linux-x64.tar.gz` | Extract the entire folder and start `barbiepaardrijclub`. |
| macOS Intel | `Barbie-Paardrijclub-1.1.2-mac-x64.zip` | Extract and move `Barbie Paardrijclub.app` into Applications. |
| macOS Apple silicon | `Barbie-Paardrijclub-1.1.2-mac-arm64.zip` | Extract and move `Barbie Paardrijclub.app` into Applications. |

For Linux without FUSE, use the AppImage's extraction mode.

```sh
chmod +x Barbie-Paardrijclub-1.1.2-linux-x86_64.AppImage
./Barbie-Paardrijclub-1.1.2-linux-x86_64.AppImage --appimage-extract-and-run
```

Keep the supporting files with the executable when using an archive. The Linux launcher keeps the Electron sandbox enabled. Windows builds are unsigned. The macOS applications have ad-hoc signatures without a Developer ID or notarization. Windows or macOS security checks may prevent launch. See [platform checks](functional-parity.md) for what ran on each system.

Press F11 on Linux and Windows or Control+Command+F on macOS to toggle fullscreen. The native menu follows the selected game language. Open Help to read the original Dutch PDF manual. The game's Print button opens the operating system's print dialog with one landscape page. Choose a printer or an available PDF destination, or cancel and return to the game. If Electron cannot find a printer, a Save dialog lets you keep the page as a PDF.

## Saves and upgrades

The game keeps the same profile when you move it or upgrade it. Both Windows packages use the same profile, as do the Linux packages.

| System | Default application profile |
|---|---|
| Windows | `%APPDATA%\Barbie Paardrijclub` |
| Linux | `~/.config/Barbie Paardrijclub` |
| macOS | `~/Library/Application Support/Barbie Paardrijclub` |

The game keeps the original `barbie://game/barbiepaardrijclub/` storage origin. The website has a separate profile. To transfer Dutch saves, open the settings gear and choose **Voortgang downloaden**. At the destination, back up any current progress before selecting **Voortgang terugzetten** and the saved JSON file. Press **Esc** first if the game has captured the mouse.

Closing the application requests a normal game exit and waits for pending saves to finish. After 15 seconds it offers to return to the game or force a close. Return to the game to answer any open question and avoid losing changes.

## Personal builds from the public tag

The cross-build setup uses an x86-64 Linux host with Node.js 24 and npm, Python 3.11 or newer, Git, Wine with 32-bit and 64-bit support, and a working graphical session for Wine. An isolated Xvfb session also works. Have tar, gzip, xz, 7-Zip, curl and standard Linux build tools available. Dependency and tool downloads require network access during the build. The finished applications work offline.

```sh
git clone --branch v1.1.2 --depth 1 https://github.com/NostalgiaRealm/Barbie-Paardrijclub.git
cd Barbie-Paardrijclub
npm ci
npm run build
node tools/native/verify-package.mjs --source
ELECTRON_BUILDER_COMPRESSION_LEVEL=6 npm run native:build
```

For GitLab, use `https://gitlab.com/Nostalgia_Realm/Barbie-Paardrijclub.git` in the same clone command. The first build produces the [complete browser export](hosting.md) in `dist/barbiepaardrijclub/`. Run `npm run desktop` for a development launch. The final command creates all six packages, `SHA256SUMS.txt` and `release-manifest.json` in `native-builds/1.1.2/`. To build a subset, replace the final command with one of these.

```sh
npm run native:build -- --linux
npm run native:build -- --win
npm run native:build -- --mac
npm run native:build -- --mac --x64
npm run native:build -- --mac --arm64
npm run native:build -- --linux --dir
```

Use a clean output folder for a new revision. The `--dir` option produces unpacked applications only. Packaging runs with publication disabled, uses a dedicated build-time Wine prefix, and requires no signing identity, upload account, original CD or existing application. The original-game research and recompilation procedures are separate from this build.

The [desktop descriptor](../desktop/release.json) lists the required version, export path and editions. [The web build](../tools/build.mjs) writes a sorted file list with lengths and SHA-256 digests to `dist/desktop-runtime.json`, outside the exported tree. The packager checks all four game manifests, shared media ranges, compiled code, icon assets and the entire export before building. It binds that manifest digest to the build process and compares every copied file with it. Run the web build again after changing the game. Keep the desktop runtime manifest with the build evidence.

Electron 45.3.2 and electron-builder 26.18.0 are pinned by the npm lock. The [Mac signing helper](../tools/native/fetch-codesign.py) fetches rcodesign 0.29.0 from its public release and verifies its archive and executable hashes. The build independently checks the Mach-O signatures, entitlements, nested bundles and sealed resources. These checks cover static integrity. A Mac is needed for native launch and Gatekeeper checks.

## Verification

Run the following checks after a complete build on Linux.

```sh
node --test tools/tests/desktop-runtime.mjs
python3 tools/native/verify-release.py
(cd native-builds/1.1.2 && sha256sum --check SHA256SUMS.txt)
```

The Node suite uses a small synthetic export. It checks localized menus, the save origin, reproducible hashes, changed files, missing editions, range boundaries, offline protocol responses and the printer callback contract. The release checker requires Python’s `pefile` package, 7-Zip and unzip. It reads all six packages, compares the embedded Windows installer payload with the portable application, checks icons and the AppImage launcher, and rechecks the Mac signatures after extraction. Run individual steps with `python3 tools/native/verify-release.py linux windows mac archives final`, keeping the combined summary step last. Compare published downloads with the publisher's SHA-256 list. Local packaging tools can generate different archive timestamps.

Run the launch checks on Linux with Wine, Xvfb, xauth, D-Bus, FFmpeg, ImageMagick 7 and Tesseract with English data. The installer check performs a silent per-user installation inside a new disposable Wine prefix. The ZIP check uses a separate fresh prefix. Both Windows checks look for the illustrated Dutch opening screen and readable language labels. Linux checks start the actual package, select the language on a stall, verify the picture, selection sound and localized menus, sample the audio during a spoken line and continue to sign-in. Summaries go to `evidence/desktop/1.1.0/`.

```sh
python3 tools/native/check-launch.py nsis
python3 tools/native/check-launch.py zip
python3 tools/native/check-launch.py appimage
python3 tools/native/check-launch.py tar --language all
```

For the Linux PDF fallback test, install Xvfb, xauth, D-Bus, xte, Python Pillow, ImageMagick 7, Tesseract with English data and Poppler tools. Run each check in a local terminal. The test creates a private display, home and application profile and disables access to the normal CUPS server. It reads the system Save dialog on the private display, verifies that the PDF destination is available, cancels once, then saves and checks a generated color chart. It leaves any printer dialog untouched. For an in-game check, append the path to a disposable Dutch save with a rider, horse and album photo. This route uses the first rider card and exercises the club book and a framed photo. Find the screenshots, PDF files and report in the new directory printed at startup.

```sh
node tools/native/check-linux-print.mjs --source
node tools/native/check-linux-print.mjs native-builds/1.1.2/Barbie-Paardrijclub-1.1.2-linux-x86_64.AppImage
python3 tools/native/check-launch.py appimage --print-save /path/to/disposable-dutch-save.json
```

The [source print report](../evidence/desktop/1.1.0/source-print.json) covers the Linux PDF fallback, a generated color chart, the Dutch club book and a framed photo. Physical printing remains unverified.

See the [version-specific record](functional-parity.md) for actual checks and remaining gaps. Historical evidence includes the [1.0.4 package checks](../evidence/native/1.0.4/packaging/final-verification-summary.json), [1.0.4 Linux touch check](../evidence/native/1.0.4/linux/summary.json), [1.0.3 mouse capture](../evidence/native/1.0.3/), [1.0.2 memory fix](../evidence/native/1.0.2/) and [initial builds](native-builds-1.0.0.md). Version 1.0.4 used the earlier touch-controls runtime. The later [website print-color correction](file-picker-print-evidence.md#print-preview-colors) is included in the 1.1.0 desktop source.

### Installer on Wine

The [Wine-specific NSIS check](../desktop/installer.nsh) is included automatically from the `desktop` build resources. Keep it with the installer configuration. It avoids a false “game is running” warning on a fresh prefix. On Windows the normal electron-builder check applies. The launch test records passive desktop captures under `temp_work/110-desktop/` and keeps the verified title screen and hashes under `evidence/desktop/1.1.0/`. See the [reproduction and fix](functional-parity.md#windows-installer-on-wine).
