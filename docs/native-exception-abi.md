# Original MSVC exception ABI

The retained native implementation establishes the order below. It is reproduced from original executable bytes by `tools/recomp/record_exception_abi.py`; byte hashes, nine exact instruction checks and fourteen complete disassembly spans are under `evidence/recompiler/exception-abi/`.

1. `007df549` calls `007df6fa` at `007df563` to construct the catch object before any stack unwind. Catch storage is `registration_node + 12 + dispCatchObj`.
2. The same routine calls global unwind (`007dda3b`) at `007df57a`, then target-frame local unwind (`007df495`) at `007df58b`.
3. It records `tryHigh + 1` as the target state at `007df59c` and invokes the catch through `007df5c4` at `007df5ac`.
4. Native catch bodies and unwind funclets own the catch-copy cleanup. For example, `0044d6fc` frees the copied object's string at `[EBP-3c]` before returning continuation `0044d5b9`.
5. After an ordinary catch completes, `007df5c4` calls `007df68a`; its guarded `007df8be` path invokes the ThrowInfo destructor on the original thrown object. Rethrow and exceptional-catch paths have lifetime guards and must not be flattened into unconditional destruction.
6. `007dd9f9` restores `ESP=[registration_node-4]`, sets `EBP=registration_node+12`, and jumps to the native continuation. It does not call the continuation as a new ordinary C frame.

All ten native catch records are for the by-value `OMediaError` type. Its catchable-type descriptor has size 20 and copy constructor `00449c40`. That constructor copies the scalar fields and makes an independent copy of the string at object offset 8. The ThrowInfo destructor `00413670` frees that string. Copying only the first four bytes loses required object state; destroying both objects' shared string would be incorrect without the native deep copy.

The original helper at `007dda2d` converts a stack-based runtime call into the compiler's member-call ABI: it pops the return address, pops the destination into ECX, exchanges the target function pointer with the return address, and jumps to the target. The ordinary copy path supplies the adjusted source as the remaining stack argument. The native copy function therefore receives destination in ECX and source as one stack argument.

The current generated code map contains all 1,234 native unwind funclets, all ten catch handlers, the copy constructor and destructor, and all ten observed catch continuations. No required helper entry is absent from `__call`.

An explicit instruction def/use audit found that all ten continuations define their general registers before reading them, apart from their restored EBP and ESP. The audit follows native branches, recognizes zero idioms and treats a completed call's volatile registers as outputs. It records the exact continuation entries and instruction counts in the evidence JSON. This supports the register initialization used for these particular continuations; it is not a general rule for arbitrary exception handlers.

This document supplies native evidence. The host exception implementation and controlled native throw tests are maintained separately.
