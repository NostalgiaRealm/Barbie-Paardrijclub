#!/usr/bin/env python3
"""Recover this disc's Inno 4.1.0 metadata, code and native payloads.

Run with re-python (Binary Refinery 0.11.3). Container framing follows
innoextract 1.9 src/loader/offsets.cpp and src/stream/block.cpp. TSetup/IFPS
decoding uses Binary Refinery. All input bytes and CRCs are verified.
"""
from pathlib import Path
import bz2, hashlib, json, struct, zlib
from refinery.lib.inno.archive import TSetup, TData, InnoVersion
from refinery.lib.inno.ifps import IFPSFile
from refinery.lib.structures import struct_to_json, StructReader
from refinery.lib import json as rjson

ROOT=Path(__file__).resolve().parents[1]
SRC=ROOT/'original/disc/Setup.exe'
OUT=ROOT/'extracted/inno-complete'
OUT.mkdir(parents=True,exist_ok=True)
b=SRC.read_bytes()
records=[]
def emit(name,data,**source):
    p=OUT/name;p.parent.mkdir(parents=True,exist_ok=True);p.write_bytes(data)
    records.append(dict(path=name,size=len(data),sha256=hashlib.sha256(data).hexdigest(),**source))
def doc(name,obj):
    emit(name,(json.dumps(obj,indent=2)+'\n').encode())
def convert(obj):
    return json.loads(rjson.dumps(struct_to_json(obj),tojson=rjson.bytes_as_array))
def block(pos):
    crc,n,compressed=struct.unpack_from('<IIB',b,pos)
    assert zlib.crc32(b[pos+4:pos+9])==crc,'block header CRC'
    chunks=[];q=pos+9;end=q+n
    assert end<=len(b)
    while q<end:
        cc=struct.unpack_from('<I',b,q)[0];d=b[q+4:min(q+4100,end)]
        assert zlib.crc32(d)==cc,'block payload CRC'
        chunks.append(d);q+=len(d)+4
    raw=b''.join(chunks)
    return (zlib.decompress(raw) if compressed else raw),end

pos=b.rfind(b'rDlPtS06\x87eVx');assert pos>=0
assert zlib.crc32(b[pos:pos+40])==struct.unpack_from('<I',b,pos+40)[0]
size,exeoff,exesz,exeraw,execrc,hdroff,dataoff=struct.unpack_from('<7I',b,pos+12)
assert size==len(b)
engine=bytearray(zlib.decompress(b[exeoff:exeoff+exesz]))
# SetupLdr's old x86 call transform stores absolute file-relative E8/E9
# destinations. Undo it and require both the loader CRC and observed size.
i=0
while i<len(engine)-4:
    if engine[i] in (0xe8,0xe9):
        target=struct.unpack_from('<I',engine,i+1)[0]
        struct.pack_into('<I',engine,i+1,(target-i-5)&0xffffffff)
        i+=5
    else:
        i+=1
assert len(engine)==exeraw and zlib.crc32(engine)==execrc
emit('embedded/setup-engine-packed.exe',engine,source_offset=exeoff,compressed_size=exesz)
assert b[hdroff:].startswith(b'Inno Setup Setup Data (4.1.0)\0')
data,nextpos=block(hdroff+64)
emit('meta/setup-header.bin',data,source_offset=hdroff+64)
version=InnoVersion(4,1,0)
setup=TSetup.Parse(memoryview(data),version,None)
assert len(setup)==len(data),(len(setup),len(data),'unparsed primary metadata')
doc('meta/setup.json',convert(setup))
secondary,end=block(nextpos)
emit('meta/file-data.bin',secondary,source_offset=nextpos)
doc('meta/file-data.json',convert(TData.Parse(memoryview(secondary),version)))
script=setup.Header.get_script()
emit('embedded/script.ifps',script)
ifps=IFPSFile.Parse(script)
emit('embedded/script.disassembly.txt',ifps.disassembly(True).encode())
for name,raw in [('decompress.dll',setup.get_decompress_dll()),('decrypt.dll',setup.get_decryption_dll())]:
    if raw:emit('embedded/'+name,bytes(raw))
for size,images in [('large',setup.get_wizard_images_large()),('small',setup.get_wizard_images_small())]:
    for i,img in enumerate(images):emit(f'images/{size}-{i}.bin',bytes(img))
for i,lang in enumerate(setup.Languages):
    raw=bytes(lang._compiled_messages)
    emit(f'meta/language-{i}-messages.bin',raw)
    try:
        doc(f'meta/language-{i}-messages.json',convert(setup.messages(i)))
    except ValueError as error:
        # Old installer UI messages are non-code resources. Preserve all bytes
        # and record the current decoder's version boundary explicitly.
        doc(f'meta/language-{i}-messages-status.json',{'status':'raw preserved','decoder_error':str(error)})
dec=bz2.BZ2Decompressor();uninst=dec.decompress(b[dataoff+4:])
emit('embedded/uninstaller-template-packed.exe',uninst,source_offset=dataoff+4,compressed_size=len(b)-dataoff-4-len(dec.unused_data))
doc('extraction-manifest.json',dict(source_sha256=hashlib.sha256(b).hexdigest(),loader_table_offset=pos,header_end=end,records=records))
print(json.dumps({'files':len(records),'script_bytes':len(script),'metadata_bytes':len(data),'output':str(OUT)}))
