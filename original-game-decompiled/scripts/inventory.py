#!/usr/bin/env python3
"""Hash preserved inputs and inventory all MZ modules, independent of extension."""
import csv, hashlib, json, struct
from pathlib import Path
import pefile

ROOT = Path(__file__).resolve().parents[1]
OUT = ROOT / 'inventory'
OUT.mkdir(exist_ok=True)
files, modules = [], {}
for base in ('original/disc', 'original/installed', 'extracted'):
    for p in sorted((ROOT / base).rglob('*')):
        if not p.is_file():
            continue
        b = p.read_bytes()
        row = dict(path=str(p.relative_to(ROOT)), size=len(b), sha256=hashlib.sha256(b).hexdigest(), mz=b[:2] == b'MZ')
        files.append(row)
        if not row['mz']:
            continue
        m = modules.setdefault(row['sha256'], dict(sha256=row['sha256'], size=len(b), locations=[]))
        m['locations'].append(row['path'])

for m in modules.values():
    m['primary_location'] = m['locations'][0]
    p = ROOT / m['primary_location']
    b = p.read_bytes()
    off = struct.unpack_from('<I', b, 0x3c)[0] if len(b) >= 64 else len(b)
    sig = b[off:off+2]
    m['format'] = {b'PE': 'PE32', b'NE': 'NE', b'LE': 'LE', b'LX': 'LX'}.get(sig, 'MZ')
    m['id'] = p.name.lower().replace('.', '_') + '__' + m['sha256'][:12]
    m['analysis_scope'] = 'decompile'
    loc=m['primary_location']
    m['group'] = 'redistributable' if '/DirectX/' in loc else 'installer' if loc.startswith('extracted/') or p.name.lower().startswith(('setup', 'unins', 'autorun')) else 'game'
    m['role'] = ('Bundled Windows/DirectX redistributable; installation/system support, not automatically a required browser module' if m['group']=='redistributable' else
                 'Installer, uninstaller, bootstrapper or extracted installation helper; preserve packed and unpacked versions separately' if m['group']=='installer' else
                 'Optional desktop-horse application/helper' if '/DesktopHorse/' in loc else
                 'Main Dutch game and Open Media Toolkit/HCFramework runtime' if p.name.lower() in ('brc.exe','barbie riding club.exe') else
                 'Miles Sound System native audio runtime' if p.name.lower()=='mss32.dll' else
                 'Smacker native media decoder' if p.name.lower()=='smackw32.dll' else 'Role requires investigation')
    if m['format'] == 'PE32':
        pe = pefile.PE(data=b)
        m.update(machine=hex(pe.FILE_HEADER.Machine), image_base=hex(pe.OPTIONAL_HEADER.ImageBase), entry=hex(pe.OPTIONAL_HEADER.ImageBase+pe.OPTIONAL_HEADER.AddressOfEntryPoint), is_dll=pe.is_dll())
        m['sections'] = [dict(name=s.Name.rstrip(b'\0').decode('latin1'), rva=s.VirtualAddress, virtual_size=s.Misc_VirtualSize, raw_offset=s.PointerToRawData, raw_size=s.SizeOfRawData, characteristics=hex(s.Characteristics)) for s in pe.sections]
        m['imports'] = {d.dll.decode('latin1'): [{'name':i.name.decode('latin1') if i.name else None,'ordinal':i.ordinal,'iat':hex(i.address)} for i in d.imports] for d in getattr(pe,'DIRECTORY_ENTRY_IMPORT',[])}
        m['exports'] = [{'name':e.name.decode('latin1') if e.name else None,'ordinal':e.ordinal,'rva':e.address} for e in getattr(getattr(pe,'DIRECTORY_ENTRY_EXPORT',None),'symbols',[])]
        pe.close()
out = sorted(modules.values(), key=lambda m:(m['group'] != 'game', m['primary_location']))
(OUT/'modules.json').write_text(json.dumps(out, indent=2)+'\n')
(OUT/'all-files.json').write_text(json.dumps(files,indent=2)+'\n')
with (OUT/'modules.csv').open('w') as f:
    fields=['id','primary_location','size','sha256','format','group','analysis_scope']
    w=csv.DictWriter(f,fields,extrasaction='ignore'); w.writeheader(); w.writerows(out)
print(json.dumps({'files':len(files),'distinct_native_modules':len(out),'formats':{s:sum(m['format']==s for m in out) for s in sorted({m['format'] for m in out})}}))
