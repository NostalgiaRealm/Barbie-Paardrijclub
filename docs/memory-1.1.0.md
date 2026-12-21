# Version 1.1.0 memory check

Build and serve the export, then run this in another terminal. Use a new output directory. Set `CHROME_BIN` if Chrome is installed elsewhere.

```sh
node tools/tests/race-memory.mjs http://127.0.0.1:8099/barbiepaardrijclub/ temp_work/110/race-memory-01
```

The check uses real touch input in a disposable Chrome profile. It creates Mina, chooses the white horse Angel, completes Teresa’s race and returns to the tack room. It opens and leaves the bulletin board three times in the same game worker. It then exits through Stoppen, reopens the profile and checks the saved rider, horse, volume and race result.

The runner adds `?debug` to read the [allocator](../source/host/kernel32.js) and decoded range cache through the [worker](../source/web/worker.js). The JSON report gives byte counts. `peakThroughReturn` is the highest allocation through the race and return. `headroomThroughReturn` is the remaining capacity at that high point. The repeated tack-room values show how much allocation remains live after equivalent transitions. Review any sustained increase before inferring that the run was stable.

The allocator tracks each allocation and publishes its cumulative peak with display updates. The cache maximum is sampled against the separate 16 MiB limit. Other browser allocations, temporary network buffers and the largest contiguous free span are outside this check. Three returns cannot establish long-term behavior or cover the ending. The [allocator and simulated transition checks](validation.md#heap-capacity-and-long-sessions) provide separate evidence. Keep the private browser profile out of published reports.
