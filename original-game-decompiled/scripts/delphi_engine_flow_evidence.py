#!/usr/bin/env python3
"""Record original-byte evidence for Delphi engine indirect-flow diagnostics.

This is an analysis helper, not a runtime or port implementation. It deliberately
leaves genuine Ghidra omissions open until a corrected export is available.
"""
import csv
import hashlib
import json
import re
import struct
from pathlib import Path

import capstone
import pefile

ROOT = Path(__file__).resolve().parents[1]
IMAGE = ROOT / 'extracted/installer-unpacked/setup-engine.exe'
EXPORT = ROOT / 'decompiled/setup-engine_exe__8e6361273d40'
OUT = ROOT / 'inventory/delphi-engine-evidence/indirect-flow'
OUT.mkdir(exist_ok=True)
pe = pefile.PE(str(IMAGE))
base = pe.OPTIONAL_HEADER.ImageBase
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)


def raw(address, length):
    return pe.get_data(address - base, length)


def span(start, end, name):
    data = raw(start, end - start)
    lines = [f'{i.address:08x}  {i.bytes.hex():20s} {i.mnemonic} {i.op_str}'
             for i in md.disasm(data, start)]
    path = OUT / (name + '.asm')
    path.write_text('\n'.join(lines) + '\n')
    return dict(start=f'{start:08x}', end_exclusive=f'{end:08x}',
                sha256=hashlib.sha256(data).hexdigest(), assembly=str(path.relative_to(ROOT)))


iat = {i.address: dict(dll=d.dll.decode(), name=i.name.decode() if i.name else f'ordinal:{i.ordinal}')
       for d in pe.DIRECTORY_ENTRY_IMPORT for i in d.imports}
source = (EXPORT / 'decompiled.c').read_text()
addresses = sorted(set(int(a, 16) for a in re.findall(r'Could not recover jumptable at 0x([0-9a-f]+)', source)))
runtime = {
    0x402c91: ('dynamic-method dispatch', 'EBX is the target returned by00402c58, whose counted WORD method-ID table and parallel DWORD target table are parsed for every VMT in metadata-expanded. This is a tail call, not an undiscovered local switch.', 0x402c58, 0x402c99),
    0x402cd2: ('dynamic-method dispatch', 'Method ID comes from[EDX];00402c58 searches the original counted dynamic tables and returns code pointerEBX. All parsed method targets are explicit seeds.', 0x402cb4, 0x402cda),
    0x402cd7: ('virtual default-handler dispatch', 'Fallback reads the object VMT and tail-calls standard slot-16. Every parsed VMT standard method is an explicit code seed.', 0x402cb4, 0x402cda),
    0x402f8f: ('exception continuation', 'Loads registered handler from[EDI+4], adds5 to skip its native E9 runtime trampoline, restores exception state, then jumps to that handler body. Registered handlers and their body continuations are preserved in native assembly/functions.', 0x402f65, 0x402f96),
    0x4030bd: ('counted exception-handler table', 'Original dispatcher reads a counted sequence of(class-VMT,handler) pairs following registered E9 handler. All17 table records and18 targets are independently parsed in extra-data.json and exception-seeds.tsv.', 0x403020, 0x4030c0),
    0x40323d: ('restored call return', 'POP EDX obtains the original call return; restore FS/ESP/EBP;00402eb8 preserves EDX on both paths;JMP EDX returns. False no-return analysis was corrected, including six caller continuations.', 0x403210, 0x40323f),
    0x403702: ('variable-argument return', 'After restoring its saved registers, POP EAX reads caller return;LEA ESP,[ESP+EDX*4] discards the counted string arguments;JMP EAX returns. No finite local table is missing.', 0x4036b8, 0x403704),
}
records = []
unknown = []
for a in addresses:
    data = raw(a, 6)
    pointer = struct.unpack('<I', data[2:6])[0]
    if data[:2] == b'\xff\x25' and pointer in iat:
        records.append(dict(address=f'{a:08x}', classification='original PE import thunk',
                            bytes=data.hex(), iat_slot=f'{pointer:08x}', **iat[pointer]))
    elif a in runtime:
        kind, evidence, start, end = runtime[a]
        records.append(dict(address=f'{a:08x}', classification=kind, evidence=evidence,
                            **span(start, end, f'flow-{a:08x}')))
    else:
        unknown.append(f'{a:08x}')

tables = []
mapping = raw(0x47b01c, 18)
matrix = raw(0x47b030, 64)
assert max(mapping) == 7 and max(matrix) == 7
for address, table, dispatcher in [(0x404723, 'variant comparison', 0x40471c), (0x4047f3, 'variant negation', 0x4047ec)]:
    values = struct.unpack('<8I', raw(address, 32))
    tables.append(dict(address=f'{address:08x}', dispatcher=f'{dispatcher:08x}', role=table,
                       targets=[f'{v:08x}' for v in values],
                       evidence='Original type masked with0xfff and bounded0..17; special0x100 maps8. The18-byte classifier yields0..7. Comparison additionally uses8x8 matrix whose values are0..7. Thus exactly8 DWORD slots are possible; duplicate targets are intentional.'))
    assert all(re.search(r'^' + f'{v:08x}' + r'\s', (EXPORT/'disassembly.asm').read_text(), re.M) for v in values)

assert raw(0x408174, 12).hex() == '0fb7c1250300008079054883'
assert raw(0x409c7c, 5).hex() == 'e814000000'
assert raw(0x4573ab, 17).hex() == '8d45ec506858b747008b45f0508b00ff10'
special = [
    dict(address='0040817e', classification='proven unreachable compiler sign correction',
         evidence='MOVZX EAX,CX at408174 restrictsEAX to0..65535. AND EAX,80000003 cannot set sign. JNS408183 is therefore always taken and40817e..408182 cannot execute.',
         **span(0x408170, 0x4081b0, 'leap-year-sign-correction')),
    dict(address='004098ac', classification='context-specific constant branch folding',
         evidence='The warning occurs only in inlined tail reached from4097ff where AH=0. Scientific formatting entry409861 setsAH=2b at40987f and retains plus-sign output through4098ac. Original shared tail remains decoded in full.',
         **span(0x409861, 0x4098d4, 'scientific-exponent-shared-tail')),
    dict(address='00409c7c', classification='real CALL and shared output-digit subroutine',
         evidence='CALL409c95 pushes409c81.409c95..409cd9 returns without popping that return into a data register.409c81 decrements[EBP-28] and loops back toCALL. PIC branch rewriting is incorrect; a separate shared routine must preserve this loop.',
         **span(0x409c74, 0x409cda, 'shared-digit-output')),
    dict(address='004573ba', classification='COM output-pointer mutation and cleanup',
         evidence='QueryInterface call pushes &local[EBP-14],IID47b758,this. The original output pointer is later dereferenced at4573dd..4573e3 and conditionally released at45740a..457418. An untyped indirect call can cause false constant-zero folding; original branch and Release are required.',
         **span(0x4572cc, 0x457435, 'com-create-query-save-release')),
]
result = dict(input=str(IMAGE.relative_to(ROOT)), input_sha256=hashlib.sha256(IMAGE.read_bytes()).hexdigest(),
              export_sha256=hashlib.sha256((EXPORT/'decompiled.c').read_bytes()).hexdigest(),
              unique_indirect_jump_diagnostics=len(addresses), import_thunks=sum(r['classification']=='original PE import thunk' for r in records),
              classified=records, unclassified=unknown, bounded_dispatch=tables, special_diagnostics=special,
              scope='Original-byte analysis only. Correction status must be checked against the latest canonical export; this report never marks a genuine omission resolved by annotation alone.')
(OUT / 'evidence.json').write_text(json.dumps(result, indent=2) + '\n')
print(json.dumps({k:result[k] for k in ['unique_indirect_jump_diagnostics','import_thunks','unclassified']}))
