# Exact DirectPlay omitted-flow findings

Read-only source analysis; no Ghidra project was mutated here. Project corrections belong to the `reference_recomp` agent. These findings apply only to the three listed diagnostics, not to all warnings in either module.

`original-byte-evidence.json` contains original SHA-256 values, exact bytes, independently decoded instructions, direct jump edges, and scope records. The ten accompanying `.asm` files are decoded directly from the original PE images. Reproduce them with `re-python tools/analysis/directplay_omitted_flow_evidence.py` from the project root. `export-reference-evidence.json` records existing call/data-reference hits into the selected owner intervals; it is corroboration, not a claim that arbitrary computed targets are exhaustively proved absent.

## dplay.dll: owner 600024e0, omitted 600025a3

Source SHA-256 `7f3978149dd401c33ab0cf34bf776d794005dccf8307cce5006710976c6df545`.

**Real exception path, already retained through its own exported handler.** The owner's ordinary-flow export omits a block that is reachable from the exception handler. Do not classify the original bytes as dead or remove them.

- Registration prologue 600024eb pushes scope table 600010a8 and 600024f0 pushes dispatcher 60003150. Scope record bytes `ffffffff862500608c250060` decode to enclosing level -1, filter 60002586, handler 6000258c.
- Owner initializes `[EBP-0x20]=0` at 60002500, saves ESP at `[EBP-0x18]` at 6000250a, activates scope 0 at 6000256b, then calls lstrlenA twice at 6000257c/60002582. Normal flow jumps from 60002584 to 60002596, skipping filter/handler entry.
- Filter 60002586 returns 1, accepting the exception. Handler 6000258c restores ESP from `[EBP-0x18]` and sets `[EBP-0x20]=1` at 6000258f. It joins 60002596, clears active scope to-1, tests the flag, and reaches 600025a3.
- Block 600025a3..600025b4 calls LeaveCriticalSection on 6000a388 and sets EAX=0x80070057. It jumps to common epilogue 600025f1, restoring FS:[0] and returning with RET 0x10.
- The existing `decompiled/dplay_dll__7f3978149dd4/functions/6000258c_FUN_6000258c.c` already includes this unlock/error-return behavior, with its inherited EBP/ESP explicitly visible. Filter 60002586 also has readable C. The ordinary owner has a known-zero local and no ordinary edge that sets it to 1, explaining that particular context's elimination.

**Required disposition:** record the scope and the alternate handler export as the coverage source for 600025a3. Preserve both reconstructed entry contexts and raw instructions. No invented normal-flow edge or function join is needed merely to suppress the warning. A faithful reconstruction is equivalent to string validation inside `__try`, `__except(1)` setting an error flag, then unlock/return invalid-argument if the flag is set.

## dplayx.dll: owner 7004ea70, omitted 7004ec97

Source SHA-256 `d31af8884552fd839661df03b16c0205d35ecdc610e278c2c12c616f28f38924`.

**Real ordinary cleanup path lost because the output-producing helper's calling contract was wrong. This must be corrected, not waived.** This owner also has SEH, but the warning address is not its handler.

- The owner's true scope record 70066500 is `ffffffffceec0470d4ec0470`: filter 7004ecce returns 1; handler 7004ecd4 restores the saved stack and returns 0x80070057. Both are separately exported. Neither proves 7004ec97 unreachable.
- Owner initializes local `[EBP-0x1c]=0` at 7004ea92. At 7004ebf2 it computes its address;7004ebf8 pushes that address,7004ebf9 pushes the lookup key,7004ebfa calls 7005a110, and 7004ebff removes 8 argument bytes. The helper may replace the local with an allocated pointer.
- The helper 7005a110 uses two caller-owned stack arguments and ends in plain RET 7005a185. Correct ABI is `u32 __cdecl helper(u32 key, u32 *out)`. Its old export was incorrectly `int __stdcall helper(void)` and therefore erased the caller's output argument.
- Helper 7005a110 calls 7005a000 with key,1,&temporary, checks returned EAX for failure, then passes its second argument to 70044940 or 70045430. Both copy routines explicitly write an allocation result through their first argument (`MOV [ECX],EAX` at 7004497c or 7004546f). Hence the owner's local is not a constant zero after a successful call.
- Helper 7005a000 forwards three arguments to one of two function tables at+0x2c. Each indirect call (7005a01d/7005a026) is immediately followed by plain RET, so the target consumes the 12 argument bytes. Correct wrapper contract is cdecl(u32,u32,p32) returning u32; each internal target call is stdcall with those three arguments and an EAX status result.
- RtlZeroMemory at 7005a11c pushes destination and 4; its 8-byte callee cleanup is required for the subsequent `[ESP+0x10]`/`[ESP+0x14]` references to name the original arguments. The project owner reports all ten RtlZeroMemory calls already corrected before this finding's final export.
- After output formatting or insufficient-buffer handling,7004ec90 loads the actual allocated pointer,7004ec93 tests it, and nonzero reaches 7004ec97 PUSH EAX →7004ec98 CALL 70057c00 →7004ec9d ADD ESP,4. That helper unlocks/frees through the original heap wrapper. This prevents leaking the intermediate result.

**Precise correction inputs:** `function-prototypes.tsv` supplies 7005a110 and 7005a000; `call-prototypes.tsv` supplies the two function-table calls and the locally verified RtlZeroMemory call. The project owner may omit the last row when already fixed. Also retain/correct the direct caller 7004ebfa signature if an existing call override would defeat the callee signature. Expected output must show a local address passed into 7005a110, live use of that returned pointer, and conditional 70057c00 cleanup. A disappearance of the warning alone is insufficient.

## dplayx.dll: owner 70055fe0, omitted 7005608d

**Path-infeasible cleanup in this entry context. No SEH registration or scope record exists in this function.** Original bytes remain retained.

The omitted 9-byte block frees EBP, but every ordinary route to the cleanup reaches it with EBP==0:

1. Entry 70055feb sets EBP=0. A failed first allocation returns immediately at 7005600b..17; it does not reach cleanup.
2. The second allocation result is tested at 70056029. Zero branches at 7005602b to cleanup 70056066. EBP still equals its entry zero.
3. If the second allocation succeeds, an absent/sentinel optional input goes directly to 700560b9 (sets EBP=0) and success 700560bb. It does not enter failure cleanup.
4. If optional input is present, the third allocation result is copied into EBP at 70056060 and tested at 70056062. Nonzero branches 70056064→700560a0, copies the optional payload, then 700560b7 jumps to success 700560bb. Zero falls through to failure 70056066.
5. In cleanup, EBX and the second allocation may be freed.70057c00 and its 700488a0 helper do not write EBP; their Windows calls obey the preserved-register convention. At 70056089 EBP must therefore still be zero. The JE 7005608b always takes 70056096;7005608d..95 cannot execute from owner entry.

The direct-jump listing has no incoming branch to 7005608d; its only prospective predecessor is the conditional fallthrough described above. Exported references show one direct caller to owner 70055fe0 and no interior call/data targets in this function's interval. No computed branch occurs in its body. This is a local proof of the owner context, not a blanket prohibition on hypothetical arbitrary jumps into any byte.

**Required disposition:** exact context-specific constant-path elimination. Retain the original block and disassembly, document the zero-EBP invariant, and do not create a synthetic reachable path or mislabel the bytes as an exception handler.

## Promoted recovery confirmation

The project owner promoted `native-allocation-abi-verified`. Canonical C for both 7004ea70 and its actual instruction-owning continuation 7004ea96 now passes the output-local address to 7005a110, uses the resulting nonconstant pointer, and retains conditional 70057c00 cleanup. The omitted 7004ec97 diagnostic is absent from both outputs. The exact call override at 7004ebfa belongs to function 7004ea96; the earlier owner entry 7004ea70 reconstructs/inlines that continuation but does not own the call instruction in the retained project.

`promoted-recovery.json` binds all three case dispositions to original input hashes and the current canonical per-function C hashes. It checks the recovered caller's local/output/free chain, both helper argument/return contracts, the existing dplay exception cleanup export, and source preservation. No warning has been accepted solely because it disappeared or solely because the module contains SEH.
