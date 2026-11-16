"""Byte-bound dispositions discovered when compiling every retained native entry."""
import struct


def apply_dispositions(img, inventory):
    dispositions=[]
    for m in img.modules:
        if m['name']!='MSS32':continue
        a=0x20014045+m['delta'];r=inventory.get(a)
        if r is not None: assert r['ranges']==[(a,a+2)]
        assert img.mem[a-img.base:a-img.base+3]==bytes.fromhex('8d4900')
        # No relocated absolute pointer enters the alignment instruction.
        assert bytes(img.mem).find(struct.pack('<I',a))==-1
        # Both immediately surrounding data spans were bounded from original
        # switch consumers before porting. This no-op has no caller or return.
        dispositions.append({'original_address':'20014045','address':a,'bytes':'8d4900',
            'kind':'three-byte identity alignment between bounded native switch data',
            'prior_exact_data_end':'20014044','next_pointer_table_start':'20014048',
            'evidence':'original-game-decompiled/inventory/compiler-data/mss32_dll__accfc15fa592/data-ranges.tsv',
            'source_sha256':m['sha256']})
        inventory.pop(a,None)
    return dispositions
