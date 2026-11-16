#!/usr/bin/env python3
"""Exact reviewed original-byte repairs for the retained DirectX support DLLs."""
import csv,json,pathlib,hashlib,struct,re
import pefile
from capstone import *
R=pathlib.Path(__file__).resolve().parents[2]/'original-game-decompiled'
for m in json.loads((R/'inventory/modules.json').read_text()):
 if not m['id'].startswith('d3d'):continue
 src=R/m['primary_location'];assert hashlib.sha256(src.read_bytes()).hexdigest()==m['sha256'];pe=pefile.PE(str(src));im=pe.get_memory_mapped_image();base=pe.OPTIONAL_HEADER.ImageBase;d=R/'inventory/directx-recovery'/m['id'];records=[];data=[];code=[];seeds=[];joins=[]
 def evidence(kind,start,end,why,proof):
  records.append(dict(kind=kind,start=start,end_exclusive=end,bytes=im[start-base:end-base].hex(),reason=why,proof=proof));return f'inventory/directx-recovery/{m["id"]}/specific-evidence.json; '+why
 def dat(start,end,kind,why,proof):data.append((f'{start:08x}',f'{end-1:08x}',kind,f'exact_data_{start:08x}',evidence(kind,start,end,why,proof)))
 # Native PE virtual-size extent proves zero-filled raw section padding.
 for s in pe.sections:
  if not s.Characteristics&0x20000000 or s.Misc_VirtualSize>=s.SizeOfRawData:continue
  a=base+s.VirtualAddress+s.Misc_VirtualSize;e=base+s.VirtualAddress+s.SizeOfRawData;b=im[a-base:e-base]
  if b and not any(b):dat(a,e,'bytes','All-zero bytes beyond original executable section VirtualSize up to FileAlignment-rounded SizeOfRawData are file padding.',dict(section=s.Name.decode().rstrip('\0'),virtual_size=s.Misc_VirtualSize,raw_size=s.SizeOfRawData))
 if m['id']=='d3dpmesh_dll__849fccfbfe3a':
  assert im[0xb003:0xb00a]==bytes.fromhex('83bd98fdffff70') and im[0xb010:0xb025]==bytes.fromhex('8b8598fdffff33c98a8849b0005aff248d25b0005a')
  mapping=im[0xb049:0xb0ba];assert len(mapping)==113 and max(mapping)==8
  dat(0x5a00b049,0x5a00b0ba,'bytes','Unsigned CMP stack_index,70h; JA default; same stack_index loaded into EAX; zeroed ECX receives byte map[EAX], proving exactly113 entries.',dict(guard='5a00b003',map_count=113,max_index=8,dispatch='5a00b01e'))
  dat(0x5a00b025,0x5a00b049,'pointer32','Nine-slot native switch table: maximum of exact113-entry byte map is8; final slot is default case.',dict(targets=[hex(x) for x in struct.unpack('<9I',im[0xb025:0xb049])]))
 if m['id']=='d3drm8f_dll__ee8772fb04d1':
  assert struct.unpack('<4I',im[0x1dfe8:0x1dff8])==(0,255,65535,16777215)
  dat(0x5445dfe8,0x5445dff8,'bytes','Four byte-count masks0,FF,FFFF,FFFFFF read by CS:[ECX*4+5445dfe8], with ECX masked by3 before use.',dict(read_addresses=['5445e406','5445e825']))
 if m['id']=='d3dxof_dll__073c92dd64aa':
  assert im[0xf0d5:0xf0d8]==bytes.fromhex('908bff')
  dat(base+0xf0d5,base+0xf0d8,'bytes','NOP/MOV EDI,EDI identity alignment exactly between the independently bounded17-byte switch map and following pointer table.',dict(previous_map=[hex(base+0xf0c4),17],next_pointer_table=hex(base+0xf0d8)))
  why='Contiguous original memmove routine begins with EBP frame setup; forward/backward overlap paths and TEST EDI,3 guard all later alignment cases. No direct call enters interior fragments; preserve tables and join code to the original entry.'
  joins.append(('58891d50','58892084','58891d50',evidence('function-join',0x58891d50,0x58892085,why,dict(entry_signature='558bec57568b750c',upstream_guard='58891d70 TEST EDI,3; JNZ 58891d8c'))))
 if m['id']=='d3drg8f_dll__adbaa936be7b':
  a=0x54469964;e=0x544699a4;rel={base+x.rva for b in pe.DIRECTORY_ENTRY_BASERELOC for x in b.entries if x.type==3};targets=struct.unpack('<16I',im[a-base:e-base]);assert all(x in rel for x in range(a,e,4));assert all(base+0x1000<=t<base+0x30000 for t in targets)
  dat(a,e,'pointer32','Sixteen original HIGHLOW-relocated native pointers, selected by MOV table-address constants and indexed read at5446a7fe; erroneous JMP at5446998c was decoded from pointer bytes.',dict(targets=[hex(t) for t in targets],indexed_read='5446a7fe',selection_sites=['5446a749','5446a762','5446a778','5446a78e','5446a7a4','5446a7c8','5446a7de','5446a7e5']))
  assert im[0x29926:0x2992c]==bytes.fromhex('0335b4824754')
  code.append(('54469926','5446994b','54468236',evidence('code-repair',0x54469926,0x5446994c,'Native fallthrough at54469920 reaches six-byte ADD ESI,[544782b4]; false pointer-as-JMP created a conflicting entry at its final byte5446992b.',dict(previous='54469920 033d74824754',owner='54468236'))))
 if m['id']=='d3drm16f_dll__0738af966c7d':
  for a,raw,target in [(0x5445e993,'eb00',0x5445e995),(0x5445e9bd,'eb1e',0x5445e9dd)]:
   assert im[a-base:a-base+2]==bytes.fromhex(raw)
   code.append((f'{a:08x}',f'{a+1:08x}','5445e224',evidence('owned-unreachable-instruction',a,a+2,'Original short JMP immediately after an unconditional JMP; target is existing native code. Retain compiled unreachable instruction in preceding triangle function body.',dict(target=target,owner='5445e224'))))
  assert struct.unpack('<4I',im[0x1e1cc:0x1e1dc])==(0,255,65535,16777215)
  dat(0x5445e1cc,0x5445e1dc,'bytes','Four exact byte-count masks0,FF,FFFF,FFFFFF. Native16-bit rasterizer uses entries0 and2 through CS:[ECX*8+5445e1cc] after AND ECX,3 and SHR ECX,1; unused odd mask entries remain retained constant data.',dict(read_addresses=['5445e5ec','5445ea0f']))
  for a,name,signature in [(0x5445e1dc,'retained_rasterizer_row_address','8bfa0faf3dc0044a54'),(0x5445e224,'retained_rasterizer_triangle','535556570683ec08')]:
   assert im[a-base:a-base+len(bytes.fromhex(signature))]==bytes.fromhex(signature)
   seeds.append((f'{a:08x}',name,evidence('entry',a,a+32,'Exact retained rasterizer code: row-address helper called from the triangle routine, and aligned register-save prologue after helper RET. Known caller to outer triangle entry is not claimed.',dict(signature=signature))))
 (d/'specific-evidence.json').write_text(json.dumps(dict(module=m['id'],source=m['primary_location'],sha256=m['sha256'],records=records),indent=2)+'\n')
 for filename,head,rows in [('specific-data.tsv','start\tend\tkind\tlabel\tevidence',data),('specific-code.tsv','start\tend\towner\tevidence',code),('specific-seeds.tsv','address\tname\tevidence',seeds),('specific-join.tsv','start\tend\towner\tevidence',joins)]:
  (d/filename).write_text(head+'\n'+''.join('\t'.join(x)+'\n' for x in rows))
 print(m['id'],len(data),len(code),len(seeds),len(joins))
