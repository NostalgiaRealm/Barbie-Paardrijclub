# Hosting and release procedure

Public address: **https://games.nostalgiarealm.com/barbiepaardrijclub**. Canonical runtime base: `/barbiepaardrijclub/`.

## Download fix in 1.1.2

Website package `release-1.1.2/` uses the base `./v/1.1.2/`. Its rollback target is `20261226T191605Z` in `release-1.1.1/`. The packaging flags were `--previous release-1.1.1 --package release-1.1.2`. This is a small fix that was already checked, so the full upgrade rehearsal and gameplay checks were not repeated. The [gates](../evidence/release/1.1.2/final-gates.json) name the new download results and the earlier results they reuse. A shorter local update rehearsal passed afterwards. Live since 27 December 2026 as `20261227T045815Z`. Results: [test record](functional-parity.md#downloads-that-end-early-26-december-2026).

## Download fix in 1.1.1

Website package `release-1.1.1/` uses the base `./v/1.1.1/`. Its rollback target is `20261222T004735Z` in `release-1.1.0-r3/`. The packaging flags were `--previous release-1.1.0-r3 --package release-1.1.1`. This is a small fix that was already checked, so the upgrade rehearsal and the full gameplay checks were not repeated. The [gates](../evidence/release/1.1.1/final-gates.json) name the new download results and the 1.1.0 results they reuse.

## Stable language chooser in 1.1.0

Website package `release-1.1.0-r3/` has ID `20261222T004735Z`, base `./v/1.1.0-r3/` and manifest SHA-256 `63bb7efe362ebf92095ce85e827880859b767d291f51ca88b19fc36e5697375e`. Keep `20261221T235025Z` as its rollback target. Existing tabs can keep using the earlier non-index URLs. Reopen or reload the public address for the new language chooser.

For this transition the packaging flags were `--revision r3 --previous release-1.1.0-r2 --package release-1.1.0-r3`. Obtain the previous release timestamps as below, run both [upgrade rehearsals](../tools/tests/upgrade/README.md#same-version-updates) and bind the new [checks](../evidence/release/1.1.0/r3/checks.json). The [final gates](../evidence/release/1.1.0/r3/final-gates.json) match this exact package. The [self-hosted export](self-hosting.md) requires only the new files.

## Previous 1.1.0 interface correction

This earlier release used `release-1.1.0-r2/`, ID `20261221T235025Z` and the public base `./v/1.1.0-r2/`. Its manifest SHA-256 is `9067ba0f27bd9ab201468db32d019eeb04be15c519cca488b5961167584467d5`. The previous release `20261221T222221Z` was its rollback target. The version number stays 1.1.0. The independent export remains self-contained.

Use the timestamp command below against the preceding live release. To reproduce the package, select `--revision r2 --previous release-1.1.0 --package release-1.1.0-r2` and the [updated evidence](../evidence/release/1.1.0/r2/checks.json). Select [the matching gates](../evidence/release/1.1.0/r2/final-gates.json) when validating the exact original manifest. A newly generated manifest has its own identity and needs fresh gates.

## First 1.1.0 browser export

The [production upgrade and delivery checks](functional-parity.md#first-110-website-update-and-public-builds) cover release `20261221T222221Z`. Its rollback target was `20261214T002038Z`. The on-disk manifest SHA-256 is `eeb6920751059fe90bea0fe5308d1ba2b1f37bb8c2afe16b167cc54c2b1d2eea`.

[Build and host a complete copy on a separate website](self-hosting.md). [Verification and known differences](functional-parity.md) covers the independent host, browser caches, the 1.1.0 switch and limited-server results. [Request and integrity controls](downloads.md) explain the reader. These steps use the existing Barbie-only SSH publisher. No new Nginx route or administrator setup is needed for the game.

The production URL keeps all previous non-HTML runtime URLs for open tabs. The stable index uses a relative base of `./v/1.1.0/`. The standalone tree is also available under that version path. Publisher checks compare the previous manifest, preserve modification times only after checking content, and refuse a concurrent update of the current pointer. The generated research store and uncompressed input parts stay outside the game server.

[Run the rehearsal](../tools/tests/upgrade/README.md) first. Use a fresh release directory, current server metadata and reviewed evidence. Obtain the previous release manifest digest and timestamps from the same directory in one SSH session.

```sh
ssh -o BatchMode=yes Debian 'cd /var/www/games.nostalgiarealm.com/barbiepaardrijclub/current && sha256sum manifest.json && find barbiepaardrijclub -type f -printf "%P\t%T@\n"' > temp_work/previous.tsv
python3 tools/deploy/package-versioned.py --previous release-print-preview --package release-1.1.0 --previous-times temp_work/previous.tsv --evidence evidence/release/1.1.0/checks.json
```

Record hashes of the verified audio, gameplay, memory, loading and staged upgrade results in the schema 2 final gates file. The owner waived FPS benchmarking. Record that explicitly as `waived-by-owner`. Use the upload and publish steps below with this new package and its gates. Before publication prepare the returning and active profiles on the live site. Publish only after ready.json, signal the live runner and verify every public file, including the preview metadata. Recheck the public listing and both distribution sites.

## December 14 print update and rollback target

Web release `20261214T002038Z` in `release-print-preview/` corrects [print preview colors](file-picker-print-evidence.md#print-preview-colors). The worker converts the printer’s BGRA pixels to RGBA when sending a page to the browser. The [runtime comparison](../evidence/hosting/print-preview/runtime-delta.json) shows that only the worker and the build timestamp changed. The [public delivery check](../evidence/hosting/print-preview/public-integrity.json) verified all 417 files and both HTML entry points.

The [public print checks](../evidence/hosting/print-preview/print-public.json) verified the color chart in Firefox and Chrome. In Firefox’s print dialog, the club book artwork matched the corrected local preview pixel for pixel. No physical print job was sent. The [public race check](../evidence/hosting/print-preview/race-public.json) covered speed changes, browser audio, the return to the stable and a clean exit.

The [publication record](../evidence/hosting/print-preview/publish.json) identifies `20261213T152255Z` as the website rollback target. That release also supplies [desktop version 1.0.4](native-builds.md).

## Touch controls and desktop version 1.0.4

Web release `20261213T152255Z` uses the 417-file runtime in `release-mobile-controls/`. It adds [touch riding controls](riding-controls.md), a single name field and one-tap skipping for eligible scenes. The [runtime comparison](../evidence/hosting/mobile-controls/runtime-delta.json) confirms that the compiled game and original media are unchanged. The [public delivery check](../evidence/hosting/mobile-controls/public-integrity.json) verified all 417 files, including both HTML entry points with the configured social preview tags.

Both public gameplay checks used Chrome touch emulation with the compiled game. The [fresh profile](../evidence/hosting/mobile-controls/browser-public.json) entered a rider name, skipped six eligible scenes with one tap each, changed speed on the trail, stopped and resumed after rotating to portrait. In [Teresa’s race](../evidence/hosting/mobile-controls/race-public.json), four taps on **Langzamer** lowered the speed from 230 to 190 in steps of 10. Holding it lowered the speed to 160. The test captured 9.12 seconds of stereo audio from the browser mix and verified a clean exit after the race. Physical phones and speaker output remain untested.

The [mobile release](../evidence/hosting/mobile-controls/publish.json) replaced web release `20261212T102832Z`.

## Mouse capture and desktop version 1.0.3

Web release `20261212T102832Z` supplied the 416-file runtime in `release-mouse-capture/` for the [1.0.3 desktop packages](https://github.com/NostalgiaRealm/Barbie-Paardrijclub/releases/tag/v1.0.3).

The game captures the mouse on Play and keeps its position within the original 640×480 play area. Esc or switching away pauses mouse play. **Verder spelen** restores capture. The [public browser test](../evidence/hosting/mouse-capture/browser.json) verified both cursor bounds, pause and recapture, the Teresa race, the return to the tackroom and normal quit. The [delivery check](../evidence/hosting/mouse-capture/public-integrity.json) verified all 416 public runtime files, including both HTML entry points with the configured social preview tags.

## Version 1.0.2

The memory update was published as `20261209T233702Z`. The website and desktop packages then shared the 416-file runtime in `release-memory/`. Seven JavaScript files changed from the 1.0.1 release `20261113T235712Z`.

See `evidence/hosting/memory-update/` for the file comparison, gates, public checks and Chrome startup test. All 415 non-HTML files matched exactly. Nginx inserts 16 social preview tags in the HTML through `game-previews.conf`. Both the folder and index responses matched the exact insertion from the server’s `game-previews-map.conf` before `</head>`. The unmodified checker expects raw HTML, so the 1.0.2 delivery check used that configured HTTP representation for the index after verifying the original on-disk hash.

## Version 1.0.1

**The version 1.0.1 skip update `20261113T235712Z` is published and public acceptance passed. All six updated desktop builds and their bounded acceptance checks are complete.** Immutable `release-skip/` retains all 416 runtime files (645,468,475 bytes), manifest and checksums. The manifest SHA-256 is `0cf0ecd2e7f58fbfe695d4c6405a45a5e4d8ba0144e98776dc2bd1c9320e935f`, also bound in `desktop/release.json` for version 1.0.1 packaging. Do not present the original icon update's unchanged-runtime proof or test reports as validation of changed skip code.

`evidence/hosting/skip-update/public-integrity.json` passes all 416 full public hashes/sizes, TLS, query-preserving redirect, direct reload, MIME/isolation/revalidation headers, byte ranges, gzip Wasm integrity and missing/private-path 404 checks. `browser.json` records actual sandboxed Chrome accepting two-second holds for all three logos, the intro video, YardIntro and TackTour, followed by the selected race finish, stable return and Stoppen, with zero errors. The 57-second race audio capture decoded successfully (`audio-decode.log`). The same local browser flow passed before publication; `completion.json` binds the public acceptance evidence. These focused checks do not claim another calibrated 8× performance measurement or whole-game audio audit.

At publication the remote `current` link was `releases/20261113T235712Z`; `previous` is the original-icon release `releases/20261113T210724Z`. The older full-runtime release remains retained.

## Retained earlier publication evidence

The retained original-icon update is `20261113T210724Z`. Its413 runtime files total645,438,369bytes. The private manifest SHA-256 is `c532a4dd5644350fcdace008955134594f120ca8518a58b8e96a02d5fba763c0`; local `release-icon/` retains the exact runtime, manifest and checksums. Its gates and delivery records are in `evidence/hosting/icon-update/`. The preceding release `20261113T194124Z` is retained locally in `release/`; it was the remote `previous` target after the icon update and is no longer the current rollback target.

In that icon update, only `favicon.ico`, its relative HTML link and the build timestamp changed. `runtime-delta.json` proves all game code, host services, scheduling and media bytes unchanged for that update; prior audio and race observations are reused with that scope. Its gates explicitly preserve the clarification that59.99 canvas presentations/s is not60FPS gameplay and does not demonstrate30 unique gameplay frames/s. `browser-icon.json` verifies the live icon link, original4710-byte ICO hash, correct MIME and successful32×32 browser decode. Original16/32px native-build assets and provenance are retained in `assets/icons/` and `docs/app-icon.md`. The separate desktop version 1.0.0 packages are retained; see `docs/native-builds.md` for their completed checks and platform limitations.

`evidence/hosting/icon-update/public-integrity.json` passes normal TLS validation, the query-preserving slash redirect, folder reload, all413 complete file hashes/sizes, MIME/isolation/revalidation headers, archive/video byte ranges, gzip Wasm integrity, and404 responses for missing/private paths. Every original audio-containing archive and video is byte-identical to the locally validated input.

The preceding full-runtime release's public race check passes: canonical URL/reload, UI import of22 persisted files, saved rider/white Angel, Teresa's invitation, original countdown and race input, a24-second audible capture, return to the stable and normal quit. All165 observed runtime responses returned200/206, with no failed runtime request or native/browser trap. The public recording fully decodes with no joint-channel near-silence lasting2ms or longer. Evidence is in `evidence/hosting/browser-race/verification.json` and its raw recordings/screenshots. Its root-site favicon404 is historical; the current HTML explicitly selects `/barbiepaardrijclub/favicon.ico` without altering other games. The earlier debug-recorder retry remains documented in that report. The icon-only update required no gameplay rerun.

Initial publication records (retained unchanged):

- `evidence/hosting/setup-staged.json`: exact two private setup files uploaded to the server user home.
- `evidence/hosting/setup-verified.json`: expected ownership/modes, exact snippet and proof that the only shared-site change is one Barbie include.
- `evidence/hosting/upload.json`: staged upload verified and promoted to the immutable release.
- `evidence/hosting/publish.json`: atomic `current` switch; first publication has no `previous` release.
- `evidence/hosting/public-integrity.json`: all public runtime bytes and delivery checks.
- `evidence/hosting/browser-race/verification.json`: actual public navigation, input, audio, save import and normal-exit evidence.

The icon update used the same scoped helpers with `--package release-icon --gates evidence/hosting/icon-update/final-gates.json`; its `upload.json`, `publish.json`, `public-integrity.json` and `browser-icon.json` are under `evidence/hosting/icon-update/`. The skip update retained this original-icon release as its rollback target at the time.

No original ISO, Wine prefix, decompilation databases, development tools or private evidence is served. Other games retain their directories and configuration. No service worker is installed.

## Historical skip behavior and validation scope

Version 1.0.1 adds a continuous two-second hold of **E**, controller **X / □** (standard button 2), or the touch **Overslaan · 2 s** control, following RedCat Spookkasteel's hold method. Releasing early cancels the attempt. All skip inputs must be released before a following scene can be skipped; pause, focus loss and panels also cancel progress. Finite movies/logos, YardIntro, credits and TackTour are eligible. Ambient loops, interactive animations and ordinary dialogue are excluded.

The focused reports under `evidence/skip/` cover the changed input and native completion/audio-cancellation paths; the release gates and public acceptance are under `evidence/hosting/skip-update/`. Desktop acceptance is recorded separately under `evidence/native/1.0.1/`: all six package payloads passed runtime/wrapper/icon/version checks, both macOS static ad-hoc signatures passed, and an actual sandboxed Linux AppImage test passed the three logos, intro, preferences/name entry, intro-audio cleanup and transition to YardIntro with zero errors. Linux race/manual/export/normal in-game quit were not repeated for 1.0.1. Windows/macOS execution remains untested; Windows is unsigned and macOS is not notarized. All six 1.0.0 artifact hashes are unchanged. See `docs/native-builds.md` for package checksums and precise platform limits. This update does not claim another all-game audio audit or calibrated 8× performance run. Preserve the FPS correction and prior releases unchanged.

## Host and scope

The recorded publication used the SSH alias `Debian` as `rick`. The command below uses the agent socket from that desktop session. If the current shell already has a working agent, use `ssh -o BatchMode=yes Debian 'id -un'`.

```sh
SSH_AUTH_SOCK=/run/user/1000/gcr/ssh ssh -o BatchMode=yes Debian 'id -un'
```

Nginx1.26.3 serves the existing hostname and certificate. No DNS/TLS change was needed. The shared parent `/var/www/games.nostalgiarealm.com` remains root-owned0755. Only the new Barbie container is`rick:www-data`0755.

The original read-only snapshot is `evidence/hosting/read-only-2026-11-13.json`. At that time both Barbie URLs returned404 and the site SHA-256 was `33e54e49f7405d65a7628f507083810b79881bf5e81d79d9e53c0098fda1e8bb`. Immediately after the initial setup, the site hash was `ed7daf9eb73daa9822cb0f2a94545aa2858ff039c5a5c10f823484704d5a3ddf`. Removing exactly the inserted include reproduces the original hash. The original snippet hash was `45660ec6aa71848a33b71052b925fe6852851effe5c9f5093dbe594501a744fa`.

Reference procedures were read from A2 `docs/hosting.md` and Maisy `docs/hosting.md`, `tools/deploy-website.sh`, and `tools/server-setup-website.sh`. Their files and live game locations were not changed.

## Layout

```text
/var/www/games.nostalgiarealm.com/barbiepaardrijclub/
  staging/<release-id>/             # incomplete transfer, never served
  releases/<release-id>/
    manifest.json                  # private, outside served subtree
    SHA256SUMS
    final-gates.json
    barbiepaardrijclub/             # runtime-only files
      index.html
      game/
      src/
      data/
  current -> releases/<release-id>
  previous -> releases/<prior-id>   # absent for the first publication
  .deploy.lock
```

Nginx uses `root /var/www/games.nostalgiarealm.com/barbiepaardrijclub/current;`. Normal URI resolution appends `/barbiepaardrijclub/`, reaching the deliberately nested runtime folder. Staging, manifests and old releases are not reachable through this route. Release payloads contain no symlinks, extra files or undeclared directories.

## One-time administrator setup — completed

The user ran the prepared `setup-server.py` using their administrator password locally. The two source files are `tools/deploy/setup-server.py` and `tools/deploy/barbiepaardrijclub.conf`; the exact uploaded copies are retained privately at `/home/rick/.local/share/barbiepaardrijclub-deploy/20261113T194124Z/` on Debian.

The setup requires the inspected original site hash and absent Barbie paths, makes a timestamped backup, creates only the game namespace, inserts one include before the existing HTTPS404 fallback, installs the scoped snippet, runs`nginx -t`, and reloads. If validation fails it restores only its own unchanged candidate. **Do not rerun this first-install script on the now-existing installation.** Routine runtime publication does not require administrator access or an Nginx reload.

The installed snippet provides:

- Bare URL301 redirect preserving query parameters.
- Game-prefix file serving with actual404 responses and directory listing disabled.
- `Cross-Origin-Opener-Policy: same-origin`, `Cross-Origin-Embedder-Policy: require-corp`, `Cross-Origin-Resource-Policy: same-origin`, and `Cache-Control: no-cache`, scoped to this game.
- Inherited complete MIME mapping, with text/JSON/CSS/JS/Wasm gzip compression. Original archives and videos retain uncompressed byte-range behavior.
- Rejection of hidden path components.

The worker and independent audio reader require SharedArrayBuffer/cross-origin isolation. Neither headers nor caching were broadened to sibling games.

**Change 2026-11-16 (server-wide security headers).** The games site now includes `/etc/nginx/snippets/security-headers.conf` (HSTS, CSP, X-Frame-Options, X-Content-Type-Options, Referrer-Policy) at server level. Because nginx does not pass server-level `add_header` lines into a location that has its own, the Barbie location includes it again: one added line `include /etc/nginx/snippets/security-headers.conf;` after the four `add_header` lines in `tools/deploy/barbiepaardrijclub.conf` and in the installed snippet (both identical). New snippet: 888 bytes, SHA-256 `e281380526658f64c900fc11656a1ac6df663bae1e370413ee1a401bee39befe`; the hashes above and in `release*/manifest.json` describe the state before this change. Keep the line when the snippet is reinstalled; without it nginx raises no error, but Barbie's pages lose the security headers. Background: `Selfhost website/DigiAdvies/server-tls/README.md`.

## Historical unversioned package procedure

Rebuild from maintained source after a relevant change. Run affected checks, preserving the user's one-race general gameplay limit. Full-game audio checks remain the explicit separate requirement when mappings/shared playback/assets change. Do not replace the existing `release/` candidate; choose a fresh output directory and timestamped release ID.

Each release archive is frozen. Choose a new directory for the next candidate and preserve all previous archives, including `release-print-preview/`. Final gates must identify which checks were rerun and which unchanged-asset evidence is inherited, without presenting historical whole-game audio or 8× results as new measurements.

```sh
node tools/build.mjs
python3 tools/deploy/package-release.py --output release-next
```

`package-release.py` never calls the build or changes`dist`. It accepts only the exact maintained host/web and original asset allowlists, confirms source/build equality and complete decompilation, rejects links/extras, and copies the runtime into an unused candidate directory. The manifest records source hashes and evidence bindings and deliberately says`candidate`.

After the required checks pass, create a separate final gate file containing the exact manifest SHA-256 plus project-relative evidence paths and their hashes:

```json
{
  "status": "complete",
  "releaseManifestSha256": "<actual manifest SHA-256>",
  "checks": {
    "audio": {"status": "complete", "evidence": [{"path": "<audio report>", "sha256": "<report SHA-256>"}]},
    "performance": {"status": "complete", "evidence": [{"path": "<performance report>", "sha256": "<report SHA-256>"}]}
  }
}
```

For the initial release this is `evidence/release/final-gates.json`, bound to the completed cue map/audio report, real browser audio and synchronization checks, final selected-race result, focus behavior and calibrated processing evidence. Do not change frozen reports or production files after creating gates without resolving the changed binding.

## Upload and publish

For the initial full-runtime package, the completed commands were:

```sh
export SSH_AUTH_SOCK=/run/user/1000/gcr/ssh
python3 tools/deploy/deploy-release.py upload --package release --gates evidence/release/final-gates.json
python3 tools/deploy/deploy-release.py publish --package release --gates evidence/release/final-gates.json
python3 tools/deploy/check-public.py --package release
```

For a later package, substitute its candidate and gate paths. Upload/publish revalidate every source, runtime and evidence hash. The remote helper independently validates complete file sets, bytes, checksums and gates under the game-specific lock. It refuses occupied release IDs. `rsync` writes only an unused staging directory, never the live tree; promotion renames that complete tree into`releases`.

Publication replaces`current` atomically and retains the prior release in`previous`. Existing file requests may finish against old handles. Stable filenames revalidate; retained release bytes are immutable. The helpers use argument arrays and fixed validated timestamp/hash tokens; no credentials enter source, manifests or public files.

## Public acceptance and rollback

For the current hosting configuration, read the active game preview map from the server. Pass the copy to the checker so it can verify both HTML entry points including the metadata Nginx inserts.

```sh
mkdir -p temp_work
ssh -o BatchMode=yes Debian 'cat /etc/nginx/conf.d/game-previews-map.conf' > temp_work/game-previews-map.conf
python3 tools/deploy/check-public.py --package release-print-preview --nginx-preview-map temp_work/game-previews-map.conf --output temp_work/public-integrity.json
```

Run the selected race through real public navigation/input/audio. Retain request errors, served runtime hashes, original native audio dispatch/playback observations and normal return/quit evidence. Do not introduce another general gameplay activity or broad browser/device campaign. Public exact hashes connect all audio assets to their full local native decode and mapping checks; actual browser playback remains separate evidence.

If a release fails a public check, roll back only that still-current release:

```sh
python3 tools/deploy/deploy-release.py rollback --package release-print-preview
```

The helper refuses to undo a newer concurrent publication, validates the retained previous release and changes only`current`. On first publication it removes only`current`, returning Barbie to404 while preserving release/evidence bytes. It does not restore shared Nginx configuration for a runtime-only failure. The35 local transaction fixtures are retained in`evidence/hosting/local-release-transactions.json`; they cover extra/link rejection, staging/promotion, retained-release validation, rollback and concurrency refusal.
