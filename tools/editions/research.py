#!/usr/bin/env python3
"""Preserve non-text research in the public source, outside the playable export.

The Dutch and regional CD resources are recoverable from the same content store
that supplies the web game. Extracted members refer back to those original
archives. Other inputs and Ghidra databases use independent compressed parts.
Restore checks every content hash and refuses to replace a different file.
"""
import argparse, hashlib, json, os, subprocess, zlib
from pathlib import Path, PurePosixPath

ROOT = Path(__file__).resolve().parents[2]
TREE = ROOT/'original-game-decompiled'
STORE = ROOT/'research-parts'
GAME = ROOT/'game-inputs'
CHUNK = 8 * 1024**2
LIMIT = 48 * 1024**2

def sha(buf):
    return hashlib.sha256(buf).hexdigest()

def checksum(path):
    h = hashlib.sha256()
    with path.open('rb') as f:
        for chunk in iter(lambda: f.read(CHUNK), b''):
            h.update(chunk)
    return h.hexdigest()

def require(ok, message):
    if not ok:
        raise ValueError(message)

def eligible(name):
    parts = PurePosixPath(name).parts
    return (not any(p in {'.git','__pycache__','reference-omt-2.5','analysis-history'} for p in parts)
            and not name.endswith(('.pyc','.lock','.lock~','.tmp'))
            and not any(p in {'Prefs','Photos','Saved Games'} for p in parts)
            and name != 'original/installed/Program/log.txt')

def walk():
    for parent,folders,files in os.walk(TREE):
        rel = Path(parent).relative_to(TREE)
        folders[:] = sorted(f for f in folders if eligible((rel/f).as_posix()))
        for f in sorted(files):
            name = (rel/f).as_posix()
            if eligible(name):
                require(not (TREE/name).is_symlink(),name)
                yield name

def prepare(folder):
    folder.mkdir(parents=True,exist_ok=False)
    tracked = {os.fsdecode(n).removeprefix('original-game-decompiled/') for n in
       subprocess.check_output(['git','ls-files','-z','--','original-game-decompiled'],cwd=ROOT).split(b'\0') if n}
    catalog = json.loads((GAME/'catalog.json').read_bytes())
    # Physical files are reconstructed from the web parts, including the
    # identical installed copies. Member references never point to a later file.
    known = {}
    for entry in catalog['editions'].values():
        for f in entry['files']:
            if 'segments' in f:
                known[f['sha256']] = {'segments':f['segments']}
    known[checksum(GAME/'Handleiding.pdf')] = {'manual':True}
    for lang in catalog['editions']:
        base = TREE if lang=='nl' else TREE/'editions'/lang
        for member in json.loads((base/'authored-content/omt-index.json').read_bytes())['members']:
            path = base/'original/disc/Resources'/Path(member['archive']).name
            name = path.relative_to(TREE).as_posix()
            known.setdefault(member['sha256'], {'member':[name,member['offset']]})
    parts = []
    data = bytearray()
    index = {}
    def flush():
        if not data:
            return
        digest = sha(data)
        (folder/(digest+'.part')).write_bytes(data)
        parts.append([digest,len(data)])
        data.clear()
    rows = sorted(walk(),key=lambda n:(0 if n in tracked else 1 if '/disc/Resources/' in n else 2,n))
    for name in rows:
        path = TREE/name
        digest = checksum(path)
        size = path.stat().st_size
        if name in tracked:
            spec = {'tracked': True}
            known[digest] = {'copy':name}
        elif digest in known:
            spec = known[digest]
        else:
            spans = []
            with path.open('rb') as file:
                for block in iter(lambda:file.read(CHUNK),b''):
                    packed = zlib.compress(block,level=5)
                    if len(data)+len(packed)>LIMIT:
                        flush()
                    spans.append([len(parts),len(data),len(packed)])
                    data.extend(packed)
            spec = {'deflate':spans}
            known[digest] = {'copy':name}
        index[name] = dict(size=size,sha256=digest,**spec)
    flush()
    doc = dict(schema=1,parts=parts,files=index)
    (folder/'inventory.json').write_text(json.dumps(doc,separators=(',',':'),ensure_ascii=False)+'\n')
    print(json.dumps(dict(files=len(rows),tracked=len(tracked),parts=len(parts),bytes=sum(p[1] for p in parts))))

def checked_path(root, name):
    rel = PurePosixPath(name)
    require(not rel.is_absolute() and '..' not in rel.parts and '\\' not in name, name)
    dest = root/rel
    require(dest.resolve().is_relative_to(root.resolve()),name)
    return dest

def slice_bytes(path, offset, length):
    require(offset>=0 and length>=0, str(path))
    with path.open('rb') as f:
        f.seek(offset)
        b = f.read(length)
        require(len(b)==length,str(path))
        return b

def restore(folder, target, verify_only):
    inventory = json.loads((folder/'inventory.json').read_bytes())
    require(inventory['schema']==1, 'Unknown inventory')
    packs = json.loads((GAME/'catalog.json').read_bytes())['packs']
    for digest, length in inventory['parts']:
        path = checked_path(folder,digest+'.part')
        require(path.stat().st_size == length and checksum(path)==digest,str(path))
    for p in packs:
        path = checked_path(GAME,p['sha256']+'.bin')
        require(path.stat().st_size==p['size'] and checksum(path)==p['sha256'],str(path))
    total = added = 0
    def chunks(name, spec):
        if 'tracked' in spec:
            yield (TREE/name).read_bytes()
        elif 'segments' in spec:
            for i,offset,size in spec['segments']:
                yield slice_bytes(GAME/(packs[i]['sha256']+'.bin'),offset,size)
        elif 'manual' in spec:
            yield (GAME/'Handleiding.pdf').read_bytes()
        elif 'member' in spec:
            source, off = spec['member']
            yield slice_bytes(checked_path(target,source),off,spec['size'])
        elif 'copy' in spec:
            yield checked_path(target,spec['copy']).read_bytes()
        else:
            for i,offset,size in spec['deflate']:
                data = slice_bytes(folder/(inventory['parts'][i][0]+'.part'),offset,size)
                yield zlib.decompress(data)
    for name,spec in inventory['files'].items():
        path = checked_path(target,name)
        if not path.exists():
            require(not verify_only,'Missing '+name)
            require('tracked' not in spec or TREE!=target,'Missing tracked file '+name)
            path.parent.mkdir(parents=True,exist_ok=True)
            tmp = path.with_suffix(path.suffix+'.{}.new'.format(os.getpid()))
            try:
                with tmp.open('xb') as f:
                    for part in chunks(name,spec):
                        f.write(part)
                require(tmp.stat().st_size==spec['size'] and checksum(tmp)==spec['sha256'],'Changed data '+name)
                os.link(tmp,path)
                added+=1
            finally:
                tmp.unlink(missing_ok=True)
        require(path.stat().st_size==spec['size'] and checksum(path)==spec['sha256'],'Different file '+name)
        total+=spec['size']
    print(json.dumps(dict(files=len(inventory['files']),bytes=total,restored=added)))

if __name__=='__main__':
    parser = argparse.ArgumentParser()
    parser.add_argument('action',choices=['prepare','restore','verify'])
    parser.add_argument('--parts',type=Path,default=STORE)
    parser.add_argument('--destination',type=Path,default=TREE)
    args = parser.parse_args()
    if args.action=='prepare':
        prepare(args.parts.resolve())
    else:
        restore(args.parts.resolve(),args.destination.resolve(),args.action=='verify')
