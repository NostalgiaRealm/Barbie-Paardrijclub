#!/usr/bin/env python3
"""Read original PE bytes and retained exports; snapshot selected runtime anchors.
Run with re-python. This creates analysis evidence only, never a host or port.
"""
from pathlib import Path
import hashlib, json, struct
import pefile

ROOT = Path(__file__).resolve().parents[2]
BASE = ROOT / 'original-game-decompiled'
BINARY = BASE / 'original/disc/brc.exe'
MODULE = BASE / 'decompiled/brc_exe__8ee045a38189'
OUT = BASE / 'inventory/runtime-architecture/evidence.json'
pe = pefile.PE(str(BINARY))
image = pe.get_memory_mapped_image()
base = pe.OPTIONAL_HEADER.ImageBase

def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()

# Only bounded, directly inspected tables. Slots after these bounds are unrelated.
tables = {
    'application': (0x7f1a60, 20),
    'application_idle': (0x7f1a4c, 2),
    'window_message_task': (0x7f4c40, 3),
    'race_node': (0x7f364c, 44),
    'race_idle': (0x7f3644, 2),
    'race_events': (0x7f3638, 3),
    'single_smack_task': (0x7f1d2c, 2),
    'composite_smack_task': (0x7f1e0c, 2),
    'ordinary_smack_task': (0x7f45c8, 2),
    'single_smack_object': (0x7f1d54, 42),
    'composite_smack_object': (0x7f1edc, 2),
    'ordinary_smack_object': (0x7f45f0, 42),
    'timer': (0x7f3ac4, 10),
    'sound': (0x7f4568, 11),
    'mouse': (0x7f4930, 9),
    'directdraw_manager': (0x7f6360, 18),
}
strings = [0x800d58, 0x800d68, 0x800d74, 0x800420, 0x807814, 0x803320, 0x803328]
addresses = '''445bf0 4133b0 411f10 411fc0 47b990 47bab0 45c060 45c390
45dec0 45dfe0 4123d0 44b390 44b3c0 44c7a0 45e040 45e430 413340 44bd30
45e350 45e2f0 4570b0 493650 44bee0 44c660 44c690 44f2d0 44f380 446790
45d570 45cb80 45d1d0 45d1e0 45d070 45d160 45d270 448620 41cac0 448800
41a310 41a650 41a7f0 41ab90 41b6f0 41acf0 41b010 450300 450550 450ae0
438200 438cc0 4394e0 42f950 421050 42fef0 430050 430100 44a910 44b8e0
445fb0 47bb30 49f760 401d50 4281e0 45e820 45ec30 409b30 409be0 409c90
413100 423e40 403fd0 421520 422140 4213d0 421480 422e90 424180 424200
424280 4244a0 424540 425380 426520 426a80'''.split()
files = []
for address in addresses:
    found = list((MODULE / 'functions').glob(f'{int(address,16):08x}_*.c'))
    if len(found) != 1:
        raise ValueError((address, found))
    f = found[0]
    files.append({'address': f'{int(address,16):08x}', 'path': str(f.relative_to(ROOT)), 'sha256': sha(f)})
result = {
    'scope': 'Static original-binary architecture evidence, not runtime validation or phase completion.',
    'source': {'path': str(BINARY.relative_to(ROOT)), 'sha256': sha(BINARY), 'image_base': f'{base:08x}'},
    'tables': {name: {'address': f'{addr:08x}', 'slots': [
        {'offset': f'{i*4:02x}', 'target': f'{val:08x}'}
        for i,val in enumerate(struct.unpack_from('<'+'I'*count, image, addr-base))
    ]} for name,(addr,count) in tables.items()},
    'strings': {f'{a:08x}': image[a-base:].split(b'\0',1)[0].decode('cp1252') for a in strings},
    'readable_export_sources': files,
    'verification': {'original_unchanged': sha(BINARY) == '8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782', 'source_functions_found': len(files)},
}
OUT.parent.mkdir(parents=True, exist_ok=True)
OUT.write_text(json.dumps(result, indent=2) + '\n')
print(json.dumps({'path': str(OUT.relative_to(ROOT)), **result['verification']}))
