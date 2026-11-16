"""Shared version/candidate pin for Python desktop checks; no automatic repinning."""
import hashlib
import json
from pathlib import Path
import re

ROOT = Path(__file__).resolve().parents[2]
RELEASE = json.loads((ROOT / 'desktop/release.json').read_text())
assert set(RELEASE) == {'schema', 'version', 'packagePath', 'manifestSha256', 'runtimeFiles'}
assert RELEASE['schema'] == 1
assert re.fullmatch(r'\d+\.\d+\.\d+', RELEASE['version'])
assert re.fullmatch(r'release(?:-[a-z0-9]+)*', RELEASE['packagePath'])
assert json.loads((ROOT / 'package.json').read_text())['version'] == RELEASE['version']
VERSION = RELEASE['version']
PACKAGE = ROOT / RELEASE['packagePath']
OUTPUT = ROOT / 'native-builds' / VERSION
EVIDENCE = ROOT / 'evidence/native' / VERSION
PACKAGING_EVIDENCE = EVIDENCE / 'packaging'


def frozen_manifest():
    assert isinstance(RELEASE['manifestSha256'], str) and re.fullmatch(r'[a-f0-9]{64}', RELEASE['manifestSha256']), 'Pin the validated browser candidate before desktop packaging'
    assert type(RELEASE['runtimeFiles']) is int and RELEASE['runtimeFiles'] > 0
    manifest = PACKAGE / 'manifest.json'
    assert all(not p.is_symlink() for p in [PACKAGE, PACKAGE / 'runtime', manifest])
    assert PACKAGE.is_dir() and (PACKAGE / 'runtime').is_dir() and manifest.is_file()
    body = manifest.read_bytes()
    assert hashlib.sha256(body).hexdigest() == RELEASE['manifestSha256'], 'Frozen runtime manifest changed'
    data = json.loads(body)
    assert len(data['runtimeFiles']) == RELEASE['runtimeFiles'], 'Frozen runtime file count changed'
    return data
