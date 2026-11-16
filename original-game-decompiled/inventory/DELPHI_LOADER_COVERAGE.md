# Setup-loader and uninstaller native coverage

The three assigned inputs now have complete retained exports with every executable byte accounted for as instruction, exact data, or alignment. This is a module-specific static result, not certification of the entire game's decompilation prerequisite and not a gameplay test.

| Input | Exported entries with C | Failed C | Ambiguous bytes | Instructions outside functions |
|---|---:|---:|---:|---:|
| `setup_exe__843c7b1dfc22` | 577 | 0 | 0 | 0 |
| `00009204-unpacked_exe__0bd343e4e215` | 857 | 0 | 0 | 0 |
| `unins000_exe__1644f90662a6` | 857 | 0 | 0 | 0 |

Counts include compiler helpers, thunks, fragments, and synthetic external entries. They are not asserted counts of original authored functions. C remains reconstructed Ghidra pseudocode rather than recovered authored or established buildable source.

Canonical results are under `decompiled/<module-id>/`; reusable projects are under `analysis-projects/<module-id>/analysis.gpr`. All inventoried source hashes and all exported resource hashes match. Previous exports are retained under `analysis-history/<module-id>/` for each promoted correction pass. The setup loader's earlier unpromoted `-delphi-metadata` directory remains as additional history.

## Recovered code and exact data

- Reparsed old Delphi class headers, method tables, immutable string envelopes, and directly referenced managed-record RTTI. Every emitted metadata span has an original-byte hash.
- Recovered typed exception handlers from the original dispatchers at loader `00402cb0` and uninstaller `00402cac`. They read the count at registered handler+5 and class/target pairs at +9 in eight-byte steps. Every class pointer matches a recovered VMT; every target remains native code.
- Validated all 57 ten-byte x87 values as positive infinity or powers of ten, plus exact decimal constants and the 16-character hexadecimal conversion table.
- Bounded the currency-pattern table to exactly 20 rows of five bytes. Recovered genuine formatting code immediately after it at loader `00406267` and uninstaller `00406937`, including its called helpers. The entire surrounding gap was never classified as data.
- Recovered uninstaller resource-name strings `UNINSTPROGRESSDLG` and `UNINSTPROGRESSDLGMODERN`, which initial speculative disassembly had swallowed. The actual function at `0040bb18`, directly called from `0040bd5d`, is now correctly decoded and has C.
- Repaired loader `0040be30..0040be35` as the original `FF25` import thunk through the `AdjustTokenPrivileges` IAT slot. The former entry at `0040be33` began inside its address operand.
- Classified alignment only from exact NOP/identity sequences, bounded zero padding between parsed objects, VMT zero slots, or the PE section's all-zero file-alignment tail. No unclassified payload bytes were absorbed.

## Retained analysis limitations

Ghidra retains 3/4/4 historical bad-instruction bookmarks. Each refers to now-proven metadata or a repaired instruction boundary; they were not erased. Their exact dispositions are in `native-resolution-parts/delphi-loaders.json`, backed by current disassembly and correction evidence.

The formatting dispatch at loader `004051ce` / uninstaller `004058aa` has 14 actual pointer cells. Ghidra still emits a speculative switch warning while attempting a fifteenth cell: it interprets the following `31 c0 8b 55` instruction bytes as address `558bc031`. All 14 original targets and their instruction bodies remain exported. The native dispatch reads a type byte without an explicit local bounds check, so no invented guard or invalid-type behavior has been added. Exact cells and boundaries are retained in `delphi-loader-coverage-evidence.json`.

## Evidence and reproduction

The evidence directories are `delphi-setup-loader-evidence/`, `delphi-uninstaller-template-evidence/`, and `delphi-uninstaller-installed-evidence/`. They contain expanded metadata, native-reader data spans, code seeds, exact alignment records, combined data ranges, and original-code boundary repairs. Promoted exports retain correction input snapshots and hashes.

From the project root, using the installed analysis interpreter:

```bash
/home/rick/.local/share/reverse-engineering/python-analysis/bin/python original-game-decompiled/scripts/delphi_loader_extra_evidence.py
/home/rick/.local/share/reverse-engineering/python-analysis/bin/python original-game-decompiled/scripts/combine_delphi_loader_evidence.py
/home/rick/.local/share/reverse-engineering/python-analysis/bin/python original-game-decompiled/scripts/verify_delphi_loader_coverage.py
```

The first two regenerate evidence; the final command verifies canonical exports and input identities without changing Ghidra projects. Project correction invocations and their snapshotted inputs are retained in `logs/ghidra/<module-id>.*.command.json` and the corresponding canonical/archive `correction-record.json` files. The shared reconciliation command is intentionally left to the parent coordinator to avoid racing other modules' exports.
