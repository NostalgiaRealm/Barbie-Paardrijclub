#!/usr/bin/env python3
"""Recover exact scalar constant spans addressed by original x86 operands.

Only operands wholly inside already noninstruction executable ranges qualify.
No surrounding bytes are absorbed and no indexed-array bound is guessed.
"""
import csv,json,re,sys,hashlib
from pathlib import Path
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
from capstone.x86 import X86_OP_MEM
from delphi_scan import Img
binary,exports,output=map(Path,sys.argv[1:]);im=Img(binary)
cs=Cs(CS_ARCH_X86,CS_MODE_32);cs.detail=True
gaps=[(int(r['start'],16),int(r['end_inclusive'],16)+1) for r in csv.DictReader((exports/'code_gaps.csv').open())]
rows={}
for line in (exports/'disassembly.asm').open():
    match=re.match(r'^([0-9a-f]{8})  ([0-9a-f]+)\s+',line)
    if not match:continue
    a=int(match[1],16);raw=bytes.fromhex(match[2])
    for ins in cs.disasm(raw,a):
        for op in ins.operands:
            if op.type!=X86_OP_MEM or op.mem.base or op.mem.index or not op.size:continue
            p=op.mem.disp & 0xffffffff;end=p+op.size
            if not im.in_code(p) or not any(lo<=p and end<=hi for lo,hi in gaps):continue
            r=rows.setdefault((p,end),dict(start=f'{p:08x}',end_exclusive=f'{end:08x}',size=op.size,
                bytes=bytes(im.m[p-im.base:end-im.base]).hex(),references=[]))
            r['references'].append(dict(address=f'{ins.address:08x}',bytes=ins.bytes.hex(),instruction=ins.mnemonic+' '+ins.op_str))
output.mkdir(parents=True,exist_ok=True)
(output/'scalar-data.json').write_text(json.dumps(dict(input_sha256=hashlib.sha256(binary.read_bytes()).hexdigest(),ranges=list(rows.values())),indent=2)+'\n')
with (output/'scalar-data-ranges.tsv').open('w') as f:
    f.write('start\tend\tkind\tlabel\tevidence\n')
    for (p,end),r in sorted(rows.items()):
        f.write(f'{p:08x}\t{end-1:08x}\tbytes\tDelphiScalar_{p:08x}\tExact original absolute memory operand width{r["size"]} wholly inside noninstruction executable span; scalar-data.json retains every instruction and raw operand\n')
print(json.dumps(dict(scalar_ranges=len(rows))))
