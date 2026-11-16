# Desktop builds — version 1.0.1

The Windows, Linux and macOS applications bundle the Dutch Barbie Paardrijclub game, original icon and manual for offline use with Electron 45.3.2. Version 1.0.1 adds the same two-second hold-to-skip control used by the RedCat Spookkasteel port: hold **E**, hold the on-screen **Overslaan** button, or hold **X / Square** on a supported gamepad while the skip control is visible. Releasing early cancels the hold; each new scene requires a fresh press.

These applications package the existing static x86-to-Wasm game. Original assets, Wasm, audio rendering, simulation timing, save format and icon are unchanged. The original animation cadence still applies; approximately 60 canvas presentations can include repeated original game pictures. The scoped change is documented in `docs/skip-native-evidence.md` and `evidence/skip/runtime-delta.json`.

## Artifacts and validation

All six packages are in `native-builds/1.0.1/`. Their sizes and SHA-256 hashes are recorded in `release-manifest.json` and `SHA256SUMS.txt` beside them.

| Platform | Artifact | Validation for 1.0.1 |
|---|---|---|
| Linux x64 | `Barbie-Paardrijclub-1.0.1-linux-x86_64.AppImage` | Extracted payload, strict launcher, original icons and version; actual sandboxed opening-logo and Intro skip smoke |
| Linux x64 | `Barbie-Paardrijclub-1.0.1-linux-x64.tar.gz` | Complete archived runtime and application payload |
| Windows x64 | `Barbie-Paardrijclub-1.0.1-win-x64.exe` | NSIS CRC, extracted embedded payload, version and original icon resources; installer not executed |
| Windows x64 | `Barbie-Paardrijclub-1.0.1-win-x64.zip` | Complete archived runtime/application payload and executable metadata; not executed on Windows |
| macOS Intel | `Barbie-Paardrijclub-1.0.1-mac-x64.zip` | Runtime, icon, version, archive symlinks, code signatures and sealed resources; no Mac execution |
| macOS Apple Silicon | `Barbie-Paardrijclub-1.0.1-mac-arm64.zip` | Runtime, icon, version, archive symlinks, code signatures and sealed resources; no Mac execution |

Windows packages are unsigned. macOS packages are ad-hoc signed without an Apple Developer ID or notarization. The Mac checks independently verify code-page hashes, special slots, nested code links, required entitlements and resource seals on Linux; they do not establish Apple Gatekeeper acceptance or actual Mac gameplay. No fresh Wine or Windows-host execution is claimed for 1.0.1.

`evidence/native/1.0.1/packaging/final-verification-summary.json` records final package verification. `evidence/native/1.0.1/linux/summary.json` records the actual AppImage smoke and its limits. The six 1.0.0 artifacts remain byte-for-byte unchanged, with their original manifests and evidence retained. Historical documentation is preserved in `docs/native-builds-1.0.0.md`.

## Running a package

On Windows, run the `.exe` installer, or extract the entire portable ZIP and open `barbiepaardrijclub.exe`. Keep its supporting files and resources together. The installer offers per-user installation, location selection and desktop/Start menu shortcuts.

On Linux, from the artifact folder:

```sh
chmod +x Barbie-Paardrijclub-1.0.1-linux-x86_64.AppImage
./Barbie-Paardrijclub-1.0.1-linux-x86_64.AppImage --appimage-extract-and-run
```

The checked extract-and-run path needs no FUSE mount. The archive is an alternative:

```sh
tar -xzf Barbie-Paardrijclub-1.0.1-linux-x64.tar.gz
./Barbie-Paardrijclub-1.0.1-linux-x64/barbiepaardrijclub
```

Keep the extracted folder intact and run as your normal user. The AppImage launcher retains Electron's sandbox and has no automatic sandbox-disabling fallback.

On macOS 13 or later, choose the ZIP for the Mac's processor, extract `Barbie Paardrijclub.app`, and move it to Applications or another suitable folder. The ad-hoc signed, unnotarized application may be blocked by normal macOS security checks; this release has not been launched on an actual Mac.

The native Dutch menu includes About/version, Quit, fullscreen and **Help → Oorspronkelijke handleiding**. Fullscreen uses F11 on Windows/Linux and Control+Command+F on macOS. The original five-page manual opens in its own restricted PDF window.

## Saves and upgrades

Progress is stored in a stable application profile, independent of installation folder and release number:

| Platform | Default profile |
|---|---|
| Windows | `%APPDATA%\Barbie Paardrijclub` |
| Linux | `~/.config/Barbie Paardrijclub` |
| macOS | `~/Library/Application Support/Barbie Paardrijclub` |

The origin remains `barbie://game/barbiepaardrijclub/`; upgrading from 1.0.0 retains the same profile and save format. Browser and desktop profiles are separate. Platform/user settings can override the parent application-data folder.

To move progress, click **Spelen** or **Opnieuw spelen**, open the gear (**Instellingen**) and select **Voortgang downloaden**. In the destination, click Spelen first as well, open the gear, select **Voortgang terugzetten**, choose `barbiepaardrijclub-voortgang.json` and confirm replacement. Import reloads the start screen. Export a destination backup first if its progress also matters. No gameplay activity is needed for transfer.

Normal application close sends the original close event and waits for committed save writes. If that has not finished after 15 seconds, the default is to return to the game; the alternative explicitly warns about possible unsaved changes.

## Reproducing builds

From the project root with Node 24 and the required packaging tools:

```sh
npm ci
ELECTRON_BUILDER_COMPRESSION_LEVEL=6 npm run native:build
```

Electron 45.3.2 and electron-builder 26.18.0 are pinned. `desktop/release.json` pins version 1.0.1 to `release-skip/runtime/`, all 416 runtime files, and manifest SHA-256 `0cf0ecd2e7f58fbfe695d4c6405a45a5e4d8ba0144e98776dc2bd1c9320e935f`. Packagers verify those exact inputs before building and do not regenerate the browser game. The desktop archive contains only the shell, window icon and package metadata; evidence, test profiles and development dependencies do not ship.

Optional selections remain `--linux`, `--win`, `--mac`, `--mac --arm64`, and `--linux --dir` after `npm run native:build --`. Output is scoped to `native-builds/1.0.1/`; new evidence is under `evidence/native/1.0.1/`. The final build retained the completed AppImage while replacing an unfinished slow level-9 tar compression with level 6. Remaining archives also used level 6; both logs are retained. This changes archive compression, not runtime bytes.

`electron-builder.json` selects `desktop/icons/windows.ico`, `desktop/icons/macos.icns` and `desktop/icons/linux/`. These retain original 16/32px artwork and explicitly enlarge it with nearest-neighbor scaling for larger icon slots. The browser favicon is the unchanged original ICO. Icon provenance remains in `docs/app-icon.md`, `docs/native-icons.md` and the original icon manifests.

The pinned rcodesign 0.29.0 helper applies Mac ad-hoc signatures without using a personal identity. Independent signature verification remains the acceptance gate because that helper's own verify command mishandles its empty ad-hoc CMS. No upload/publication occurs in the native build commands.

## Evidence boundaries

The final 1.0.1 AppImage was launched with `chromiumSandbox: true`, no `--no-sandbox`, renderer `NoNewPrivs: 1` and `Seccomp: 2`. Its stable local origin, SharedArrayBuffer, cross-origin isolation, absent renderer Node access, version and original icon were verified. Actual two-second E holds skipped all three logos and Intro; ordinary preferences/name entry worked, the yard received a fresh token, and Intro's audio device was removed. There were no page errors. The isolated window/profile/display were cleaned up. This focused run did not repeat native Race, manual, save transfer or normal in-game quit; the test window was destroyed after the smoke.

The exact frozen browser candidate separately passed local and public selected-Race completion, return, Stoppen, audio capture/decoding, and focused skip checks. Other owner/cleanup cases and UI input/cancellation paths have scoped native/browser fixtures. No new full campaign, physical controller matrix or physical audio listening is claimed. Earlier full-audio/performance evidence applies only to unchanged engine/media bytes; no fresh 8x claim is made.

Version 1.0.0's broader native manual, save persistence/transfer, Race/audio and close checks remain historical baseline evidence for the unchanged desktop shell. They are not relabeled as new 1.0.1 executions.
