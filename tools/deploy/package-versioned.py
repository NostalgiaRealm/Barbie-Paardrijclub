#!/usr/bin/env python3
"""Stage the new standalone export without changing URLs used by open tabs."""
import argparse
from datetime import datetime, timezone
from decimal import Decimal
import shutil
from release_common import *

ROOT = Path(__file__).resolve().parents[2]

def record(root, name):
    file = safe_file(root, name)
    return dict(path=name, size=file.stat().st_size, sha256=sha256(file))

def package(previous, dest, times, evidence, revision=None):
    old = validate_package(previous)
    meta = json.loads(safe_file(ROOT / 'dist', 'desktop-runtime.json').read_text())
    version = meta['version']
    require(re.fullmatch(r'\d+\.\d+\.\d+',version), 'Unsupported version')
    require(version == json.loads((ROOT/'package.json').read_text())['version'], 'Stale export')
    if revision is not None:
        require(re.fullmatch(r'r[1-9][0-9]*', revision), 'Unsupported web revision')
        require(old.get('version') == version and old.get('versionPath'),
                'Web revisions require a versioned predecessor of the same version')
    prefix = f'v/{version}{"-" + revision if revision else ""}/'
    export = ROOT/'dist/barbiepaardrijclub'
    verify_tree(export, meta['runtimeFiles'])
    rows = times.read_text().splitlines()
    require(rows[0].split()[0] == sha256(previous/'manifest.json'), 'Previous server release differs')
    stamps = {key:int(Decimal(t)*10**9) for key,t in (s.rsplit('\t',1) for s in rows[1:])}
    require(set(stamps)=={f['path'] for f in old['runtimeFiles']},'Incomplete previous file list')
    dest.mkdir(exist_ok=False)
    web = dest/'runtime'
    web.mkdir()
    for row in old['runtimeFiles']:
        key = row['path']
        if key == 'index.html':
            continue
        require(not key.startswith(prefix),'Refusing to overwrite a previously published URL')
        target = web/key
        target.parent.mkdir(parents=True,exist_ok=True)
        shutil.copyfile(safe_file(previous/'runtime',key),target)
        require(sha256(target) == row['sha256'], 'Changed file before preserving timestamp')
        os.utime(target,ns=(stamps[key],stamps[key]))
    shutil.copytree(export,web/prefix)
    page = (web/prefix/'index.html').read_bytes()
    require(page.count(b'<head>')==1 and b'<base ' not in page, 'Ambiguous document base')
    (web/'index.html').write_bytes(page.replace(b'<head>',f'<head>\n<base href="./{prefix}">'.encode()))
    records = [record(web,k) for k in sorted(tree_files(web)[0])]
    sources = ['package.json','package-lock.json','dist/desktop-runtime.json','game-inputs/catalog.json',
               'game-inputs/inventory.json','public/index.html','tools/build.mjs','tools/bundle.mjs','tools/pack.mjs',
               'tools/native/export-manifest.mjs','tools/deploy/package-versioned.py']
    sources.extend('source/'+k for k in sorted(tree_files(ROOT/'source')[0]))
    manifest = dict(schema=1,version=version,basePath=BASE_PATH,validation='candidate',
        releaseId=datetime.now(timezone.utc).strftime('%Y%m%dT%H%M%SZ'),
        previousReleaseId=old['releaseId'],versionPath=prefix,
        sourceBindings=[record(ROOT,k) for k in sources],
        evidenceBindings=[record(ROOT,k) for k in evidence],
        runtimeFiles=records,runtimeBytes=sum(r['size'] for r in records),
        sourceAudioArchives=[dict(runtimePath=r['path'],sha256=r['sha256'],size=r['size'])
            for r in records if r['path'].startswith(prefix+'data/')])
    require(manifest['sourceAudioArchives'], 'Missing original media packs')
    write_json(dest/'manifest.json',manifest)
    (dest/'SHA256SUMS').write_text(checksum_text(manifest))
    validate_package(dest)
    print(json.dumps(dict(id=manifest['releaseId'],files=len(records),bytes=manifest['runtimeBytes'],
                          sha256=sha256(dest/'manifest.json'))))

if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--previous',required=True,type=Path)
    parser.add_argument('--package',required=True,type=Path)
    parser.add_argument('--previous-times',required=True,type=Path)
    parser.add_argument('--evidence',required=True,nargs='+')
    parser.add_argument('--revision', help='New immutable URL suffix for a same-version web update, e.g. r2')
    args=parser.parse_args()
    package(args.previous,args.package,args.previous_times,args.evidence,args.revision)
