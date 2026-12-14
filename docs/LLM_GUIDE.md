# Continuation guide

The website uses `20261214T002038Z` from `release-print-preview/`. Desktop version **1.0.4** and the website rollback use `20261213T152255Z` from `release-mobile-controls/`. Run `npm run build` and serve the local site to check [print preview colors](file-picker-print-evidence.md#print-preview-colors). See [Riding controls](riding-controls.md) for native input checks and [Hosting](hosting.md) for public verification.

Performance interpretation correction: 59.99 is canvas presentations/s with repeated pictures. Original game animation remains about 10–12 new pictures/s; 30 unique gameplay frames/s has not been demonstrated. Read `docs/performance-validation.md` before reusing the historical overall completion claim. The icon request and original version 1.0.0 Windows, Linux and macOS packages are complete. The version 1.0.1 cutscene/video skip update is published and browser-verified; all six updated desktop builds and their bounded acceptance checks are complete. The desktop shell embeds the offline Wasm game and keeps its original timing. Use `assets/icons/manifest.json`, `desktop/icons/manifest.json` and `docs/app-icon.md`; larger desktop icons are explicit nearest-neighbor enlargements of the original art.

All six version 1.0.0 desktop artifacts are built with final package/archive integrity checks passed. The final Linux AppImage passed the selected race, return/Stoppen, a non-silent 24.24-second audio capture, five-page manual, native close and exact 22-file/3,399,194-byte save export/import/reopen. Final launches explicitly used Playwright `chromiumSandbox: true`; earlier default-Playwright preflights do not establish sandbox operation. Read `evidence/native/linux/verification.json` and `evidence/native-packaging/final-verification-summary.json` for bound evidence. Windows Wine reached the wrapper launch screen but not a verified original game/audio run; actual Windows and macOS gameplay remain untested. Windows builds are unsigned; macOS bundles have independently checked static ad-hoc signatures, without Developer ID, notarization or Apple trust validation. Do not infer operating-system execution from package, icon or static signature checks.

Version 1.0.1 has six completed artifacts in `native-builds/1.0.1/`; all six 1.0.0 artifact hashes remain unchanged. Four archive payloads (Linux tar.gz, Windows ZIP and two macOS ZIPs), plus the AppImage and Windows installer embedded payloads, passed checks of all 416 runtime files, wrapper, icons and version. Both macOS bundles passed static ad-hoc signature verification. See `evidence/native/1.0.1/packaging/final-verification-summary.json`, `native-builds/1.0.1/release-manifest.json` and `SHA256SUMS.txt`. Actual Linux AppImage observations in `evidence/native/1.0.1/linux/verification.json` and `summary.json` cover the sandbox, stable origin, SharedArrayBuffer/isolation, original icon, three logo holds, intro hold, preferences/name entry, intro-audio cleanup and transition to YardIntro, with zero errors and owned processes cleaned up. This was a focused skip test: Linux race/manual/export/normal in-game quit were not repeated on 1.0.1. No actual Windows or macOS host run is established; Windows remains unsigned and macOS lacks Developer ID/notarization/Apple trust validation.

Read `docs/request.txt`, `PLAN.md`, and the current separate decompilation coverage first. Full decompilation was completed before browser implementation. Keep the historical release snapshots and evidence intact. Distinguish inherited audio and performance results from newly measured results. Retain the performance correction and limits on unplayed activities and physical-device coverage.

On touch, a single tap on the canvas or skip button requests completion. A drag, second finger, pause or scene change cancels the gesture. Keyboard E, controller X/□ and mouse still use the continuous two-second hold. The host identifies finite movies/logos and the specific YardIntro, credits and TackTour sequences; do not extend eligibility to ambient loops, interactive animations or ordinary dialogue. TackTour is a blocking first-entry tutorial, not a generic voice-over. Keep completion, queued audio and original saved state coherent. The reference project remains read-only.

Focused tests are `tools/tests/cutscene-skip.mjs`, `cutscene-skip-browser.mjs` and `native-cutscene-skip.mjs`; evidence is under `evidence/skip/`. Both local and public browser flows passed the three logo holds, intro, YardIntro and TackTour, then selected race completion, stable return and Stoppen. The public 57-second audio capture decoded successfully; the actual sandboxed Chrome report has zero errors. See `evidence/hosting/skip-update/browser.json`, `audio-decode.log` and the public aggregate `completion.json`. Desktop acceptance is separately bounded above. Do not claim another full-game audio audit, calibrated 8× performance run, or actual Windows/macOS gameplay run from these focused tests.

| Location | Ownership and role |
|---|---|
| `docs/request.txt` | Controlling user specification; preserve |
| `original-game-decompiled/` | Separate original inputs, complete recovered native/authored code, media inventories, reusable projects and hash-bound coverage; never publish |
| `wine-prefix/` | Dedicated original installation and a separate `C:\ReferenceBarbie` reference copy |
| `source/host/` | Maintained OS bridge: machine/allocator/files/registry, User32 input/windows, GDI/DirectDraw, native scheduling, WinMM/DirectSound and exception bridge |
| `source/web/` | Maintained browser page/worker, touch/gamepad input, settings, IndexedDB binary-save persistence (`storage.js`), audio output and presentation |
| `source/web/cutscene-skip.js`, `source/web/cutscene-skip.css`, `source/host/cutscene-skip.js` | Touch and hold UI and narrow original-native movie/script eligibility and completion; preserve input release barriers and original cleanup |
| `source/host/audio-ring.js`, `source/web/directsound-worklet.js` | Atomic native buffer mirror/commands and independent realtime DirectSound reader; preserve hardware-owned cursor/completion semantics |
| `tools/recomp/` | Maintained static x86→Wasm compiler and independent original instruction/ABI evidence checks |
| `public/game/` | Generated Wasm, metadata and code map; rebuild rather than editing |
| `public/index.html` | Maintained Dutch browser shell |
| `assets/icons/` | Frozen canonical original ICO, lossless native-size PNGs and original provenance; browser build copies ICO to favicon.ico |
| `desktop/icons/` | Derived desktop ICO/ICNS/Linux PNGs, explicit nearest-neighbor enlargement generator and bound provenance manifest |
| `electron/` | Offline desktop shell, stable custom origin, secure local file protocol and original save-aware close behavior |
| `electron-builder.json`, `tools/native/` | Desktop packaging, frozen-runtime verification, macOS ad-hoc signing and focused desktop checks |
| `desktop/release.json` | Desktop version and frozen release selection for 1.0.4 in `release-mobile-controls/`, bound to the 417-file manifest |
| `native-builds/1.0.0/` | Retained original desktop packages and their integrity/signing reports/checksums; do not overwrite |
| `native-builds/1.0.1/` | Six completed desktop packages, artifact hashes and checksums; package integrity and focused Linux skip acceptance passed |
| `native-builds/1.0.4/` | Six desktop downloads, `release-manifest.json` and `SHA256SUMS.txt` for the touch update |
| `evidence/native/` | Actual desktop observations and separate Linux/Wine/platform validation limits; never include test profiles in an application |
| `evidence/native/1.0.1/` | Updated package/signature validation, unchanged 1.0.0 hashes and focused actual Linux AppImage skip observations |
| `tools/game-files.mjs` | Original runtime asset to DOS path / deployed URL mapping |
| `tools/build.mjs`, `tools/serve.mjs` | Runtime-only release assembly and local isolated/range-enabled server |
| `tools/audio/` | Independent original cue analysis/observer and native playback checks |
| `tools/tests/` | Focused host-boundary checks; do not confuse these with original game parity |
| `tools/analysis/` | Original setup/reference and separate evidence-recovery tools |
| `tools/browser/` | Local browser inspection and representative-activity checks |
| `tools/performance/` | Test-only calibrated page/worker CPU slowdown and measurement tools; never served |
| `tools/deploy/` | Scoped server setup and immutable runtime-release preparation; never served |
| `dist/barbiepaardrijclub/` | Generated runtime tree matching the final validated maintained source |
| `release/` | Retained initial release,412 files,`20261113T194124Z`; preserve historical runtime and evidence |
| `release-icon/` | Retained original-icon update,413 files,`20261113T210724Z`; earlier icon release |
| `release-skip/` | 1.0.1 skip release, 416 files, `20261113T235712Z` |
| `release-memory/` | 1.0.2 memory release, 416 files, `20261209T233702Z` |
| `release-mouse-capture/` | 1.0.3 desktop runtime, 416 files, `20261212T102832Z` |
| `release-mobile-controls/` | 1.0.4 desktop runtime and website rollback, 417 files, `20261213T152255Z` |
| `release-print-preview/` | Website print color update, 417 files, `20261214T002038Z` |
| `evidence/hosting/print-preview/` | Print color checks, release comparison, deployment and public verification |
| `evidence/hosting/icon-update/` | Historical icon-update gates, unchanged-runtime proof, publication/public-byte checks and real browser favicon decode |
| `evidence/hosting/skip-update/` | 1.0.1 release gates, upload/publication, all public bytes and actual sandboxed Chrome skip/race/audio acceptance |
| `evidence/hosting/mobile-controls/` | Mobile release checks, publication, public file verification and Chrome touch tests |
| `evidence/skip/` | Focused skip input/UI, native completion and local browser evidence; keep fixture coverage separate from actual gameplay |
| `evidence/release/final-gates.json` | Completed audio/performance evidence bound to that exact release manifest |
| `evidence/release/completion.json` | Historical initial completion summary; apply the later FPS interpretation correction above |
| `evidence/` | Original and browser observations, tests, raw results; never publish |

The original main image is `brc.exe`, installed as `Barbie Riding Club.exe`; the generated image additionally contains the original Miles and Smacker libraries. Current memory/import/callback contracts and compiler limits are in `docs/recompiler.md`. `docs/reuse-host-provenance.json` records copied host source; reference projects remain unchanged.

Build with `node tools/build.mjs`, serve with `node tools/serve.mjs --port 8099`, and open `http://localhost:8099/barbiepaardrijclub/`. Always rebuild `dist` after host or web changes. The Node diagnostic runner uses a virtual clock and synthetic text rasterization; only an actual browser establishes browser rendering/audio behavior.

Desktop development uses `npm run desktop` and reads `dist/barbiepaardrijclub/`. Release packaging uses `npm run native:build` and reads the frozen package selected by `desktop/release.json`, currently `release-mobile-controls/runtime/` for version 1.0.4. The descriptor is bound to the published manifest SHA-256 and 417-file count. The packager verifies the selected runtime, frozen manifest, wrapper allowlist, version and icon assets without rebuilding the web game. Preserve previous releases, manifests, game source and saves. Build only the needed targets using the options documented in `docs/native-builds.md`.

Desktop saves use the stable `barbie://game/barbiepaardrijclub/` origin and platform profile named `Barbie Paardrijclub`; installation paths and version numbers do not enter the save origin. Browser-site and desktop profiles remain separate. To transfer progress, click **Spelen** first so the start overlay no longer covers the gear, then use the existing **Voortgang downloaden** / **Voortgang terugzetten** settings actions. Import stops the current worker and reloads, without requiring a gameplay activity. Use an absolute `BARBIE_USER_DATA` test override to avoid touching personal saves. Do not disable Chromium sandbox/web security to force a test environment to run. Only the exact local manual PDF omits COEP for Electron's built-in PDF viewer; retain isolation on the game, worker and audio resources.

Selected gameplay activity: **race**. Normal route: sign in → select horse → accept Teresa's pager invitation → click the pink start flag → original countdown → race → stable toolbar to return. Up/Enter before clicking the flag does not start the course. Do not run another activity as general gameplay testing. Full-game audio-only controlled states and focused public deployment checks are explicit exceptions.

Keep mapping, format/output, observed playback and general gameplay verification separate. The retained full source-audio native decode tests cover 995 WAVs and 14 audio-bearing videos, but this alone does not establish all cue placement or browser audibility after a host change. Re-run affected checks on the final module/host hashes and state precisely which historical original-asset checks remain applicable.

Use `BARBIE_AUDIO_DRIVER=ring` for the native audio fixtures to exercise the browser's exact production renderer under their controlled hardware clock. The old message-based PCM recordings are retained as diagnostic history: their page/worker delivery underruns prompted the independent device reader. They must not be presented as final-driver evidence. `docs/directsound-worklet.md` records exact PCM comparisons, actual browser output captures, and the page-stall regression.

The one-time Debian setup was completed for the initial publication. Subsequent releases use the existing game route. The hosting guide covers routine publishing, rollback and the shared security headers added on 16 November 2026. Setup and publication records are under `evidence/hosting/`. [Hosting guide](hosting.md)

No final critic/reviewer or broad device/gameplay campaign. No success stubs for required behavior. Preserve original media, reference projects and saves; do not replace original numerical rules with browser-specific gameplay logic.

Browser progress: active race and normal return/exit now work. Existing profile migration is retained in `evidence/browser/progress-before-idb-migration.json`; do not discard it. The browser rendering loop records actual canvas draws separately from native picture updates. Consult `evidence/performance/worker-throttle/README.md` before applying8× emulation: Chrome's page throttle does not slow the DedicatedWorker. No artificial game-clock or simulation-rate change is allowed.

The 1.0.1 validation session closed its preview server, test browsers and Linux AppImage processes. Start a fresh local preview with the command above when needed. [Browser cleanup record](../evidence/skip/browser/cleanup.json) · [AppImage cleanup record](../evidence/native/1.0.1/linux/cleanup.json)
