# DirectX WinHelp recovery

The original `dijoy.hlp` is fully accounted for as support content containing WinHelp macros. The 16,339-byte source retains SHA-256 `05d319e57d459b7f5be7d93ef1138ee113d71f17ab5446512c548be6486f23b6`. No help macro or Control Panel action was executed.

The final extraction has 19 internal streams, 112 topic-link records, 50 topic headers (49 content topics and one empty terminal record), 185 phrases, 49 context hashes, 47 numeric map IDs, 18 keywords with 20 references, and two bitmaps. Every container byte belongs to the file header, directory, or a declared stream. An independent Python parser matches every raw stream exported by helpdeco, decodes every topic formatting command without an unknown opcode, resolves every stored context/map/keyword target, and independently matches both decoded bitmap pixel arrays. The bitmaps contain no embedded hotspot macro payloads.

`coverage.json` is the machine-readable completion record. `streams.json`, `container-layout.json`, `topic-records.json`, `references.json`, `system-records.json`, `phrases.json`, and `bitmap-verification.json` retain the checks. Raw streams are in `streams/`; independent LZ77 topic blocks are in `decoded-topic-blocks/`. `dijoy.rtf`, `dijoy.hpj`, `dijoy.ph`, and the BMP files are the recovered help sources. `topics-readable.txt` provides unformatted topic text; the RTF retains formatting and hidden link/macro annotations.

## Complete macro inventory

Ten stored macro strings contain fifteen macro invocations: seven `CS`, five `CW`, and three `EF`. The exact strings and their original stream/record locations are in `macro-inventory.json`.

| Original location | Exact stored macro string |
| --- | --- |
| SYSTEM CONFIG | ``CS()`` |
| CONFIG:0 | ``CS():CW(`main')`` |
| CONFIG:1 | ``CS():CW(`main')`` |
| CONFIG:2 | ``CS():CW(`main')`` |
| CONFIG:4 | ``CS():CW(`main')`` |
| CONFIG:5 | ``CS():CW(`main')`` |
| CONFIG:7 | ``CS()`` |
| Topic 47, record position 0x499B | ``EF(`joy.cpl',`GameControllers,0')`` |
| Topic 47, record position 0x4C6C | ``EF(`sysdm.cpl',`Add New Hardware,0')`` |
| Topic 48, record position 0x4DFF | ``EF(`joy.cpl',`Game Controllers,0')`` |

Topic numbers above are the original zero-based numbers. The two different `GameControllers`/`Game Controllers` argument strings are preserved exactly. All three macro hotspots are opcode C8 records in the topic stream; the letters `EF` are the macro name, not a claim that their bytecode opcode is EF. There are no topic-entry macros, external-help jump commands, or further bitmap macros. The `joy.cpl` basename matches the bundled native module `joy_cpl__68bc171322bc`; `sysdm.cpl` is a named external dependency absent from the original inputs. Runtime path selection is not inferred. The external-reference tool reports no *help-file* references; that result does not omit the three explicit CPL macro targets shown here.

## Decoder corrections and provenance

The upstream revision is `785273788af17fde4fba7df7162d547f8645d7d8` from `pmachapman/helpdeco`. Its complete source and GPL-2.0-or-later license remain in `tools/analysis/helpdeco-source`; its worktree is unchanged. The local build, copied source, exact two-site patch, build commands, and compiler logs are in `tools/analysis/helpdeco-ilp32`. `provenance.json` records their hashes and compiler identity. These are analysis-tool licensing facts, not a license grant for the original help file or game.

Two distinct tool problems were resolved:

1. An LP64 `long*` read consumed eight bytes from the four-byte CONTENTS record. The 32-bit ILP32 build reads the correct value, `0x00000000`, independently confirmed from the source record bytes.
2. The unsigned `FFFFFFFF` no-browse sentinel passed an ordering comparison even with both links absent. The unpatched 32-bit build still produced 50 false browse warnings. The minimal local patch skips browse resolution only when *both* fields are the sentinel. Independent parsing confirms that all 50 source headers have exactly those absent links. The corrected run has no browse or decompilation warnings; the existing-phrase-table HC1002 message is an informational compiler note.

Both earlier extraction attempts and their diagnostics are preserved in `history-lp64/` and `history-ilp32-unpatched/`. Reproduce the corrected extraction and verification with `python3 tools/analysis/recover_winhelp.py` from the project. This writes only analysis outputs and checks the original hash before and after.

Original context names are represented by hashes in the HLP. The HPJ's generated labels are reversible representatives of those hashes, not recovered authored names. Two context targets are valid interior anchors at offsets 0x8731 and 0x880E; their containing topics and exact deltas are retained in `references.json`. No executable help behavior or reference remains unidentified, but this static recovery does not claim an HCRTF recompilation or WinHelp runtime test.
