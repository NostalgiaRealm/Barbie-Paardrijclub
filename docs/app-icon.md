# Original application icon

The shared original application icon is `assets/icons/barbiepaardrijclub.ico`. It is a **byte-for-byte copy** of the original disc's `brc.ico`, not a redraw or a replacement illustration. Its SHA-256 is `84ec4b157e104740e626a41a3b072d0c91e7cd817eb1a49354063ccbf75c3729` and its size is 4,710 bytes.

`assets/icons/manifest.json` retains the original source/format and the choices prepared during the favicon request. Version 1.0.0 desktop packaging now adds derived containers and larger representations in `desktop/icons/`, with current platform selection in `desktop/icons/manifest.json`. Both refer back to the same unchanged original assets; do not independently extract or choose a replacement icon for a build.

## Original evidence

- `original-game-decompiled/original/disc/Autorun.inf` explicitly declares `icon = brc.ico`.
- The recovered installer metadata, `original-game-decompiled/extracted/inno-complete/meta/setup.json`, has game shortcuts in `Icons[0]` and `Icons[1]` pointing at `Barbie Riding Club.exe`/`brc.exe`, with an empty `IconFile` and `IconIndex`0. Those shortcuts inherit the game executable's icon.
- The original game executable has one `GROUP_ICON`, resource103, language1033. Each of its four images decodes to **exactly the same RGBA pixels** as the matching disc ICO image. Resource order, encoded DIB bytes and some palette/header details differ; byte identity is claimed only for the retained whole disc ICO. The manifest records the individual resource and decoded-image hashes.

The original contains these variants:

| Dimensions | Palette depth | Transparent pixels | Opaque pixels |
|---|---:|---:|---:|
| 16×16 | 4-bit | 147 | 109 |
| 16×16 | 8-bit | 147 | 109 |
| 32×32 | 4-bit | 602 | 422 |
| 32×32 | 8-bit | 602 | 422 |

Transparency is the original binary AND mask: alpha0 or255, without partially transparent pixels. The largest supplied artwork is32×32.

## Maintained assets and version 1.0.0 desktop builds

| Role | Asset |
|---|---|
| Browser favicon | `assets/icons/barbiepaardrijclub.ico`, copied into the web build by its build tooling |
| Original native-size sources | `assets/icons/barbiepaardrijclub-16.png` and `assets/icons/barbiepaardrijclub-32.png` |
| Windows executable/installer | `desktop/icons/windows.ico`, with original 16/32px pixels and explicit larger representations |
| Linux application icon | `desktop/icons/linux/`, 16–512px; application icon name `barbiepaardrijclub` |
| macOS application bundle | `desktop/icons/macos.icns` and retained `macos.iconset/`, using original physical 16/32px images and larger representations through 1024px |
| Desktop window | `desktop/icons/icon.png`, a 512px representation |

The PNGs under `assets/icons/` decode the original 8-bit members at their **native dimensions**. Their RGBA pixels and transparency exactly match those members. No resizing, recoloring, smoothing, synthesized detail or background was added to these sources. Their source indices, dimensions, hashes and conversion-tool version are recorded in the original manifest.

The larger files under `desktop/icons/` use explicit nearest-neighbor scaling of the original 32px artwork to meet modern desktop packaging requirements. Physical 16px and 32px slots keep their respective original pixels, including the 32px image in macOS's 16pt Retina slot. No detail, smoothing, recoloring or background was invented. The retained original ICO and favicon bytes are unchanged. See `docs/native-icons.md` for container validation and `docs/native-builds.md` for platform package/runtime status; generated icon integrity does not establish native platform execution.

## Reproduce the PNG companions

With Pillow available, run this from the project root. It selects the highest-color original member for each existing size and verifies the decoded pixels against the retained source hashes before writing:

```python
from pathlib import Path
from PIL import Image
import hashlib
import json

folder = Path('assets/icons')
manifest = json.loads((folder / 'manifest.json').read_text())
icon = Image.open(folder / 'barbiepaardrijclub.ico')
for size in (16, 32):
    image = icon.ico.getimage((size, size), bpp=8).convert('RGBA')
    source = next(frame for frame in manifest['originalFrames']
                  if frame['width'] == size and frame['bitDepth'] == 8)
    assert hashlib.sha256(image.tobytes()).hexdigest() == source['decodedRgbaSha256']
    image.save(folder / f'barbiepaardrijclub-{size}.png', format='PNG')
```

PNG file encoding can vary with library versions even when decoded pixels are identical. Update file hashes if intentionally regenerating with another encoder; preserve the canonical original ICO bytes and source-pixel checks.
