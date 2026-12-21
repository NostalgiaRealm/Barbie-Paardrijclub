# Validation ledger

For 1.1.0 see the [current test record](functional-parity.md). The following results refer to the named historical versions. The game retains its original animation timing. The owner excluded frame-rate measurements from 1.1.0.

General gameplay/performance verification is limited to **race**, including normal navigation in and out. Full-game audio-only checks and focused public deployment checks are the explicit exceptions.

## Original reference

A separate `C:\ReferenceBarbie` copy in the dedicated Wine prefix was used. The original DirectDraw route hit a Wine device-context error at sign-in; the original supported GDI setting (`Use DirectDraw=0`) successfully ran the same content. `tools/analysis/observe_original.py --gdi` temporarily sets the reference HD path and renderer and restores both on exit. Restoration was confirmed in `wine-prefix/system.reg`: installed HD path and DirectDraw1.

Normal navigation observed: options → sign-in `referentie` → white horse/Angel → tackroom → Teresa's pager race invitation → race starting line → stable toolbar → tackroom → Stoppen → ja. No second activity was played. Evidence is under `evidence/original/gdi-*`.

The first24-second `race-reference-short.mkv` / `race-reference-input.json` capture remained at the starting line. **It is not active gameplay/performance evidence.** The active repeat is now retained in `evidence/original/race-active/`: pink flag → countdown → visible race motion → repeated24-second input sequence → finish → stable → normal quit. Its70-second FFV1 video fully decodes2100frames, and the original reference executable hash still matches. Registry restoration is recorded. The video has no audio track; it does not establish original sound audibility.

## Browser integration

Local actual Chrome157.0.8103.38 resumes the saved `referentie` profile and white Angel, enters Teresa's race, starts the countdown, accepts the original Up/Enter/Down sequence and returns normally through the stable and quit confirmation. The required full-resolution baseline and calibrated slow-profile captures are recorded in `evidence/performance/`; see `docs/performance-validation.md` for exact conditions and limits. The by-value exception bridge and save-storage acknowledgement are in place. This remains one representative activity, not a whole-game visual-playthrough claim.

Isolated graphics, shell, touch/gamepad and text-entry checks are in their subsystem evidence directories. They do not establish gameplay parity. Full native decode/playback of995 WAV and14 audio-bearing videos is separate from cue placement and browser audibility; see `docs/audio-validation.md`.

Binary persistence uses IndexedDB and acknowledges original file writes only after committed storage. `evidence/browser/storage.json` records exact8,388,625-byte save reopening, legacy migration without overwriting newer data, deletion/replacement and failed-transaction atomicity. The existing profile backup is retained in `evidence/browser/progress-before-idb-migration.json`; that migrated rider/options state resumed through the selected race and normal quit. This checks persistence boundaries and that route, not every progression branch or the complete photography workflow.

## Historical performance profile

800×360 CSS pixels, DPR2, CPU throttle8×, Auto/native resolution, scale100%, full1600×720 drawing buffer. Aspect-correct original4:3 area is960×720 with320-pixel sidebars on each side. Target: sustained≥30FPS after warm-up, during active racing with meaningful animation and audio. Retain raw frame intervals, delivered native-frame counters and sustained low sections; rAF calls alone are not game performance proof.

Final shared-ring baseline and calibrated page/worker 8× captures pass the 29 bounded checks in `evidence/performance/race-ring-verification.json`. They sustain 60.041/59.994 actual canvas compositions/s and 11.583/11.540 native publications/s at full 1600×720 resolution. All complete slowed one-second presentation bins have at least 59 compositions; the worst interval is 25.625 ms. **This is not 30 unique native game pictures/s**: the original reference averages 10.96 changed pictures/s, and a separate final slowed pixel-hash window averages 10.36/s. Both real mixed-audio recordings fully decode with no interior joint-channel near-silence lasting 2 ms or more; persistent hardware voices advance at the output clock with zero reported errors/retries. Mixed Opus recordings cannot exclude a masked single-voice omission, so native Lock/Unlock checks and independent browser output/stall tests provide separate corroboration. Final focus pause/resume and normal stable return/quit pass. The earlier PCM-message bridge's 116 underruns remain documented as failed historical evidence. See `docs/performance-validation.md` for calibration, the unthrottled audio-thread headroom measurement, exact audio thresholds and limits. This is local validation; publication is a separate check. Do not add another gameplay activity, broad device/browser matrix, final critic or separate final review.

## Heap capacity and long sessions

The local runtime has 192 MiB of fixed WebAssembly memory. The first 24 MiB hold the program and runtime structures. Ordinary allocations and virtual reservations share the remaining **168 MiB**. The host now returns released reservations to the same pool as freed ordinary blocks. The headless summary includes both kinds of allocation, headers, the peak and the largest free span.

The original C runtime repeatedly allocated and freed 3,200 small blocks while two guard allocations stayed live. Before the fix, the host lost 3 MiB per round and failed on round 56. The updated host passed 1,024 rounds in Node 24 and a headless Chrome 158 worker. It reclaimed all 3,072 transient 1 MiB reservations. The guards stayed intact and free space returned to its starting value after each round.

The size tests allocate empty blocks through that same compiled allocator. They use the recorded sizes of archive members and selected movies, including some resources that would normally be streamed or used separately.

| Simulated load | Heap used | Largest free span |
|---|---:|---:|
| Ending, credits, tackroom and shared resources | 80.06 MiB | 87.94 MiB |
| Trail, horse, animation and shared resources | 129.54 MiB | 38.46 MiB |

Across 32 passes over all 56 archives, the test kept shared resources allocated and loaded the next group before releasing the previous group. All 1,600 transitions completed. Each pass returned to one free span of the same size. These checks support keeping the current capacity. Actual decoded buffers and the peak during an uninterrupted playthrough remain unmeasured.

The browser file cache has a separate 16 MiB budget shared by all files. Three synthetic scans of the 384 mounted file sizes each ended with 15.65 MiB retained. The limit covers cached buffers only. Other browser allocations and temporary network responses are outside that budget.

Run the checks from the project root. The cache test can also run without the manifest argument using synthetic sizes.

```sh
node tools/tests/heap.mjs
node tools/tests/heap-native.mjs
node tools/tests/range-cache.mjs dist/barbiepaardrijclub/game/files.json
node tools/tests/graphics-host.mjs
node tools/tests/threads-host.mjs
node tools/tests/shell-host.mjs
```

## Public deployment checks

Version 1.0.2 passed all 416 delivery checks, including the configured Nginx social preview insertion. A fresh Chrome profile skipped three opening logos with no errors. The sandboxed Linux AppImage reached sign-in. See `evidence/hosting/memory-update/` and `evidence/native/1.0.2/`.

Release 1.0.1 (`20261113T235712Z`) passed all 416 public file checks. The browser test skipped the three startup logos, intro movie, courtyard introduction and tackroom tutorial, then finished the race, returned to the stable and quit through Stoppen. The 57-second audio recording decoded successfully. [Public acceptance record](../evidence/hosting/skip-update/completion.json)

### Initial release

The first publication (`20261113T194124Z`) passed the 15 focused checks in `evidence/hosting/browser-race/verification.json`. The canonical URL reloads with real secure isolation; the actual save controls import the existing 22-file, 3,402,734-byte local rider into the separate public origin. All 20 non-log files remain byte-identical after reload/startup; only the original rotating logs change. Saved referentie and white Angel reach Teresa’s same Race, countdown and motion with the original input sequence, then finish and return through the stable and normal quit with all audio devices released. The recorded public pass uses `?debug` solely to expose the existing recorder, at normal CPU and full 1600×720; no extra activity or 8× rebenchmark was added. Its 24-second actual mixed output fully decodes, with no interior joint-channel near-silence ≥2 ms (longest below −60 dBFS: 0.750 ms), and hardware progress/error checks pass. All 165 observed runtime responses are 200/206; the automatic root-site `/favicon.ico` 404 is retained as an unrelated noncritical diagnostic. The report binds screenshots, native observations, actual module response hashes and the separate TLS/412-file public integrity report; large-Wasm inspector-cache eviction and the initial recorder-unavailable attempt are explicitly classified. This is headless desktop Chromium evidence, not a physical-device claim; mixed Opus audio retains the same per-voice limits as local validation.
