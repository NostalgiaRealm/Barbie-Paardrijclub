# Selected race performance

**Interpretation clarified after the user's follow-up:**59.994 canvas compositions/s means repeated presentation of original pictures, not60 unique gameplay frames/s. Actual distinct pictures change about10–12times/s. The30 unique gameplay-FPS goal is not demonstrated; the earlier task-completion claim overstated the measured result. The retained measurements below remain valid with that scope. No interpolation or higher native animation rate has been implemented.

The final local validation passes the explicit 29 checks in `evidence/performance/race-ring-verification.json`. Reproduce the read-only analysis with `python3 tools/performance/verify-race-ring.py`.

The activity is the same native race only: saved profile `referentie`, white horse Angel, Teresa's invitation, pink start flag, completed countdown, then the same 24-second Up/Enter/Down sequence as the original reference. Both runs finished normally and returned to the stable; the final run exited through Stoppen → ja. No other gameplay activity was entered.

## Test conditions

Actual Chrome 157.0.8103.38 runs headless on Fedora 45, AMD Ryzen 9 5950X, using the reported ANGLE/Vulkan SwiftShader renderer. This is a calibrated desktop test, not a physical phone result. The page is 800×360 CSS pixels, DPR 2, Auto resolution, scale 100%. Both ends of every accepted window assert a 1600×720 drawing buffer and 960×720 original 4:3 scene, with 320-pixel sidebars. CDP screenshots occur outside the timed window.

Chrome's page CPU emulation does not slow its dedicated worker. The slow profile combines page CDP 8× with the guarded OS worker throttle described in `evidence/performance/worker-throttle/README.md`. Its measured calibration is 7.923× JS, 8.040× Wasm and 7.854× short Wasm work; real 16/100 ms waits remain unchanged. The controller attaches only to the identified private browser worker; successful detach is recorded. The nominal controller setting 6.5 is a host-specific calibrated parameter, not a universal slowdown factor. The AudioWorklet thread remains independent and unthrottled; its headroom is measured separately below.

The actual loaded main module was retrieved through CDP and has SHA-256 `e48d7a052d05e4577be83e635ef318b7690425f91b1f2cccd2d25d819ea8e897`. The served worklet is `a0d9a75c3df2b05c6012c16c4e3c23d00a2ef70fc476950dc3416cd0a323d3f1`; unchanged native Wasm is `f54b7bc2fc87faf8df4a81574ed228bb7803a5f475b33f9837bb7c99f41241c8`. The verification report also binds the audio host, protocol, worker, tools and evidence. Both profiles include real output recording and matched 1 Hz hardware telemetry; neither includes image hashing inside the benchmark.

## Final shared-ring results

| 24-second window | Canvas compositions/s | Minimum full 1 s composition count | Native publications/s | Native 1 s counts | Worst composition interval |
|---|---:|---:|---:|---:|---:|
| Normal page and worker | 60.041 | 60 | 11.583 | 8–15 | 18.455 ms |
| Page 8× plus calibrated worker 8× | 59.994 | 59 | 11.540 | 8–15 | 25.625 ms |

The baseline has 1,441 compositions and 278 native publications; the slowed run has 1,440 and 277. Slowed composition p95/p99 intervals are 18.510/19.390 ms. Raw intervals, input invocation/completion times, before/after states, screenshots, hardware timelines and recordings are in `evidence/performance/race-ring-baseline/` and `race-ring-worker8/`. Every complete one-second presentation bin remains above 30, with full resolution retained. Input timestamps are automation delivery times, not native callback timestamps.

**A canvas composition is not a new native picture.** The original active Wine/GDI recording has 263 consecutive changed images in the approximate 24-second input-aligned slice: 10.96/s, with 7–15 changes per second. The final browser's separate active pixel-hash window under the slow profile records 52 changed pictures in about five seconds: 10.36/s, with bins 10, 10, 10, 10, 12. That observer hashes original 640×480 ImageData uploads outside the timed benchmark. These results support preserved native animation cadence and sustained presentation, not 30 unique game pictures/s. Original timing, gameplay and rendering resolution were not changed to obtain the result.

## Actual audio and its limits

The baseline and slowed recordings fully decode to 24.00 and 24.06 seconds of stereo 48 kHz output. Each capture's `audio-quality.json` retains the decode command, source/decoded hashes, RMS/peak, silence spans and hardware analysis. Neither decoded recording has an exact-zero run. Neither has an **interior** joint-channel near-silence lasting at least 2 ms at peak thresholds 10⁻⁷, 10⁻⁵ or 0.001 (−60 dBFS). The baseline has a 3.208 ms near-silent fade at the recording start only. The slowed recording's longest joint-channel run below −60 dBFS is 0.688 ms.

Three persistent voices in each window advance by exactly 48,000 rendered output frames per AudioContext second at all 25 hardware observations. All are playing/looping; no hardware error or snapshot retry is observed. Other native voices open and close during the race. These are independent hardware counters, not an inference from absent old-queue underrun messages.

The recording is an Opus encoding of the actual mixed browser graph. A missing or repeated individual voice could be masked by other sounds; mixed silence analysis cannot prove every voice's sample history or lossless parity. One-second counters establish progress, not every producer write. Native intentional rests and transitions must not be labelled defects solely because they are quiet. Here there are no interior mixed-silence candidates requiring that distinction. The bounded local audio result is corroborated separately by native Lock/Unlock mirror proof, original ring sizes/lifetime evidence, full native PCM checks and actual browser device tests including loop continuity during a 100 ms page stall, retained under `evidence/audio-host/`.

The prior PCM-message bridge captures remain historical evidence. `race-worker8-final/` contains 116 real same-generation underruns, including 73 gaps above 2 ms and a 31.805 ms maximum, despite passing presentation cadence. Its `gap-classification.json` separates continuous refills from starts/resets. That failure motivated the independent shared-ring device; it is not relabelled as a passing audio capture. The initial interrupted baseline is also excluded: its browser exited 0 unexpectedly without a recorded native trap, crash or OOM diagnostic.

## Navigation and focus

The existing sign-in card must be selected before entering the club. Its decorative corner at 155,108 selected the card; the text center did not. Some first clicks produced only a hover/ready state, so transitions were visually confirmed. The saved white horse resumed through the original intro/stable route. Native missing-cue warnings for `DB0537` and `racewhit` match documented missing original WAVE names; no replacement cue was added.

`evidence/browser/focus-pause-resume-ring.json` binds the final sources and checks actual blur/focus handlers while native sound is active. Native frames, AudioContext time, hardware rendered counts and cursors remain unchanged during a paused interval exceeding one second. Focus resumes all clocks without extra handles or hardware errors. `race-ring-worker8/normal-exit.json` records running=false and no remaining PCM or DirectSound devices; screenshots retain finish, stable, confirmation and closed-game screen. The browser profile remains available.

## Independent audio processing headroom

The device reads original committed PCM on an AudioWorklet thread. Page and game worker are the calibrated 8× targets; page emulation does not throttle the audio thread. `evidence/performance/worklet-cost/` binds the maintained renderer/protocol, synthetic measurements and actual audio-thread CPU counters. Sixteen voices with every 32 KB buffer committed every 128-frame quantum have a conservative mean 8× cost estimate of 0.465 ms against a 2.667 ms quantum; 32 voices cost 0.872 ms. Actual 16-voice AudioWorklet thread CPU averages 0.03526 ms/quantum, with arithmetic 8× estimate 0.2821 ms. The report discloses its overlapping diagnostic Intro workload and uses the larger of measured slowed work and eight times the larger normal reference. These are headroom estimates, not worst-case deadline guarantees or a claim that every JavaScript thread ran under an actual 8× throttle.
