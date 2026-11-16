#!/usr/bin/env python3
"""Retain original-byte proof of DirectDraw's surface-result output ABI."""
import hashlib
import json
from pathlib import Path
import capstone
import pefile

ROOT = Path(__file__).resolve().parents[1]
OUT = ROOT / 'inventory/auxiliary-output-abis/ddraw-surface'
OUT.mkdir(parents=True, exist_ok=True)
module = next(m for m in json.loads((ROOT/'inventory/modules.json').read_text())
              if m['id'].startswith('ddraw_dll__'))
source = ROOT / module['primary_location']
assert hashlib.sha256(source.read_bytes()).hexdigest() == module['sha256']
pe = pefile.PE(str(source)); base = pe.OPTIONAL_HEADER.ImageBase
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)

def check(address, expected):
    assert pe.get_data(address-base, len(bytes.fromhex(expected))) == bytes.fromhex(expected)

checks = {
    0xbaaaef0a: 'e8e1000000', 0xbaaaef13: '83c41c',
    0xbaaaeff0: '81ec48010000',
    0xbaaaf078: 'e863f4ffff', 0xbaaaf07d: '83c418',
    0xbaaaf654: '8bb42464010000',
    0xbaaaf6f3: '890e', 0xbaaaf6f9: '894604',
    0xbaaaf6fc: '895608', 0xbaaaf6ff: '894e0c',
    0xbaaaf70a: '894610', 0xbaaaf714: '894618',
    0xbaaaed53: 'c3', 0xbaab02f7: 'c3',
}
for address, expected in checks.items(): check(address, expected)
spans = [(0xbaaaeea0, 0xbaaaefed), (0xbaaaeff0, 0xbaab02f7),
         (0xbaaae4e0, 0xbaaaed53)]
files = []
for start, end in spans:
    instructions = list(md.disasm(pe.get_data(start-base, end-start+1), start))
    assert sum(i.size for i in instructions) == end-start+1
    path = OUT / f'{start:08x}.asm'
    path.write_text('\n'.join(f'{i.address:08x} {i.bytes.hex():18s} {i.mnemonic} {i.op_str}'
                              for i in instructions) + '\n')
    files.append(str(path.relative_to(ROOT)))
helper = list(md.disasm(pe.get_data(0xbaaae4e0-base, 0xbaaaed53-0xbaaae4e0+1), 0xbaaae4e0))
returns = [i for i in helper if i.mnemonic == 'ret']
assert returns and all(bytes(i.bytes) == b'\xc3' for i in returns)
report = {
    'module': module['id'], 'source_sha256': module['sha256'],
    'original_assembly': files,
    'asserted_instructions': {f'{a:08x}': b for a,b in checks.items()},
    'surface_builder': {
        'address': 'baaaeff0', 'calling_convention': '__cdecl', 'stack_arguments': 7,
        'prototype': 'int32_t __cdecl BuildSurfaces(void *owner, void *description, uint32_t *result, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)',
        'call': 'baaaef0a', 'caller_cleanup_bytes': 28,
        'output_argument': 3,
        'stack_derivation': 'Let S be entry ESP. SUB ESP,0x148 and four saved-register PUSH instructions give ESP=S-0x158. At baaaf654, [ESP+0x164]=[S+0x0c], the third incoming argument. Caller passed the address of its seven-DWORD result block.',
        'output_fields': {'0': 'first pointer array', '4': 'second pointer array',
                          '8': 'third pointer array', '12': 'allocated capacity',
                          '16': 'result count', '24': 'created flag'},
        'caller_restored_blocks': ['baaaef53', 'baaaef5a', 'baaaef81', 'baaaefb8'],
    },
    'validation_helper': {
        'address': 'baaae4e0', 'calling_convention': '__cdecl', 'stack_arguments': 6,
        'call': 'baaaf078', 'caller_cleanup_bytes': 24,
        'bare_ret_addresses': [f'{i.address:08x}' for i in returns],
        'original_problem': 'An inferred __stdcall signature removed the six arguments twice (callee model plus native ADD ESP,0x18). Later parameters drifted by six DWORDs: the real output argument3 appeared as parameter9. Correct the helper convention before applying the seven-argument builder prototype.',
    },
    'scope': 'Original native ABI and output writes; reconstructed role names. No runtime execution or port implementation.',
}
(OUT/'evidence.json').write_text(json.dumps(report, indent=2)+'\n')
print(json.dumps({'module': module['id'], 'checked_instructions': len(checks),
                  'helper_bare_returns': len(returns), 'assembly_files': len(files)}))
