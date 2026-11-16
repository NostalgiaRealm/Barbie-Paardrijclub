#!/usr/bin/env python3
"""Byte-exact installer-engine data evidence derived from original instructions."""
import csv, hashlib, json, struct
from decimal import Decimal, localcontext
from pathlib import Path
from delphi_scan import Img

ROOT=Path(__file__).resolve().parents[1]
BINARY=ROOT/'extracted/installer-unpacked/setup-engine.exe'
EXPORTS=ROOT/'decompiled/setup-engine_exe__8e6361273d40-corrected'
OUT=ROOT/'inventory/delphi-engine-evidence'
im=Img(BINARY); rows=[]
exception_seeds=[]


def add(a,b,kind,evidence,details=None):
    raw=bytes(im.m[a-im.base:b-im.base])
    rows.append(dict(start=f'{a:08x}',end_exclusive=f'{b:08x}',length=b-a,kind=kind,
                     sha256=hashlib.sha256(raw).hexdigest(),evidence=evidence,details=details))


# FLD accesses in 00405858 bound the low exponent to0..31, middle to1..15
# and high to1..9. Each operand is explicitly an80-bit x87 Extended value.
exponents=[None]+list(range(32))+list(range(32,481,32))+list(range(512,4609,512))
assert len(exponents)==57
table=[]
for i,power in enumerate(exponents):
    p=0x4058f2+i*10; mant=struct.unpack_from('<Q',im.m,p-im.base)[0]; exp=im.w(p+8)
    if power is None:
        assert mant==0x8000000000000000 and exp==0x7fff
    else:
        assert exp & 0x8000 == 0
        with localcontext() as ctx:
            ctx.prec=35
            value=Decimal(mant)*(Decimal(2)**(exp-16383-63))
            expected=Decimal(10)**power
            assert abs(value/expected-1) < Decimal('1e-18'), (hex(p),power)
    table.append(dict(address=f'{p:08x}',power_of_ten=power,special='positive-infinity' if power is None else None))
add(0x4058f2,0x405b2c,'x87_extended_power_table',
    'Native00405858 bounds three indexed FLD tables and reads infinity; all57 original80-bit values independently match infinity or their power of ten.',table)

# Native0040993a clamps positive formatting index to3 and negative to15,
# adds4 for negatives, multiplies row index by5 and reads at most5 bytes.
p=0x4099a3
patterns=[bytes(im.m[p-im.base+i*5:p-im.base+(i+1)*5]).decode('ascii') for i in range(20)]
assert all(set(v)<=set('$*@()- ') for v in patterns)
add(p,p+100,'currency_format_patterns','Native0040993a: positive indices0..3, negative4..19, row width5; code starts exactly00409a07.',patterns)

# Actual code references to NUL-terminated strings, retaining their callsites.
strings={}
for ref in csv.DictReader((EXPORTS/'data_refs.csv').open()):
    if not ref['to_symbol'].startswith('s_'): continue
    p=int(ref['to_address'],16)
    if not im.in_code(p): continue
    raw=bytes(im.m[p-im.base:p-im.base+4096]); end=raw.find(b'\0')
    if end<4 or not all(32<=v<127 or v in (9,10,13) for v in raw[:end]): continue
    row=strings.setdefault(p,dict(end=p+end+1,text=raw[:end].decode('ascii'),references=[]))
    row['references'].append(ref)
for p,v in sorted(strings.items()):
    add(p,v['end'],'referenced_ansi_zstring','Literal original bytes and code/data references retained in details.',v)

# Delphi's native SEH dispatcher00402fb8 loads count at handler+5, then
# class/target pairs at handler+9 in8-byte steps;004030bd jumps to target.
meta=json.loads((OUT/'metadata-expanded/metadata.json').read_text())
vmts={int(c['vmt'],16) for c in meta['classes']}
for v in sorted(vmts):
    assert im.d(v-52)==0
    add(v-52,v-48,'zero_slot_before_vmt','Exact four zero bytes immediately preceding the parsed48-byte class header; all162 original class headers repeat this layout.')
for a,b in im.code:
    for p in range(a,b-9):
        if im.b(p)!=0xe9: continue
        rel=struct.unpack_from('<i',im.m,p+1-im.base)[0]
        if p+5+rel!=0x402fb8: continue
        assert im.m.find(struct.pack('<I',p))>=0, f'unreferenced handler{p:x}'
        n=im.d(p+5); assert 0<n<=100
        entries=[]
        for i in range(n):
            cls,target=im.d(p+9+8*i),im.d(p+13+8*i)
            assert cls==0 or cls in vmts
            assert im.in_code(target)
            entries.append(dict(class_vmt=f'{cls:08x}',target=f'{target:08x}'))
            exception_seeds.append((target,p))
        add(p+5,p+9+n*8,'delphi_seh_class_dispatch',
            f'Original referenced handler{p:08x} jumps to00402fb8, which reads count/pairs and indirect-jumps through each target. All class pointers validated against native VMTs.',entries)

OUT.mkdir(parents=True,exist_ok=True)
(OUT/'extra-data.json').write_text(json.dumps(dict(input_sha256=hashlib.sha256(BINARY.read_bytes()).hexdigest(),ranges=rows),indent=2)+'\n')
with (OUT/'extra-data-ranges.tsv').open('w') as f:
    f.write('start\tend\tkind\tlabel\tevidence\n')
    for r in rows:
        p=int(r['start'],16);end=int(r['end_exclusive'],16)-1
        f.write(f'{p:08x}\t{end:08x}\tbytes\tInstallerData_{p:08x}\t'+r['kind']+'; original bytes, bounds and references in inventory/delphi-engine-evidence/extra-data.json\n')
with (OUT/'exception-seeds.tsv').open('w') as f:
    for target,p in sorted(set(exception_seeds)):
        f.write(f'{target:08x}\tDelphiExceptionBody_{target:08x}\tOriginal SEH class-dispatch table following referenced handler{p:08x}; bounded native reader00402fb8\n')
print(json.dumps(dict(data_ranges=len(rows),referenced_strings=len(strings),exception_targets=len(exception_seeds))))
