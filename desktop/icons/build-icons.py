#!/usr/bin/env python3
"""Build desktop containers from the retained original icon pixels, without smoothing."""
from pathlib import Path
import hashlib
import io
import json
import struct
from PIL import Image
import PIL

ROOT = Path(__file__).resolve().parents[2]
OUT = Path(__file__).resolve().parent
SOURCE = ROOT / 'assets/icons'
SIZES = (16, 32, 48, 64, 128, 256, 512, 1024)
ICO_SIZES = tuple(size for size in SIZES if size <= 256)
LINUX_SIZES = tuple(size for size in SIZES if size <= 512)
# Four-character ICNS names and their point/scale descriptions; include the
# explicit 16px/32px PNG entries, which Pillow's writer omits by default.
ICNS = (
    ('icp4', 16, 1, 16, 'icon_16x16.png'),
    ('ic11', 16, 2, 32, 'icon_16x16@2x.png'),
    ('icp5', 32, 1, 32, 'icon_32x32.png'),
    ('ic12', 32, 2, 32, 'icon_32x32@2x.png'),
    ('icp6', 64, 1, 32, None),
    ('ic07', 128, 1, 32, 'icon_128x128.png'),
    ('ic13', 128, 2, 32, 'icon_128x128@2x.png'),
    ('ic08', 256, 1, 32, 'icon_256x256.png'),
    ('ic14', 256, 2, 32, 'icon_256x256@2x.png'),
    ('ic09', 512, 1, 32, 'icon_512x512.png'),
    ('ic10', 512, 2, 32, 'icon_512x512@2x.png'),
)
sha = lambda data: hashlib.sha256(data).hexdigest()


def png_bytes(image):
    buffer = io.BytesIO()
    image.save(buffer, format='PNG', compress_level=9)
    return buffer.getvalue()


def main():
    source_manifest_path = SOURCE / 'manifest.json'
    source_manifest_bytes = source_manifest_path.read_bytes()
    source_manifest = json.loads(source_manifest_bytes)
    frozen = {row['path']: row['sha256'] for row in source_manifest['files']}
    for name, digest in frozen.items():
        assert sha((ROOT / name).read_bytes()) == digest, 'Original icon source changed: ' + name
    images = {}
    for size in (16, 32):
        image = Image.open(SOURCE / f'barbiepaardrijclub-{size}.png').convert('RGBA')
        assert image.size == (size, size)
        expected = next(row for row in source_manifest['originalFrames']
                        if row['width'] == size and row['bitDepth'] == 8)
        assert sha(image.tobytes()) == expected['decodedRgbaSha256']
        images[size] = image

    def image_at(size, source_size=32):
        if size == 16:
            source_size = 16
        return images[source_size].resize((size, size), Image.Resampling.NEAREST)

    records = []
    def write_png(relative, size, source_size=32):
        image = image_at(size, source_size)
        target = OUT / relative
        target.parent.mkdir(parents=True, exist_ok=True)
        target.write_bytes(png_bytes(image))
        decoded = Image.open(target).convert('RGBA')
        assert decoded.tobytes() == image.tobytes()
        alpha = decoded.getchannel('A')
        assert set(alpha.tobytes()) == {0, 255}
        records.append({'path': target.relative_to(ROOT).as_posix(), 'format': 'PNG',
                        'pixels': [size, size], 'sourcePixels': [source_size if size != 16 else 16] * 2,
                        'resampling': 'none' if size == source_size or size == 16 else 'nearest-neighbor',
                        'sha256': sha(target.read_bytes()), 'rgbaSha256': sha(image.tobytes()),
                        'size': target.stat().st_size})
        return target.read_bytes()

    for size in LINUX_SIZES:
        write_png(f'linux/{size}x{size}.png', size)
    write_png('icon.png', 512)

    # ICO entries contain lossless PNG payloads. This is supported by the current
    # Windows versions required by Electron; every entry is explicitly supplied.
    payloads = [(size, png_bytes(image_at(size))) for size in ICO_SIZES]
    offset = 6 + 16 * len(payloads)
    directory = []
    for size, payload in payloads:
        directory.append(struct.pack('<BBBBHHII', 0 if size == 256 else size,
                                     0 if size == 256 else size, 0, 0, 1, 32,
                                     len(payload), offset))
        offset += len(payload)
    ico = struct.pack('<HHH', 0, 1, len(payloads)) + b''.join(directory) + b''.join(x[1] for x in payloads)
    ico_path = OUT / 'windows.ico'
    ico_path.write_bytes(ico)
    ico_decoded = Image.open(ico_path)
    assert ico_decoded.ico.sizes() == {(s, s) for s in ICO_SIZES}
    for size in ICO_SIZES:
        assert ico_decoded.ico.getimage((size, size)).convert('RGBA').tobytes() == image_at(size).tobytes()
    # Verify directory offsets/lengths independently of the image decoder.
    assert struct.unpack_from('<HHH', ico) == (0, 1, len(ICO_SIZES))
    end = 6 + 16 * len(ICO_SIZES)
    for i, (size, payload) in enumerate(payloads):
        w, h, color, reserved, planes, bpp, count, start = struct.unpack_from('<BBBBHHII', ico, 6 + i * 16)
        assert (w or 256, h or 256, color, reserved, planes, bpp) == (size, size, 0, 0, 1, 32)
        assert start == end and ico[start:start + count] == payload
        end += count
    assert end == len(ico)
    records.append({'path': ico_path.relative_to(ROOT).as_posix(), 'format': 'ICO',
                    'pixelSizes': list(ICO_SIZES), 'sha256': sha(ico), 'size': len(ico),
                    'verification': 'All directory records and decoded pixels match explicit source/nearest-neighbor inputs.'})

    entries = []
    for code, points, scale, source_size, name in ICNS:
        size = points * scale
        payload = png_bytes(image_at(size, source_size))
        if name:
            assert payload == write_png('macos.iconset/' + name, size, source_size)
        entries.append((code.encode('ascii'), 8 + len(payload), payload))
    toc = b''.join(code + struct.pack('>I', length) for code, length, _ in entries)
    contents = b'TOC ' + struct.pack('>I', 8 + len(toc)) + toc
    contents += b''.join(code + struct.pack('>I', length) + payload for code, length, payload in entries)
    icns = b'icns' + struct.pack('>I', 8 + len(contents)) + contents
    icns_path = OUT / 'macos.icns'
    icns_path.write_bytes(icns)
    assert struct.unpack_from('>4sI', icns) == (b'icns', len(icns))
    position = 8
    decoded_entries = {}
    while position < len(icns):
        code, count = struct.unpack_from('>4sI', icns, position)
        assert count >= 8 and position + count <= len(icns) and code not in decoded_entries
        decoded_entries[code] = icns[position + 8:position + count]
        position += count
    assert position == len(icns) and decoded_entries.pop(b'TOC ') == toc
    assert set(decoded_entries) == {x[0] for x in entries}
    icns_decoded = Image.open(icns_path)
    icns_rows = []
    for code, points, scale, source_size, name in ICNS:
        size = points * scale
        expected = image_at(size, source_size)
        decoded = Image.open(io.BytesIO(decoded_entries[code.encode()])).convert('RGBA')
        assert decoded.size == (size, size) and decoded.tobytes() == expected.tobytes()
        assert icns_decoded.icns.getimage((points, points, scale)).convert('RGBA').tobytes() == expected.tobytes()
        icns_rows.append({'type': code, 'points': points, 'scale': scale, 'pixels': size,
                          'sourcePixels': source_size, 'rgbaSha256': sha(expected.tobytes()), 'iconsetFile': name})
    records.append({'path': icns_path.relative_to(ROOT).as_posix(), 'format': 'ICNS',
                    'sha256': sha(icns), 'size': len(icns), 'entries': icns_rows,
                    'verification': 'Container lengths, unique entry IDs, table of contents, embedded PNG sizes and all decoded pixels verified. Pillow independently decodes every point/scale entry.'})
    for name, digest in frozen.items():
        assert sha((ROOT / name).read_bytes()) == digest, 'Frozen original source was changed'
    assert source_manifest_path.read_bytes() == source_manifest_bytes
    manifest = {'schema': 1, 'application': 'Barbie Paardrijclub', 'applicationVersion': '1.0.0',
                'canonicalOriginalIcon': 'assets/icons/barbiepaardrijclub.ico',
                'canonicalOriginalSha256': frozen['assets/icons/barbiepaardrijclub.ico'],
                'originalManifestSha256': sha(source_manifest_bytes),
                'sourceAssets': [{'path': name, 'sha256': digest} for name, digest in frozen.items()],
                'platformSelection': {'windows': 'desktop/icons/windows.ico', 'macos': 'desktop/icons/macos.icns',
                                      'linux': 'desktop/icons/linux', 'window': 'desktop/icons/icon.png'},
                'derivation': 'Native16px and32px artwork retained at those physical sizes, including original32px for Retina16px@2x. Larger desktop sizes use explicit nearest-neighbor pixel scaling of the original32px artwork. No smoothing, recoloring, AI detail or new artwork.',
                'tools': {'python': __import__('sys').version.split()[0], 'pillow': PIL.__version__,
                          'generator': 'desktop/icons/build-icons.py', 'generatorSha256': sha(Path(__file__).read_bytes())},
                'files': records,
                'verification': {'status': 'passed', 'frozenOriginalSourcesUnchanged': True,
                                 'pngDecodedPixels': True, 'icoAllFrames': True,
                                 'icnsStructureAndAllFrames': True, 'transparency': 'Original binary alpha retained; no new partial-alpha pixels.'},
                'validationLimits': ['ICNS structure and pixel payloads are checked locally; native macOS Finder/Dock rendering requires macOS and is not claimed here.'],
                'references': ['https://www.electron.build/v26/docs/features/icons-and-images/',
                               'https://developer.apple.com/library/archive/documentation/Xcode/Reference/xcode_ref-Asset_Catalog_Format/IconSetType.html']}
    (OUT / 'manifest.json').write_text(json.dumps(manifest, indent=2) + '\n')
    print(json.dumps({'status': 'passed', 'files': len(records), 'windows': ico_path.relative_to(ROOT).as_posix(),
                      'macos': icns_path.relative_to(ROOT).as_posix(), 'linux': 'desktop/icons/linux',
                      'nativeOriginalSourcesUnchanged': True}, indent=2))


if __name__ == '__main__':
    main()
