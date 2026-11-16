#!/usr/bin/env python3
"""Retain original control function/VMT byte evidence; no original writes."""
from pathlib import Path
import hashlib, json, struct
import pefile
ROOT = Path(__file__).resolve().parents[2]
BASE = ROOT / 'original-game-decompiled'
binary = BASE / 'original/disc/brc.exe'
pe = pefile.PE(str(binary)); image = pe.get_memory_mapped_image(); base = pe.OPTIONAL_HEADER.ImageBase
sha = lambda p: hashlib.sha256(p.read_bytes()).hexdigest()
addresses = '''40a240 4317a0 435370 435800 435910 435d70 437660 4331e0 432f30
424180 424200 424280 4244a0 424540 426520 422e90 401160 429b90 45e350
45e040 4274c0 428460 428b20 409de0 4281e0 40ce40 466590 4669f0 466a60'''.split()
files = []
for address in addresses:
    found = list((BASE / 'decompiled/brc_exe__8ee045a38189/functions').glob(f'{int(address,16):08x}_*.c'))
    assert len(found) == 1, address
    f = found[0]
    files.append({'address': f'{int(address,16):08x}', 'path': str(f.relative_to(ROOT)), 'sha256': sha(f)})
tables = {}
for name, va, count in [('trail',0x7f3d30,29),('apple_trail',0x7f0780,29),('race',0x7f364c,29),('signin',0x7f37c4,29),('signin_text',0x7f103c,49),('signin_text_events',0x7f1000,2)]:
    tables[name] = {'address': f'{va:08x}', 'slots': [{'offset': hex(i*4), 'target': f'{v:08x}'} for i,v in enumerate(struct.unpack_from('<'+'I'*count,image,va-base))]}
out = BASE / 'inventory/riding-controls/evidence.json'; out.parent.mkdir(parents=True,exist_ok=True)
out.write_text(json.dumps({'scope':'Static original input evidence only; no gameplay observation', 'source':{'path':str(binary.relative_to(ROOT)),'sha256':sha(binary)},'tables':tables,'race_start_delay_ms':list(struct.unpack_from('<3I',image,0x7f35e4-base)),'functions':files,'original_unchanged':sha(binary)=='8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782'},indent=2)+'\n')
print(out.relative_to(ROOT))
