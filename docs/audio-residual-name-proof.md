# Original audio names without selected producers

The independent audit classifies the targeted **255 WAV asset identities as not selected by the shipped indexed-audio paths**. This is a source-specific result for the supplied original executable, its current indexed archives and valid native selection states. It does not delete these files, invent missing triggers, map nearby filenames, or claim that arbitrary patched data cannot make a generic framework API play them.

The proof is stronger than a negative string search: it follows the name inputs of both dispatch and preload, closes the finite generators and authored string inputs, then applies the original exact-name lookup rule. The per-asset classification and byte-bound function slices are in `original-game-decompiled/authored-content/native-evidence/residual-proof/closure.json`; `namespace-audit.json` contains the full conservative name set and complete producer/operand records. Original input files were not modified.

## Native acquisition boundary

`0044c060` is the original WAVE name loader. It first searches the sound cache by the same case-insensitive name, then calls `0044da00` with WAVE type `0x57415645`; `00453d00` finds an exact member name inside that type. Archive order and cache lifetime choose among same-name identities but cannot turn a different requested name into one of the residual names.

Ordinary and streaming sound constructors `0044f140`/`0044f620` are called only through this loading boundary (the stream constructor delegates to the ordinary constructor). Their addresses, and the dispatcher/voice/music helper entrypoints, are never stored or materialized as indirect callable pointers in the inspected native code/data. The independent call/jump scan agrees with every existing direct edge. Object playback through a VMT therefore cannot introduce a new WAVE identity: its original data must already have entered through the loader. The audit includes preload-only names even when no playback trigger has been demonstrated.

The main module's sole Miles memory-load site is `0044f550`; its stream-open site is `0044f830`. Both are the loader methods of those objects. A separate generic OMT RIFF reader (`004c4dc0`) checks the RIFF WAVE header; it is not a second directory-name resolver. All three numeric WAVE occurrences in the original executable are retained in the proof: the two resource acquisition uses in `0044c060` and that header comparison.

## Conservative producer set

| Source | Covered input |
|---|---|
| Original dispatch/voice/music calls | 699 direct call records, with all 47 symbolic sites tied to native selectors or explicit forwarding |
| Original load/preload calls | 97 calls: 75 literal, 8 initial-pointer, 14 dynamic sites, each resolved separately |
| Generated horse names | Four original formatter paths, including the extra return-buffer formatter `0041e530`; native 0..59 name selection and exact numeric remap |
| Generated trail movement names | Original8×5 surface/gait construction; all rows retained, even those without an exposed scene |
| Other selectors | Race/rabbit/pager/inventory/stable tables retained conservatively, including rows not selected by demonstrated initializers |
| Indexed SCR scripts | All 54 scripts;49 sound operations, 48 literal names and the sole dynamic `startSound` with its four original native assignments |
| Script owner events | All opcode93 names are literal; 13 `voice ` prefixes supply their literal suffixes |
| Indexed HCAn frames | All 734 animation objects; 11 flag0x10 frame sound names |

These producers yield **680 distinct case-insensitive names**. None selects any of the 255 targeted residual identities. The97 load calls add five load-only asset identities to the earlier ledger's producer coverage; the remaining non-targeted raw references keep their existing classifications. Unindexed old script envelopes remain separate historical bytes: the original directory lookup does not select them.

The21 previously uncertain initial pointer cells are covered within a wider 135-cell selector audit. Independent decoding checked 1,181,843 native instructions at operand boundaries, finding zero writes to those cells, zero data aliases and zero additional direct call/jump edges into the name functions. Five address materializations were inspected in full: an obstacle-table address check, bounded ambient preload/release loops, the trail suffix source loop and its end comparison. They do not expose writable table aliases. Complete original byte disassembly is retained for 36 relevant functions, including all five cases.

Delayed voice does not format a name: the base constructor clears node+0x180, `0041d2e0` stores the supplied name, and `0041db80` dispatches it on DelayVoice then clears it. The 20 producer calls are already in the 699-call set. VM/frame consumers preserve the supplied literal or finite native-assigned string. They do not derive filenames from the audio inventory.

## Limits and reproduction

This establishes selection through the shipped indexed-audio model. It is not a whole-framework theorem about forged save values, altered scripts, arbitrary memory writes, or user-supplied archives. Those are outside the supplied game's valid-state inputs. It also does not show a cue was heard, measure timing, or identify spoken content from a filename. The separate full-game audio checks still verify original loading/decoding, selector behavior and playback; the source's 30 missing lookup names remain failures rather than guessed substitutes.

Reproduce in order:

```sh
re-python tools/analysis/audio_residual_load_names.py
re-python tools/analysis/audio_residual_namespace.py
re-python tools/analysis/audio_residual_closure.py
```

The preload extractor is copied from this project's `audio_cue_native.py` with only its target/output changed; its source hash and adaptation are recorded. It writes only the independent `residual-proof/` outputs, leaving the other agent's cue records untouched. No additional gameplay activity was launched.
