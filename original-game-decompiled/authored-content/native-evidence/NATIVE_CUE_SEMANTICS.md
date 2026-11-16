# Native cue and archive semantics

Original binary SHA-256: `8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782`. Reconstructed native evidence only; no browser dispatch or playback is claimed.

## Sound dispatch contract

`0x0044c2a0(name, channel, queue, preempt, play_count, pin, volume, pan, start_position_ms, streaming)` uses **queue before preempt**. The two strings selected by native instructions `0x0044c3af`/`0x0044c3b6` independently establish these labels. When both are set, queue wins. Voice helper `0x0041d190` passes `(queue=0, preempt=1)` on channel14; it interrupts speech rather than appending it.

Native `0x0044f410` proves the volume/pan/default behavior and that parameter9 is a millisecond seek position, not playback rate. A missing named sound returns zero; script wait is entered only after successful dispatch. All original arguments are retained in the machine evidence.

## Lookup and lifetime

Sound cache lookup by case-insensitive name precedes archive lookup. Fresh asset lookup scans the application archive list from head to tail and returns its first type/name match. Normal archive loads append HD then CD candidates; front-insertion reverses the call order so HD still precedes CD. Reusing an already open full path increments its reference count without moving it. Startup adds commonhd before common. Scene changes release the old named scene archive then append the new one before construction; mission/horse/other additions are conditional. Therefore a fixed globally sorted name table is incorrect, and sound-cache lifetime is part of cue identity.

## Dynamic and absent names

Race `racestart` sends `initRace`; native `0x00426280` reads horse index at application+0x280 and sets startSound from table0x00803534. All four names are absent from the current995WAV records:

| Horse index | Native selected sound | Matching current WAV |
|---:|---|---|
| 0 | `racepalo` | 0 |
| 1 | `racewhit` | 0 |
| 2 | `racepaint` | 0 |
| 3 | `racedap` | 0 |

The original missing-name return path is preserved; these are resolved original-name selections, not guessed substitutions. `appleW/slowdown` also names absent `mysteryf`, and has no discovered literal native script-name reference. Full static start-call evidence is retained without claiming that absence of a string alone proves unreachability.

## Owner-event association

The 27 native node vtables provide exact owner-event handlers at offset0x98. Thirteen active script events request `voice <name>` and enter the toolbar voice helper through native fallback handlers. Seven of those event sites name absent WAVs (including original appleW voices and dbe3033b); those missing original names remain explicit. Leapfrog duck/babyduck/frog2 owner events return without audio; HCAn frame flags provide the duck/splash sounds. These negative cases prevent duplicate playback.

| Scene | Vtable | Owner-event handler |
|---|---|---|
| `MattelLogoNode` | `0x007f2288` | `0x00456690` |
| `HCLogoNode` | `0x007f1c64` | `0x00456690` |
| `BarbieSoftLogoNode` | `0x007f068c` | `0x00456690` |
| `preferences` | `0x007f3508` | `0x0041dbd0` |
| `signin` | `0x007f37c4` | `0x0041dbd0` |
| `stable` | `0x007f38cc` | `0x0041dbd0` |
| `tackroom` | `0x007f39d4` | `0x0042f230` |
| `bulletinboard` | `0x007f1178` | `0x0041dbd0` |
| `grooming` | `0x007f1ad4` | `0x0041dbd0` |
| `carousel` | `0x007f12a4` | `0x00410580` |
| `applesort` | `0x007f048c` | `0x004039f0` |
| `leapfrog` | `0x007f2178` | `0x00420bd0` |
| `yard` | `0x007f42bc` | `0x0043e890` |
| `vinegame` | `0x007f41ac` | `0x0041dbd0` |
| `bellgame` | `0x007f0eb8` | `0x0040b710` |
| `opendoor` | `0x007f33fc` | `0x0041dbd0` |
| `finalpayoff` | `0x007f1550` | `0x0041dbd0` |
| `intromovie` | `0x007f204c` | `0x0041dbd0` |
| `race` | `0x007f364c` | `0x00426280` |
| `appleW` | `0x007f0780` | `0x0043a3d0` |
| `cottageL` | `0x007f0990` | `0x0043a3d0` |
| `bridgeS` | `0x007f0a98` | `0x0043a3d0` |
| `rainbowS` | `0x007f0ca8` | `0x0043a3d0` |
| `rabbitE` | `0x007f0ba0` | `0x0043a3d0` |
| `beachE` | `0x007f0888` | `0x0043a3d0` |
| `wishingL` | `0x007f0db0` | `0x0043a3d0` |
| `credits` | `0x007f13d0` | `0x0041dbd0` |

Machine-readable complete tables, comparisons, cue candidates, call-site graph anchors and exact missing-name evidence are in [native-cue-semantics.json](native-cue-semantics.json). General native audio call-site and runtime mapping work continues in the project-level cue map.
