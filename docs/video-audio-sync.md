# Original video/audio synchronization

All 14 audio-bearing original Smacker files passed complete native frame/audio timing checks through the shared-ring device. The original 420-frame Intro also passed an isolated real-time Chrome capture through the actual maintained AudioWorklet and visible decoded-frame canvas. This is focused audio/video validation, not another gameplay activity or a claim that all 14 movies were heard through physical speakers.

The owning result is `evidence/audio-host/av-measurements.json`. It binds `native-av-ring/capture.json`, `browser-av-ring/capture.json`, the measurement script, original source hashes and captured PCM. The native capture binds Wasm `f54b7bc2…`, the unchanged original Miles/Smacker code, host files and final renderer `a0d9a75c…`. The browser capture also binds the served main/worker/renderer files. Raw recordings, per-frame pixel/palette hashes and timestamps remain beside their reports.

The probe executes original SmackWait, SmackDoFrame, SmackNextFrame and Miles callbacks. It does not replace their scheduling. Native SmackWait uses the original audio position/counter path; the device advances only as samples render. Each frame is compared against the original file's 10 FPS cadence, relative to its first decoded frame. Independently decoded FFmpeg source PCM is aligned with captured native/browser PCM in up to nine audible windows distributed through each clip.

Timing correlation applies the same centered seven-tap moving average at 22,050 Hz to both measured signals. This affects the estimator only: original assets and output recordings are unchanged. Raw waveform correlations are retained separately. The filter avoids treating high-frequency interpolation/phase differences between original Smacker, FFmpeg, device resampling and browser recording as timing drift; this is not a bit-identical decoder claim. Silent intervals are excluded by a fixed energy threshold. Absolute lag, drift and frame-error bounds are stated explicitly in every result.

| Original movie | Frames | Largest frame error (ms) | Audio lag range (ms) | Audio drift (ms) |
|---|---:|---:|---:|---:|
| ApplePickAnim | 76 | 11.138 | 7.595–7.640 | 0.045 |
| BellMH1 | 333 | 12.588 | 9.001–9.046 | 0.045 |
| BellMH2 | 271 | 11.236 | 7.640–7.640 | 0.000 |
| BellMH3 | 178 | 13.219 | 9.727–9.772 | 0.045 |
| Intro | 420 | 12.100 | 8.502–8.502 | 0.000 |
| MH1 | 90 | 12.200 | 8.593–8.638 | 0.045 |
| MH2 | 88 | 10.305 | 6.915–6.915 | 0.000 |
| MH3 | 116 | 11.788 | 8.321–8.321 | 0.000 |
| MH4 | 25 | 11.299 | 8.366–8.366 | 0.000 |
| MH5 | 77 | 13.189 | 9.545–9.545 | 0.000 |
| MH6 | 65 | 13.031 | 9.409–9.454 | 0.045 |
| MH7 | 113 | 13.616 | 10.044–10.089 | 0.045 |
| MHP | 757 | 13.448 | 9.772–9.817 | 0.045 |
| OpenDoor | 67 | 11.428 | 8.049–8.094 | 0.045 |

All native rows pass the fixed bounds: frame error ≤20 ms, audio drift ≤20 ms, absolute audio lag ≤120 ms and timing correlation ≥0.9. The observed worst frame error is 13.616 ms and worst drift is one 22,050 Hz sample, 0.0454 ms. These broad absolute bounds account for source-frame/device boundaries; the actual measurements above are retained rather than summarized only as passes.

Chrome 157's actual Intro output has 6.512 ms audio lag relative to the first presented frame, no measurable drift at the estimator's one-sample resolution, minimum timing correlation 0.99647, maximum frame-cadence error 11.175 ms and maximum worker-to-canvas transit 2.585 ms. All 420 frames were presented. Browser bounds are absolute audio lag ≤160 ms, drift ≤50 ms and frame error ≤100 ms. MediaRecorder/audio-graph timing is distinct from physical display and speaker latency.

The [exact original video path proof](video-path-evidence.md) selects BellMH1/2/3, Intro, MH7, MHP and OpenDoor. ApplePickAnim and MH1..6 remain packaged and were deliberately exercised as unused source assets; the test does not invent game triggers for them. General scene verification remains the selected race route.

Earlier copied-PCM measurements are retained as `av-measurements-before-ring.json` with `native-av/` and `browser-av/`. The first ring Intro capture overlapped a separate CPU-cost fixture and is kept only under `browser-av-ring-overlapping-cost-diagnostic/`; the final report uses a subsequent quiet capture.
