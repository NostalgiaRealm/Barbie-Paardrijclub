# DDraw, DInput, and DDHelp recovery

These three retained projects and canonical exports have been corrected from the original bytes. This is a scoped decompilation result, not a runtime parity claim or certification of other modules.

| Original module | Exported function entries | Entries with C | Failed entries | Current coverage items without an exact disposition |
|---|---:|---:|---:|---:|
| `ddraw.dll` | 1,284 | 1,284 | 0 | 0 |
| `dinput.dll` | 519 | 519 | 0 | 0 |
| `ddhelp.exe` | 166 | 166 | 0 | 0 |

`directx-support-coverage-evidence.json` contains current summaries, source-copy hashes, resource verification, retained-project paths, and the precise disposition for every remaining coverage row. Eight historical analysis bookmarks are retained and resolved in `native-resolution-parts/directx-support.json`; other exact padding and termination dispositions remain in their original resolution parts. Raw exporter ambiguity counters are not relabeled as zero: the counters are 17, 280, and 76 bytes, respectively, and each current range has an independently recorded byte-level disposition.

## DDraw

Four hand-written raster routines at `baad0550`, `baad1070`, `baad15f0`, and `baad2230` previously ended in the decompiler at their initial computed jump. They are raster fill/stretch code, not missing Win16 thunk bodies. The first three use MMX; the fourth uses REP STOS.

`ddraw-native-evidence/raster-recovery.json` retains every original instruction, all 91 recovered blocks, bounded dispatch cells, and exact identity alignment. The complete original owners now contain 219, 370, 326, and 113 instructions. Independent control-flow traversal reaches all 1,028 instructions using native direct branches and the 53 computed-jump destination sets. No instructions were reassigned to fabricated interior functions.

`ddraw-native-evidence/jump-target-evidence.json` records the dispatch pointers and every native assignment to continuation slots. `jump-targets.tsv` persists these destinations as Ghidra computed-jump references and decompiler overrides. The canonical C now includes the full raster bodies rather than just their initial dispatch. The only warnings in these four C files are explicit annotations that their switches were manually overridden.

The original tables also contain NULL cells. These remain untouched. The overrides enumerate executable destinations; they do not add validation for invalid parameters. If invalid input selects NULL, the original jumps to zero. Generated C switch default/fall-through presentation must not be treated as an authored safety check. Original assembly and table bytes remain authoritative, and the output is reconstructed pseudocode rather than proven buildable source.

## DInput

`dinput-native-evidence/data-recovery.json` covers 133 exact ranges and 39 GUIDs, with original bytes and native consumer evidence. The recovered structures include two class-factory records, the bounded 18-entry device-constructor registry, sixteen sequential device GUIDs, construction templates and interface vtables, property records, seven mouse-object descriptors, a 256-byte keyboard flag table, IOCTL records, the default joystick configuration, device-class registration pairs, and procedure lookup lists.

The actual mouse constructor at `700055f0..7000564d`, referenced by the device registry at `70001c08`, is now fully disassembled and decompiled. It checks `GetSystemMetrics(0x13)`, allocates the mouse object through `700078d0`, initializes it through `700054f0`, and releases it through `70007990` on failure. Both RET16 exits are covered. False functions in GUIDs, registration strings, and configuration bytes were removed.

## DDHelp

`ddhelp-native-evidence/data-recovery.json` identifies three exception-scope records, a formatting character/state table, and the complete credits data. The 96-byte formatting-table island has a byte-identical copy in the bundled Miles module; its native consumer at `20025f40` independently proves the character classification and formatting state transitions.

The native decoder at `401f5f` reads signed lengths and XORs text bytes with `0x42`. The recovered credits comprise 106 encoded strings, 136 display records, and 137 record pointers including the terminating NULL. `credits.json` and `credits.txt` preserve the decoded result and ordering. Native `401f99` distinguishes text pointers from blank-height records and selects font/color; `40202a` scrolls and renders the list. Apparent functions inside the display records were data bytes, not executable routines.

## Reproduction

Run the following from the project root using the installed Python analysis environment:

```sh
/home/rick/.local/share/reverse-engineering/python-analysis/bin/python original-game-decompiled/scripts/ddraw_raster_recovery.py
/home/rick/.local/share/reverse-engineering/python-analysis/bin/python original-game-decompiled/scripts/ddraw_jump_targets.py
/home/rick/.local/share/reverse-engineering/python-analysis/bin/python original-game-decompiled/scripts/dinput_native_recovery.py
/home/rick/.local/share/reverse-engineering/python-analysis/bin/python original-game-decompiled/scripts/ddhelp_data_recovery.py
/home/rick/.local/share/reverse-engineering/python-analysis/bin/python original-game-decompiled/scripts/verify_directx_support_coverage.py
```

Each promoted correction's exact command, input snapshots, and hashes are retained under `logs/ghidra/`, the canonical module's `correction-inputs/`, and `analysis-history/`. The reusable `DefineComputedJumpTargets.java` script validates each computed jump and destination against its original function owner before writing analysis metadata. No original binary or resource was modified.
