# Desktop application icons — version 1.0.0

The Windows, Linux and macOS desktop packages use the original Barbie Paardrijclub icon artwork. The retained master remains `assets/icons/barbiepaardrijclub.ico`; it and the native16px/32px PNGs under `assets/icons/` were not changed. `docs/app-icon.md` and that directory's manifest retain the disc/executable provenance.

Modern desktop packagers need larger representations than the original32×32 artwork. These are explicit nearest-neighbor pixel enlargements, with no smoothing, recoloring, invented detail or redrawn art. Every physical16px representation uses the original16px image; every physical32px representation uses the original32px image, including the macOS16pt Retina slot. Sizes above32px use the original32px image scaled with nearest-neighbor sampling. The48px enlargement uses a1.5× ratio, so pixel widths alternate as required by nearest-neighbor sampling; this is not additional original detail.

## Package inputs

| Platform/use | Maintained derived artifact | Representations |
|---|---|---|
| Windows executable/installer | `desktop/icons/windows.ico` | 16,32,48,64,128,256px; lossless32-bit RGBA PNG payloads |
| macOS application bundle | `desktop/icons/macos.icns` | 16/32/64px base entries plus128/256/512px and Retina representations through1024px |
| macOS editable packaging input | `desktop/icons/macos.iconset/` | Apple's ten standard base/Retina PNG filenames |
| Linux launcher/package | `desktop/icons/linux/` | 16,32,48,64,128,256,512px files named `NxN.png` |
| Desktop window icon | `desktop/icons/icon.png` | 512px nearest-neighbor rendering of the original32px image |
| Provenance/validation | `desktop/icons/manifest.json` | Source hashes, output hashes, decoded pixel hashes, ICNS types/scales and validation scope |

Use the explicit ICO/ICNS/Linux-directory paths in the packager, so its automatic image conversion does not replace the chosen pixel sampling. The Windows256px and macOS1024px representations satisfy the documented desktop-size inputs; the supplied prebuilt ICNS is used directly. See the official [electron-builder icon documentation](https://www.electron.build/v26/docs/features/icons-and-images/) and Apple's [iconset naming reference](https://developer.apple.com/library/archive/documentation/Xcode/Reference/xcode_ref-Asset_Catalog_Format/IconSetType.html).

The browser favicon continues using the unmodified original ICO. These larger derived desktop files do not replace the original sources or alter the game's graphics, timing or audio.

## Reproduction

From the project root, with Python and Pillow installed:

```sh
python3 desktop/icons/build-icons.py
```

The generator first verifies all frozen original icon input hashes and the selected original decoded RGBA hashes. It explicitly generates each requested image before packing containers; no default Lanczos or implicit icon-builder resampling is used. The current manifest records Python3.15.2/Pillow12.3.0 as reported by the actual run; the manifest is authoritative if versions change on a later deliberate regeneration.

## Completed validation

- All source ICO/PNG bytes and the original source manifest remain unchanged.
- Every generated PNG decodes to the exact expected original or nearest-neighbor pixels. The original binary transparency is preserved, with no new partial-alpha pixels.
- ICO directory counts, sizes, offsets, bit depths and payload boundaries are checked independently of Pillow. Pillow decodes all six entries to the expected pixels; installed `icotool -l` also recognizes all six sizes.
- ICNS file/chunk lengths, unique entry identifiers, table of contents, embedded PNG dimensions and payload pixels are checked. Pillow independently decodes all eleven point/scale entries, including16px and32px base images, to the expected pixels.
- The512px window PNG was visually inspected. Its enlarged pixel appearance is intentional and comes directly from the original artwork.

These checks establish generated asset/container integrity. They do not claim that macOS Finder/Dock or a Windows shell was run during this asset-generation step. The desktop packaging/runtime validation report records any platform-specific execution separately.
