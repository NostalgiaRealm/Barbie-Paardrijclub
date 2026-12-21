#!/usr/bin/env python3
"""Build a lossless, shared release input from four supplied CD working copies.

Run after tools/analysis/omt_extract.py. This is a maintainer step. A clean
checkout only needs the resulting catalog and parts to build the player.
"""
from pathlib import Path
import collections, hashlib, json, os, struct, sys, tempfile

ROOT = Path(__file__).resolve().parents[2]
DEC = ROOT/'original-game-decompiled'
PART = 16 * 1024**2
BLOCK = 256 * 1024

def sha(b):
    return hashlib.sha256(b).hexdigest()

def dump(path, obj):
    path.write_text(json.dumps(obj, ensure_ascii=False, separators=(',', ':'))+'\n')

def edition(code):
    return DEC if code == 'nl' else DEC/'editions'/code

def string_table(exe):
    """Read the selected copy's original Win32 RT_STRING directly from its PE."""
    import pefile
    pe = pefile.PE(str(exe))
    strings = {}
    for kind in pe.DIRECTORY_ENTRY_RESOURCE.entries:
        if kind.id != 6:
            continue
        for group in kind.directory.entries:
            assert len(group.directory.entries)==1
            r = group.directory.entries[0].data.struct
            data = pe.get_data(r.OffsetToData, r.Size)
            pos = 0
            for i in range(16):
                length = struct.unpack_from('<H', data, pos)[0]*2
                pos += 2
                if length:
                    strings[(group.id-1)*16+i] = data[pos:pos+length].decode('utf-16le')
                pos += length
    return strings

class Store:
    def __init__(self, path):
        self.path = path
        self.packs = []
        self.pending = bytearray()
        self.slices = {}
        self.files = {}
        self.full_saved = self.member_saved = 0

    def flush(self):
        if not self.pending:
            return
        data = self.pending
        digest = sha(data)
        name = f'{digest}.bin'
        (self.path/name).write_bytes(data)
        self.packs.append(dict(url='data/'+name, size=len(data), sha256=digest, blocks=[
            sha(data[i:i+BLOCK]) for i in range(0,len(data),BLOCK)]))
        self.pending = bytearray()

    def add(self, data, members):
        digest = sha(data)
        if digest in self.files:
            self.full_saved += len(data)
            return self.files[digest]
        # Split changed archives on original member boundaries. Also keep gaps,
        # free space and the directory. All offsets are native file offsets.
        cuts = sorted({0,len(data)} | {v for a,b in members if b-a>=4096 for v in (a,b)})
        spans = []
        for lo,hi in zip(cuts,cuts[1:]):
            assert 0<=lo<hi<=len(data)
            for i in range(lo,hi,1024*1024):
                part = memoryview(data)[i:min(i+1024*1024,hi)]
                key = sha(part)
                if len(part)>=4096 and key in self.slices:
                    pack, off, size = self.slices[key]
                    self.member_saved += size
                else:
                    if len(self.pending)+len(part)>PART:
                        self.flush()
                    pack, off, size = len(self.packs), len(self.pending), len(part)
                    self.pending.extend(part)
                    if len(part)>=4096:
                        self.slices[key] = (pack,off,size)
                if spans and spans[-1][0]==pack and sum(spans[-1][1:])==off:
                    spans[-1][2]+=size
                else:
                    spans.append([pack,off,size])
        result = dict(size=len(data),sha256=digest,segments=spans)
        self.files[digest] = result
        return result

def main(dest):
    if dest.exists():
        raise SystemExit(f'Output already exists: {dest}')
    dest.mkdir(parents=True)
    store = Store(dest)
    editions = {}
    scripts = {}
    report = {}
    for code in ('nl','en','fr','es'):
        base = edition(code)
        disc = base/'original/disc'
        idx = json.loads((base/'authored-content/omt-index.json').read_bytes())
        bounds = collections.defaultdict(list)
        counts = collections.Counter()
        for m in idx['members']:
            filename = Path(m['archive']).name
            bounds[filename].append((m['offset'],m['offset']+m['size']))
            if m['type']=='SCR ':
                k = (filename.lower(),m['id'])
                if code=='nl':
                    scripts[k] = m['sha256']
                elif scripts.get(k)!=m['sha256']:
                    raise ValueError(f'Additional script needs a separate decompilation: {code} {k}')
                counts['scripts']+=1
        assert counts['scripts']==len(scripts)==54
        original = {}
        for file in sorted(disc.rglob('*')):
            if file.is_file():
                original[file.relative_to(disc).as_posix()]=sha(file.read_bytes())
        exe = 'Barbie Riding Club.exe' if code=='en' else 'brc.exe'
        dlls = ['Mss32.dll','SMACKW32.DLL' if code=='en' else 'Smackw32.dll']
        for dll in dlls:
            assert original[dll]==sha((DEC/'original/disc'/('Mss32.dll' if dll.lower()=='mss32.dll' else 'Smackw32.dll')).read_bytes())
        files = []
        mounted = {}
        for file in sorted((disc/'Resources').rglob('*')):
            if not file.is_file() or file.suffix.lower() in ('.exe','.dll'):
                continue
            relative = file.relative_to(disc).as_posix()
            data = file.read_bytes()
            descriptors = store.add(data,bounds[file.name])
            assert original[relative]==descriptors['sha256']
            mounted[relative] = descriptors
            files.append(dict(path='D:\\'+relative.replace('/','\\'),mode='range',**descriptors))
        for filename in ['commonhd.omt','trlAnims.omt',{'nl':'Leesmij.txt','en':'Read Me.txt','fr':'Lisezmoi.txt','es':'Léeme.txt'}[code]]:
            files.append(dict(path='C:\\Games\\BarbiePaardrijclub\\Resources\\'+filename,mode='range',**mounted['Resources/'+filename]))
        for source,name in zip([exe,*dlls],['Barbie Riding Club.exe','Mss32.dll','Smackw32.dll']):
            files.append(dict(path='C:\\Games\\BarbiePaardrijclub\\Program\\'+name,mode='listed',
                              size=(disc/source).stat().st_size,sha256=original[source]))
        store.flush()
        editions[code] = dict(edition=code, files=files, strings=string_table(disc/exe))
        report[code] = dict(disc=original, name=exe, modules=[original[f] for f in [exe,*dlls]],
            archives=len(idx['archives']),members=len(idx['members']),types=idx['type_counts'],
            matchingScripts=counts['scripts'], bytes=sum(x['size'] for x in mounted.values()))
        print(code,report[code]['bytes'],len(store.packs),flush=True)
    report['separateBytes']=sum(info['bytes'] for info in report.values())
    report['sharedBytes']=sum(p['size'] for p in store.packs)
    report['wholeFileSavings']=store.full_saved
    report['segmentSavings']=store.member_saved
    assert report['separateBytes']-report['sharedBytes']==store.full_saved+store.member_saved
    dump(dest/'catalog.json',dict(editions=editions,packs=store.packs))
    dump(dest/'inventory.json',report)
    print({k:v for k,v in report.items() if isinstance(v,int)})

if __name__=='__main__':
    main(Path(sys.argv[1]) if len(sys.argv)>1 else ROOT/'game-inputs')
