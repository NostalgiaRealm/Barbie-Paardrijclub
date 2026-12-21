#!/usr/bin/env python3
"""Compare a public, generated tar.gz with a tagged Git tree, without extraction."""
import argparse
from datetime import datetime, timezone
from pathlib import Path
import hashlib, json, os, subprocess, tarfile, sys

def git(*args):
    return subprocess.check_output(['git',*args])

def compare(source, ref):
    revision = git('rev-parse', '--verify', ref+'^{commit}').decode().strip()
    expected = {}
    for entry in git('ls-tree','-rz',revision).split(b'\0'):
        if not entry:
            continue
        meta, name = entry.split(b'\t',1)
        mode, kind, digest = meta.split()
        if kind != b'blob' or mode not in (b'100644', b'100755'):
            raise ValueError('Unsupported entry '+str(name))
        expected[os.fsdecode(name)] = digest.decode()
    stats = {'files':0,'bytes':0,'original-game-decompiled':0,'game-inputs':0,'research-parts':0}
    index = hashlib.sha256()
    prefix = None
    with tarfile.open(fileobj=source,mode='r|gz',bufsize=1024**2) as archive:
        for entry in archive:
            if entry.isdir():
                continue
            root, sep, key = entry.name.partition('/')
            prefix = prefix or root
            if root!=prefix or not sep or not entry.isfile() or key not in expected:
                raise ValueError('Unexpected file '+entry.name)
            digest=hashlib.sha1(b'blob '+str(entry.size).encode()+b'\0')
            content=hashlib.sha256()
            with archive.extractfile(entry) as file:
                for block in iter(lambda:file.read(1024**2),b''):
                    digest.update(block)
                    content.update(block)
            if digest.hexdigest()!=expected.pop(key):
                raise ValueError('Changed bytes '+key)
            index.update(content.hexdigest().encode()+b'  '+os.fsencode(key)+b'\n')
            stats['files']+=1
            stats['bytes']+=entry.size
            group=key.partition('/')[0]
            if group in ('original-game-decompiled','game-inputs','research-parts'):
                stats[group]+=1
    if expected:
        raise ValueError(f'{len(expected)} missing files including {next(iter(expected))}')
    if not all(stats.values()):
        raise ValueError('Incomplete tree')
    return dict(status='passed',ref=ref,commit=revision,utc=datetime.now(timezone.utc).isoformat(),
                archiveRoot=prefix,orderedInventorySha256=index.hexdigest(),**stats)

if __name__=='__main__':
    args=argparse.ArgumentParser(description=__doc__)
    args.add_argument('archive',help='Tagged .tar.gz or - for stdin')
    args.add_argument('--ref',required=True)
    opt=args.parse_args()
    with (sys.stdin.buffer if opt.archive=='-' else Path(opt.archive).open('rb')) as stream:
        print(json.dumps(compare(stream,opt.ref),indent=2))
