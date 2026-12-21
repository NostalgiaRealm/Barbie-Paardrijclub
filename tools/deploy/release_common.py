"""Strict, dependency-free release verification; also sent to the scoped SSH helper."""
import hashlib
import json
import os
from pathlib import Path, PurePosixPath
import re
import stat

BASE_PATH = '/barbiepaardrijclub/'
PUBLIC_BASE = 'https://games.nostalgiarealm.com/barbiepaardrijclub/'
REMOTE_BASE = '/var/www/games.nostalgiarealm.com/barbiepaardrijclub'
ID_RE = re.compile(r'[0-9]{8}T[0-9]{6}Z')
HASH_RE = re.compile(r'[0-9a-f]{64}')

def require(condition, message):
    if not condition:
        raise ValueError(message)

def release_id(value):
    require(isinstance(value, str) and ID_RE.fullmatch(value), 'Invalid release ID')
    return value

def relative(value):
    require(isinstance(value, str) and value and '\\' not in value and
            not any(ord(c) < 32 or ord(c) == 127 for c in value), 'Unsafe path')
    p = PurePosixPath(value)
    require(not p.is_absolute() and p.as_posix() == value and
            all(x not in ('', '.', '..') and not x.startswith('.') for x in p.parts),
            'Unsafe relative path: ' + value)
    return value

def safe_file(root, name):
    relative(name)
    p = Path(root)
    require(p.is_dir() and not p.is_symlink(), 'Unsafe root: ' + str(p))
    for part in PurePosixPath(name).parts:
        p = p / part
        require(not p.is_symlink(), 'Symlink rejected: ' + str(p))
    require(p.is_file() and stat.S_ISREG(p.stat().st_mode), 'Not a regular file: ' + str(p))
    return p

def sha256(path):
    h = hashlib.sha256()
    with Path(path).open('rb') as f:
        for chunk in iter(lambda: f.read(1024 * 1024), b''):
            h.update(chunk)
    return h.hexdigest()

def tree_files(root):
    root = Path(root)
    require(root.is_dir() and not root.is_symlink(), 'Unsafe tree root')
    files, directories = set(), set()
    for directory, dirs, names in os.walk(root, followlinks=False):
        for name in dirs + names:
            p = Path(directory) / name
            rel = relative(p.relative_to(root).as_posix())
            require(not p.is_symlink(), 'Symlink rejected: ' + str(p))
            mode = p.stat().st_mode
            require(stat.S_ISDIR(mode) or stat.S_ISREG(mode), 'Special file rejected: ' + rel)
            (directories if stat.S_ISDIR(mode) else files).add(rel)
    return files, directories

def expected_directories(names):
    return {p.as_posix() for name in names for p in PurePosixPath(name).parents if p.as_posix() != '.'}

def verify_tree(root, records):
    expected = set()
    for row in records:
        name = relative(row['path'])
        require(name not in expected, 'Duplicate runtime path: ' + name)
        expected.add(name)
        require(HASH_RE.fullmatch(row['sha256']) and isinstance(row['size'], int) and row['size'] >= 0,
                'Invalid file hash/size: ' + name)
    files, directories = tree_files(root)
    require(files == expected, 'Runtime file set differs: ' + str(sorted(files ^ expected)))
    require(directories == expected_directories(expected), 'Unexpected runtime directories')
    for row in records:
        p = safe_file(root, row['path'])
        require(p.stat().st_size == row['size'] and sha256(p) == row['sha256'],
                'Runtime bytes differ: ' + row['path'])

def checksum_text(manifest, runtime_name='runtime'):
    return ''.join(f"{x['sha256']}  {runtime_name}/{x['path']}\n"
                   for x in sorted(manifest['runtimeFiles'], key=lambda x: x['path']))

def validate_manifest(manifest):
    require(manifest.get('schema') == 1 and manifest.get('basePath') == BASE_PATH, 'Wrong manifest schema/base path')
    release_id(manifest['releaseId'])
    require(manifest.get('validation') == 'candidate', 'Manifest must not claim completed validation')
    records = manifest['runtimeFiles']
    require(isinstance(records, list) and any(x['path'] == 'index.html' for x in records), 'Missing runtime index')
    require(sum(x['size'] for x in records) == manifest['runtimeBytes'], 'Wrong total byte count')
    require(len({x['path'] for x in records}) == len(records), 'Duplicate runtime path')
    by_path = {x['path']: x for x in records}
    for row in manifest['sourceAudioArchives']:
        require(row['runtimePath'] in by_path and row['sha256'] == by_path[row['runtimePath']]['sha256'],
                'Audio archive binding mismatch')
    return manifest

def validate_package(package, *, remote=False, manifest_hash=None):
    package = Path(package)
    manifest_path = safe_file(package, 'manifest.json')
    if manifest_hash:
        require(HASH_RE.fullmatch(manifest_hash) and sha256(manifest_path) == manifest_hash, 'Manifest hash mismatch')
    manifest = validate_manifest(json.loads(manifest_path.read_text()))
    runtime = 'barbiepaardrijclub' if remote else 'runtime'
    expected = {'manifest.json', 'SHA256SUMS', runtime}
    if remote:
        expected.add('final-gates.json')
    require({p.name for p in package.iterdir()} == expected, 'Unexpected package members')
    require(safe_file(package, 'SHA256SUMS').read_text() == checksum_text(manifest, runtime), 'Checksum list mismatch')
    verify_tree(package / runtime, manifest['runtimeFiles'])
    return manifest

def verify_bindings(project, records):
    require(isinstance(records, list) and records, 'Missing source/evidence bindings')
    seen = set()
    for row in records:
        name = relative(row['path'])
        require(name not in seen and HASH_RE.fullmatch(row['sha256']), 'Invalid/duplicate binding')
        seen.add(name)
        require(sha256(safe_file(project, name)) == row['sha256'], 'Source/evidence changed: ' + name)

def validate_gates(gates, manifest_hash, *, project=None):
    require(gates.get('status') == 'complete', 'Final release gates are not complete')
    require(gates.get('releaseManifestSha256') == manifest_hash, 'Final gates bind a different release manifest')
    if gates.get('schema') == 2:
        require(gates.get('frameRate') == 'waived-by-owner', 'Missing benchmark decision')
        names = ('audio','gameplay','memory','loading','upgrade')
    else:
        names = ('audio','performance')
    for name in names:
        check = gates.get('checks', {}).get(name, {})
        require(check.get('status') == 'complete', 'Incomplete final gate: ' + name)
        evidence = check.get('evidence')
        require(isinstance(evidence, list) and evidence, 'Missing evidence for ' + name)
        for row in evidence:
            relative(row['path'])
            require(HASH_RE.fullmatch(row['sha256']), 'Invalid evidence hash')
        if project is not None:
            verify_bindings(project, evidence)
    return gates

def write_json(path, value):
    Path(path).write_text(json.dumps(value, indent=2, ensure_ascii=False) + '\n')
