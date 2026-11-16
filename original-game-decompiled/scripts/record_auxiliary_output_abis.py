#!/usr/bin/env python3
"""Original stack/IOCTL evidence for auxiliary native output-pointer calls."""
import csv
import hashlib
import json
import re
from pathlib import Path
import capstone
import pefile

ROOT=Path(__file__).resolve().parents[1]
OUT=ROOT/'inventory/auxiliary-output-abis'
OUT.mkdir(exist_ok=True)
modules=json.loads((ROOT/'inventory/modules.json').read_text())
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
records=[]
for prefix,addresses in [('dpwsockx_dll',('700232f0','700233d0')),('dsound_dll',('beb013d0','beb014f0','beb05c70'))]:
    module=next(m for m in modules if m['id'].startswith(prefix))
    source=ROOT/module['primary_location'];pe=pefile.PE(str(source));base=pe.OPTIONAL_HEADER.ImageBase
    folder=ROOT/'decompiled'/module['id']
    functions={r['address']:r for r in csv.DictReader((folder/'functions.csv').open())}
    for address in addresses:
        function=functions[address];lines=[]
        for span in function['body_ranges'].split(';'):
            a,b=map(lambda x:int(x,16),span.split('-'))
            for i in md.disasm(pe.get_data(a-base,b-a+1),a):
                lines.append(f'{i.address:08x} {i.bytes.hex():18s} {i.mnemonic} {i.op_str}')
        path=OUT/(address+'.asm');path.write_text('\n'.join(lines)+'\n')
        records.append(dict(module=module['id'],source_sha256=module['sha256'],function=address,
                            original_assembly=str(path.relative_to(ROOT))))

header=ROOT.parent/'tools/analysis/wine-reference/dplaysp.h'
text=header.read_text();vtable=text[text.index('DECLARE_INTERFACE_(IDirectPlaySP,IUnknown)'):text.index('#undef INTERFACE',text.index('DECLARE_INTERFACE_(IDirectPlaySP,IUnknown)'))]
names=[]
for line in vtable.splitlines():
    match=re.search(r'STDMETHOD_\([^,]+,\s*(\w+)\)|STDMETHOD\((\w+)\)',line)
    if match:names.append(match[1] or match[2])
assert names.index('GetSPData')*4==0x30
report=dict(native_functions=records,abis=[
    dict(module='dpwsockx_dll__35ab9668eb50',calls=['70023313','70023404'],
         prototype='HRESULT __stdcall IDirectPlaySP_GetSPData(void *this, void **data, uint32_t *size, uint32_t flags)',
         vtable_byte_offset='30',pushed_arguments=4,callee_stack_cleanup=16,
         evidence='Both original callers pushflags1,address-ofsize,address-ofdata,this. The size is initialized0xf4 and both output fields are subsequently read. Caller has no ADD ESP16, consistent withstdcall. The12th zero-based COM slot is GetSPData in the retained Wine interface header.',
         abi_reference=dict(path=str(header.relative_to(ROOT.parent)),sha256=hashlib.sha256(header.read_bytes()).hexdigest(),source='https://github.com/wine-mirror/wine/blob/f3c34daaeb1515728a9d059805e51b80194f61d9/include/wine/dplaysp.h',method_order=names)),
    dict(module='dsound_dll__1d535bcbbd64',function='beb05c70',calls=['beb01420','beb01599'],
         prototype='int32_t __cdecl NativeSoundCreateBuffer(uint32_t driver, void *format, uint32_t flags, uint32_t video_memory, uint32_t *size, void **samples, void **driver_buffer)',
         pushed_arguments=7,caller_stack_cleanup=28,
         evidence='Each original caller pushes exactly7DWORDs thenADD ESP1c. Last3arguments areaddressesofsize,samplepointer,driverbuffer locals. Callee beb05c70 constructs &incomingarg1 atbeb05c7e and forwards all28bytes as input to imported DeviceIoControl(code9). It returns the4-byte status copied to its separate output buffer; originalRET has no cleanup. Driver mutates pointers contained in the input block; these are real output arguments even though the wrapper does not dereference them itself.',
         return_status_from_driver=True,restored_cleanup_blocks=['beb014d5','beb015e5'])],
    note='Native original instructions are authoritative. Prototypes name ABI roles; they are analysis annotations, not rewritten implementation or API stubs.')
(OUT/'evidence.json').write_text(json.dumps(report,indent=2)+'\n')
print(json.dumps(dict(functions=len(records),abis=len(report['abis']))))
