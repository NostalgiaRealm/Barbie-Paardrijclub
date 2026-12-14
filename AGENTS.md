# Working on Barbie Paardrijclub

This port runs the Dutch Barbie Riding Club PC game on the web and in an offline Electron shell. The build recompiles the original 32-bit game executable, the Miles sound library and the Smacker movie library into one Wasm module. Its game logic loads the original OMT archives, voices and movies. Browser code supplies the Windows interfaces and presentation.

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
