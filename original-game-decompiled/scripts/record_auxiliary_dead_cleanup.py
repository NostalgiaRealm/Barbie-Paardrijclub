#!/usr/bin/env python3
"""Preserve exact native branch evidence for two dead cleanup warnings."""
import csv
import hashlib
import json
from pathlib import Path
import capstone
import pefile

ROOT=Path(__file__).resolve().parents[1]
OUT=ROOT/'inventory/auxiliary-dead-cleanup'
OUT.mkdir(exist_ok=True)
modules=json.loads((ROOT/'inventory/modules.json').read_text())
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
specs=[
 dict(module='dpserial_dll__cb1f629e92f4',owner='61001b10',helper='61006910',warning='61001dce',
      bytes={'61001d36':'8be885ed','61001d3a':'0f843f010000','61001d7e':'33ed','61001dca':'85ed7407','61001e7f':'be0e000780e937ffffff'},
      proof='There are two predecessors to cleanup61001dc0. Exhausted-client-send path clears EBP at61001d7e after transferring the allocated packet to61006910. Allocation-failure path61001e7f is entered only byJE61001d3a afterMOV EBP,EAX andTEST EBP,EBP, thusEBP=0 there too. No instruction before cleanup changes this callee-saved register. TEST EBP,EBP/JE at61001dca always skipsLocalFree at61001dce. The separately guarded event-handle CloseHandle remains reachable and represented.',
      caveat='This is an ordinary optional packet cleanup, not an SEH handler. Original code is retained even though the shown branch cannot execute.'),
 dict(module='dpwsock_dll__90e28f9d5b7d',owner='10002150',helper='10002120',warning='1000248e',
      bytes={'1000244c':'33ed','10002475':'ff442414837c24140172b9','1000248a':'85ed7407'},
      proof='Every path reaching cleanup1000248a passesXOR EBP,EBP at1000244c before the sender10002120. Subsequent waits/reset calls preserveEBP. ThusTEST EBP,EBP/JE skipsLocalFree at1000248e. The attempt counter starts0, increments at10002475 and is compared with1 at10002479; the one-attempt loop bound is an original instruction, not a decompiler omission. The event CloseHandle and successful-player paths remain represented.',
      caveat='This is an ordinary optional packet cleanup, not an SEH handler. No native retry limit is changed.')]
for spec in specs:
    mod=next(m for m in modules if m['id']==spec['module'])
    path=ROOT/mod['primary_location'];data=path.read_bytes();assert hashlib.sha256(data).hexdigest()==mod['sha256']
    pe=pefile.PE(data=data);base=pe.OPTIONAL_HEADER.ImageBase
    for address,value in spec['bytes'].items():assert pe.get_data(int(address,16)-base,len(value)//2).hex()==value
    folder=ROOT/'decompiled'/mod['id'];functions={r['address']:r for r in csv.DictReader((folder/'functions.csv').open())}
    spec.update(source=mod['primary_location'],source_sha256=mod['sha256'],assembly=[])
    for address in (spec['owner'],spec['helper']):
        f=functions[address];lines=[]
        for span in f['body_ranges'].split(';'):
            a,b=map(lambda v:int(v,16),span.split('-'))
            lines += [f'{i.address:08x} {i.bytes.hex():18s} {i.mnemonic} {i.op_str}'for i in md.disasm(pe.get_data(a-base,b-a+1),a)]
        p=OUT/(address+'.asm');p.write_text('\n'.join(lines)+'\n');spec['assembly'].append(str(p.relative_to(ROOT)))
    spec['disposition']='Original known-zero condition; no missing reachable code. Preserve diagnostic and original assembly.'
(OUT/'evidence.json').write_text(json.dumps(specs,indent=2)+'\n')
print('Recorded two exact native dead-cleanup proofs.')
