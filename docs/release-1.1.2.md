# Barbie Paardrijclub 1.1.2

[Play online](https://games.nostalgiarealm.com/barbiepaardrijclub/) · [GitHub downloads](https://github.com/NostalgiaRealm/Barbie-Paardrijclub/releases/tag/v1.1.2) · [GitLab downloads](https://gitlab.com/Nostalgia_Realm/Barbie-Paardrijclub/-/releases/v1.1.2)

## What changes for players

- **Fixed:** when a download ended early or the connection broke, loading could stop or ask you to try again. The game now waits and asks again by itself.

The game, its four languages and your saved riders are unchanged. With an older tab open you can keep playing, then save and reload for the new version.

## Downloads

Choose one file. All packages include the four editions for offline play.

| System | Choose |
| --- | --- |
| Windows x64 | Installer (.exe) or portable ZIP |
| Linux x64 | AppImage or tar.gz |
| macOS | Apple silicon (arm64) or Intel (x64) ZIP |

Compare your download with `SHA256SUMS.txt`. Windows packages are unsigned. The macOS apps have ad hoc signatures and are not notarized. See [installation and save transfers](https://github.com/NostalgiaRealm/Barbie-Paardrijclub/blob/v1.1.2/docs/native-builds.md).

## What was tested

- **For 1.1.2:** the first download of every whole start-up data file was cut in half, broken off or refused by a local server. The game asked for each again by itself and started. Cut downloads were tested in Chromium, Firefox and WebKit, broken connections in Chromium and Firefox, refusals (429 and 503) in Chromium.
- **Start of the desktop packages and the website update:** results are added to the [test record](https://github.com/NostalgiaRealm/Barbie-Paardrijclub/blob/main/docs/functional-parity.md#downloads-that-end-early-26-december-2026) after the release.
- **Not repeated:** play-throughs, the other languages and Android. The 1.1.0 results for those are in the same record.
- **Not tested:** native Windows, the macOS packages, a real phone or tablet.
