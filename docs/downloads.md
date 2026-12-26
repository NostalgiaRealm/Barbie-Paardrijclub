# Game downloads on shared hosts

Version 1.1.0 uses the same content-addressed media packs in browsers and desktop apps. The server must support single byte ranges for efficient playback. The desktop protocol handles the same requests locally.

## What gets fetched

The HTML page loads the favicon, styles and one bundled main module before the game can display status messages. Keep these small files available without throttling. Opening the PDF manual is a separate navigation handled by the browser or desktop PDF viewer. Neither these initial resources nor the external viewer have the game's automatic retry UI.

The [bundler](../tools/bundle.mjs) makes the game worker and audio worklet standalone modules. These can be fetched through [one download gate](../source/web/downloads.js) before loading from blob URLs. Allow workers and the worklet to load from same-origin blobs if using a Content Security Policy. The same gate covers edition manifests, Wasm, metadata, code maps, optional help and every synchronous media read. Music, voices and movies use this media path. The page and the native game worker share control words 20 and 21. Only the worker blocks on an atomic wait.

A refusal with HTTP 429 or 503 pauses the queue. A valid Retry-After value can be seconds or an HTTP date. Each wait is capped at 30 seconds with a one-second minimum. Without a hint, waits are 1, 2, 4, 8, 16 and 30 seconds. After seven failed attempts the user can retry the same file with the same game and save open. A 206 with the right Content-Range but too few bytes counts as a refusal too, because Chromium can join a cached piece with a piece the host refused. Invalid data or a permanent HTTP error goes straight to manual retry. Optional help retries once on a transient refusal and can fall back without stopping the game. A low request limit can make entering a scene slow. Raise the limit for this game's folder when possible.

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

The simulator binds only to an ephemeral loopback port and accepts local directories. Never direct refusal tests at public servers. Each case uses a fresh browser profile. The server logs requests, returned intervals, response sizes and source-byte digests by phase in a JSON report. Limited runs exercise an HTTP 429 startup budget, HTTP 503 with a date during help, and a complete refusal with a numeric Retry-After at the transition out of sign-in. The test checks the retry UI and native save in IndexedDB. `--case short` cuts every fifth range answer in half and `--case old-short` shows the earlier behavior on a build given with `--previous`. Both run only when named. This focused test is separate from the HTTPS upgrade rehearsal for returning players and open tabs.

## Android loading and input in 1.1.0

The [Android runs](../evidence/release/1.1.0/android.json) used Dutch Chrome 124.0.6367.219 on a disposable Android 15 x86-64 emulator with a 720×1600 screen, 320 dpi and 2,560 MiB RAM. Two virtual CPUs shared a 150 ms execution budget in each 100 ms of host time. The quota covered the entire emulator, including Chrome workers. For example, the cold release measurement used 56.75 CPU seconds over 40.22 sampled seconds with 366 throttled intervals. The loopback server admitted 2,000,000 bytes per second across all responses, with 90 ms added per request. Worker requests used this server too.

A fresh origin started each pair. The second launch kept Chrome's cache and profile. Times start at navigation and include all three logo skips and test input waits. The menu observation requires the rendered options screen and a settled transition. The name result requires the game to acknowledge a real touch on the name confirmation. Transfer counts include compressed responses and exclude HTTP headers.

| Build and cache | Options | Last skip to options | Name accepted | Body bytes to name | Requests |
|---|---:|---:|---:|---:|---:|
| Uncompressed, cold | 34.67 s | 11.37 s | 47.23 s | 22,861,843 | 32 |
| Uncompressed, warm | 28.08 s | 8.49 s | 41.21 s | 18,738,511 | 31 |
| Compressed, cold | 34.98 s | 12.48 s | 46.95 s | 15,577,473 | 32 |
| Compressed, warm | 26.83 s | 9.79 s | 41.52 s | 11,427,014 | 31 |
| Release, cold | 31.36 s | 11.86 s | 43.13 s | 15,577,985 | 32 |
| Release, warm | 25.53 s | 7.58 s | 37.85 s | 11,427,014 | 31 |

The first two pairs use the same code and differ in pack encoding. Both reached the comparison endpoint. Later, the guest terminated the earlier uncompressed Chrome process with signal 9 for an undetermined reason. The first compressed attempt reached the tack room but its test missed the comb after the camera panned left. Both failures are retained. The final run includes the rider-label and slow-loading fixes. The driver now checks the entire observed comb area and waits for the menu to become visible. An ADB disconnect in the tack room required reattaching to the running release tab. The map timing starts after reconnection.

The change saves about 7.3 MB through sign-in on both cold and warm starts. The paired elapsed times differ by less than a third of a second at name confirmation. With this workload and shared host, the measurements do not establish an elapsed-time speedup. Chrome revalidated eleven files with HTTP 304 but still read twenty ranges on the second launch. The final warm run took 62.07 seconds from the introduction skip through choosing the horse and reaching the tack room. Opening the map, choosing the first ride and confirming an increase in speed took 55.07 seconds, including 69 media reads and 44,201,164 transferred bytes. Those are still substantial waits on a slow phone. The interface displays a localized message during prolonged reads on an unchanged screen.

The [compression comparison](../evidence/release/1.1.0/compression.json) includes raw copies, DEFLATE, gzip and Brotli on seven large representative parts. Decoding the complete part containing Dutch common.omt cost about 111 ms of local Node CPU for DEFLATE level 5. The game decodes independent blocks on demand. The part containing RabbitE.smk stayed uncompressed. The Android table measures end-to-end waits. Node timings and sampled emulator memory cannot isolate mobile decoder CPU or Chrome's private memory. The [allocator evidence](memory-1.1.0.md) covers the separate game heap.

### Repeating the comparison

Use an isolated emulator, its own ADB serial and a fresh port for each pair. The example uses a Chrome tab with first-run setup complete. Apply the CPU quota to the emulator process and its descendants. Use separate shells for the server and driver. For a baseline build use `BARBIE_RAW_PACKS=1 npm run build` and preserve that output before rebuilding with the default settings.

```sh
node tools/tests/slow-host.mjs dist/barbiepaardrijclub 8117 >requests.jsonl
```

```sh
adb -s emulator-5588 reverse tcp:8117 tcp:8117
adb -s emulator-5588 forward tcp:9311 localabstract:chrome_devtools_remote
node tools/tests/android-loading.mjs emulator-5588 8117 temp_work/phone-run
```

Each request record contains the completion time and served bytes. Count requests ending between the recorded start and response timestamps in device.json. Compare load phases using the same profile conditions, language and route. Chrome needs access only to the loopback server.

## Local request limit

[Four browser cases](../evidence/release/1.1.0/limits.json) compare the previous website with this export on the loopback host. Each case used a separate profile. On the old build, ordinary startup took 56 requests. The limited case failed at the 40th request. The new build started in 33 requests and used 13 more for the next scene. In the limited case, temporary refusals affected startup, Help and later media. The localized retry control resumed the pending operation without discarding the rider or restarting the game. The test only imposed limits on the local server.

### Language selection on Android

Use the disposable Android Chrome setup above. With the game server and ADB forwarding active, run the following in a fresh output directory.

```sh
BARBIE_CHOOSER_ONLY=1 node tools/tests/android-loading.mjs emulator-5588 8117 temp_work/chooser-phone
```

This functional check selects French, Spanish, English and Dutch using touch. It rotates the device between choices, checks that the language controls and Play stay reachable, checks for early game downloads and starts the Dutch game through the three logos to the options screen with sound. The test restores the emulator's rotation settings on exit.
