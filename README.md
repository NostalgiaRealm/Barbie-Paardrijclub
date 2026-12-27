# Barbie Paardrijclub · Barbie Riding Club

[Play online](https://games.nostalgiarealm.com/barbiepaardrijclub/) · [Get 1.1.2 on GitHub](https://github.com/NostalgiaRealm/Barbie-Paardrijclub/releases/tag/v1.1.2) · [Get 1.1.2 on GitLab](https://gitlab.com/Nostalgia_Realm/Barbie-Paardrijclub/-/releases/v1.1.2)

Choose a language by clicking or tapping a horse’s nameplate, then press Play. A pink rosette marks the current language. Use the arrow keys and Enter, or the controller’s directional pad and A / ✕. The controller’s Start button starts the selected edition. You’ll choose your horse separately after signing in.

The browser and all six offline packages include the game files, music and movies. After exiting the game, you can [switch languages in the stable](docs/functional-parity.md#choosing-a-language-in-the-stable). The launcher remembers the last language. Each edition has its own riders, photos and in-game preferences. Browser display and volume controls are shared. Existing Dutch saves stay in their original store.

| Language | Original edition |
|---|---|
| Nederlands | Barbie Paardrijclub |
| English | Barbie Riding Club |
| Français | Barbie Aventures Équestres |
| Español | Barbie Aventuras a Caballo |

The Windows x64 downloads are an installer and a portable ZIP. Linux x64 users can choose an AppImage or tar.gz archive. The macOS ZIPs are separate for Apple silicon and Intel. Windows builds are unsigned. The macOS applications are ad-hoc signed and unnotarized. See [installation and personal builds](docs/native-builds.md) for platform requirements, save locations and troubleshooting.

[Release notes](docs/release-1.1.2.md) · [1.1.1 download hashes and source revision](evidence/release/1.1.1/publication.json)

## What's new in 1.1.2

- When a start-up file ends early or the connection breaks, the game waits and asks again by itself. In 1.1.1 loading could stop or ask you to try again.

## What's new in 1.1.1

- When a web server cuts a download short, the game waits and tries again by itself. In 1.1.0 the player had to press retry.
- The speaker button shows its icon on systems without an emoji font.

## What's in 1.1.0

- English, French and Spanish join the Dutch edition. Original voices and artwork come from each CD. The included PDF manual is Dutch.
- Skip a movie or spoken line with **E**, controller **X / □** or one tap. The mouse button still uses a deliberate hold for movies. The game waits for your choices.
- **F9** hides or restores all extra gameplay controls, including Skip, volume, fullscreen, settings, riding buttons and the optional counter. Turn off **Show Skip button** in settings to hide just that control. E, X / □ and tapping still skip. The game remembers both the Skip button and counter preferences. The original 640 × 480 artwork keeps its proportions and animation timing.
- A busy web server now triggers a visible wait and automatic retries. If necessary, retry the same read without restarting the game.
- Repeated visits to the bulletin board release the old room’s palette. See the [memory tests](docs/memory-1.1.0.md).
- Canceling the exit dialog on a touchscreen keeps the name you typed.
- Desktop printing includes the browser color correction, cancellation and retry. A system without an available printer can save a PDF where supported.
- The [pager delay](docs/original-anomalies.md) waits for speech and other activity to finish. The [English tack room tour](docs/skip-native-evidence.md) avoids repeated voice cues.

## Mouse capture

The original game draws the pink pointer. A separate pointer appears briefly over a movie only when the Skip button is available. The current resolution is shown in settings only.

Click **Spelen** to capture the mouse in the browser or desktop app. The cursor stays inside the original 640×480 play area, including between clicks and during drags. Press **Esc** to pause and use the toolbar. Switching windows also pauses mouse play. Click **Verder spelen** to resume and capture the mouse again.

## Touch controls

Tap a new rider’s card to type a name. Choose **Klaar** or press Enter, then tap the house to continue. Tap the card again to edit.

The riding buttons appear automatically on touchscreens. Tap **Sneller** or **Langzamer** for a small speed change, or hold to keep changing speed. The bar shows the game’s current speed. Release **Spring** to jump. On trails you can also steer, **Stop** and resume with **Verder**. The original riding preference is preserved. See [Riding controls](docs/riding-controls.md).

A swipe or cancelled touch leaves the current movie or speech playing. [Skipping details](docs/skip-native-evidence.md) cover the inputs, completion callbacks and audio cleanup. To transfer progress, export a copy in settings and import it in the same language on the other installation.

## How it works

The build translates the Dutch international PC executable, Miles sound library and Smacker movie library from 32-bit x86 to WebAssembly. A worker supplies the Windows services and runs the original code. DirectDraw presents the indexed game image. An [AudioWorklet](docs/directsound-worklet.md) reads the native sound buffers independently of page rendering. Electron runs this browser export offline. The original [icon](docs/app-icon.md) supplies the favicon and [desktop icons](docs/native-icons.md).

All four discs have identical bytecode for the 54 active scripts. The port combines the shared translated engine with each edition’s original Windows string table, archives and media. It does not execute four different Windows binaries. [Edition comparisons](docs/editions.md) describe the differences and what remains uncertain.

## Build from source

Use Node.js 24 and npm in a complete tagged checkout. The shared input parts and precompiled Wasm are included.

```sh
npm ci
npm run build
node tools/tests/edition-content.mjs
npm run serve
```

Open [the local game](http://localhost:8099/barbiepaardrijclub/). For your own server, copy `dist/barbiepaardrijclub/` and follow the [HTTPS, headers, byte ranges and cache instructions](docs/self-hosting.md). For personal Windows, Linux and macOS packages, use the [desktop build steps](docs/native-builds.md#personal-builds-from-the-public-tag).

## What was checked

The representative activity is Teresa's race from a new rider through horse choice, the pager invitation, racing, saving, quitting and reopening. The [1.1.0 testing record](docs/functional-parity.md) distinguishes completed routes, short visits, automated checks and untested configurations. It covers browser support, audio, mobile controls, print output, memory, the upgrade rehearsal and desktop launches. No full playthrough of every activity or ending is claimed. No frame-rate benchmark was run for this release.

Earlier Dutch [audio validation](docs/audio-validation.md), [heap tests](docs/validation.md#heap-capacity-and-long-sessions), [behavior inventory](docs/feature-parity.md) and [host adaptations](docs/intentional-differences.md) provide historical context. The detailed audio checks apply to that original dataset.

## Research and maintenance

[Research restoration](docs/editions.md) describes the additional source parts and how to verify the reconstructed files. The [original analysis](original-game-decompiled/README.md) includes generated pseudocode, disassembly, scripts and address maps. The [recompiler](docs/recompiler.md) uses the binary inputs. Generated pseudocode is for analysis only.

See [historical Dutch setup](docs/original-setup.md), [developer guide](AGENTS.md), [production hosting](docs/hosting.md) and [release notes](docs/release-1.1.0.md).
