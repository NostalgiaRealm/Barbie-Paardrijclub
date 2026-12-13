# Original behavior evidence

## Confirmed identity and setup

- ISO label `PAARD1_1`; `Resources/Leesmij.txt` identifies Dutch CD-ROM v1.1. The bundled manual is a 2003 electronic reissue document; the main PE timestamp is 1999. These dates do not establish an engine revision.
- `brc.exe`: x86 PE32, image base `0x00400000`, entry `0x007de5eb`, SHA-256 in `original-game-decompiled/inventory/modules.json`. Disc code equals installed `Program/Barbie Riding Club.exe`.
- Native embedded build paths identify Open Media Toolkit, HCFramework and project `Jetsetter`. These are binary observations, not an assumption of compatibility with another port.
- Inno Setup 4.1.0 default install directory is `{pf}\Barbie® Paardrijclub`. The actual isolated installation is `C:\Games\BarbiePaardrijclub`. NT and Win9x filename branches differ; both use the same source `brc.exe`.
- Installer metadata writes `HKLM\SOFTWARE\Mattel\Barbie® Paardrijclub\1.0`, observed under `Wow6432Node` in the 64-bit Wine prefix: `CD Path=D:\Resources`, `HD Path=C:\Games\BarbiePaardrijclub\Resources`, `exePath=...\Program\Barbie Riding Club.exe`, `Use DirectDraw=1`.
- The 757-byte compiled Pascal installer code contains a `NotDetectDirectX` check. Its readable disassembly and reconstructed pseudocode are retained separately. No installer script is being treated as gameplay logic.

## Observed original startup

Wine 11.20 Staging default compatibility reached 640×480 presentation: logo sequence, Dutch options, animated introduction/sign-in, quit confirmation. Screenshots and the original log are in `evidence/original/`; this is setup observation, not representative-activity gameplay validation. The options offer music yes/no, riding with mouse/keyboard, and desktop horse yes/no. The last was disabled for this observation.

The native log names `MattelLogoNode`, `HCLogoNode`, `BarbieSoftLogoNode`, `preferences`, and script `music`. Log warnings for absent optional registry keys are preserved. No claim is made that every media cue was heard correctly during setup.

A second setup-only observation used the separate `C:\ReferenceBarbie` copy with the **`HD Path`** registry value temporarily redirected to its Resources directory. It reached the same options and sign-in screens and exited through Stoppen! → ja. The private display closed with the process before the final screenshot could be taken; process exit was confirmed. The original installed `HD Path` value was restored afterward. No activity was entered and no club-member name was created. Screenshots are `evidence/original/reference-*.png`; the launch log is `reference-launch.log`.

## Source/data anchors

`original-game-decompiled/decompiled/brc_exe__8ee045a38189/` is reconstructed Ghidra pseudocode, not authored buildable source.

- `0x0044a910`: reads CD/HD path and debug path settings.
- `0x00409b30`: references `Saved Games\`; the installer creates `Resources/Saved Games`, `Resources/Prefs`, and `Resources/Photos`.
- `0x00459cf0`: script executor dispatch; authored script evidence is in `authored-content/`.
- `0x0044c2a0`: sound-dispatch path reached from script sound opcode through `0x00456560`.
- `0x00451d30`: HCAn animation definition reader; full frame/flag recovery belongs to authored-content reports.

## Selected race reference

The later active reference used the same separate `C:\ReferenceBarbie` copy and the original supported GDI renderer after Wine's DirectDraw device-context failure at sign-in. The installed HD path and DirectDraw preference were restored on exit. `evidence/original/race-active/restoration.json` and `registry-after.txt` retain that result.

Observed route: options with keyboard riding → rider `referentie` → white horse Angel → tackroom → Teresa's pager invitation → race → click pink start flag → original countdown → active riding/jumping → finish → stable toolbar → tackroom → Stoppen → ja. This is the only general gameplay activity tested. The70-second lossless recording,24-second timestamped input route and complete decode verification are in `evidence/original/race-active/`.

The30FPS capture rate is not an original-game update-rate measurement. Full-frame hashes during the24-second active input segment show8–15 changed images per second. Exact per-second counts and the approximate input/video alignment are in `cadence.json`; `tools/analysis/check_original_race_cadence.py` reproduces them. The browser preserves native gait/animation timing while presenting the latest original picture independently. It must report native picture changes separately from display composition.

Original control addresses, the 201 ms race gate, per-update trail input, Enter-release jumps and sign-in focus/save behavior are documented in `docs/riding-controls.md`. Native audio dispatch, archive priority, sequencing and original missing references are in `docs/audio-validation.md` and its separately retained source evidence. These controlled native checks do not establish general gameplay correctness outside the selected race.

Original saves use `Resources\Saved Games\SAVEGAME<n>.BRC`; preferences use `Resources\Prefs\Preferences.omt`. The browser's normal race return/quit wrote these original files. The host stores their exact bytes and migrates them to IndexedDB; it does not replace the original save format with a recreated progression model.
