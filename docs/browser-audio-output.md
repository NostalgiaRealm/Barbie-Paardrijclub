# Browser audio output measurements

These ten cases validate the queued PCM/WaveOut boundary. The final default DirectSound path uses the independent shared-ring audio device, with [12 separately recorded browser cases](directsound-worklet.md), exact source-sample checks and [original video/audio timing evidence](video-audio-sync.md). The queued-PCM results below do not supersede the original race underrun evidence or stand in for the final device checks.

The real browser audio graph in maintained `source/web/main.js` passes ten recorded output cases. `evidence/audio-host/browser-output/measurements.json` contains measured results; `captures.json` binds the served source bytes, browser version, original input specifications and timing events. Each case retains its WebM/Opus capture, decoded stereo WAV and event metadata. `tested-main.js` is the exact source served during the test, so concurrent source changes cannot silently invalidate its provenance.

This is a focused browser audio-boundary test. It does not launch the game, inject a synthetic gameplay scene, test another activity, or replace the original audio mixer. Known PCM enters the actual page `onAudio` function through the explicit `?debug&audio-test` fixture hook. The fixture hides only the start overlay and uses trusted toolbar clicks to initialize/resume the real AudioContext. Recording connects to the actual post-master output through the debug MediaRecorder hook. It measures graph output, not the physical sound card or speakers.

The independent measurement step decodes the recorded Opus with ffmpeg and examines the resulting PCM using FFT, RMS and the audible envelope. It does not reuse the page's byte conversion or scheduling implementation as its expected answer.

| Check | Observed result |
|---|---|
| Signed 16-bit stereo at 22050 Hz, left 440 Hz/right 880 Hz | Correct pitch and separated channels |
| Unsigned 8-bit stereo at 11025 Hz, left 330 Hz/right 660 Hz | Correct pitch after browser output resampling |
| Unsigned 8-bit mono at 11025 Hz/220 Hz | Equal output in both channels |
| Global volume 50% | Measured gain ratios 0.499927 and 0.499307 |
| Device left 25%/right 75% | Measured gain ratios 0.249820 and 0.749453 |
| Master mute | Recorded RMS 0.00000000 |
| Two queued buffers | Continuous native-format durations; second scheduled exactly after first, both tone pairs recovered |
| Second queued buffer delayed80ms with a12ms arrival-based deadline error | Continuous playback without an inserted gap; both tone pairs recovered |
| Reset while playing | Recorded sound ends at reset; zero retained sources |
| Close while playing | Recorded sound ends at close; device removed |

The maximum recovered carrier error was 0.00350Hz, and the maximum audible-duration difference was 7.80ms. Bounds allow the MediaRecorder/Opus envelope and output quantization; they are not a game FPS or latency benchmark. Natural completion also removed each buffer source. The real page reported no JavaScript errors.

Reproduce:

```sh
node tools/tests/audio-browser-output.mjs
re-python tools/tests/measure-browser-audio.py
```

The test serves the actual public page and maintained source on its own temporary loopback port, uses a fresh Chromium context, and never changes shared build output or saves. Focus/pause and genuine game output are checked separately by the parent task on the selected race; this isolated test makes no claim about those observations.

The selected-race baseline exposed ten gaps longer than2ms among8,448 buffer submissions, including six packets received while previous audio was still queued. The frontend previously chose the later of every packet's deadline and the queue end, turning arrival/PCM-generation jitter into silence. It now appends to the existing future queue end; initial playback and true underruns still respect the native deadline. Debug captures record real underruns separately. Native PCM, selectors, callback clocks and simulation timing are unchanged. The delayed-buffer case is the regression check, and the same race route is measured again on this final frontend. Previous output evidence remains in `evidence/audio-host/browser-output-before-queue-fix/`.
