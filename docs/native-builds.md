# Desktop builds — version 1.0.4

Version **1.0.4** brings the website’s touch controls to the offline game. Tap a rider’s card to type a name in one field. Tap **Sneller** or **Langzamer** for a small speed change, or hold to keep changing speed. On trails, **Stop** and **Verder** stop and resume the ride. Tap the game once to skip eligible videos and spoken introductions.

With a mouse, click **Spelen** to capture the cursor inside the 640×480 play area. Press **Esc** to pause and use the toolbar. Switching windows also pauses mouse play. Click **Verder spelen** to capture the mouse again. Mouse, keyboard and controller users still hold to skip for two seconds.

The downloads include the Dutch game data, music, videos, original icon and manual. [GitHub downloads](https://github.com/NostalgiaRealm/Barbie-Paardrijclub/releases/tag/v1.0.4)

## Downloads

| Platform | Download | Use |
|---|---|---|
| Windows x64 | [Barbie-Paardrijclub-1.0.4-win-x64.exe](https://github.com/NostalgiaRealm/Barbie-Paardrijclub/releases/download/v1.0.4/Barbie-Paardrijclub-1.0.4-win-x64.exe) | Install with optional shortcuts |
| Windows x64 | [Barbie-Paardrijclub-1.0.4-win-x64.zip](https://github.com/NostalgiaRealm/Barbie-Paardrijclub/releases/download/v1.0.4/Barbie-Paardrijclub-1.0.4-win-x64.zip) | Extract and run the portable application |
| Linux x64 | [Barbie-Paardrijclub-1.0.4-linux-x86_64.AppImage](https://github.com/NostalgiaRealm/Barbie-Paardrijclub/releases/download/v1.0.4/Barbie-Paardrijclub-1.0.4-linux-x86_64.AppImage) | Run the single-file application |
| Linux x64 | [Barbie-Paardrijclub-1.0.4-linux-x64.tar.gz](https://github.com/NostalgiaRealm/Barbie-Paardrijclub/releases/download/v1.0.4/Barbie-Paardrijclub-1.0.4-linux-x64.tar.gz) | Extract and run the application folder |
| macOS Intel | [Barbie-Paardrijclub-1.0.4-mac-x64.zip](https://github.com/NostalgiaRealm/Barbie-Paardrijclub/releases/download/v1.0.4/Barbie-Paardrijclub-1.0.4-mac-x64.zip) | Extract the application on an Intel Mac |
| macOS Apple silicon | [Barbie-Paardrijclub-1.0.4-mac-arm64.zip](https://github.com/NostalgiaRealm/Barbie-Paardrijclub/releases/download/v1.0.4/Barbie-Paardrijclub-1.0.4-mac-arm64.zip) | Extract the application on an Apple silicon Mac |

The six packages, `release-manifest.json` and `SHA256SUMS.txt` are in `native-builds/1.0.4/`. Compare a downloaded package with its SHA-256 entry in `SHA256SUMS.txt`. The JSON manifest also lists package sizes and identifies the bundled runtime.

## Running a package

On Windows, run the `.exe` installer, or extract the entire portable ZIP and open `barbiepaardrijclub.exe`. Keep its supporting files and resources together. The installer offers per-user installation, location selection and desktop/Start menu shortcuts.

On Linux, from the artifact folder:

```sh
chmod +x Barbie-Paardrijclub-1.0.4-linux-x86_64.AppImage
./Barbie-Paardrijclub-1.0.4-linux-x86_64.AppImage --appimage-extract-and-run
```

The checked extract-and-run path needs no FUSE mount. The archive is an alternative:

```sh
tar -xzf Barbie-Paardrijclub-1.0.4-linux-x64.tar.gz
./Barbie-Paardrijclub-1.0.4-linux-x64/barbiepaardrijclub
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

To move progress, click **Spelen** or **Opnieuw spelen**, press **Esc** to release the mouse, then open the gear (**Instellingen**) and select **Voortgang downloaden**. In the destination, start the game, press **Esc**, open the gear, select **Voortgang terugzetten**, choose `barbiepaardrijclub-voortgang.json` and confirm replacement. Import reloads the start screen. Export a destination backup first if its progress also matters. No gameplay activity is needed for transfer.

Normal application close sends the original close event and waits for committed save writes. If that has not finished after 15 seconds, the default is to return to the game; the alternative explicitly warns about possible unsaved changes.

## Reproducing builds

From the project root with Node 24 and the required packaging tools:

```sh
npm ci
ELECTRON_BUILDER_COMPRESSION_LEVEL=6 npm run native:build
```

The builder uses Electron 45.3.2 and electron-builder 26.18.0. Before packaging, it verifies the 417 runtime files from `release-mobile-controls/runtime/` and checks their manifest against SHA-256 `6add88b13d93db442a2894bab1f6dfeb55d101b990988f462818ad7ae5cd9b34`. This is the runtime deployed on the website as `20261213T152255Z`. The desktop shell and window icon ship alongside it. [Release descriptor](../desktop/release.json)

To build specific platforms, pass `--linux`, `--win` or `--mac` after `npm run native:build --`. Use `--mac --arm64` for Apple silicon or `--linux --dir` for an unpacked Linux build. The output folder is `native-builds/1.0.4/`.

`electron-builder.json` selects `desktop/icons/windows.ico`, `desktop/icons/macos.icns` and `desktop/icons/linux/`. These retain original 16/32px artwork and explicitly enlarge it with nearest-neighbor scaling for larger icon slots. The browser favicon is the unchanged original ICO. Icon provenance remains in `docs/app-icon.md`, `docs/native-icons.md` and the original icon manifests.

The pinned rcodesign 0.29.0 helper applies Mac ad-hoc signatures without using a personal identity. Independent signature verification remains the acceptance gate because that helper's own verify command mishandles its empty ad-hoc CMS. No upload/publication occurs in the native build commands.

## Verification

All six packages passed checks against the same 417-file runtime. The Windows checks compared the installer payload with the portable application and verified the version and original icon. The unsigned Windows builds received static checks. Both macOS ZIPs passed checks of the archived app, ad-hoc signatures, entitlements and sealed resources on Linux. Native Windows and macOS gameplay remain untested for this release. [Package verification](../evidence/native/1.0.4/packaging/final-verification-summary.json)

The sandboxed Linux AppImage passed two checks in fresh profiles with audio muted.

- [Emulated touch](../evidence/native/1.0.4/linux/summary.json) entered a rider name in one field and skipped six eligible scenes with one tap each. On the trail, taps changed the speed from 8 to 10 and back to 8. Holding **Langzamer** slowed the horse to 2. **Stop** and **Verder** worked, and the game closed cleanly. Physical touchscreen hardware was untested.
- [Mouse and keyboard](../evidence/native/1.0.4/linux/mouse.json) confirmed mouse confinement, pause and recapture, and one skip per two-second hold. No touch buttons appeared during mouse play through sign-in.

The [website touch check](../evidence/hosting/mobile-controls/browser-public.json) covered six single-tap skips, name entry and trail speed changes. The [public Teresa race](../evidence/hosting/mobile-controls/race-public.json) covered acceleration, braking, audio, returning to the stable and quitting. Both ran in Chrome touch emulation with the same game runtime.

Version 1.0.3 introduced mouse capture using `release-mouse-capture/`. [1.0.3 verification](../evidence/native/1.0.3/)

Version 1.0.2 used the earlier `release-memory/` runtime. Its sandboxed Linux AppImage reached Sign In, and its Windows and macOS package checks were static. [1.0.2 verification](../evidence/native/1.0.2/) · [1.0.0 build records](native-builds-1.0.0.md)
