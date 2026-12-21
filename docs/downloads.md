# Game downloads on shared hosts

Version 1.1.0 uses the same content-addressed media packs in browsers and desktop apps. The server must support single byte ranges for efficient playback. The desktop protocol handles the same requests locally.

## What gets fetched

The HTML page loads the favicon, styles and one bundled main module before the game can display status messages. Keep these small files available without throttling. Opening the PDF manual is a separate navigation handled by the browser or desktop PDF viewer. Neither these initial resources nor the external viewer have the game's automatic retry UI.

The [bundler](../tools/bundle.mjs) makes the game worker and audio worklet standalone modules. These can be fetched through [one download gate](../source/web/downloads.js) before loading from blob URLs. Allow workers and the worklet to load from same-origin blobs if using a Content Security Policy. The same gate covers edition manifests, Wasm, metadata, code maps, optional help and every synchronous media read. Music, voices and movies use this media path. The page and the native game worker share control words 20 and 21. Only the worker blocks on an atomic wait.

A refusal with HTTP 429 or 503 pauses the queue. A valid Retry-After value can be seconds or an HTTP date. Each wait is capped at 30 seconds with a one-second minimum. Without a hint, waits are 1, 2, 4, 8, 16 and 30 seconds. After seven failed attempts the user can retry the same file with the same game and save open. Invalid data or a permanent HTTP error goes straight to manual retry. Optional help retries once on a transient refusal and can fall back without stopping the game. A low request limit can make entering a scene slow. Raise the limit for this game's folder when possible.

The implementation adapts the refusal policy from A2 Racer 4 (ef641ed2d, source/fetch-retry.js) and the response checks from Alex on the Farm (c7ac235, source/host/vfs.js). This game's version shares the gate across contexts, preserves synchronous guest calls and checks all blocks by SHA-256. The worker bundle includes the licenses for @noble/hashes and fflate.

## Lossless compression

The [build](../tools/build.mjs) leaves the source files in `game-inputs/` unchanged. The [packer](../tools/pack.mjs) checks each file and its original 256 KiB blocks against the input catalogue. It uses fflate 0.8.2 at DEFLATE level 5 for blocks that shrink by more than ten percent. Other blocks stay raw. Each encoded block decodes independently. The build compares decoded bytes with the original before writing the pack. The browser and desktop use the same files.

The pack URL, size and digest identify the bytes stored on the server. A mixed pack also has an offset table for seeking to each block and a `decoded` descriptor for the original size, digest and block hashes. The game reads the original file offsets. The worker translates the requested range to stored offsets, verifies the response and inflates directly into a bounded destination. It checks the original hashes before exposing those bytes to the game. A complete fallback response is checked against the stored and original whole-file digests.

Use `BARBIE_RAW_PACKS=1 npm run build` for a matched uncompressed control on Linux or macOS. Run `npm run build` without that variable to restore the normal output. Both commands replace the generated export. Keep the two outputs in separate test directories for comparisons. The [size and switch checks](../tools/tests/upgrade/README.md#independent-size-compression-and-language-switch-checks) separate cross-edition sharing, compression savings and browser caching.

## Integrity and memory

The worker checks the size and SHA-256 of each declared runtime input. A partial response must be HTTP 206 with the exact Content-Range, total size and payload length. Each 256 KiB block, including a short final block, must match the selected manifest. A full HTTP 200 must omit Content-Range and pass the entire pack's size and SHA-256 checks before slicing. Only verified data enters the [range cache](../source/host/vfs.js).

Each read can combine up to four adjacent blocks. The game shares a 16 MiB cache across files. When a host returns a whole file, a file small enough for the cache can stay there. For an oversized response the reader copies a bounded window and releases the rest. A host ignoring Range may therefore send a large file more than once, and the full response still takes temporary memory. Use working ranges and serve the binary packs without dynamic content encoding. Compressing the standalone Wasm, JavaScript and JSON is supported.

## Reproduce the checks

Run the following from the project root after preparing the export. The last test uses installed Chrome through Playwright or a Chromium executable selected via CHROME_BIN.

```sh
node --test tools/tests/downloads.mjs tools/tests/packed-media.mjs
node tools/tests/range-cache.mjs
node tools/tests/edition-content.mjs
node tools/tests/limited-host-browser.mjs --root dist/barbiepaardrijclub --previous release-print-preview/runtime --out temp_work/limited-host
```

The previous directory is the preserved web export from 20261214T002038Z. To test only the current export use `--case clean` and `--case limit` separately. The comparison also runs `--case old` and `--case old-limit`. A public source build does not depend on these historical files.

The simulator binds only to an ephemeral loopback port and accepts local directories. Never direct refusal tests at public servers. Each case uses a fresh browser profile. The server logs requests, returned intervals, response sizes and source-byte digests by phase in a JSON report. Limited runs exercise an HTTP 429 startup budget, HTTP 503 with a date during help, and a complete refusal with a numeric Retry-After at the transition out of sign-in. The test checks the retry UI and native save in IndexedDB. This focused test is separate from the HTTPS upgrade rehearsal for returning players and open tabs.
