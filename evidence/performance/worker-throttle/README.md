# Worker CPU slowdown calibration

Chrome157.0.8103.38 accepts page CPU emulation but directly rejects the same command on a worker target: `Operation is only supported for pages, not workers`. `cdp-probe.json` retains a successful worker Runtime evaluation followed by that exact error. The current [Chromium emulation agent](https://chromium.googlesource.com/chromium/src/+/main/third_party/blink/renderer/core/inspector/inspector_emulation_agent.cc) checks `AssertPage()` before enabling CPU throttling. The [Chromium thread throttler](https://chromium.googlesource.com/chromium/src/+/main/third_party/blink/renderer/platform/scheduler/common/thread_cpu_throttler.cc) suspends the selected thread periodically; it does not simulate slower JavaScript instructions individually. Retrieved source snapshots retain upstream notices and are hash-bound in `chromium-source.json`; no Chromium implementation was copied into the custom controller.

The test-only alternative keeps page CDP8× and independently throttles the browser's sole native `DedicatedWorker` thread. `tools/performance/worker-throttle.mjs` obtains the owning browser's process/target lists, refuses ambiguous targets or an existing native tracer, and starts `thread-throttle.c`. The Linux controller uses per-thread `PTRACE_SEIZE` / `PTRACE_INTERRUPT` / `PTRACE_CONT`, never process-wide SIGSTOP. It changes no guest code, registers, memory, clocks, waits, render scale, or global scheduler settings. Its500µs run windows charge the thread's actual execution nanoseconds from `/proc/TID/schedstat`; time already blocked or descheduled is not multiplied. Stop detaches and checks that no tracer remains.

The controller's nominal parameter is **not** the measured slowdown: suspension overhead and CPU frequency changes matter. The first nominal8 experiment produced roughly9.6× busy work and was not accepted as8×. Adaptive calibration warms an independent native WebAssembly integer loop and adjusts the control parameter against its unthrottled timing, then verifies separate JS/Wasm samples and short Wasm bursts. This fixture is a separate private browser, not the game or the user's existing browser.

The successful `calibration-adaptive-500.json` uses control parameter6.5 and records:

| Work | Measured factor relative to page8× with unthrottled worker |
|---|---:|
|50million-iteration JavaScript integer loop|7.923×|
|50million-iteration WebAssembly integer loop|8.040×|
|5million-iteration WebAssembly burst|7.854×|
|100ms real timer|0.999×|
|16ms real timer|1.000×|

The page remains under its separate CDP8× setting. Independent validation requires each compute factor in7.6–8.4× and timer factors in0.97–1.08×; failure exits nonzero and remains recorded. An earlier borderline failed validation is retained, not silently relabeled. Calibration is host/load specific and must accompany the game result; it is not a universal6.5 setting or a physical-device performance model. No game performance claim follows from these fixtures alone.

Reproduce from the workspace root:

```sh
node tools/performance/worker-cdp-probe.mjs
AUTO_CALIBRATE=1 node tools/performance/calibrate-worker-throttle.mjs
```

The guarded helper compiles its generated controller under `tools/performance/out/`. The caller must use `try/finally` and call the returned `stop()` before closing the owned browser. It never connects to an existing browser by itself.
