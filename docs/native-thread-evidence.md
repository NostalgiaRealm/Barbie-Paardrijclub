# Native audio thread evidence

This is original-code investigation before browser implementation. It does not establish runtime thread scheduling, measured timing, or a working port.

The main game imports Miles quick-sample and stream functions. The supplied `Mss32.dll` contains two actual `CreateThread` sites; they cannot inherit Maisy's assumption that guest threads are unused.

| Native Miles address | Original behavior |
| --- | --- |
| `0x20002710` → `0x20001480` | `_AIL_register_timer@4` allocates the timer table. The first allocation creates a manual-reset, initially unsignaled event and starts thread entry `0x200012d0`. The event is at global `0x2003d5bc`; thread handle at `0x20034050`. |
| `0x200012d0` | Waits on that event with the timeout in `0x2003ea60`. A timeout (`0x102`) increments an interlocked reentrancy counter, invokes `0x20001150` only at nesting level1, decrements the counter and waits again. A non-timeout result exits with zero. |
| `0x20001040` | Original preference initialization sets the timer wait to5 ms and the timer-table capacity to16. These are configured defaults, not a measured actual callback rate. |
| `0x20001150` | Reads the original Miles clock, optionally suspends the recorded foreground thread, guards timer-table access with original counters, accumulates elapsed microseconds, invokes each due original callback and resumes the foreground thread. Elapsed time used for catch-up is capped at100 ms. The default suspend policy is enabled by global `0x2003ea78`. |
| `0x20018ba0` | Stream-open implementation initializes its sample/buffers, registers the end-of-buffer callback and a16 Hz timer. The first stream creates event `0x2003e36c` and thread entry `0x20018af0`; subsequent streams join the existing linked list. |
| `0x20018af0` | Waits on the stream event for50 ms. On timeout, an interlocked counter guards traversal of the live stream list at `0x20036e1c`; entries with field `+0xbc == 2` call original `_AIL_service_stream@8(stream,0)`. A non-timeout wait result exits with zero. |

The thread bodies use existing original code and data. Their wait boundaries, counters, list traversal and callback identities are explicit; this is different from proving that the library is single-threaded. A future browser scheduler must preserve these behaviors, original clock units, event signaling and shutdown. Returning success from unimplemented thread/suspend/wait APIs would not supply them.

Static recompilation should first retain the original Miles mixing, sample/stream state and callbacks where feasible. A narrowly scoped browser scheduling adaptation could be evaluated at these demonstrated OS wait loops, but no such adaptation has yet been implemented or validated. Concurrent workers would instead require correct shared-memory atomic operations, thread-local native context and real synchronization. The selected approach and any exact replacements must be recorded after the complete decompilation prerequisite is closed.

Source: `original-game-decompiled/original/disc/Mss32.dll`, SHA-256 `accfc15fa5924c5ddcc21025f35af908e4e7ed7576b664ab54d7137e45323e75`; complete original disassembly, function exports and imports are in `original-game-decompiled/decompiled/mss32_dll__accfc15fa592/`. These conclusions use original addresses and do not transfer A2/Maisy addresses or timing policies.

After mandatory decompilation closure, the two wait-loop scheduling adapters were implemented in `source/host/threads.js`. See `audio-host.md` for the exact retained native operations, context handling, supported synchronization boundaries, tests and remaining native/browser validation. The original-code evidence above remains the authority for those adaptations.
