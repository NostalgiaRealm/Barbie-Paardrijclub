# Working on Barbie Paardrijclub

This port runs the Dutch Barbie Riding Club PC game on the web and in an offline Electron shell. The build recompiles the original 32-bit game executable, the Miles sound library and the Smacker movie library into one Wasm module. Its game logic loads the original OMT archives, voices and movies. Browser code supplies the Windows interfaces and presentation.

## Public source builds and independent hosting

For each release, verify a fresh clone of the public GitHub tag can build a playable browser export and personal Windows, Linux and macOS packages using its documented public inputs. Keep the GitLab mirror equivalent. Include the required runtime assets, dependency locks, packaging configuration and restoration steps. Check large inputs by hash. Document any missing public inputs or unverified platforms. Keep personal packaging independent of maintainer credentials, signing and upload steps.

Document how to serve the complete browser export on a separate website. Record the output directory, base path and required MIME types, HTTPS, ranges, headers and cache settings. Test the export from a separate origin with a clean profile through a real gameplay action with sound and save/reopen where supported. Verify the same files are served without depending on the maintainer’s site or original CD. Link the build commands, hosting steps and evidence from README.md and the release notes. [Shared porting rule](/home/rick/Documents/Work/Ports/preferences/source-builds-and-self-hosting.md)

## Standing rules for port changes

Fix every bug you find in the port, including defects inherited from the original game. Correct behavior takes priority over reproducing a native bug. Cover visual glitches, audio, video and synchronization problems, input, gameplay, saves, crashes, deadlocks and softlocks. Preserve intended mechanics and keep the original files unchanged.

Record every difference you find between the original and the port in the parity report, even outside planned tests. Describe both behaviors, the affected edition and platform, the player impact and the reason if known. Include intentional changes, additions, omissions, fixes to original bugs and unresolved discrepancies. Link existing evidence, flag uncertain comparisons and update the status after fixes and retests. For each bug, include reproduction steps, the intended outcome and the verified fix. Add a regression check and replay the failing path through the next milestone, including save and reload where applicable. Verify that play can continue. Keep unresolved defects open even when the original has the same problem.

### Testing scope

[The shared testing rule](/home/rick/Documents/Work/Ports/preferences/functional-parity.md) (Rick, 2026-12-20) decides how much testing this port needs and overrides older requests for full functional parity. A change or release is done when no known crash, hang, softlock or progression blocker is open and these pass:

- **Shared layers:** the existing checks below for loading, rendering, audio, input, skipping, saves and settings.
- **Representative activity:** Teresa's race from a fresh profile with real inputs: sign-in, horse choice, tack room, the pager invitation, the race to the finish, back through the stable and Stoppen. Relaunch and check that the rider, horse and progress were kept.
- **Smoke test:** enter the other activities and scenes briefly (grooming, apple sort, frog, vine, bell, carousel, bulletin board) where a save makes that cheap.
- **Configurations:** Playwright Chromium, Firefox and WebKit; Android Chrome (touch riding, name field, tap-to-skip, both orientations, resize during play); each desktop package to its first screen, Windows in a fresh Wine prefix; fullscreen and resize.
- **Website releases:** the upgrade below and the local request-limit test. **Memory and speed:** heap headroom at the heaviest transition and the slow-profile check in [performance validation](docs/performance-validation.md) on the race.

Not required: every activity, trail or ending played through, a case per scene, long campaign jobs. Deeper testing only when Rick asks. README and release notes state plainly what was tested; never claim full parity.

### Website upgrades for returning players and open tabs

Before publication, rehearse the upgrade from the previous release on the same HTTPS origin and release URLs. Simulate an update locally for a first release. Use separate disposable persistent browser profiles with real HTTP and disk caching. Protect real saves. Test three paths on staging and again across the authorized live switch. Prepare the returning profiles and open tabs before switching. Keep local-only tasks on staging.

1. Launch the new build in a clean profile as a control.
2. Play the old build, create a guest where supported, change settings, earn progress and save. Partially cache media through gameplay. Close the browser before the switch and reopen the same profile and URL afterwards.
3. Repeat the setup in another profile. Leave the old tab and its workers running through the switch. Continue without reloading. Clearing or disabling caches, injecting saves or mocking responses alone cannot prove an upgrade.

Enter previously unvisited content, read new ranges of partially cached archives where applicable, play media, advance, save, exit and restart on the new version. Verify settings and progress. Leave the tack room open, visit a new trail or race and trigger dialogue and a movie. Reopen the rider’s save and verify the horse and progress.

In staging, change validators on byte-identical media. Record `Range`, `If-Range`, `ETag`, `Last-Modified`, status, `Content-Range` and actual transferred bytes. Verify exact `206` ranges and lengths on range hosts. Handle legitimate full `200` responses safely without mixing versions. Fail stale or mixed code or media, worker crashes, stalls, lost state and unnecessary full downloads even when play continues.

Use versioned URLs or equivalent and retain assets needed by old tabs. Preserve validators only for verified byte-identical media on independent staging copies when needed. Never reuse validators for changed bytes. Record reproducible per-version evidence, gaps, fixes and retests in `docs/functional-parity.md`. Distinguish staged results from live verification.

## Find the right layer

| Task | Where to start |
|---|---|
| Understand the original | [Original game analysis](original-game-decompiled/README.md) contains the disc and installed file inventories and recovered programs. [Original behavior](docs/original-behavior.md) and [decompilation coverage](docs/decompilation-coverage.md) tie findings to evidence. Keep the media, installed snapshot and reference Wine copy intact. |
| Change native translation | [tools/recomp/build.py](tools/recomp/build.py) compiles `brc.exe`, `Mss32.dll` and `Smackw32.dll` to `public/game/barbie.wasm`, metadata and an address map. [Recompiler guide](docs/recompiler.md) describes the translation and how to trace an original address. |
| Fix a Windows service or game I/O | [source/host/runtime.js](source/host/runtime.js) binds services. Work in the sibling modules for DirectDraw, native threads, exceptions, VFS and audio. [tools/game-files.mjs](tools/game-files.mjs) maps disc and installed files to Windows paths and deployed URLs. |
| Diagnose input, audio, saves or skipping | [Browser page](source/web/main.js) and [worker](source/web/worker.js) connect the player to the running game. Riding input and the mobile name editor are in `source/web/ride-controls.js`. [Scene detection](source/host/game-scene.js) verifies the executable and reads the native riding and name state. [Riding controls](docs/riding-controls.md) explains the temporary keyboard selector and touch timing. Persistent binary saves are in `source/web/storage.js`. [DirectSound](docs/directsound-worklet.md) explains the independent worklet and native buffer cursors. [Skip evidence](docs/skip-native-evidence.md) identifies eligible scenes, release handling and cleanup. |
| Change packaging | [desktop/release.json](desktop/release.json) selects the frozen runtime for [Electron](electron/main.mjs). [Native builds](docs/native-builds.md) and [hosting](docs/hosting.md) cover desktop and web releases. Keep versioned packages, frozen release snapshots and evidence intact. |

## Build and check

From the project root, use Node 24, the dependencies in `package-lock.json`, and Python with Capstone. [README.md](README.md) covers preparing the original installation. The compiler and site builder need the existing decompilation records. With a prepared checkout:

```sh
npm run recompile
npm run build
npm run serve
```

Open [the local game](http://localhost:8099/barbiepaardrijclub/). The npm recompile script uses the workstation's Python path. On another machine invoke `python3 tools/recomp/build.py --out public/game` with the required Python environment. Edit `public/index.html`, `source/` or the compiler as appropriate and regenerate `public/game/` and `dist/barbiepaardrijclub/`.

For input changes, run `node tools/tests/riding-controls.mjs`, `node tools/tests/native-riding-controls.mjs` and `node tools/tests/riding-controls-browser.mjs`. Set `RIDING_CONTROLS_OUTPUT` and `SKIP_UI_OUT` to temporary directories for disposable browser reports. Set `SKIP_NATIVE_OUT` to a temporary JSON path when running `node tools/tests/native-cutscene-skip.mjs` to preserve the published evidence. Check mouse confinement, overlays and touch with `node tools/tests/mouse-capture-browser.mjs` using Chrome or a Chromium executable selected via `CHROME_BIN`. For skip-state changes, run `node --test tools/tests/cutscene-skip.mjs` and use the native and browser checks listed in [the continuation guide](docs/LLM_GUIDE.md). For audio changes, follow [audio validation](docs/audio-validation.md) from cue mapping through native decoding and actual output. The virtual-clock headless runner is useful for tracing startup. The selected gameplay check is a race. [Performance validation](docs/performance-validation.md) distinguishes canvas presentations from distinct original pictures and explains the worker throttle. Check [validation](docs/validation.md) and the version-specific evidence before reporting platform, gameplay or performance coverage.

For printing changes, run `node tools/tests/graphics-host.mjs`, rebuild and serve the site, then run `node tools/tests/print-preview-browser.mjs` with Playwright Firefox and repeat with `--chrome`. The [print preview test](docs/file-picker-print-evidence.md#print-preview-colors) checks the PNG at the browser print call without submitting a print job.

Update this guide when entry points, commands or file ownership change.
