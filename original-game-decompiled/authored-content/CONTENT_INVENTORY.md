# Authored content inventory

This is the complete directory inventory, not a list of independently playable levels. Names are retained exactly; IDs remain scoped by archive and type. Native scene creation is separately evidenced by `brc.exe` function `0x004124b0`. Every browser implementation status is **not started** and every browser verification status is **none**.

## Native scene factory

| Command | Native constructor | Recovered role |
|---|---|---|
| `MattelLogoNode` | `0x00420e40` | Mattel logo |
| `HCLogoNode` | `0x004198b0` | HumanCode logo |
| `BarbieSoftLogoNode` | `0x00409f40` | Barbie Software logo |
| `preferences` | `0x00421520` | Preferences |
| `signin` | `0x004274c0` | Player sign-in |
| `stable` | `0x00429e80` | Stable / horse choice |
| `tackroom` | `0x0042c170` | Tack room |
| `bulletinboard` | `0x0040de80` | Bulletin board |
| `grooming` | `0x00413c50` | Grooming |
| `carousel` | `0x0040f9d0` | Carousel / chest / quilt scene |
| `applesort` | `0x00401580` | Apple sorting activity |
| `leapfrog` | `0x0041f1e0` | Frog activity |
| `yard` | `0x0043d0f0` | Yard |
| `vinegame` | `0x0043c410` | Vine activity |
| `bellgame` | `0x0040a8d0` | Bell activity |
| `opendoor` | `0x00421050` | Door movie scene |
| `finalpayoff` | `0x004119a0` | Final payoff scene |
| `intromovie` | `0x0041e980` | Introduction movie |
| `race` | `0x00422e90` | Race |
| `appleW` | `0x0040a240` | Apple West trail |
| `cottageL` | `0x0040a3a0` | Cottage Way Loop trail |
| `bridgeS` | `0x0040a450` | Old Bridge Path trail |
| `rainbowS` | `0x0040a5b0` | Rainbow Falls trail |
| `rabbitE` | `0x0040a500` | Rabbit East trail |
| `beachE` | `0x0040a2f0` | Beach East trail |
| `wishingL` | `0x0040a660` | Wishing Way Loop trail |
| `credits` | `0x00410e90` | Credits |

The original has a repeated `rainbowS` case and a logged unknown-name fallback constructing `yard`. Neither is an additional scene. A factory case proves construction support, not unconditional reachability.

## All resource archives

| Archive | All members | Scripts | Animation objects | WAV | Embedded Smacker |
|---|---:|---:|---:|---:|---:|
| [Debug](archives/Debug/manifest.json) | 3 | 0 | 0 | 0 | 0 |
| [appleW](archives/appleW/manifest.json) | 6 | 2 | 0 | 0 | 0 |
| [applesort](archives/applesort/manifest.json) | 167 | 1 | 16 | 22 | 16 |
| [barbiesoftlogonode](archives/barbiesoftlogonode/manifest.json) | 5 | 0 | 1 | 0 | 0 |
| [beachE](archives/beachE/manifest.json) | 4 | 0 | 0 | 0 | 0 |
| [bellgame](archives/bellgame/manifest.json) | 80 | 0 | 19 | 35 | 18 |
| [bridgeS](archives/bridgeS/manifest.json) | 4 | 0 | 0 | 0 | 0 |
| [bulletinboard](archives/bulletinboard/manifest.json) | 447 | 0 | 81 | 125 | 52 |
| [carousel](archives/carousel/manifest.json) | 65 | 2 | 8 | 36 | 8 |
| [cert1](archives/cert1/manifest.json) | 21 | 0 | 4 | 7 | 3 |
| [common](archives/common/manifest.json) | 1006 | 4 | 146 | 177 | 95 |
| [commonhd](archives/commonhd/manifest.json) | 74 | 4 | 14 | 10 | 10 |
| [cottage](archives/cottage/manifest.json) | 8 | 0 | 2 | 0 | 2 |
| [cottageL](archives/cottageL/manifest.json) | 4 | 0 | 0 | 0 | 0 |
| [credits](archives/credits/manifest.json) | 37 | 1 | 2 | 1 | 1 |
| [finalpayoff](archives/finalpayoff/manifest.json) | 3 | 0 | 0 | 0 | 0 |
| [gameBarb](archives/gameBarb/manifest.json) | 8 | 0 | 2 | 0 | 2 |
| [grooming](archives/grooming/manifest.json) | 126 | 0 | 41 | 20 | 40 |
| [hclogonode](archives/hclogonode/manifest.json) | 10 | 1 | 1 | 2 | 1 |
| [intro](archives/intro/manifest.json) | 3 | 0 | 0 | 1 | 0 |
| [intromovie](archives/intromovie/manifest.json) | 4 | 0 | 0 | 1 | 0 |
| [leapfrog](archives/leapfrog/manifest.json) | 174 | 3 | 37 | 38 | 30 |
| [mattellogonode](archives/mattellogonode/manifest.json) | 3 | 0 | 0 | 0 | 0 |
| [mission1](archives/mission1/manifest.json) | 30 | 0 | 2 | 22 | 2 |
| [mission3](archives/mission3/manifest.json) | 62 | 0 | 10 | 24 | 10 |
| [mission5](archives/mission5/manifest.json) | 33 | 0 | 5 | 16 | 5 |
| [mission6](archives/mission6/manifest.json) | 43 | 0 | 4 | 29 | 4 |
| [opendoor](archives/opendoor/manifest.json) | 6 | 0 | 1 | 1 | 0 |
| [preferences](archives/preferences/manifest.json) | 53 | 0 | 14 | 6 | 10 |
| [rabbitE](archives/rabbitE/manifest.json) | 22 | 0 | 2 | 0 | 2 |
| [race](archives/race/manifest.json) | 99 | 8 | 13 | 43 | 13 |
| [raceDpl](archives/raceDpl/manifest.json) | 4 | 0 | 1 | 0 | 1 |
| [racePal](archives/racePal/manifest.json) | 4 | 0 | 1 | 0 | 1 |
| [racePnt](archives/racePnt/manifest.json) | 4 | 0 | 1 | 0 | 1 |
| [raceWht](archives/raceWht/manifest.json) | 4 | 0 | 1 | 0 | 1 |
| [rainbowS](archives/rainbowS/manifest.json) | 4 | 0 | 0 | 0 | 0 |
| [signin](archives/signin/manifest.json) | 76 | 0 | 15 | 9 | 5 |
| [stable](archives/stable/manifest.json) | 266 | 0 | 15 | 60 | 12 |
| [stabledap](archives/stabledap/manifest.json) | 8 | 0 | 2 | 0 | 2 |
| [stablepaint](archives/stablepaint/manifest.json) | 8 | 0 | 2 | 0 | 2 |
| [stablepal](archives/stablepal/manifest.json) | 8 | 0 | 2 | 0 | 2 |
| [stablewhite](archives/stablewhite/manifest.json) | 8 | 0 | 2 | 0 | 2 |
| [tackroom](archives/tackroom/manifest.json) | 205 | 4 | 45 | 42 | 40 |
| [tackroomdap](archives/tackroomdap/manifest.json) | 11 | 0 | 3 | 0 | 3 |
| [tackroompaint](archives/tackroompaint/manifest.json) | 11 | 0 | 3 | 0 | 3 |
| [tackroompal](archives/tackroompal/manifest.json) | 11 | 0 | 3 | 0 | 3 |
| [tackroomwhite](archives/tackroomwhite/manifest.json) | 11 | 0 | 3 | 0 | 3 |
| [trailDpl](archives/trailDpl/manifest.json) | 20 | 0 | 9 | 0 | 9 |
| [trailPal](archives/trailPal/manifest.json) | 20 | 0 | 9 | 0 | 9 |
| [trailPnt](archives/trailPnt/manifest.json) | 20 | 0 | 9 | 0 | 9 |
| [trailWht](archives/trailWht/manifest.json) | 20 | 0 | 9 | 0 | 9 |
| [trails](archives/trails/manifest.json) | 572 | 23 | 100 | 244 | 89 |
| [trlAnims](archives/trlAnims/manifest.json) | 50 | 0 | 24 | 0 | 24 |
| [vinegame](archives/vinegame/manifest.json) | 128 | 0 | 42 | 13 | 35 |
| [wishingL](archives/wishingL/manifest.json) | 4 | 0 | 0 | 0 | 0 |
| [yard](archives/yard/manifest.json) | 37 | 1 | 8 | 11 | 7 |

## All active scripts

| Archive | Member ID | Original name | Readable reconstruction |
|---|---:|---|---|
| appleW | 0 | `appleestop` | [144 instructions](archives/appleW/scripts/00000000.hc.txt) |
| appleW | 1 | `slowdown` | [11 instructions](archives/appleW/scripts/00000001.hc.txt) |
| applesort | 0 | `flippers` | [90 instructions](archives/applesort/scripts/00000000.hc.txt) |
| carousel | 0 | `CarouselWalk` | [136 instructions](archives/carousel/scripts/00000000.hc.txt) |
| carousel | 1 | `Quilt` | [0 instructions](archives/carousel/scripts/00000001.hc.txt) |
| common | 0 | `Delay` | [8 instructions](archives/common/scripts/00000000.hc.txt) |
| common | 1 | `DelayVoice` | [8 instructions](archives/common/scripts/00000001.hc.txt) |
| common | 2 | `GameAmb` | [40 instructions](archives/common/scripts/00000002.hc.txt) |
| common | 3 | `preload` | [37 instructions](archives/common/scripts/00000003.hc.txt) |
| commonhd | 0 | `Delay` | [8 instructions](archives/commonhd/scripts/00000000.hc.txt) |
| commonhd | 1 | `DelayVoice` | [8 instructions](archives/commonhd/scripts/00000001.hc.txt) |
| commonhd | 2 | `GameAmb` | [40 instructions](archives/commonhd/scripts/00000002.hc.txt) |
| commonhd | 3 | `preload` | [37 instructions](archives/commonhd/scripts/00000003.hc.txt) |
| credits | 0 | `credits` | [80 instructions](archives/credits/scripts/00000000.hc.txt) |
| hclogonode | 0 | `music` | [21 instructions](archives/hclogonode/scripts/00000000.hc.txt) |
| leapfrog | 0 | `Croak` | [44 instructions](archives/leapfrog/scripts/00000000.hc.txt) |
| leapfrog | 1 | `Ducks` | [109 instructions](archives/leapfrog/scripts/00000001.hc.txt) |
| leapfrog | 2 | `delayJump` | [15 instructions](archives/leapfrog/scripts/00000002.hc.txt) |
| race | 0 | `raceabort` | [34 instructions](archives/race/scripts/00000000.hc.txt) |
| race | 1 | `raceabortgo` | [34 instructions](archives/race/scripts/00000001.hc.txt) |
| race | 2 | `racecjump` | [14 instructions](archives/race/scripts/00000002.hc.txt) |
| race | 3 | `racecrun` | [10 instructions](archives/race/scripts/00000003.hc.txt) |
| race | 4 | `racecstart` | [16 instructions](archives/race/scripts/00000004.hc.txt) |
| race | 5 | `racejump` | [31 instructions](archives/race/scripts/00000005.hc.txt) |
| race | 6 | `racerun` | [27 instructions](archives/race/scripts/00000006.hc.txt) |
| race | 7 | `racestart` | [63 instructions](archives/race/scripts/00000007.hc.txt) |
| tackroom | 0 | `TackRoom` | [8 instructions](archives/tackroom/scripts/00000000.hc.txt) |
| tackroom | 1 | `TackRoomHorseWalk` | [115 instructions](archives/tackroom/scripts/00000001.hc.txt) |
| tackroom | 2 | `TackRoomHorseWalkPal` | [32 instructions](archives/tackroom/scripts/00000002.hc.txt) |
| tackroom | 3 | `TackTour` | [61 instructions](archives/tackroom/scripts/00000003.hc.txt) |
| trails | 0 | `ExcitedLook` | [50 instructions](archives/trails/scripts/00000000.hc.txt) |
| trails | 1 | `LookLeft` | [50 instructions](archives/trails/scripts/00000001.hc.txt) |
| trails | 2 | `M5Payoff` | [74 instructions](archives/trails/scripts/00000002.hc.txt) |
| trails | 3 | `PagerDelay` | [52 instructions](archives/trails/scripts/00000003.hc.txt) |
| trails | 4 | `RunRight` | [52 instructions](archives/trails/scripts/00000004.hc.txt) |
| trails | 5 | `TMoment2` | [67 instructions](archives/trails/scripts/00000005.hc.txt) |
| trails | 6 | `WalkBack` | [8 instructions](archives/trails/scripts/00000006.hc.txt) |
| trails | 7 | `WalkLookLeft` | [16 instructions](archives/trails/scripts/00000007.hc.txt) |
| trails | 8 | `WellSquirrel` | [37 instructions](archives/trails/scripts/00000008.hc.txt) |
| trails | 9 | `ambient` | [94 instructions](archives/trails/scripts/00000009.hc.txt) |
| trails | 10 | `ambientwait` | [2 instructions](archives/trails/scripts/0000000a.hc.txt) |
| trails | 11 | `bridgeFrog` | [20 instructions](archives/trails/scripts/0000000b.hc.txt) |
| trails | 12 | `dismount` | [52 instructions](archives/trails/scripts/0000000c.hc.txt) |
| trails | 13 | `feedapple` | [63 instructions](archives/trails/scripts/0000000d.hc.txt) |
| trails | 14 | `horseamb` | [78 instructions](archives/trails/scripts/0000000e.hc.txt) |
| trails | 15 | `loadwalk` | [6 instructions](archives/trails/scripts/0000000f.hc.txt) |
| trails | 16 | `m6_rabbit` | [11 instructions](archives/trails/scripts/00000010.hc.txt) |
| trails | 17 | `mount` | [52 instructions](archives/trails/scripts/00000011.hc.txt) |
| trails | 18 | `runleft` | [52 instructions](archives/trails/scripts/00000012.hc.txt) |
| trails | 19 | `runoff` | [95 instructions](archives/trails/scripts/00000013.hc.txt) |
| trails | 20 | `runon` | [43 instructions](archives/trails/scripts/00000014.hc.txt) |
| trails | 21 | `walk` | [113 instructions](archives/trails/scripts/00000015.hc.txt) |
| trails | 22 | `walkamb` | [53 instructions](archives/trails/scripts/00000016.hc.txt) |
| yard | 0 | `intro` | [29 instructions](archives/yard/scripts/00000000.hc.txt) |

The full [machine inventory](content-inventory.json) includes every animation, named object, sound, image, palette and movie member, plus original offset/hash and native string-reference candidates. The [animation index](hc-animation-index.json) lists all 734 animation definitions. Script event call sites are in [hc-script-events.json](hc-script-events.json). Complete unindexed older script remnants are separately reported in [the full-archive scan](native-evidence/full-archive-script-signature-scan.json); they are not active cue sources.
