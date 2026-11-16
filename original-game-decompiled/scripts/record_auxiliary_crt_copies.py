#!/usr/bin/env python3
"""Prove six identical original CRT copy graphs and repair their false fragments."""
from pathlib import Path
import csv,hashlib,json,struct
import pefile
r=Path('original-game-decompiled');mods=json.loads((r/'inventory/modules.json').read_text());length=0x335
reference=next(m for m in mods if m['id'].startswith('brc_exe__'))
def image(m):
 p=pefile.PE(str(r/m['primary_location']));return p.get_memory_mapped_image(),p.OPTIONAL_HEADER.ImageBase
def normalized(m,start):
 im,b=image(m);raw=im[start-b:start-b+length];norm=bytearray(raw);cells=[]
 for k in range(len(raw)-3):
  value=struct.unpack_from('<I',raw,k)[0]
  if start<=value<start+length:
   struct.pack_into('<I',norm,k,value-start);cells.append({'offset':hex(k),'original':hex(value),'relative_to_function':hex(value-start)})
 return raw,bytes(norm),cells
refraw,refnorm,refcells=normalized(reference,0x7deb80)
assert hashlib.sha256(refnorm).hexdigest()=='70cbf2c0f3c116b7a4efd112311c7a77258977870c93e8cecef69cf27180825a'
for prefix,starts in [('horse_exe',[0x409050,0x40a760]),('horsehook_dll',[0x10002500,0x10003620]),('autorun_exe',[0x407380,0x40b050])]:
 m=next(m for m in mods if m['id'].startswith(prefix+'__'));d=r/'inventory/auxiliary-crt-copies'/m['id'];d.mkdir(parents=True,exist_ok=True);records=[]
 for start in starts:
  raw,norm,cells=normalized(m,start);assert norm==refnorm and len(cells)==46
  records.append({'start':hex(start),'end_exclusive':hex(start+length),'original_sha256':hashlib.sha256(raw).hexdigest(),'normalized_sha256':hashlib.sha256(norm).hexdigest(),'normalization':'Only original little-endian32-bit values targeting this same335-hex-byte function are replaced by their function-relative offsets. Every other byte remains identical.','address_cells':cells})
 ev={'module':m['id'],'input_sha256':m['sha256'],'reference_module':reference['id'],'reference_input_sha256':reference['sha256'],'reference_function':'007deb80-007deeb4','reference_evidence':'inventory/brc-crt-joined-evidence.json','proof':'Byte-identical complete native CRT forward/backward copy control graph after the46 local pointer/address operands are expressed relative to function start. Native TEST EDI,3 and branch ensure table index0 is not selected in the unaligned path; isolated analysis fragments lost that guard. No independent CALL targets an interior fragment.','records':records}
 (d/'evidence.json').write_text(json.dumps(ev,indent=2)+'\n');(d/'join.tsv').write_text('start\tend\towner\tevidence\n'+''.join(f'{s:08x}\t{s+length-1:08x}\t{s:08x}\tinventory/auxiliary-crt-copies/{m["id"]}/evidence.json\n' for s in starts))
 source=r/'inventory/compiler-data'/m['id']/'data-ranges.tsv'
 selected=[v for v in csv.DictReader(source.open(),delimiter='\t') if any(s<=int(v['start'],16)<=int(v['end'],16)<s+length for s in starts)] if source.exists() else []
 if selected:
  with (d/'data.tsv').open('w') as f:w=csv.DictWriter(f,list(selected[0]),delimiter='\t');w.writeheader();w.writerows(selected)
 print(m['id'],len(records),'complete CRT graphs',len(selected),'exact compiler data ranges')
