# Version 1.1.0 memory check

Build and serve the export, then run this in another terminal. Use a new output directory. Set `CHROME_BIN` if Chrome is installed elsewhere.

```sh
node tools/tests/race-memory.mjs http://127.0.0.1:8099/barbiepaardrijclub/ temp_work/110/race-memory-01
```

The check uses real touch input in a disposable Chrome profile. It creates Mina, chooses the white horse Angel, completes Teresa’s race and returns to the tack room. It opens and leaves the bulletin board six times in the same game worker. It then exits through Stoppen, reopens the profile and checks the saved rider, horse, volume and race result.

The runner adds `?debug` to read the [allocator](../source/host/kernel32.js) and decoded range cache through the [worker](../source/web/worker.js). The JSON report gives byte counts. `peakThroughReturn` is the highest allocation through the race and return. `headroomThroughReturn` is the remaining capacity at that high point. The repeated tack-room values show how much allocation remains live after equivalent transitions. Review any sustained increase before inferring that the run was stable.

The allocator tracks each allocation and publishes its cumulative peak with display updates. The cache maximum is sampled against the separate 16 MiB limit. Other browser allocations, temporary network buffers and the largest contiguous free span are outside this check. Six returns cannot establish long-term behavior or cover the ending. The [allocator and simulated transition checks](validation.md#heap-capacity-and-long-sessions) provide separate evidence. Keep the private browser profile out of published reports.

## Separate allocation checks

The [native allocator stress result](../evidence/release/1.1.0/allocator.json) records 3,276,800 allocations over 1,024 cycles. Maximum retained bytes after a cycle were zero. Across 1,600 simulated transitions through the Dutch archives, the least available space was 93,295,328 bytes. Allocating a conservative trail-sized set in one pass left 40,332,640 of 176,160,768 bytes free. The ending-sized allocation set left 92,216,608 bytes free. Both released back to 175,094,992 available bytes. These last two cases use resource sizes and do not play through an ending. They complement the live route.

## Repeated bulletin-board visits

Create a Dutch rider, choose a horse, enter the tack room, open the board on the left wall and return through the left margin. Repeat without leaving the browser. The room should release resources unique to the previous scene. The first 1.1.0 test completed Teresa’s race and preserved the result, but memory at the next three returns rose from 13,610,944 to 13,689,056 and 13,767,168 bytes. A [separate six-visit trace](../evidence/release/1.1.0/palette-before.json) showed the same 78,112-byte increase per round trip without a race.

The following addresses refer to the Dutch executable used by all four editions. The same issue is visible in the original code. The byte counts come from the browser port. A native Windows session was not measured.

1. The canvas reader at `0047a0b0` allocates a 0x946c-byte palette at `0047a214`. The resize at `004770d0` allocates 256 four-byte colors. The port’s heap rounds the object to 38,000 bytes and adds two 16-byte headers. Each scene therefore accounts for 39,056 bytes.
2. The scene constructor at `00445fb0` transfers that palette out of the temporary canvas header into scene offset `+0x98`. It clears the header slot, so the header cleanup at `0047a050` has nothing to free. It installs the new colors and publishes the palette through `00455cd0` at global `0080a3e4`.
3. The base destructor at `00446510` cleans up animations and the listener at `+0xa0`, but leaves the palette in the registry at `00829448`. Discarding the memory directly would leave a dangling list entry. Deleting it while selected could also break color lookups between scenes.
4. [Scene cleanup](../source/host/scene-palettes.js) recognizes the listener call at `0044664c` using the executable identity, native method tables, caller, owner and receiver. It tracks the transferred palette until the game has installed a replacement. It checks both links and the owner in the native palette registry before invoking the original deleting destructor at `00476780`. This also disposes of the color table and removes the list entry. Only the running translation changes.

Run `node tools/tests/native-scene-palettes.mjs` to check the native constructors, list membership, ownership guards and deletion. Repeat the real race and board test above to check the scene transition itself, input, sound and the saved race result.

## Results after the fix

The [native fixture](../evidence/release/1.1.0/native-palettes.json) kept the active palette through collection, freed the replaced palette and its color storage, and left one registered palette. Sixty-four additional replacements retained zero bytes. The fixture used the original constructor and deleting destructor. It supplied a controlled caller and listener.

The [Dutch race](../evidence/release/1.1.0/memory.json) reached 14,339,552 bytes through the return to the tack room. That left 161,821,216 bytes of guest heap. The entire first session including the repeated visits and quit reached 14,698,416 bytes. The separate decoded cache reached its 16 MiB limit. All six tack-room returns measured 13,142,272 live bytes. The game released ten obsolete palettes between the first and sixth return, matching two per round trip. The rider, horse, volume, native settings and win survived relaunch.

The [first trail](../evidence/release/1.1.0/trail.json) peaked at 25,805,024 bytes, leaving 150,355,744 bytes in that run. These figures are from the build with the palette correction. The subsequent touch correction for the sign-in exit dialog changed the control state for that dialog only.
