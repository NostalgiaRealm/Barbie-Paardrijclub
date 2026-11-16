#!/usr/bin/env python3
"""Reconcile every original file format and embedded native payload identity."""
import collections
import hashlib
import json
import struct
from pathlib import Path

import pefile

ROOT = Path(__file__).resolve().parents[1]
inventory = json.loads((ROOT/'inventory/all-files.json').read_text())
modules = json.loads((ROOT/'inventory/modules.json').read_text())
by_hash = {m['sha256']:m for m in modules}
formats = []
embedded = []
unknown = []
mismatches = []
seen = set()
magic = {'.bmp':b'BM', '.ico':b'\0\0\1\0', '.omt':b'0MFS', '.smk':b'SMK2',
         '.pdf':b'%PDF-', '.hlp':b'?_\x03\0', '.dat':b'Inno Setup Uninstall Log (b)'}
for record in inventory:
    path = ROOT/record['path']
    data = path.read_bytes()
    digest = hashlib.sha256(data).hexdigest()
    if digest != record['sha256'] or len(data) != record['size']:
        mismatches.append(record['path'])
    if record['path'].startswith('original/'):
        if data[:2] == b'MZ':
            kind = 'native '+by_hash[digest]['format'] if digest in by_hash else 'unindexed native'
            if digest not in by_hash: unknown.append(record['path'])
        elif path.suffix.lower() in magic and data.startswith(magic[path.suffix.lower()]):
            kind = {'.omt':'OMT authored container','.smk':'Smacker media','.hlp':'WinHelp macros and documentation',
                    '.dat':'decoded uninstall action log'}.get(path.suffix.lower(),'media or documentation')
        elif path.suffix.lower() in ('.inf','.txt') and b'\0' not in data:
            kind = 'declarative INF statements' if path.suffix.lower()=='.inf' else 'plain text documentation'
        else:
            kind = 'unclassified'
            unknown.append(record['path'])
        formats.append(dict(path=record['path'],sha256=digest,classification=kind))
    if digest in seen:
        continue
    seen.add(digest)
    pos = 1
    while True:
        pos = data.find(b'MZ',pos)
        if pos < 0: break
        at = pos
        pos += 2
        if at+64 > len(data): continue
        offset, = struct.unpack_from('<I',data,at+60)
        if not 64 <= offset <= 0x100000 or at+offset+24 > len(data): continue
        signature = data[at+offset:at+offset+4]
        if signature[:2] not in (b'PE',b'NE',b'LE',b'LX'): continue
        if signature[:2] == b'PE' and (signature != b'PE\0\0' or struct.unpack_from('<H',data,at+offset+4)[0] not in (0x14c,0x8664)):
            continue
        candidate = data[at:]
        matches = [m for m in modules if m['size'] <= len(candidate) and hashlib.sha256(candidate[:m['size']]).hexdigest()==m['sha256']]
        item = dict(path=record['path'],offset=at,header_offset=offset,signature=signature.hex(),inventory_matches=[m['id'] for m in matches])
        if matches:
            item.update(full_embedded_size=matches[0]['size'],full_sha256=matches[0]['sha256'])
        if signature[:2] == b'PE':
            pe = pefile.PE(data=candidate)
            end = max(s.PointerToRawData+s.SizeOfRawData for s in pe.sections)
            item.update(native_section_span_size=end,native_section_span_sha256=hashlib.sha256(candidate[:end]).hexdigest())
        embedded.append(item)

scan = dict(unique_input_hashes=len(seen),candidates=embedded,
            criterion='Every inventoried original/extracted file: nonzero-offset MZ plus bounded e_lfanew plus PE/NE/LE/LX header; PE also exact signature and x86 machine. A match requires the full inventoried DLL bytes including any overlay.',
            all_embedded_native_candidates_already_inventoried=all(x['inventory_matches'] for x in embedded))
(ROOT/'inventory/embedded-native-header-scan.json').write_text(json.dumps(scan,indent=2)+'\n')
result = dict(original_files=len(formats), classifications=dict(collections.Counter(r['classification'] for r in formats)),
              files=formats, unknown_original_formats=unknown,input_hash_mismatches=mismatches,
              embedded_scan='embedded-native-header-scan.json',
              checks=dict(all_original_formats_identified=not unknown,all_current_input_hashes_match=not mismatches,
                          all_embedded_native_candidates_already_inventoried=scan['all_embedded_native_candidates_already_inventoried']),
              scope_note='Native exports, OMT/IFPS recovery and WinHelp macro reconciliation remain separate required checks. This scope inventory does not imply those checks passed.')
(ROOT/'inventory/code-format-scope.json').write_text(json.dumps(result,indent=2)+'\n')
print(json.dumps({k:result[k] for k in ('original_files','classifications','unknown_original_formats','input_hash_mismatches','checks')},indent=2))
