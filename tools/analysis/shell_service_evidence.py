#!/usr/bin/env python3
"""Snapshot original shell/legacy-loader evidence, never change source binaries."""
from pathlib import Path
import hashlib, json, uuid
import pefile
ROOT=Path(__file__).resolve().parents[2]; BASE=ROOT/'original-game-decompiled'
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
main=BASE/'original/disc/brc.exe'; pe=pefile.PE(str(main)); image=pe.get_memory_mapped_image()
functions=[]
for module, addresses in [('brc_exe__8ee045a38189','411150 4113d0 4115c0 41e4f0 426db0 426e00 426e20 426e40 426eb0 426ed0 426f00 426f20'),('smackw32_dll__f9b2fdb5ebc8','10001ec0')]:
    for value in addresses.split():
        a=int(value,16); found=list((BASE/'decompiled'/module/'functions').glob(f'{a:08x}_*.c')); assert len(found)==1
        functions.append({'module':module,'address':f'{a:08x}','path':str(found[0].relative_to(ROOT)),'sha256':sha(found[0])})
guids=[]
for name,a in [('CLSID_ShellLink',0x7f43a0),('IID_IShellLinkA',0x7f43b0),('IID_IPersistFile',0x7f43c0)]:
    data=image[a-0x400000:a-0x400000+16]
    guids.append({'name':name,'address':f'{a:08x}','raw_bytes':data.hex(),'guid':str(uuid.UUID(bytes_le=data))})
strings=BASE/'decompiled/brc_exe__8ee045a38189/resources/string_tables.txt'
out=BASE/'inventory/shell-services/evidence.json'; out.parent.mkdir(parents=True,exist_ok=True)
out.write_text(json.dumps({'scope':'static native service/call-purpose evidence; no gameplay or Windows desktop change','main':{'path':str(main.relative_to(ROOT)),'sha256':sha(main)},'functions':functions,'guids':guids,'shortcut_name':{'source':str(strings.relative_to(ROOT)),'sha256':sha(strings),'entry':[x for x in strings.read_text().splitlines() if x.startswith('14\t')]},'original_unchanged':sha(main)=='8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782'},indent=2)+'\n')
print(out.relative_to(ROOT))
