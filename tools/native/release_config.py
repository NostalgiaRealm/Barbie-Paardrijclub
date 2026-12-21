"""Load the same build-local export manifest as the Electron packager."""
import hashlib
import json
import os
from pathlib import Path
import re

ROOT = Path(__file__).resolve().parents[2]
RELEASE = json.loads((ROOT / 'desktop/release.json').read_text())
assert RELEASE['schema'] == 2
assert re.fullmatch(r'\d+\.\d+\.\d+', RELEASE['version'])
assert RELEASE['packagePath'] == 'dist/barbiepaardrijclub'
assert json.loads((ROOT / 'package.json').read_text())['version'] == RELEASE['version']
VERSION = RELEASE['version']
OUTPUT = ROOT / 'native-builds' / VERSION
EVIDENCE = ROOT / 'evidence/native' / VERSION
PACKAGING_EVIDENCE = EVIDENCE / 'packaging'


def frozen_manifest():
    manifest = ROOT / 'dist' / 'desktop-runtime.json'
    assert not manifest.is_symlink() and manifest.is_file(), 'Run npm run build before packaging'
    body = manifest.read_bytes()
    expected = os.environ.get('BARBIE_EXPORT_SHA256')
    if expected:
        assert hashlib.sha256(body).hexdigest() == expected, 'Web export changed during packaging'
    data = json.loads(body)
    assert data['schema'] == 2 and data['version'] == VERSION
    assert data['runtimeFiles']
    return data
