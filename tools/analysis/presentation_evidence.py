#!/usr/bin/env python3
"""Snapshot bounded presentation evidence from original bytes, without running the game."""
from pathlib import Path
import csv
import hashlib
import json
import struct
import capstone
import pefile

ROOT = Path(__file__).resolve().parents[2]
BASE = ROOT / 'original-game-decompiled'
MODULE = BASE / 'decompiled/brc_exe__8ee045a38189'
BINARY = BASE / 'original/disc/brc.exe'
OUT = BASE / 'inventory/presentation'
HEADER = Path('/usr/x86_64-w64-mingw32/sys-root/mingw/include/ddraw.h')
EXPECTED = '8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782'
sha = lambda data: hashlib.sha256(data).hexdigest()
assert sha(BINARY.read_bytes()) == EXPECTED
pe = pefile.PE(str(BINARY))
image = pe.get_memory_mapped_image()
base = pe.OPTIONAL_HEADER.ImageBase
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
md.detail = True
rows = list(csv.DictReader((MODULE / 'functions.csv').open()))
functions = {int(row['address'], 16): row for row in rows}
addresses = '''44a910 44b8e0 445fb0 44b320 44dcc0 45d270 45d360 45d450
45ca90 47a4d0 47a840 494f70 495070 495160 47c5f0 47cb50 47ceb0 47ced0
46c780 46bef0 47bb30 49f760 49fff0 49fd40 49fd60 49fdf0 4a0810 4a08b0
474000 4744c0 4753d0 475620 4757f0 475ac0 475d80 475da0 475dc0 475e70
475f00 475f10 476180 474be0 474d70 474e10 474f90 475340 475390
471300 4716a0 4716f0 493b90 493ed0 494170 4c49e0 4c4a30 4c4c30'''.split()
tables = {
    'directdraw_manager': (0x7f6360, 24),
    'directdraw_surface': (0x7f5620, 48),
    'buffered_presenter': (0x7f5bf0, 19),
    'scene_view': (0x7f5928, 11),
    'scene_draw_observer': (0x7f5f50, 10),
    'gdi_manager': (0x7f5178, 18),
    'gdi_surface': (0x7f5468, 45),
    'directdraw_palette_driver': (0x7f6900, 7),
}
OUT.mkdir(parents=True, exist_ok=True)
(OUT / 'original-disassembly').mkdir(exist_ok=True)
exports = []
for entry in addresses:
    addr = int(entry, 16)
    row = functions[addr]
    path = next((MODULE / 'functions').glob(f'{addr:08x}_*.c'))
    lines = [f'; Original brc.exe SHA-256 {EXPECTED}', f'; Function {addr:08x}; retained body ranges {row["body_ranges"]}']
    raw_ranges = []
    for item in row['body_ranges'].split(';'):
        start, end = (int(part, 16) for part in item.split('-'))
        data = image[start-base:end-base+1]
        raw_ranges.append({'start': f'{start:08x}', 'end': f'{end:08x}', 'sha256': sha(data), 'bytes': len(data)})
        lines.append(f'; range {start:08x}-{end:08x}')
        for instruction in md.disasm(data, start):
            lines.append(f'{instruction.address:08x} {instruction.bytes.hex():24} {instruction.mnemonic} {instruction.op_str}')
    asm = OUT / 'original-disassembly' / f'{addr:08x}.asm'
    asm.write_text('\n'.join(lines) + '\n')
    exports.append({'address': f'{addr:08x}', 'c_path': str(path.relative_to(ROOT)), 'c_sha256': sha(path.read_bytes()), 'original_ranges': raw_ranges, 'disassembly_path': str(asm.relative_to(ROOT)), 'disassembly_sha256': sha(asm.read_bytes())})

# Bounded candidate scan, not a whole-program proof of absence. These +58 calls
# were manually identified as engine methods, not IDirectDraw::WaitForVerticalBlank.
slot58 = []
for row in rows:
    address = int(row['address'], 16)
    if not 0x46b000 <= address < 0x4a1500:
        continue
    for item in row['body_ranges'].split(';'):
        start, end = (int(part, 16) for part in item.split('-'))
        for instruction in md.disasm(image[start-base:end-base+1], start):
            if instruction.mnemonic in ('call', 'jmp') and instruction.operands and instruction.operands[0].type == capstone.CS_OP_MEM and instruction.operands[0].mem.disp == 0x58:
                slot58.append({'owner': row['address'], 'site': f'{instruction.address:08x}', 'instruction': instruction.mnemonic + ' ' + instruction.op_str})
result = {
    'scope': 'Static source presentation evidence. No activity execution or measured FPS; no project or original mutation.',
    'original': {'path': str(BINARY.relative_to(ROOT)), 'sha256': EXPECTED, 'image_base': f'{base:08x}'},
    'header_reference': {'path': str(HEADER), 'sha256': sha(HEADER.read_bytes()), 'purpose': 'Public DirectDraw COM slot order, DDSURFACEDESC layout, flags and HRESULT constants; not shipped runtime code.'},
    'tables': {name: {'address': f'{addr:08x}', 'slots': [{'offset': f'{i*4:02x}', 'target': f'{value:08x}'} for i, value in enumerate(struct.unpack_from('<'+'I'*count, image, addr-base))]} for name, (addr,count) in tables.items()},
    'export_sources': exports,
    'bounded_slot58_scan': {'function_entry_range': ['0046b000', '004a1500'], 'candidates': slot58, 'disposition': {'004741f1': 'engine manager +58 creates a Direct3D device; receiver from 0046c780, not DirectDraw COM', '00476b25': 'engine palette-object destructor method; VMT007f57f8', '0047c86c': 'engine drawing-surface +58 method; no vertical-blank call'}},
    'verification': {'original_hash_unchanged': sha(BINARY.read_bytes()) == EXPECTED, 'functions_snapshotted': len(exports), 'slot58_candidates': len(slot58)},
}
(OUT / 'evidence.json').write_text(json.dumps(result, indent=2) + '\n')
print(json.dumps({'path': str((OUT/'evidence.json').relative_to(ROOT)), **result['verification']}))
