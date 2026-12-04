# Offline desktop shell

The desktop application runs the existing static x86-to-WebAssembly game inside a bundled Electron runtime. It is an offline desktop package of the same game implementation, not a second gameplay engine or a native-CPU recompilation. No web runtime/media file is changed by this shell.

## Files and stable locations

- `electron/main.mjs`: window/menu lifecycle, local protocol registration, permissions, downloads, manual window and graceful native shutdown.
- `electron/runtime.mjs`: shared app name, stable origin, profile and resource path selection, navigation boundaries and renderer preferences.
- `electron/game-protocol.mjs`: local files, MIME, byte ranges, isolation/security headers and required runtime-file checks.

Development reads `dist/barbiepaardrijclub/`. A packaged application reads `process.resourcesPath/game/barbiepaardrijclub/`. The window icon is `desktop/icons/icon.png` inside the application package; platform executable/bundle icons are configured separately by the packager.

The stable game URL is `barbie://game/barbiepaardrijclub/`. It does not depend on an ephemeral HTTP port, installation directory, executable filename or version number. Standard secure-scheme registration enables relative resources, fetch/XHR and IndexedDB. Native save/photo bytes and UI settings remain in the original page's IndexedDB/localStorage implementation.

The default profile is the platform application-data directory plus `Barbie Paardrijclub`, independent of release version. This normally resolves to `%APPDATA%/Barbie Paardrijclub` on Windows, `~/.config/Barbie Paardrijclub` on Linux and `~/Library/Application Support/Barbie Paardrijclub` on macOS; platform/user configuration can override the parent directory. `BARBIE_USER_DATA` accepts an absolute directory for an isolated test profile. The application never clears an existing profile when upgraded or closed.

`--game-debug` adds `?debug&log` to the fixed game URL, enabling the already-existing browser observer/capture hooks. There is no arbitrary URL or query forwarding from command-line arguments. A second launch with the same profile focuses the first instance. An isolated test profile uses its own process lock.

## Local protocol and renderer

The custom protocol is registered synchronously before `app.ready` with `standard`, `secure`, `supportFetchAPI`, `stream` and `corsEnabled`. Game, worker and audio responses include COOP `same-origin`, COEP `require-corp` and CORP `same-origin`, retaining the worker/AudioWorklet SharedArrayBuffer contract. Only successful responses for the exact original `game/Handleiding.pdf` omit COEP: Electron's bundled PDF extension otherwise fails with `ERR_BLOCKED_BY_RESPONSE`, and this separate document does not need shared memory. It retains the other security headers. Wasm, module scripts, PDF, text and ICO receive their proper MIME types. Both whole reads and the existing worker's synchronous single-range XHR are supported; single ranges include bounded, open-ended and suffix forms. `HEAD`, query-preserving base redirect, real 404s and 416 invalid-range responses are explicit.

Requests are limited to the `barbie://game/barbiepaardrijclub/` namespace. Credentialed/wrong hosts, hidden/traversal/control-character paths and resolved symlink escapes are rejected. The app does not listen on a network socket. Browser HTTP(S), WebSocket and arbitrary `file://` requests are blocked, so the packaged game has no remote runtime dependency. User-selected import files are still read through normal browser File objects.

The renderer has Node integration disabled in the page, workers and subframes, with context isolation, Chromium sandbox and web security enabled. It has no preload or renderer Node/IPC bridge. Permission handlers allow only fullscreen from the game document. Main-window navigation is restricted to the game's entry page; webviews and arbitrary popup/navigation targets are blocked. The CSP permits the original module/Wasm code, local assets, and the existing same-origin `srcdoc` photo-print iframe and blob image. It does not disable CSP or web security.

## Native application behavior

The Dutch menu supplies About/version, quit, normal text editing, fullscreen and the original manual. The About dialog reads the installed package version with `app.getVersion()`. Linux/Windows fullscreen is F11; macOS uses Control+Command+F.

The exact `game/Handleiding.pdf` target opens a separate restricted local PDF window using Electron's bundled PDF viewer. It can neither navigate to a remote page nor open arbitrary popups. Normal page save exports and image fallback downloads invoke a native save-file dialog; the game owns the resulting original data format. Import uses the existing native file chooser triggered by the page's file input. Photo printing retains the original page's hidden same-origin frame and browser print dialog.

A native window-close or application-quit action first focuses/resumes the game and delivers the existing close input (`__game.pushInput(7)`), which becomes the original `WM_CLOSE`. The shell waits for the page to report native exit. Original file flushes already wait for committed IndexedDB transactions before the native game can exit; the shell then requests Chromium's storage flush and closes. If native exit has not completed within 15 seconds or the renderer stops answering, it offers a specific native choice: return to the game by default, or force-close with an explicit possible-unsaved-changes notice. It does not silently destroy a running game after a timeout. Native Stoppen→ja remains unchanged.

## Validation boundary

Direct Node execution against the real packaged-input directory passed 11 grouped checks: stable URL/debug flag, profile/override behavior, navigation/download boundary, exact index bytes, isolation/print CSP, worker/Wasm/PDF/icon HEAD and MIME, exact bounded/suffix/open ranges, invalid ranges, traversal/hidden/control bytes, origin/missing/method errors, and query-preserving redirect. These are protocol/policy boundary checks, not evidence that a native platform has run the game.

An actual Electron 45.3.2 Linux preflight opened the original five-page manual after the PDF-specific COEP exception, with no failed PDF requests and game isolation/SharedArrayBuffer intact. See `evidence/native/linux/manual-coep-fix.json` and `manual-dev-coep-fix.png`. That initial Playwright launch used its default sandbox-disabling argument and is not evidence of Chromium sandbox operation. The 1.0.0 AppImage repeated the manual check with explicit `chromiumSandbox: true`; its image is `evidence/native/linux/appimage-manual.png`. Visible controls are not evidence of a completed physical print or a saved manual download.

The 1.0.0 AppImage report covers the renderer sandbox, race, audio, manual, native close and save export/import. [1.0.0 verification](../evidence/native/linux/verification.json) All 22 files and 3,399,194 save bytes survived native close/reopen and a fresh-profile import. The test selected a download destination after the production download handler; it did not replace that policy. The 1.0.1 Linux AppImage check covered the three logo skips, name entry and the intro skip, including release of the intro audio and transition to the courtyard. [Linux 1.0.1 results](../evidence/native/1.0.1/linux/summary.json) · [Platform package results](native-builds.md)

## Provenance and API references

Adapted with user-authorized reuse from these read-only local A2 Racer 4 files:

| Reference file | SHA-256 at reuse |
|---|---|
| `/home/rick/Documents/Rebuilds/A2 Racer 4/electron/main.mjs` | `f922fb633c30876df47c33568b1c42d5a8305a2fca762df46b272cad2d43c87f` |
| `/home/rick/Documents/Rebuilds/A2 Racer 4/electron/runtime.mjs` | `abafa9c157962d6ed42a0c03fde2797e74f98cb4c753de041f40c11eca1fa603` |
| `/home/rick/Documents/Rebuilds/A2 Racer 4/electron/game-protocol.mjs` | `af8ac38ba6c7b0aea46b6d5ee40b22fc0c170ab0d91f45bae7c5c66213014ef4` |

Barbie-specific changes include the original runtime base path and file layout, explicit COOP/COEP required by shared memory, PDF and ICO MIME types, photo-print frame CSP, game-specific persistent profile, native save-aware shutdown, restricted manual window and save-dialog behavior. No reference file was modified. This provenance records local source reuse; it does not assert a new upstream license for original game content.

Official API references consulted during implementation: [protocol and secure standard schemes](https://www.electronjs.org/docs/latest/api/protocol), [BrowserWindow renderer preferences](https://www.electronjs.org/docs/latest/api/browser-window), [window opening and navigation](https://www.electronjs.org/docs/latest/api/web-contents), and [DownloadItem save-dialog options](https://www.electronjs.org/docs/latest/api/download-item).
