# Barbie Paardrijclub 1.1.0

[Play online](https://games.nostalgiarealm.com/barbiepaardrijclub/) · [GitHub downloads](https://github.com/NostalgiaRealm/Barbie-Paardrijclub/releases/tag/v1.1.0) · [GitLab downloads](https://gitlab.com/Nostalgia_Realm/Barbie-Paardrijclub/-/releases/v1.1.0)

## What changes for players

- Pick Dutch, English, French or Spanish on the horses’ nameplates in the stable. The rosette shows which language will start when you press Play. Your choice of horse comes later. Each edition uses its own original pictures, voices, movies, text and save files. Existing Dutch riders stay in the Dutch edition. The manual is in Dutch.
- During a movie or a spoken line, press E, press the controller's X or Square button, or tap once on the play area. A second press skips the next line. Choices wait for you. The mouse button retains the hold gesture for movies.
- Press F9 to hide all extra controls and indicators during play, including Skip. Press it again to restore them. The **Show Skip button** setting also lets you hide just that button. E, X / Square and touch still skip. The optional update counter is off by default. Animation timing is unchanged.
- The pink game cursor stays visible on its own during dialogue. The resolution readout is confined to settings. The Desktop Horse message when quitting uses the selected language.
- Click a saved rider's name or card to resume. Trying to enter the stable without a rider or with an empty name leaves sign-in usable. The mobile name field also stays out of the way of the exit choices.
- Club book photographs use the corrected colors in the desktop edition too. Printing uses the system dialog. In Firefox the entire book or photo now fits on one landscape page.
- Leaving a room releases its old color palette once the replacement is active. Repeated bulletin-board visits no longer consume more memory on each return.
- If the host asks the game to wait, downloads pause together. The game validates the requested bytes before using them. On slow connections an on-screen message explains prolonged waits for new scenes.

## Get the game

Choose one [desktop download](native-builds.md#downloads-and-installation). The Windows x64 installer and ZIP, Linux x64 AppImage and tarball and Intel and Apple silicon macOS ZIPs include all four editions for offline play. Compare the chosen file against `SHA256SUMS.txt`. Windows apps are unsigned. The macOS bundles have ad hoc signatures, without Developer ID or notarization.

[GitHub source](https://github.com/NostalgiaRealm/Barbie-Paardrijclub/tree/v1.1.0) · [GitLab source](https://gitlab.com/Nostalgia_Realm/Barbie-Paardrijclub/-/tree/v1.1.0)

With Node 24, use `npm ci` and `npm run build`. Run `node tools/tests/edition-content.mjs` to verify the mounted files. Use `npm run serve` to play locally, or serve `dist/barbiepaardrijclub/` by following [independent hosting](self-hosting.md). For personal packages, install the [desktop prerequisites](native-builds.md#personal-builds-from-the-public-tag) and run `npm run native:build`. The [research restoration guide](editions.md) describes the separate, optional reconstruction of the original media and extracted data.

## Verification

The [test record](functional-parity.md) covers the selected activity, regressions, save compatibility and web upgrade. The release keeps the original fixed 4:3 presentation. The original animation timing was retained. No frame-rate benchmark was run for this edition. The [known differences](original-anomalies.md) include six unresolved original sound names. The supplied discs have no matching clips. No replacement recordings have been guessed.

The first 1.1.0 web deployment was `20261221T222221Z`. The controls update `20261221T235025Z` is the [rollback target](hosting.md) for the stable language chooser. The new website retains the earlier URLs for players with the game open. Desktop version 1.0.4 predates the website's print correction.

Both [staged upgrades](functional-parity.md#website-upgrade) passed. See the [post-tag test record](https://github.com/NostalgiaRealm/Barbie-Paardrijclub/blob/main/docs/functional-parity.md) for the public checkouts, package checks and live deployment.

### Published build and checks

The [public website](https://games.nostalgiarealm.com/barbiepaardrijclub/) serves the stable chooser at `20261222T004735Z`. The [live upgrade](../evidence/release/1.1.0/r3/live.json) retained settings and progress, including the player left in the tack room. The [desktop record](functional-parity.md#desktop-checks-on-the-final-110-tag) covers Linux startup with speech in every language, Linux printing to PDF, fresh Wine launches of the Windows installer and portable ZIP and both macOS archive checks. Wine recovered from graphics process restarts. Windows and macOS hardware runs, physical phones and physical printers remain untested.

The prepared tag moved before publication to include the installer fix, interface corrections and stable chooser. The published `v1.1.0` source commit is `18a0cfbdcf2eb0ba2fd5547efcc4f59a15b70ad7`. Check the commit if you downloaded an early source snapshot. The [public source check](../evidence/release/1.1.0/r3/public-source.json) compares both clones, both source archives and the separately hosted game.

Each host served six packages, `SHA256SUMS.txt` and `release-manifest.json`. All eight signed-out downloads on each host matched the local hashes. The [download record](../evidence/release/1.1.0/r3/publication.json) lists the exact URLs, byte counts and SHA-256 values. On Wine systems without an emoji font, 1.1.0 can show a box for the speaker. Main includes a [tested source correction](functional-parity.md#speaker-icon-on-main-after-the-110-tag) for subsequent builds.
