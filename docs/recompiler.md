# Native static recompiler

The complete original-code prerequisite was recorded before implementation in `original-game-decompiled/inventory/decompilation-completion.json`. The maintained compiler now builds the three original runtime modules into one Wasm module. Ghidra exports provide entry points and recovered control-flow evidence; the authoritative instruction stream is the original PE bytes, not the decompiler's C text.

The first validated build has 8,780 canonical entries and lifted functions, 51 native DLL import links, 15 recovered Smacker manual calls, and 32 explicitly recovered finite Smacker jump sites. There are no unsupported compilation failures or unowned data-reference targets. The 12 irreducible graphs use generated Wasm block dispatch, including the full Smacker decoder. Compiler failure placeholders are confined to a failed staging build and cannot be published.

## Maintained and generated files

- `tools/recomp/`: maintained compiler, instruction lowering, verification fixtures and provenance.
- `public/game/barbie.wasm`, `barbie.meta.json`, `barbie.codemap.bin`: generated runtime artifacts. Rebuild them; do not edit them.
- `tools/recomp/out/report.json`: current compilation coverage and diagnostics.
- `tools/recomp/out/lowering-tests/verification.json`: independent instruction-check result.
- `original-game-decompiled/`: prerequisite source evidence. The compiler does not modify original binaries or saved analysis projects.

The adapted baseline is the user-authorized local Maisy's Playhouse compiler. Exact source paths and initial hashes are retained in `tools/recomp/reference-provenance.json`, and inherited notices remain in the copied files. See `reference-recomp-notes.md` for the read-only comparison with Maisy and A2 Racer 4. No reference-project files were edited.

## Rebuild

```sh
/home/rick/.local/share/reverse-engineering/python-analysis/bin/python tools/recomp/build.py
/home/rick/.local/share/reverse-engineering/python-analysis/bin/python tools/recomp/test_native_lowering.py
```

`--out` chooses the generated destination. Every build checks the prerequisite status, compiles into a temporary staging directory, rejects unresolved discovery/lowering failures, and validates the binary with Node's WebAssembly engine before promoting its three outputs. Metadata records the Wasm SHA-256 and all original PE hashes. Failed builds leave the previous published artifact intact.

The optional `--trace` list instruments actual native function entries for evidence. Initial integration builds include the eight audio-observer entries requested by the audio work: `44c2a0,44f550,44f830,44fa00,44f410,44f780,44f4c0,44f810`.

## Module layout and host contract

| Module | Original base | Browser base | Image size |
|---|---:|---:|---:|
| brc.exe | `0x00400000` | `0x00400000` | `0x00465000` |
| Mss32.dll | `0x20000000` | `0x00870000` | `0x00048000` |
| Smackw32.dll | `0x10000000` | `0x008c0000` | `0x0001b000` |

Only the verified native HIGHLOW relocations and padding entries are accepted. Native cross-DLL imports are bound directly to the original relocated exports. Executable sections are also present in linear memory, preserving embedded data, original bytes and native byte readers.

The module exports `__call(address, esp, eax, ecx, edx) -> eax`, with the resulting stack pointer in `g_esp`. Internal compiled functions receive four register arguments and return `(esp,eax)`. Exact native register outputs use `g_edx`, `g_ecx`, `g_ebx`, `g_ebp`, `g_esi`, and `g_edi`. This matters for Smacker helpers that deliberately change registers which ordinary C calling conventions preserve.

The host import is `env.host(id,esp,eax,ecx,edx) -> eax`; the host pop table describes each external call's native stack cleanup. `env.trace` and the inherited scalar math imports are also required. The metadata carries thunk names, PE exports, native IAT bindings, layout and original C++ exception-table records.

All floating and MMX callback context is exported: `g_st0` through `g_st7`, `g_ftop`, `g_fsw`, `g_ftag`, `g_fip`, `g_fop`, `g_fdp`, `g_cw`, `g_mm0` through `g_mm7`, plus `g_df` and `g_eflags`. A scheduler or nested callback must snapshot and restore the full `g_*` set, including BigInt-valued MMX globals. No additional hidden floating-state memory is used.

## Original instruction behavior

The inherited static floating-stack-depth inference was insufficient for the native SCR VM and CRT dispatchers. It has been replaced with a shared eight-register x87 stack across branches and calls. The compiler lifts the original math routines instead of replacing their entry points with host math functions. Actual x87 transcendental instructions still use the documented scalar math imports.

The compiler additionally lowers the original MMX packed operations, CPU feature probes, forward/reverse string instructions, and exact Smacker PUSH-return/JMP helper calls. CPU identification advertises only the emulated FPU/MMX feature set. Finite Smacker jumps use the recovered original targets; an unexpected target traps. Original INT3/invalid-flow boundaries are retained, rather than being converted into successful returns.

One retained Miles pseudo-function at `20014045` was found to be three-byte `LEA ECX,[ECX]` alignment between two already bounded switch-data tables. Exact bytes, lack of callers and pointer checks supported its canonical removal. The source bytes did not change. The compiler records this disposition; the refreshed prerequisite manifest accounts for the corrected canonical total.

## Guarded native return paths

Startup exposed an inherited cleanup-inference defect: constructor `0044cd20` exits through separately indexed epilogue `0044cfd3`, whose original `RET 12` is at `0044cff0`. Inferring cleanup only from RETs inside the constructor incorrectly assigned zero bytes to its host exception guard. The resulting 12-byte stack drift corrupted the caller's saved registers on its next archive lookup.

Cleanup inference now follows direct native tail exits and requires every returning path to agree. It records the exact RET addresses and byte counts in `guard_return_evidence`; ambiguous or indirect tail cases fail the build. The native instructions, assets and game behavior are unchanged. `entry_tail_epilogue` exercises this regression against original x86 execution.

## Validation and limits

Twelve differential fixtures compare emitted Wasm with execution of the original x86 instructions: shared x87 calls and varying branch depths; environment save/restore; empty-stack classification; integer overflow stores; subnormal round-trips; overlapping forward/backward strings; repeated scan flags and counts; MMX shifts, saturation, interleaving and comparison; manual calls with register outputs; and argument cleanup through a separately indexed shared epilogue. One x87 tag update is checked on native hardware because Unicorn 2.1.4 does not update that destination's tag correctly. These are compiler checks, not a claim of full-game playthrough coverage.

The inherited numerical representation is binary64. Native 24-bit precision control is applied, while x87 64-bit extended precision is represented at 53 bits. The stack/environment/control representation is explicit; it does not make the binary64 arithmetic bit-identical to all extended-precision or floating-exception corner cases. Browser transcendental results can also differ at the final bits. These limits must remain visible when assessing native parity; they are not gameplay patches or grounds to suppress runtime failures.

Runtime acceptance, media checks, the selected gameplay check and deployment are separate integration work. A successfully compiled module does not by itself establish those outcomes.
