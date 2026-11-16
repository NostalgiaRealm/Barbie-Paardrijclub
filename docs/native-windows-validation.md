# Windows package validation

## Observed result — 13 November 2026

The Windows 1.0.0 executable passed the architecture, version and icon-resource checks. Its SHA-256 is `65978ea3f7ca69a30c2eeafab6a90f1192ca41517793381bba6890f7e5d68a83`. All six embedded 16/32/48/64/128/256-pixel icon images match the supplied original-art ICO payloads exactly.

The final `Barbie-Paardrijclub-1.0.0-win-x64.exe` installer also passed a separate static version/product/icon check. Its SHA-256 is `6ab3671aa56939117365f330d9b4fb92b088f46bda5df67efd4265441dd0c595`; its six icon payloads match the same supplied ICO exactly. NSIS uses an I386 GUI bootstrap to install the AMD64 application. This check did not launch the installer or change any installation. Results are in `evidence/native/windows/installer-metadata.json`.

Under installed Wine 11.20 Staging on Fedora, the actual packaged executable opened its Dutch application menu and the **Spelen** launch screen. This is visible in `evidence/native/windows/wine-desktop.png`, which was inspected. The browser diagnostic endpoint appeared after 2.204 seconds. The subsequent Playwright connection reached the WebSocket but timed out after 15 seconds before attaching to the renderer. The runtime log also records three GPU-process crashes with integer-divide-by-zero status `0xc0000094`, followed by Electron GPU recovery. These are Wine observations; this check does not establish that they occur on Windows.

**Result: package metadata/icon verified; visible wrapper startup observed under Wine; original game startup, shared-memory/worker execution, options and audio unverified on Windows.** No play-button action or game activity was performed by the Windows test. No sandbox-disabling retry was made. A Wine run cannot establish native Windows compatibility.

Evidence is in `evidence/native/windows/metadata.json`, `report.json`, `renderer.json`, `runtime.log` and `wine-desktop.png`. The bounded observation finished after 17.578 seconds. The test's own display `:3` and Wine server were closed; hashes of all six existing registry files in the original-game and default user prefixes were identical before and after the run. The checked executable was not changed by the test.

## Reference scope

The A2 Racer 4 and RedCat SuperKarts desktop records were consulted read-only. Their existing Windows records establish cross-package creation/metadata rather than a proven Wine runtime test, so this project does not inherit a Windows-execution claim from them.

## Isolation and reproduction

The check uses only:

- Wine prefix: `temp_work/native-test-wine-prefix/`.
- Windows user-data override: `C:\barbie-native-test-user-data`, inside that prefix.
- A separate Xvfb display allocated with `-displayfd`, closed by the check's owner afterward.
- Evidence: `evidence/native/windows/`.

The original-game `wine-prefix/`, the user's default `~/.wine`, browser saves and other Wine installations are not selected. The harness records before/after registry hashes for both protected prefixes. Runtime Wine menu/desktop integration is disabled for this test process. The harness does not disable Electron's sandbox, renderer sandbox, or web security, and does not change production build flags.

From the project root:

```sh
python3 tools/native/check-windows.py --prepare-only
python3 tools/native/check-windows.py --exe native-builds/1.0.0/win-unpacked/barbiepaardrijclub.exe
python3 tools/native/check-windows.py --installer native-builds/1.0.0/Barbie-Paardrijclub-1.0.0-win-x64.exe
```

The `--installer` operation is static-only and does not start Wine or create a display.

Preparation is idempotent only for a prefix bearing this test's exact ownership marker. An existing unrecognized directory is rejected. The runtime helper terminates only its own Wine prefix/server and owned display, retaining the logs and prefix for diagnosis.

## What the check establishes

Before launch, `metadata.json` checks the PE architecture/GUI subsystem, fixed 1.0.0 file/product version, product name and embedded icon-group payloads against `desktop/icons/windows.ico`.

The actual packaged executable is launched normally with diagnostic logging, an ephemeral loopback debugging endpoint, `--game-debug` and the isolated Windows user-data override. It has 35 seconds to expose that endpoint. If it cannot start under Wine, the failure is retained; startup is not forced through sandbox-disabling flags.

If the browser endpoint becomes available, `check-windows-renderer.mjs` verifies the local secure/shared-memory origin and absence of renderer Node access, clicks the ordinary launch button, waits for original startup to advance and captures nine seconds of original startup audio. A fully decoded, non-silent output capture and screenshot corroborate that startup path. It does not enter another gameplay activity or repeat the full audio mapping campaign.

Native Windows installation/uninstallation, desktop shell rendering, real Windows audio hardware, controllers and a real Windows gameplay run remain outside a Wine-only check. Actual results and any compatibility limitation must be read from the retained report rather than inferred from the test's presence.
