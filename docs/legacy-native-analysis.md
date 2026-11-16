# Legacy NE/LE native analysis

The ten inventoried legacy modules have actual native-image Ghidra projects and function exports. They are bundled DirectX redistribution/support components, not the Barbie gameplay executable. No result here is a decompilation of their DOS stub. Originals and reference projects were not modified.

| Module | Format | Mapped functions | Synthetic import thunks | C output | Ambiguous bytes | Error bookmarks |
|---|---|---:|---:|---:|---:|---:|
| Mtrr.vxd | LE | 54 | 0 | 54/54 | 15 | 0 |
| ddraw16.dll | NE | 179 | 126 | 305/305 | 0 | 0 |
| devnode2.dll | NE | 41 | 20 | 61/61 | 0 | 1 |
| dinput.vxd | LE | 88 | 0 | 88/88 | 0 | 3 |
| dsetup16.dll | NE | 134 | 66 | 200/200 | 0 | 1 |
| dsound.vxd | LE | 354 | 0 | 354/354 | 50 | 1 |
| msanalog.vxd | LE | 41 | 0 | 41/41 | 12 | 0 |
| vjoyd.vxd | LE | 109 | 0 | 109/109 | 36 | 0 |
| vmcpd.nec | LE | 45 | 0 | 45/45 | 0 | 1 |
| vmcpd.x86 | LE | 43 | 0 | 43/43 | 0 | 0 |

The 1,300 exported C files represent 1,088 functions in mapped native bytes and 212 synthetic NE import thunks. Every mapped function has C output. All 212 `halt_baddata` placeholders belong to synthetic external thunks; they do not stand for successfully recovered Windows dependency implementations. Function identities, prototypes, boundaries, and recovered names remain static-analysis estimates. This is recovered evidence, not authored or buildable original source.

## Retained artifacts

- `original-game-decompiled/legacy-native/coverage.json`: input hashes, mapped/synthetic function counts, every semantic warning and error bookmark, object/fixup coverage, and unresolved indirect edges.
- `legacy-native/projects/<module-id>.gpr` and matching `.rep`: independently retained native-image projects.
- `legacy-native/<module-id>/exports/`: combined and per-function C, complete Ghidra listing, function index, calls, references, symbols, sections, gaps and errors. `functions.csv` is authoritative; unindexed C files from earlier attempts were removed.
- `legacy-native/<module-id>/mapped-audit.json` and `mapped-*.bin`: final mapped section bytes and explicit synthetic/native classification.
- LE additionally retains raw and relocated objects, `load-image.json`, byte comparison results, DDB/service roots, Capstone flow evidence, inferred-entry provenance, `independent-flow.asm`, and overlapping-instruction evidence.
- Parent-owned `decompiled/<module-id>/resources/` and `strings_raw.csv` retain the separately extracted NE resources and raw strings. They were not overwritten.

All paths above are relative to this project; `legacy-native/` is under `original-game-decompiled/`.

## Correct loading and validation

Installed Ghidra 12.1.4 has a segmented Windows NE loader, which was used for all three NE DLLs. Its `LinearExecutable.java` is not an implemented LE loader. The seven VxDs therefore use the Apache-2.0 [yetmorecode loader](https://github.com/yetmorecode/ghidra-lx-loader), pinned to commit `60bae5199fdada5b3b825741a94bfbbe04cb7a5f`, in the project-local `tools/analysis/legacy_native_lx_loader/` clone. The shared Ghidra installation was not changed. `loader-provenance.json` and `lx-loader-local.patch` retain provenance, dependency hashes and the local patch.

The local loader fixes are necessary for these files: page-size-aware relocation addresses (three files use 512-byte pages), unsigned source-list counts, application of every source-list relocation, acceptance of static as well as dynamic VxDs, and correct object permissions. Without these fixes the unmodified loader either fails or produces incorrect native memory.

`legacy_native_inspect.py` independently reconstructs every LE object from the physical page map and applies every internal fixup present in these modules. The Ghidra pre-analysis script compares every mapped byte to this independent image and aborts on any mismatch. All seven comparisons passed. The independent reconstruction handles only the encodings actually needed here; unsupported encodings stop the run. These modules have no LE import table to bind.

All zero-base LE objects use deterministic analysis bases `object_number * 0x100000`. These are not observed Windows load addresses. The VMCPD real-mode object is decoded in 16-bit mode, with that distinction recorded in `load-image.json`; a synthetic flat analysis address does not recreate real-mode runtime segment state.

The native DDB at exported ordinal 1 supplies control/API/service entry points. Direct calls, relocated callback candidates, reviewed jump stubs, and Ghidra recovery supply additional entries. Heuristic candidates are labelled as such in the saved evidence. NE recovery was adapted for 16-bit compiler prologues and explicitly reconciles compiler-runtime/VGA routines, thunk pointer tables, literal segments and shared tails. Broad fragment recovery was disabled after it was shown to misclassify text.

## Code, inline data and remaining limits

The VxD service encoding is `INT 20h`, followed by a service word and device word; bit `0x8000` in the service distinguishes a tail jump. The four operand bytes must not become x86 instructions. The original macro implementation is visible in [vmdisp9x/vmm.h](https://github.com/JHRobotics/vmdisp9x/blob/main/vmm.h). All discovered service operands are marked before any flow traversal, and fallthrough skips the four data bytes. Full device/service values remain in the independent listing.

The exporter conservatively still reports 113 ambiguous executable bytes. Every one is reconciled in 55 checked range records in `inventory/native-resolution-parts/legacy.json`: register-identity alignment (`8B C0` or `2E 8B C0`), `INT3` alignment after explicitly defined VxD operand data, or a single alignment byte before defined pointer/DDB metadata. `residual-gap-evidence.json` retains exact bytes. There are no unreconciled legacy executable gap ranges after these dispositions. No padding was promoted to an invented function to force a zero count.

Seven error bookmarks are deliberately retained and explained individually in `legacy-native/analysis-error-dispositions.json`:

- Two NE compiler-runtime calls use an additive imported far relocation to KERNEL ordinal 91 (`InitTask`) with original offset addend `FFFB` (-5). The synthetic external layout does not faithfully represent this pre-entry external target. Original relocation offsets/bytes are retained; no Windows dependency implementation is invented.
- Two bookmarks attempt to interpret already-defined VxD inline operands as instructions. The current listing, explicit service record and correct continuation/tail boundary are retained.
- Two record an earlier misaligned path into an ordinary instruction operand. The current Ghidra listing and independent traversal agree on the correct boundaries.
- One is a real overlapping instruction path in `dinput.vxd`: a branch reaches `STC` at `00100393`, which is also the immediate byte of `TEST AL,0xF9` at `00100392`. Both return at `00100394`. `overlapping-instructions.json` and `independent-flow.asm` preserve both. Ghidra's single-address listing cannot represent both paths; C alone is insufficient for this flag-return convention.

Zero exporter failures does not establish semantic completeness. Unresolved indirect calls, inferred register/flag parameters, untracked stack cases and service/port-I/O boundaries are enumerated in `coverage.json` and the underlying flow records. No execution parity, Windows driver emulation or gameplay parity is claimed by this analysis.

## Reproduction

Use the installed Ghidra path recorded in `tools/analysis/legacy_native_run.py` and the installed `re-python` environment (Capstone). From the project root:

```sh
python3 tools/analysis/legacy_native_inspect.py
re-python tools/analysis/legacy_native_flow.py
python3 tools/analysis/legacy_native_run.py --build-loader --format LE
python3 tools/analysis/legacy_native_run.py --format NE
python3 tools/analysis/legacy_native_dispositions.py
python3 tools/analysis/legacy_native_report.py
```

The saved `le-annotations.json` and `ne-gap-annotations.json` are part of the analysis inputs, with per-range/entry evidence. LE annotation seeds include a captured, hash-identified earlier Ghidra recovery pass; they are not regenerated silently from a later export. Each invocation retains its argument list and logs. `--audit-only` reads a retained project without repeating analysis. Individual analysis jobs use one CPU and a 1 GB Java heap; this was coordinated with the separate PE batch.

The original input SHA-256 is checked before every analysis and during final reconciliation. `analysis-tool-sha256.json` records the scripts used. No hosting or deployment operation was performed by this analysis.
