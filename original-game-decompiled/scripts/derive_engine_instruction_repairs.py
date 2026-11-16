#!/usr/bin/env python3
from pathlib import Path
import pefile,re,json,hashlib,csv
from capstone import *
r=Path('original-game-decompiled');mid='setup-engine_exe__8e6361273d40';out=r/'decompiled'/mid;src=r/'extracted/installer-unpacked/setup-engine.exe';p=pefile.PE(str(src));im=p.get_memory_mapped_image();base=p.OPTIONAL_HEADER.ImageBase;cs=Cs(CS_ARCH_X86,CS_MODE_32);ls=(out/'disassembly.asm').read_text().splitlines();known={};ranges=[];proof=[]
for l in ls:
 mt=re.match('^([0-9a-f]{8})  ([0-9a-f]+) +[A-Z]',l)
 if mt:known[int(mt[1],16)]=bytes.fromhex(mt[2])
tasks=[(0x432160,'new'),(0x409716,'00409714'),(0x4452af,'004452ac'),(0x458716,'00458714'),(0x46481d,'new'),(0x464918,'00464916'),(0x469148,'new'),(0x479dd1,'00479dd0'),(0x479fb3,'new')]
for start,owner in tasks:
 seq=list(cs.disasm(im[start-base:start-base+512],start));end=None;decoded=[]
 for k,i in enumerate(seq):
  if i.address>start and known.get(i.address)==i.bytes and k+1<len(seq) and known.get(seq[k+1].address)==seq[k+1].bytes:end=i.address;break
  decoded.append(f'{i.address:08x} {i.bytes.hex()} {i.mnemonic} {i.op_str}')
  if i.mnemonic=='ret':end=i.address+i.size;break
 assert end and end>start
 ranges.append((start,end,owner));proof.append({'start':hex(start),'end_exclusive':hex(end),'owner':owner,'new_original_instructions':decoded,'original_bytes':im[start-base:end-base].hex(),'resynchronization':'two consecutive original instruction encodings match existing listing at boundary, or exact RET ends code','old_listing':[l for l in ls if re.match('^[0-9a-f]{8}  ',l) and start<=int(l[:8],16)<end]})
d=r/'inventory/delphi-engine-evidence';(d/'instruction-repairs.json').write_text(json.dumps({'source':str(src.relative_to(r)),'sha256':hashlib.sha256(src.read_bytes()).hexdigest(),'repairs':proof},indent=2)+'\n');(d/'instruction-repairs.tsv').write_text('start\tend\towner\tevidence\n'+''.join(f'{s:08x}\t{e-1:08x}\t{o}\tinventory/delphi-engine-evidence/instruction-repairs.json\n' for s,e,o in ranges));print(ranges)
