# Desktop builds — version 1.0.0

The Windows, Linux and macOS applications package the same Dutch Barbie Paardrijclub browser/Wasm game with Electron 45.3.2. They include the original game assets and manual and run offline, without a separate browser installation or connection to the published website. This is desktop packaging of the existing static x86-to-Wasm implementation, not a new native-CPU recompilation. The original animation cadence, simulation, audio and gameplay remain unchanged; roughly 60 canvas presentations per second still include repeated original game pictures.

**All six version 1.0.0 packages are built and their final integrity checks pass.** The actual Linux AppImage passed the selected race, normal return and exit, audio capture, original five-page manual, native window close and exact save transfer/persistence checks. Windows and macOS package checks are complete with the execution limits below.

The overall completion record is `evidence/native/completion.json`; it binds the final artifacts and platform reports. Test applications and the task-owned display have been closed, and isolated test profiles/evidence are retained.

## Artifacts and current validation

Artifacts are in `native-builds/1.0.0/` from the project root:

| Platform | Artifact | Execution/validation scope |
|---|---|---|
| Linux x64 | `Barbie-Paardrijclub-1.0.0-linux-x86_64.AppImage` | Integrity checks and actual sandboxed AppImage execution passed; selected race/audio/manual/save/close checks |
| Linux x64 | `Barbie-Paardrijclub-1.0.0-linux-x64.tar.gz` | Full archived payload checks passed; same unpacked application also launched on Linux |
| Windows x64 | `Barbie-Paardrijclub-1.0.0-win-x64.exe` | NSIS CRC, embedded payload, version and original icon checks passed; installer not executed |
| Windows x64 | `Barbie-Paardrijclub-1.0.0-win-x64.zip` | Archive/runtime/version/icon checks passed; Wine showed launch screen, without verified original game/audio execution |
| macOS Intel | `Barbie-Paardrijclub-1.0.0-mac-x64.zip` | Archive, modes/symlinks, runtime/icon/version and independent static signature checks passed; no actual Mac execution |
| macOS Apple Silicon | `Barbie-Paardrijclub-1.0.0-mac-arm64.zip` | Archive, modes/symlinks, runtime/icon/version and independent static signature checks passed; no actual Mac execution |

Windows packages are unsigned. macOS packages use ad-hoc signing, without an Apple Developer ID or notarization. Their creation and structural/signature checks do not establish Gatekeeper acceptance, native installation behavior or gameplay execution on a Mac. A Wine result likewise does not replace a real Windows-host test. Read `docs/native-windows-validation.md` and its retained evidence for the Windows compatibility check.

Final artifact sizes and hashes are recorded in `release-manifest.json` and `SHA256SUMS.txt` beside the packages. Per-platform `integrity-*.json` reports bind packaged source files and assets; macOS signing logs are retained there as well. `evidence/native-packaging/final-verification-summary.json` records the completed six-artifact validation. Both Mac ZIPs preserve 14 required symlinks and pass independent code-page, special-slot, nested-code and sealed-resource hash checks; these are static Linux-based checks, not Apple Gatekeeper acceptance.

## Running a package

On Windows, run the `.exe` installer, or extract the entire portable ZIP into a writable folder and start `barbiepaardrijclub.exe`. Retain the other extracted files and the `resources` directory alongside it. The installer offers a per-user installation, location selection and desktop/Start menu shortcuts.

On Linux, from the artifact directory:

```sh
chmod +x Barbie-Paardrijclub-1.0.0-linux-x86_64.AppImage
./Barbie-Paardrijclub-1.0.0-linux-x86_64.AppImage --appimage-extract-and-run
```

The checked AppImage launch uses its built-in extract-and-run option and does not require a FUSE mount. The tarball offers a normal extracted application:

```sh
tar -xzf Barbie-Paardrijclub-1.0.0-linux-x64.tar.gz
./Barbie-Paardrijclub-1.0.0-linux-x64/barbiepaardrijclub
```

Keep the extracted directory intact. Do not launch Electron as root or disable its sandbox to work around a system incompatibility. Platform acceptance and required system libraries depend on the actual host; only observed results are recorded as tested.

On macOS, choose the ZIP matching the Mac's processor, extract `Barbie Paardrijclub.app`, and move the application to Applications or another suitable application folder. The build is ad-hoc signed and not notarized; opening it may be blocked by macOS's normal application security checks. No actual Mac launch is claimed for this release's Linux-based packaging checks, and these instructions do not call for globally disabling macOS security.

The Dutch native menu provides About/version, Quit, editing, fullscreen and **Help → Oorspronkelijke handleiding**. Fullscreen uses F11 on Windows/Linux and Control+Command+F on macOS. The bundled manual opens in its own restricted PDF window with normal viewer controls. Photo printing retains the existing game print flow.

## Saves and moving progress

Desktop progress belongs to a stable application profile, independent of the installation location and release number. Default locations are:

| Platform | Default profile |
|---|---|
| Windows | `%APPDATA%\Barbie Paardrijclub` |
| Linux | `~/.config/Barbie Paardrijclub` |
| macOS | `~/Library/Application Support/Barbie Paardrijclub` |

Platform/user configuration can override the parent application-data directory. The game always uses `barbie://game/barbiepaardrijclub/` for its IndexedDB/localStorage origin; no random localhost port changes that origin between launches. Keep the profile to retain progress across upgrades. The web version and desktop application have separate profiles.

To transfer progress, first click **Spelen** (or **Opnieuw spelen** after exiting) so the gear button becomes accessible. Open **Instellingen** with the gear and choose **Voortgang downloaden**. Save `barbiepaardrijclub-voortgang.json`. In the destination application or browser version, click **Spelen** first as well, then open the gear, choose **Voortgang terugzetten**, select that file and confirm replacement of the destination's existing progress. You do not need to enter a gameplay activity. Import stops the current game worker and reloads the start screen. The original save/photo bytes and game settings use the same existing format. Export a destination backup first if its progress also matters.

Normal application close sends the original game's close event and waits for it to finish, including committed IndexedDB writes. If the game has not finished closing after 15 seconds, the default action returns to the game; the alternative explicitly warns about possible unsaved changes. Prefer normal game/application exit rather than ending the process externally.

## Reproducing builds

Run from the project root with Node 24 and the required platform packaging tools available:

```sh
npm ci
npm run native:build
```

The pinned build inputs are Electron 45.3.2 and electron-builder 26.18.0. Default output targets are Linux x64, Windows x64 and both macOS architectures. To select only one target, or only unpacked output:

```sh
npm run native:build -- --linux
npm run native:build -- --win
npm run native:build -- --mac
npm run native:build -- --mac --arm64
npm run native:build -- --linux --dir
```

The release packager reads the frozen `release-icon/runtime/` tree and verifies all 413 files against its retained manifest. It does not regenerate or modify the browser release, original media, game code or original icon. The application's archive contains only the desktop shell, window icon and package metadata; development tools, evidence and test profiles do not ship. Build output is generated under `native-builds/1.0.0/`.

`electron-builder.json` selects original-artwork derivatives explicitly: `desktop/icons/windows.ico`, `desktop/icons/macos.icns` and `desktop/icons/linux/`. These use original 16/32px pixels and explicit nearest-neighbor enlargements for modern larger icon slots. The browser favicon remains the unmodified original ICO. See `docs/app-icon.md` and `docs/native-icons.md` for provenance and reproducible icon generation.

The macOS build helper downloads its pinned signing utility and applies an ad-hoc signature. It does not discover or use a personal signing identity. Windows and build-time Wine work use the task's dedicated build prefix. No publishing/upload step is run by these package commands.

For shell development only, `npm run desktop` reads the existing `dist/barbiepaardrijclub/` tree. `npm run desktop -- --game-debug` enables the existing game diagnostics. Use an absolute `BARBIE_USER_DATA` environment value for an isolated test profile. See `docs/desktop-shell.md` for the local protocol, secure renderer preferences, PDF-specific header exception and native lifecycle.

## Evidence boundaries

The original browser release's focused race/audio evidence continues to describe its unchanged game and media bytes. Desktop integration needs its own execution evidence for the new host. The permitted general gameplay activity remains the selected race; there is no new full campaign, controller matrix or physical-device campaign.

`evidence/native/linux/verification.json` binds the final AppImage SHA-256 and 14 evidence files. Its actual launches explicitly set `chromiumSandbox: true`; main/renderer arguments contain no `--no-sandbox`, the renderer reports `NoNewPrivs: 1` and `Seccomp: 2`, and the game retains SharedArrayBuffer/cross-origin isolation with renderer Node access absent. The selected race completed and returned normally; Stoppen left no active audio devices. The 24.24-second audio capture decoded successfully and was non-silent. The final manual screenshot shows all five pages and viewer controls; physical printing and manual download were not tested.

The ordinary settings export produced a completed native download. Only its destination selection was supplied by the test; the production download policy still ran. All 22 saved files (3,399,194 bytes) matched the export, survived normal native window close/reopen byte-for-byte, and were restored byte-for-byte into a fresh isolated profile using the ordinary import file chooser and replacement confirmation. Native window close observed the original game change from running to stopped before destroying the window, without a forced-close dialog.

Earlier default-Playwright development/manual/race checks remain diagnostic history and are not sandbox validation. The final accepted checks use the sandboxed AppImage reports. An earlier Xvfb environment ended; this was not classified as a game crash. Tests used isolated profiles and did not replace personal browser/desktop progress. No additional gameplay activity was entered during save transfer checks.
