# Barbie Paardrijclub 1.1.1

[Play online](https://games.nostalgiarealm.com/barbiepaardrijclub/) · [GitHub downloads](https://github.com/NostalgiaRealm/Barbie-Paardrijclub/releases/tag/v1.1.1) · [GitLab downloads](https://gitlab.com/Nostalgia_Realm/Barbie-Paardrijclub/-/releases/v1.1.1)

## What changes for players

- When a web server cuts a download short, the game waits and tries again by itself. In 1.1.0 loading stopped with an error and you had to press retry. The retry button now appears only after seven failed attempts.
- The speaker button shows its icon on systems without an emoji font. In 1.1.0 it could appear as a square, for example under Wine.

The game, its four languages and your saved riders are unchanged. With an older tab open you can keep playing, then save and reload for the new version.

## Downloads

Choose one file. All packages include the four editions for offline play.

| System | Choose |
| --- | --- |
| Windows x64 | Installer (.exe) or portable ZIP |
| Linux x64 | AppImage or tar.gz |
| macOS | Apple silicon (arm64) or Intel (x64) ZIP |

Compare your download with `SHA256SUMS.txt`. Windows packages are unsigned. The macOS apps have ad hoc signatures and are not notarized. See [installation and save transfers](https://github.com/NostalgiaRealm/Barbie-Paardrijclub/blob/v1.1.1/docs/native-builds.md).

## What was tested

The download fix was tested in Chromium with the Dutch edition against a local server that cut every fifth answer short, refused requests, or answered normally. Each run went from startup to the yard and saved the rider. The [test record](https://github.com/NostalgiaRealm/Barbie-Paardrijclub/blob/v1.1.1/docs/functional-parity.md#range-answers-that-end-early) lists the cases.

Not repeated for this release: the other languages, Firefox, WebKit, Android, starting the desktop packages and the website upgrade. The 1.1.0 results for those are in the same record. Native Windows and macOS remain untested.
