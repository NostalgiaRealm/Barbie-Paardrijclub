#!/usr/bin/env python3
"""Index auxiliary PE decompiler diagnostics against original native instructions."""
from pathlib import Path
import csv,hashlib,json,re,collections
import pefile
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
from capstone.x86 import X86_OP_MEM
r=Path('original-game-decompiled');cs=Cs(CS_ARCH_X86,CS_MODE_32);cs.detail=True;report=[]
for m in json.loads((r/'inventory/modules.json').read_text()):
 mid=m['id']
 if m['format']!='PE32' or mid.startswith(('d3d','brc_','mss32_','smack','setup-engine_exe')):continue
 p=pefile.PE(str(r/m['primary_location']));im=p.get_memory_mapped_image();b=p.OPTIONAL_HEADER.ImageBase;imports={i.address:(d.dll.decode(),i.name.decode() if i.name else '#'+str(i.ordinal)) for d in getattr(p,'DIRECTORY_ENTRY_IMPORT',[]) for i in d.imports};out=r/'decompiled'/mid;items=[]
 for f in csv.DictReader((out/'functions.csv').open()):
  content=(out/f['per_function_file']).read_text();warns=re.findall(r'/\* WARNING(?: \([^)]*\))?:(.*?)\*/',content,re.S)
  for text in warns:
   warning=' '.join(text.split());address=re.search(r'(?:0x|ram,0x)([0-9a-f]{8})',warning)
   item={'function':f['address'],'name':f['name'],'file':f['per_function_file'],'warning':warning}
   if address:
    at=int(address[1],16);item['address']=f'{at:08x}';seq=list(cs.disasm(im[at-b:at-b+24],at));item['native_prefix']=[f'{i.address:08x} {i.bytes.hex()} {i.mnemonic} {i.op_str}' for i in seq[:5]]
    if warning.startswith('Could not recover jumptable') and seq:
     i=seq[0];op=i.operands[0] if i.operands else None
     if i.mnemonic=='jmp' and op and op.type==X86_OP_MEM and not op.mem.base and not op.mem.index and op.mem.disp&0xffffffff in imports:
      item['classification']='original-PE-import-tailcall';item['import']=imports[op.mem.disp&0xffffffff]
     else:item['classification']='indirect-flow-needs-disposition'
   if warning.startswith(('Removing unreachable','Possible PIC','Instruction at','Could not find normalized')):item['classification']='control-reconstruction-needs-disposition'
   items.append(item)
  if 'halt_baddata' in content:items.append({'function':f['address'],'name':f['name'],'file':f['per_function_file'],'classification':'halt-baddata-needs-disposition'})
 report.append({'module':mid,'input_sha256':m['sha256'],'decompiled_sha256':hashlib.sha256((out/'decompiled.c').read_bytes()).hexdigest(),'diagnostics':items})
(r/'inventory/auxiliary-c-flow-audit.json').write_text(json.dumps(report,indent=2)+'\n')
for m in report:
 active=[i for i in m['diagnostics'] if i.get('classification','').endswith('needs-disposition')]
 if active:
  print(m['module'],len(active))
  for i in active:print(' ',i['function'],i.get('address',''),i.get('warning',i['classification']),'; '.join(i.get('native_prefix',[])[:1]))
