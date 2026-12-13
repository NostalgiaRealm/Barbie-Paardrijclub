#!/usr/bin/env python3
"""Create an unvalidated runtime candidate. Never invokes the build or touches dist."""
import argparse
from datetime import datetime, timezone
import json
from pathlib import Path
import shutil
import subprocess
from urllib.parse import quote, unquote
from release_common import *

ROOT = Path(__file__).resolve().parents[2]
HOST = ('audio.js audio-ring.js cutscene-skip.js directdraw.js eh.js game-scene.js gdi32.js kernel32.js machine.js runtime.js '
        'shell.js threads.js user32.js vfs.js winmm.js').split()
WEB = 'cutscene-skip.js cutscene-skip.css directsound-worklet.js help.txt main.js ride-controls.css ride-controls.js storage.js style.css worker.js'.split()
COMPILED = 'barbie.wasm barbie.meta.json barbie.codemap.bin'.split()
EVIDENCE = [
    'original-game-decompiled/inventory/decompilation-completion.json',
    'original-game-decompiled/authored-content/native-evidence/expanded-asset-ledger.json',
    'docs/reuse-host-provenance.json', 'docs/reuse-graphics-provenance.json',
    'docs/audio-host-provenance.json',
]

def binding(name):
    p = safe_file(ROOT, name)
    return {'path': name, 'size': p.stat().st_size, 'sha256': sha256(p)}

def package(output, identity, evidence=()):
    release_id(identity)
    output = Path(output).absolute()
    # No overwrite operation is offered; every candidate keeps its exact manifest.
    require(not output.exists() and not output.is_symlink(), 'Candidate destination already exists')
    for p in (output, *output.parents):
        require(not p.is_symlink(), 'Symlink in output destination')
    dist = ROOT / 'dist/barbiepaardrijclub'
    require(json.loads(safe_file(ROOT, EVIDENCE[0]).read_text())['status'] == 'complete', 'Decompilation gate incomplete')
    for folder, names in [('source/host', HOST), ('source/web', WEB)]:
        actual, directories = tree_files(ROOT / folder)
        require(actual == set(names) and not directories, 'Maintained source allowlist changed: ' + folder)
    # Node owns the authoritative guest/archive mapping; no duplicated asset discovery policy.
    result = subprocess.run(['node', '--input-type=module', '-e',
        "import {gameFiles} from './tools/game-files.mjs'; console.log(JSON.stringify(gameFiles({hashes:true})))"],
        cwd=ROOT, check=True, capture_output=True, text=True)
    gamefiles = json.loads(result.stdout)
    game_manifest = json.loads(safe_file(dist, 'game/files.json').read_text())
    require(game_manifest.get('basePath') == BASE_PATH, 'Wrong built base path')
    require(game_manifest['files'] == [{k: v for k,v in x.items() if k != 'source'} for x in gamefiles],
            'Built game file manifest differs from original inputs')
    sources = {'index.html': 'public/index.html', 'favicon.ico': 'assets/icons/barbiepaardrijclub.ico',
               'game/help.txt': 'source/web/help.txt',
               'game/Handleiding.pdf': 'original-game-decompiled/original/disc/Handleiding.pdf'}
    sources.update({'src/host/' + x: 'source/host/' + x for x in HOST})
    sources.update({'src/web/' + x: 'source/web/' + x for x in WEB})
    sources.update({'game/' + x: 'public/game/' + x for x in COMPILED})
    original_bindings = []
    for row in gamefiles:
        source = Path(row['source']).relative_to(ROOT).as_posix()
        original = binding(source)
        require(original['size'] == row['size'] and original['sha256'] == row['sha256'], 'Original input changed while reading')
        original_bindings.append(original)
        if row.get('url'):
            name = relative(unquote(row['url']))
            require('/'.join(quote(x, safe="~!*'()-._") for x in name.split('/')) == row['url'], 'Noncanonical asset URL')
            require(name.startswith(('data/cd/Resources/', 'data/hd/')) and name not in sources, 'Asset destination collision')
            sources[name] = source
    records = []
    for name, source in sorted(sources.items()):
        original = binding(source)
        records.append({'path': name, 'size': original['size'], 'sha256': original['sha256'], 'source': source})
    built_manifest = safe_file(dist, 'game/files.json')
    records.append({'path': 'game/files.json', 'size': built_manifest.stat().st_size, 'sha256': sha256(built_manifest),
                    'source': 'dist/barbiepaardrijclub/game/files.json'})
    records.sort(key=lambda x: x['path'])
    require(game_manifest.get('wasmSha256') == next(x['sha256'] for x in records if x['path'] == 'game/barbie.wasm'),
            'Built Wasm binding differs')
    verify_tree(dist, records)  # Exact complete tree, including rejection of links, devices and empty extra directories.
    ledger = json.loads(safe_file(ROOT, EVIDENCE[1]).read_text())
    audio_sources = sorted({x['source_archive'] for x in ledger['assets'] if x['kind'] == 'WAVE'})
    archives = []
    for source in audio_sources:
        matches = [x for x in records if x.get('source') == source]
        require(len(matches) == 1, 'Audio source archive is absent/ambiguous: ' + source)
        row = matches[0]
        archives.append({'source': source, 'runtimePath': row['path'], 'sha256': row['sha256'], 'size': row['size']})
    source_names = set(sources.values()) | {x['path'] for x in original_bindings} | {
        'tools/build.mjs', 'tools/game-files.mjs', 'tools/deploy/package-release.py',
        'tools/deploy/release_common.py', 'tools/deploy/deploy-release.py',
        'tools/deploy/remote-release.py', 'tools/deploy/check-public.py',
        'tools/deploy/setup-server.py', 'tools/deploy/barbiepaardrijclub.conf'}
    manifest = {'schema': 1, 'releaseId': identity, 'basePath': BASE_PATH, 'validation': 'candidate',
        'createdUtc': datetime.now(timezone.utc).isoformat(), 'runtimeFiles': records,
        'runtimeBytes': sum(x['size'] for x in records), 'sourceAudioArchives': archives,
        'sourceBindings': [binding(x) for x in sorted(source_names)],
        'evidenceBindings': [binding(x) for x in sorted(set(EVIDENCE) | set(evidence))]}
    output.mkdir(parents=True)
    for row in records:
        target = output / 'runtime' / row['path']
        target.parent.mkdir(parents=True, exist_ok=True)
        shutil.copyfile(safe_file(dist, row['path']), target)
    write_json(output / 'manifest.json', manifest)
    (output / 'SHA256SUMS').write_text(checksum_text(manifest))
    validate_package(output)
    verify_bindings(ROOT, manifest['sourceBindings'])
    verify_bindings(ROOT, manifest['evidenceBindings'])
    return {'status': 'candidate', 'releaseId': identity, 'runtimeFiles': len(records),
            'runtimeBytes': manifest['runtimeBytes'], 'audioArchives': len(archives),
            'manifest': str(output / 'manifest.json'), 'manifestSha256': sha256(output / 'manifest.json')}

if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--output', type=Path, default=ROOT / 'release')
    parser.add_argument('--id', default=datetime.now(timezone.utc).strftime('%Y%m%dT%H%M%SZ'))
    parser.add_argument('--evidence', action='append', default=[], help='Additional project-relative evidence to bind')
    args = parser.parse_args()
    print(json.dumps(package(args.output, args.id, args.evidence), indent=2))
