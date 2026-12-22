# HTTPS upgrade rehearsal for 1.1.0

Run these commands from the game project with Node 24, npm dependencies, OpenSSL and Google Chrome. Set CHROME_BIN if Chrome is elsewhere. The previous website snapshot and completed release export must be present. Keep both trees unchanged during a run. Each invocation needs a fresh output directory.

```sh
node --test tools/tests/upgrade/test.mjs
node tools/tests/upgrade/run.mjs --mode stage --out temp_work/110/upgrade-stage-01
```

Staging maps the production hostname to an ephemeral loopback HTTPS port only in the isolated Chrome processes. Chrome accepts the ephemeral certificate by public key. DNS, machine trust, the public server and the release directories stay untouched. The staging switch happens automatically. Use `--manual` to pause at the ready file instead. Change input paths with `--previous release-print-preview/runtime` and `--candidate dist/barbiepaardrijclub`.

The default stress run deliberately changes the validator on the original common.omt. Use a second output directory and add `--stable-media` to rehearse the retained live route. This preserves the validators on the old files used during the race and moves the changed-validator probe to applesort.omt. The test checks the validator on every partly read old archive with new intervals during the continuation. Keep both sets of results, including any full HTTP 200 transfer in the stress run.

The old release occupies the game URL. The new root HTML adds `<base href="./v/1.1.0/">` after the head tag. The new files, including the original new index, live under that version prefix. All previous file URLs remain. The staging host applies the game isolation headers, revalidation, gzip for compressible files and single byte ranges for media. It models Nginx with Node HTTPS. Its HTTP protocol, gzip bytes, validators and social preview tags need not be identical to production. All byte comparisons use complete decoded representations or exact requested spans. No query flags, save seeding, cache overrides or Playwright routing are used.

## Authorized live switch only

```sh
node tools/tests/upgrade/run.mjs --mode live --out temp_work/110/upgrade-live-01
```

Wait for `ready.json`. Check the expected hashes and browser setup before switching the website separately. The runner contains no deployment operation. After the new version is active, write the marker atomically.

```sh
dir=temp_work/110/upgrade-live-01
printf '%s\n' '{"version":"1.1.0"}' > "$dir/switched.tmp"
mv "$dir/switched.tmp" "$dir/switched.json"
```

The same marker releases a manual staging rehearsal. Live runs use the normal host, DNS and certificate validation. Do not put an old release back online just to repeat a test.

## Reproduce a returning-player sign-in problem

After an isolated staging run has finished and the open tab has completed its first race, the optional diagnostic copies that disposable profile into a separate private folder. It serves only the current candidate on the same loopback HTTPS fixture. Supply `--from` with that run's output directory and choose a new `--out` for every attempt.

```sh
node tools/tests/upgrade/resume.mjs --from temp_work/110/upgrade-stage-01 --out temp_work/110/restart-01
node tools/tests/upgrade/resume.mjs --from temp_work/110/upgrade-stage-01 --try-empty --out temp_work/110/restart-02
```

The second command first presses the stable with no rider selected, then with a blank new name. The existing rider should still be selectable and keep the original horse and race result. These short reruns record diagnostic screenshots, UI state and sound counters. They leave the previous rehearsal untouched. Treat them as focused checks and run the complete upgrade test separately.

## Scope and evidence

Mira exits the original release through Stoppen. Lina waits in the tack room with the original worker while the server changes. The test verifies both the tab and the worker survived. She races, exits and reopens the updated game. Mira returns with the closed browser profile and races on the new version. Noor starts fresh on the new build and plays the comparison route. The test reopens each profile, loads the same rider, checks the white horse Angel, original race counters and saved volume, and exits normally. Screenshots, scene observations and the DirectSound counters supplement checks of native saves. A rendered audio buffer alone cannot establish audio quality.

- `report.json` contains expected file identities, settings and original save state, screenshots' step traces, worker lifetimes and per-phase results. Check the final status and any failing phase.
- `browser.jsonl` contains Playwright requests, response validators, hashes and decoded byte counts. `wire.jsonl` contains Chromium's page and worker network events, cache flags, network status where available and transfer bytes. A cached or revalidated response can have a logical body much larger than its network transfer. Missing network metadata is not evidence that a transfer cost zero.
- Staging adds `server.jsonl` with encoded body counts. Exclude rows with `probe: true` from gameplay totals. Those local requests compare a changed index, stable race media and changed validators for identical common media. They verify the full 200 fallback against the complete hash before extracting the requested slice.
- The synthetic unit checks use tiny stand-ins to test the localhost server and interval calculations. They establish no gameplay result.
- Keep `private-profiles/` and raw browser outputs in the ignored temporary workspace. Never publish a profile or the test player's saved data. Extract sanitized results for the parity report.

## Extract a public summary

After each stage or live command finishes, pass its result directory and a new output filename to the offline extractor.

```sh
node tools/tests/upgrade/extract.mjs temp_work/110/upgrade-stage-01 temp_work/110/upgrade-stage-summary.json
node tools/tests/upgrade/extract.mjs temp_work/110/upgrade-live-01 temp_work/110/upgrade-live-summary.json
```

The summary selects public game paths, release hashes, browser version, gameplay milestones, anonymous save comparisons and representative HTTP headers. It excludes browser profiles, names, save hashes, raw logs, addresses of local files and stack traces. Check `status`, `stoppedAt` and `gaps` before publishing. Successful extraction of a failed rehearsal leaves its status failed.

The browser's declared and actual range lengths describe the usable responses, including cached bytes. Chromium transfer totals include headers. Staging server body totals exclude headers and the separate validator probes. A 304 may deliver a cached 206 to the game. Missing wire status or length is unknown, and each sample records absent headers as null. The overlap calculation includes every launch of the open-tab profile before the switch.

## Independent size, compression and language-switch checks

These checks use the same local HTTPS implementation with just the current browser export. They need no previous release or live site.

```sh
node tools/tests/edition-compression.mjs --mode inventory --out temp_work/110/inventory-01
node tools/tests/edition-compression.mjs --mode sizes --out temp_work/110/compression-01
node tools/tests/edition-compression.mjs --mode browser --out temp_work/110/language-cache-01
```

Inventory sums original disc paths and compares them with shared pack sizes before and after independent block compression. To estimate separate deduplicated stores, it counts each source byte only once per edition. Incremental sizes are order dependent. The separate-store estimate omits administrative overhead, aliases, programs and catalogues.

The size check compares the actual packs holding the largest spans of selected shared and local resources. Supply `--all` for every pack. Each independently compressed 256 KiB block must decode byte for byte. The baseline measures a plain copy. The `deflate5` row uses the release's 10% savings threshold. Its encoder time includes the build-time round trip and digest checks. The gzip and Brotli rows measure the codecs alone. Local timings do not predict Android loading time or installer size.

The browser check uses one disposable persistent profile and the game's own chooser. It reaches the native name screen and accepts input in Dutch, English, French, Spanish and Dutch again. It compares all requested intervals with actual body bytes leaving the HTTPS server. The cross-visit reuse check requires fewer bytes on the wire than unique media bytes requested in the second and subsequent visits. The totals cover each navigation and language choice, excluding headers, and retain separate counts for media.

### When the inspector drops a response

The observer enables a larger Network buffer before the blob worker runs and requests a stream for the large Wasm module. It compares the received bytes with the local candidate. An earlier second observer could miss the first Wasm request and lose the body to inspector eviction.

At Stoppen, the native program can finish and close its worker before Playwright retrieves its final cached archive slice. For a revalidated transfer, the observer requires a completed 206 of the exact range and length, a wire 304 with zero encoded body bytes, matching strong ETag and Last-Modified, and an exact prior copy or a verified prefix captured by this same observer. It hashes the previously received bytes, compares them with the expected range, and marks the result as alternate evidence. It never substitutes a file from the local tree for missing browser data. A changed validator cannot use this fallback.

Chrome can report the HTTP status on a second inspector channel after loading has finished. The runner waits until the context closes before writing the joined records to `wire.jsonl`. Each disposable launch also records Chrome's default redacted network log under `private-profiles/` for investigating missing inspector events. Keep those logs local along with the browser profiles. The public extractor selects game responses and omits the private logs.

### Repeat only a new-player control

If the live switch has already completed and the closed and open profiles passed, a failure collecting evidence from the separate clean control can be retested without switching production back. Keep the original result. Use a new directory and label the second report as a separate clean control.

```sh
node tools/tests/upgrade/run.mjs --mode live --clean-control --out temp_work/live-control
node tools/tests/upgrade/extract.mjs temp_work/live-control temp_work/control-summary.json
```

This runs the race, saves, closes Chrome and reopens that fresh profile. It cannot verify an old profile or a tab across an update. Compare the candidate hashes between the two reports.

For the live clean control, Chrome can close the worker at Stoppen before either observer can read the last response body. [The range check](clean-range.mjs) accepts only one completed 206 of the exact range, matching strong validator, date and length. It reads the named pack in that test's fresh Chrome disk cache. It verifies the fragment offsets and CRCs and hashes their concatenated contents against the release. A missing fragment, overlap, altered byte or unsupported format fails the check. This fallback does not use a normal browser profile, make another request, or accept a digest inferred from the local game. The two early [exit captures](../../../evidence/release/1.1.0/exit-cache.json) were checked after the observers lost the last response.

### Same-version updates

Select the transition for the deployed predecessor. Keep the public version in the switch marker at `1.1.0`. Use the same flag for both staging runs, the authorized live switch and any subsequent `--clean-control` run.

| Change | Flag | Previous runtime | Previous base | Candidate base |
| --- | --- | --- | --- | --- |
| Control fixes | `--revision r2` | `release-1.1.0/runtime` | `v/1.1.0/` | `v/1.1.0-r2/` |
| Stable language chooser | `--revision r3` | `release-1.1.0-r2/runtime` | `v/1.1.0-r2/` | `v/1.1.0-r3/` |

For the language chooser, run both local cases first.

```sh
node tools/tests/upgrade/run.mjs --mode stage --revision r3 --out temp_work/110/r3-stage
node tools/tests/upgrade/run.mjs --mode stage --revision r3 --stable-media --out temp_work/110/r3-stable
```

The runner checks the predecessor release ID and manifest. Each new launch in r3 must load the four language buttons with Dutch selected and display the decoded stable artwork from the new version directory. The private report records the verified PNG digest under each new phase’s `chooser` field. [The chooser checks](../language-chooser.mjs) exercise language changes separately so the race profiles keep their original Dutch saves throughout the upgrade.
