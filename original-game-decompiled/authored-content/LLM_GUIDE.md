# Continuing authored-content analysis

Read `README.md`, `coverage.json`, and `CONTENT_INVENTORY.md` first. This subtree contains original-data extraction and reconstructed analysis only. Do not mix port source, generated Wasm, browser asset conversions or release output into it.

Authoritative identities are `(archive SHA-256, member type, member ID)` plus the original member offset. Names can be duplicated across archives and can change case in native references. `content-inventory.json` includes all original names and native string-reference candidates; a string reference is not itself proof of runtime reachability. Source language is the supplied Dutch edition; English internal object names are not translated UI text.

Native anchors in `../decompiled/brc_exe__8ee045a38189/`:

| Address | Role |
|---|---|
| `0x004124b0` | Complete application scene factory: 27 distinct accepted names |
| `0x0044da00`, `0x0044db40` | Search loaded archives in application list order |
| `0x00453d00` | Name-to-member lookup within an archive |
| `0x00459b00`, `0x0045bdc0` | HC v5 envelope and symbol loading |
| `0x00459cf0` | Script execution loop, core operands and branch semantics |
| `0x00459f40`, `0x0045a570` | Numeric and string operations |
| `0x0045a870`, `0x0045b200`, `0x0045af30`, `0x0045b560` | Animation/audio/control VM operation dispatchers |
| `0x00456560`, `0x0044c2a0` | Script sound helper and application sound dispatch |
| `0x00451d30`, `0x00452f30` | HCAn v2 reader and frame event dispatcher |
| `0x004512b0` | Frame duration stored as milliseconds and multiplied by 0.001 |
| `0x00431580` | 768-byte DATA palette loader, 256 ordered three-byte colors |

Ghidra's inferred helper signatures can omit stack arguments in optimized code. Verify disassembly and `RET` stack cleanup for important interfaces. For example, `0x00456150` consumes three arguments although the first export inferred only two. The script reconstruction arities were checked against VM pop sequences and native instructions.

Every current script instruction is decoded, but some exact operation names intentionally remain cautious (animation transform vtable+8, wait-animation callback parameter). Raw values, stack expressions and native addresses are present. This preserves semantics without inventing interpretation. All 54 active scripts and 734 animation definitions have been consumed structurally; no known active code-bearing format is left as only a hex dump.

Do not normalize the `PagerDelay` jump-to-header, substitute `mysteryf`, discard `pause`/`spause`, or incorporate unindexed residual scripts as current behavior. Those findings are recorded separately and require original reachability/call-state evidence before any port-specific decision.

General gameplay observation remains limited to the one representative activity required by `docs/request.txt`; full-game audio cue checks are a separate explicit exception. Asset inventory and decompilation are not gameplay tests. For the implemented port, consult the [audio validation report](../../docs/audio-validation.md) and the [release verification record](../../evidence/skip/completion.json).
