# Reference implementation notes

Read-only inspection on 2026-11-13. These notes concern reusable tooling and observed source structure; they establish no Barbie architecture, behavior, parity, or port feasibility. Neither reference repository was modified or executed, and no Barbie host or WebAssembly was built.

## Reference identities and boundaries

| Reference | Root | Inspected HEAD | Worktree status |
|---|---|---|---|
| A2 Racer 4 | `/home/rick/Documents/Rebuilds/A2 Racer 4` | `9bec9e95fbaa2a30d063523199dca183708bf868` | Clean when inspected |
| Maisy's Playhouse | `/home/rick/Documents/Rebuilds/Maisy's Playhouse (1999)` | `b1a51c5d02b69ff44539a81d7d7aa54d8ce990f8` | Clean when inspected |

Paths below are relative to the applicable reference root unless explicitly absolute.

| Project | Maintained | Generated or reference-only |
|---|---|---|
| A2 | `source/`, `tools/`, `tools/recomp/`, documents | `public/`, `dist/`, `tools/recomp/out/`; original/decompiled artifacts are analysis inputs |
| Maisy | `source/host/`, `source/web/`, `tools/`, `tools/recomp/`, `public/index.html`, `public/coi-sw.js`, documents | `public/game/`, `dist/`, `tools/out/`; `original-game-decompiled/` is separate analysis; `reference/scummvm/` is format research |

Read documents: each project's `docs/recompiler.md`, `docs/LLM_GUIDE.md`, `docs/hosting.md`, separate decompilation README/guide; A2's `docs/reuse.md`, `docs/behavior/audio.md`, `docs/parity/audio.md`. Inspected maintained implementation includes both recompiler pipelines, A2 `source/host/machine.js` and `source/audio/game-audio.js`, and Maisy module loading, memory, GDI, WinMM, worker scheduling, VFS and exception handling.

## Reusable complete-decompilation tooling

Prefer the newer Maisy copies as a starting point, inspecting the differences before adapting:

| Tool under Maisy's `original-game-decompiled/scripts/` | What it actually does | Barbie adaptation needed |
|---|---|---|
| `build_modules.py` | Hashes files in `original/disc` and `extracted`, folds identical MZ binaries into one module with all locations, records PE identity/version/imports/exports/sections | Also scan installed files and every extracted archive. MZ-only recognition is insufficient for authored scripts, bytecode and non-PE code-bearing formats. Assign Barbie-specific identities and roles |
| `run_ghidra_batch.py` | Reads `inventory/modules.json`; per-module import/analysis, gap recovery, full exports and reusable project; resumable by `summary.json` | Replace hard-coded `maisy-ghidra-work`; preserve input hash/analysis-configuration matching when resuming; do not equate an existing summary with valid complete coverage |
| `ghidra/ConfigureAnalysis.java` | Enables Decompiler Parameter ID in `deep` mode | Choose analysis settings per actual module; `deep` is currently assigned to game/plugin groups |
| `ghidra/RecoverGaps.java` | Removes padding functions; recovers orphan instructions, prologues and clean gap fragments; reports no-return aftermath and ambiguous code ranges | Recovery is heuristic, including possible EH fragments/switch blocks; reconcile rather than count every discovered entry as an authored function |
| `ghidra/ExportModule.java` | Exports every analyzed nonexternal function as pseudocode plus assembly; tables of functions, calls, data refs, strings, symbols, imports/exports, sections, gaps, errors and failures | Retain disassembly on decompiler failures; investigate failed functions and unexplained code-bearing ranges before the phase is complete |
| `ghidra/SplitNonCode.java` | Corrects data incorporated in function bodies | Apply only with supporting evidence for Barbie's ranges |
| `extract_module_metadata.py` | Raw ASCII/UTF-16 string runs; PE resources, versions, string tables, raw images/dialog/menu data; NE resources through `wrestool` | Inspect every parse failure, preserve exact original resource bytes and languages; image extraction is not decompilation |
| `build_coverage.py` | Reconciles module records and export summaries; input hash readback, function/file counts, gaps, failures, project presence | Rewrite title-specific prose and assumptions; enforce Barbie's stricter prerequisites instead of inheriting its completion wording |
| `wise_extract.py` | Scans raw-deflate streams followed by CRC-32; preserves streams and maps output paths through candidate script records | Applicable only after installer identification; its WiseScript selection heuristic was wrong for Maisy's Autorun, and strings alone do not decode Wise opcodes |

The batch runner uses `/home/rick/.local/bin/ghidra-headless`, a systemd user scope, `MemoryMax` of 8 or 12 GiB per job, no swap, Java heap 2 or 6 GiB, analysis timeout 7200 seconds, max CPU 4, and 2/4 export threads. Choose concurrency based on actual available memory rather than blindly using the example five jobs.

Representative command shape **after copying/adapting the tools and inventory inside Barbie**:

```bash
python3 -I original-game-decompiled/scripts/run_ghidra_batch.py original-game-decompiled --jobs 2
/home/rick/.local/share/reverse-engineering/python-analysis/bin/python -I original-game-decompiled/scripts/extract_module_metadata.py original-game-decompiled
python3 -I original-game-decompiled/scripts/reconcile_native_coverage.py original-game-decompiled
```

The first script internally invokes this Ghidra sequence with module-specific absolute paths:

```text
ghidra-headless PROJECT_DIR analysis -import INPUT -overwrite
  -scriptPath SCRIPT_DIR -preScript ConfigureAnalysis.java deep
  -max-cpu 4 -analysisTimeoutPerFile 7200
  -postScript RecoverGaps.java OUTPUT_DIR 1
  -postScript ExportModule.java OUTPUT_DIR 1 4
```

Do not reuse coverage conclusions: A2 intentionally did not decompile its installers, third-party packages and launcher utilities under an earlier narrower scope. Maisy's guide explicitly leaves Wise script opcodes undecoded and labels two failed fragments as disassembly-only. Neither is an exemption from the current Barbie request.

## Static recompiler candidates, after the prerequisite

Both pipelines translate original x86 instructions using Capstone. They do not compile Ghidra C. `functions.csv` supplies discovery roots and identities. `wasmgen.py` is the same file in both references (SHA-256 `70d183a25393daeb63983c5d412cb26ee953d0f37648f1f6906689d408116e9e`).

| File | Responsibility |
|---|---|
| `tools/recomp/recompile.py` | PE image, disassembly, functions/CFGs, lazy flags, static x87-depth analysis |
| `tools/recomp/lift.py` | x86 instruction lowering; structured reducible control flow; dispatcher fallback for irreducible functions |
| `tools/recomp/wasmgen.py` | WebAssembly binary encoder |
| `tools/recomp/replacements.py` | Identified compiler-runtime intrinsics and host hooks; applicability must be checked against each binary |
| `tools/recomp/build.py` | Module set, analysis roots, imports/helpers, function emission, code-map/metadata/reports |

Maisy offers the more suitable multi-module starting point:

- `Image` in `recompile.py` loads each PE, keeps headers/resources, applies relocation delta, merges IAT entries, and records both preferred/runtime bases and export names/ordinals.
- Each plug-in is packed at a 64-KiB boundary after the previous image. Current inputs only use type 3 HIGHLOW base relocations. An arbitrary Barbie image requires validation of its own relocation records and layout.
- Roots include module entry points, exports, direct calls, immediates and relocated data words pointing to executable memory. Each module's Ghidra function addresses are shifted by its own delta.
- One shared address-to-function code map permits cross-module indirect calls and callbacks. The current map uses 16-bit table indices and a dense address range; check count/space limits for the full Barbie module set.
- Each guest function generally maps to `(esp,eax,ecx,edx) -> (esp,eax)`, with EDX and compiler-required callee-saved register inputs carried in globals. Code does not supply a generic CPU emulator.
- x87 values use f64 (53-bit precision), with rounding modeled for relevant instructions; it is not the full native extended-precision environment. Original timing/numerical sensitivity must be measured independently.
- CRT helpers are matched per module by byte signature, unlike A2's fixed-address replacements. Signature matches still require checking. Retain a per-module replacement report and original addresses.
- Maisy's current memory constants describe its own 192-MiB memory, 4096 host thunks, stack/TIB/code-map/heap regions. These are not a Barbie memory layout.

Source fingerprint for the inspected Maisy pipeline:

| File | SHA-256 |
|---|---|
| `build.py` | `721dcf11852a1d59bca59940932c9eebd405094ce9ceba4e1feb5cf97c27128f` |
| `recompile.py` | `30e9740c702f6dc10303a2f292a8add86c775b6b0c65ebabf4b3b280379e36a6` |
| `lift.py` | `7ef44dc4c21b3cb776cb5bf4f0cbbb499b61bdaae88e86368df6c8d3ac016557` |
| `replacements.py` | `419d68344f2aadfc131bee5da1de5f9fe62d348a42286273d045b2e2f59a13f7` |

Do not copy A2's `replacements.py` or race wrapper wholesale. It contains original race addresses, owner patches, no-CD change, clock and HUD replacements, pause-loop scheduling, qhull longjmp handling and custom helper conventions. None establish Barbie behavior.

## Host services and constraints

**Memory, calls and module loading.** Maisy `source/host/machine.js` binds imports with exact calling conventions and stack-pop sizes; an unbound import throws. `kernel32.js` implements `LoadLibraryA`, per-module `DllMain(DLL_PROCESS_ATTACH)`, `GetProcAddress` by ordinal/name, resources, files, registry/profile data, heap and handles. `vfs.js` normalizes guest paths and permits cached synchronous HTTP ranges for large read-only data. All game paths, registry keys, drive mappings and writable persistence namespaces must come from Barbie evidence.

**Scheduling.** Maisy `source/web/worker.js` starts the original entry point once; `GetMessageA`, idle `PeekMessageA`, and `Sleep` use `Atomics.wait` while the page remains responsive. Shared controls/input/pixel/palette buffers connect page and worker. Pause stops the guest clock rather than introducing a catch-up interval. This needs SharedArrayBuffer and cross-origin isolation. A2 instead invokes a hand-identified race tick from a browser frame loop. Choose only after Barbie's original loops/timing/waits are known.

**Exceptions.** Maisy `replacements.py::find_eh`, `build.py` and `source/host/eh.js` retain MSVC FuncInfo/unwind/catch tables and lift cleanup/catch/continuation entries. JavaScript exceptions exit Wasm frames to host guards, then original funclets perform cleanup and catch logic. Its observed content only catches `CException*`; catch assignment and post-catch register restoration reflect that specific case. General SEH, arbitrary catch-by-value semantics and other compiler ABIs are not supplied. `host.rtlUnwind` is a no-op justified by its restricted mechanism, not a reusable full implementation.

**Threads.** Maisy's supported execution is one guest thread. `CreateThread` throws; locked instructions become plain operations; critical-section calls do nothing; several thread priority/suspend APIs return success. These choices depend on Maisy's static evidence that it never starts another thread. They must not be used to hide required Barbie behavior.

**Graphics.** Maisy `source/host/gdi32.js` supplies an 8-bit palette display, DIB/DC/bitmap operations, clipping, logical/system palettes, blits/raster operations, brushes/pens, approximate text and printing surfaces. Its page presents a fixed 640×480 image. A2 `source/host/directx.js`/`source/render/d3d-renderer.js` supplies its specific DirectDraw/Direct3D COM surface, including indexed software rendering. These are examples, not evidence that Barbie uses either graphics model.

**Audio.** Maisy's original player mixes PCM, submitted by `winmm.js::waveOutWrite`; the host retains queue timing and invokes guest WOM_DONE callbacks during waits/clock queries. `source/web/main.js` schedules resulting PCM on Web Audio. Its MCI/MIDI paths return unavailable because its authored title contains no movies/MIDI. Barbie's API/content inventory must determine whether that assumption applies. A2 `source/audio/game-audio.js` illustrates DirectSound buffers with decibel gain, pan, frequency, loop, pause, duplicate buffers and clock-driven status; `source/menu/sound.js` handles its separately reconstructed menu audio.

**Audio validation caveat.** A2's parity table frequently distinguishes implemented behavior from unverified playback; many menu triggers and volume/focus paths are explicitly not observed. Maisy's guide says audio/animation sync has not been judged by a person. Reusing either host does not satisfy the full-game Barbie cue-resolution/placement/playback checks. Those require independent original cue evidence and actual dispatch records.

## Hosting reference

Both documents identify SSH target `Debian`, Nginx site `/etc/nginx/sites-available/games.nostalgiarealm.com`, and runtime directories beneath `/var/www/games.nostalgiarealm.com/`. Existing game directories are owned by `rick`. These are documented reference values; current access and Barbie destination still need inspection.

- `tools/deploy-website.sh` builds and rsyncs only `dist/`, guards the game-specific destination suffix, and compares live files with local SHA-256.
- First setup uses a user-owned staging upload and a narrow Nginx location with configuration backup and `nginx -t` rollback before reload.
- Maisy requires byte ranges and isolation headers; A2 requires byte ranges and suitable Wasm/WAV MIME types. Both avoid gzip on archive data read by ranges.
- Maisy's hosting notes report `SSH_AUTH_SOCK=/run/user/1000/ssh-agent.socket` because the desktop keyring agent refused signing. This is a pointer for troubleshooting, not proof of current authentication.
- Neither deploy script retains a complete release-directory rollback by itself. Barbie's request calls for release staging plus rollback of any prior Barbie deployment, so adapt that procedure explicitly rather than mirroring blindly.

Only the finished validated Barbie runtime/assets may be uploaded. Do not copy these reference scripts unchanged: they guard and target their own game paths.

## Provenance and licensing

A2 `package.json` declares `UNLICENSED`. Maisy's `package.json` has no license field, and no top-level or maintained-source license was found by the focused filename/content searches. These are user-owned local reference projects explicitly authorized for reuse in this task; do not describe their source as permissively licensed or remove notices. Record exact source paths, git commit/hash and adaptation details for anything copied.

Maisy's guide identifies `reference/scummvm/` as GPL format research and states that no ScummVM code is in its runtime port. Its authored-format scripts still deserve per-file provenance inspection before reuse. A2's optional RedCat touch SVG assets have CC0 notices; this offers no reason to copy a car steering-wheel control to Barbie.

Third-party tools and original binaries/assets retain their separate notices. The reference projects' original game rights statements do not grant any new rights for Barbie media.

## Barbie adaptation and retained analysis

The copied exporter and initial batch runner are now adapted under Barbie's `original-game-decompiled/scripts/`; `reference-provenance.json` records their source hashes. The initial native inventory grew to 67 distinct inputs after installer extraction and installed/runtime capture. `inventory/modules.json` is authoritative for current inputs and duplicate locations. No reference project was modified. No WebAssembly or browser host was created during this decompilation work.

Canonical PE exports are `decompiled/<module-id>/`, with reusable projects in `analysis-projects/<module-id>/`. The separate legacy workflow retains all three NE and seven LE projects and exports in `legacy-native/`. A complete file set includes whole-program and per-function C, original-address disassembly, symbol/import/export/string/section/resource tables, call/data references, failed-function records, executable gaps, outside-function instructions and retained analysis diagnostics. The native coverage report checks original copies and resource hashes, index/file counts and projects; complete files are distinct from resolved coverage.

Initial `RecoverGaps.java` is heuristic and produced false functions in alignment, jump maps, compressed streams and Delphi metadata. Corrective passes therefore use exact original-byte evidence, explicit entry seeds, control-flow repairs and typed call/dispatch metadata. Retained projects contain those corrections. Do not force a fresh generic batch over them and assume it is equivalent. `apply_native_corrections.py` snapshots input evidence, locks the module, exports into a separate directory, and archives replaced canonical files only after successful promotion. `analysis-history/` preserves earlier exports and provisional attempts. Original binaries are never rewritten.

The main game's script VM switch maps, CRT routines, missing renderer branches, Miles callback tables, Smacker decoder entries, Delphi VMT/RTTI/exception tables and DirectX rasterizer dispatches require their own evidence. In particular, a C file can exist while its inferred control flow omits real blocks. Native indirect-flow audits and exact jump/call corrections supplement the byte-coverage report. Exported function counts include compiler fragments and thunks and do not claim original authored function boundaries. C is reconstruction evidence, not established compilable source.

Four packed inputs retain their true original unpacker entry, verified compressed bytes and final transfer boundary. `inventory/upx-layer-evidence/` independently verifies the original decoder/checksums and byte-identical restored code against the separately inventoried unpacked peer. An explicit C `halt_baddata` at that final runtime-restored-state transfer is recorded in `upx-state-boundary.json`; it is not accepted for ordinary native functions. Packed resources retain the original resource section and a mapping to the verified unpacked logical resources. Old attempts to interpret compressed resource payloads are archived.

The independently decoded PE boundary audit compares original instruction bytes and direct CALL/JMP targets with the current listing; its report carries the listing hash, so later exports invalidate it. `audit_native_seeds.py` additionally checks every explicit metadata/dispatch-derived entry. These checks found and repaired calls and VMT entries landing inside falsely decoded instructions even after Ghidra reported no failed functions.

To refresh coverage after the last coordinated export, use the analysis Python environment for `classify_native_gaps.py`, `classify_native_termination.py`, `classify_crt_termination.py`, and `audit_instruction_boundaries.py`, passing `original-game-decompiled` to each. Then run `reconcile_native_coverage.py` with the same root. Inspect `inventory/native-unresolved.json`, not only the export totals. Evidence-backed dispositions live in `inventory/native-resolution-parts/`. The current module counts and unresolved state are deliberately kept in `COVERAGE_REPORT.native.md` rather than duplicated here. Authored-content and archive/install inventory reconciliation remain separate prerequisites.

The auxiliary C-flow completion is documented in `docs/auxiliary-native-analysis.md`. Exact output-pointer and calling-convention corrections restore code omitted despite complete C-file counts. The reusable correction runner now validates required stage-audit files before promotion, and supports exact native function/call signatures, finite dispatch overrides, instruction-graph unions, manual calls, returning helpers and removal of stale internal-JMP flow overrides. Auxiliary warning dispositions and 330 supplemental C exports are hash-bound to the current canonical files.
