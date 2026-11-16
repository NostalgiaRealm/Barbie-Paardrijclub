#!/usr/bin/env python3
"""Reconcile corrected native flow, finite dispatch records, and runtime boundaries.

This is an analysis inventory. It never rewrites source binaries or equates
reconstructed pseudocode with exact, buildable authored source.
"""
import bisect,csv,hashlib,json,re,struct
from pathlib import Path
import pefile
R=Path(__file__).resolve().parents[1];O=R/'inventory/game-runtime-flow'
MIDS=['brc_exe__8ee045a38189','mss32_dll__accfc15fa592','smackw32_dll__f9b2fdb5ebc8']
mods=json.loads((R/'inventory/modules.json').read_text());reports=[]
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def csvrows(p):return list(csv.DictReader(p.open()))
for mid in MIDS:
 m=next(m for m in mods if m['id']==mid);D=R/'decompiled'/mid;pe=pefile.PE(str(R/m['primary_location']));im=pe.get_memory_mapped_image();base=pe.OPTIONAL_HEADER.ImageBase
 assert sha(R/m['primary_location'])==m['sha256'];fs=csvrows(D/'functions.csv');byentry={int(f['address'],16):f for f in fs}
 ranges=[]
 for f in fs:
  for q in f['body_ranges'].split(';'):
   a,b=(int(v,16) for v in q.split('-'));ranges.append((a,b,f['address']))
 ranges.sort();starts=[a for a,b,f in ranges]
 def owner(a):
  i=bisect.bisect_right(starts,a)-1
  return ranges[i][2] if i>=0 and a<=ranges[i][1] else None
 sections=[(base+s.VirtualAddress,base+s.VirtualAddress+s.Misc_VirtualSize) for s in pe.sections if s.Characteristics&0x20000000]
 ins={};lines=(D/'disassembly.asm').read_text().splitlines()
 for line in lines:
  z=re.match(r'^([0-9a-f]{8})  ([0-9a-f]+) +([A-Z][^\n]*)$',line)
  if z:
   a=int(z[1],16);raw=bytes.fromhex(z[2]);assert im[a-base:a-base+len(raw)]==raw
   ins[a]=dict(bytes=z[2],assembly=z[3],owner=owner(a))
 iat={i.address:dict(library=x.dll.decode(),name=i.name.decode() if i.name else '#'+str(i.ordinal)) for x in getattr(pe,'DIRECTORY_ENTRY_IMPORT',[]) for i in x.imports}
 warnings=[];sites={};supplements=[]
 for f in fs:
  text=(D/f['per_function_file']).read_text()
  assert 'halt_baddata' not in text,(mid,f['address'])
  ws=re.findall(r'/\* WARNING:.*?\*/',text,re.S)
  for w in ws:
   z=re.search(r'(?:jumptable|Jumptable) at 0x([0-9a-f]+)',w)
   if z:sites.setdefault(int(z[1],16),[]).append(f['address'])
   warnings.append(dict(function=f['address'],text=w))
  if any(x in text for x in ['Removing unreachable block','Type propagation algorithm','Stack frame is not setup','Unable to track spacebase','Ignoring partial resolution','Could not find normalized']):
   p=O/mid/'without-unreachable-elimination'/(f['address']+'.c');assert p.exists(),p
   st=p.read_text();assert 'halt_baddata' not in st,(mid,p)
   supplements.append(dict(function=f['address'],file=str(p.relative_to(R)),sha256=sha(p),bytes=p.stat().st_size,
      coverage='Supplemental C retains branches normally removed by the unreachable-code pass; original disassembly remains authoritative for register and stack idioms.'))
 # Exact PE relocation cells pointing to code, excluding immediates in code.
 metadata=[]
 for block in getattr(pe,'DIRECTORY_ENTRY_BASERELOC',[]):
  for rel in block.entries:
   if rel.type!=3:continue
   src=base+rel.rva;t=struct.unpack_from('<I',im,rel.rva)[0]
   if any(a<=t<b for a,b in sections) and not any(a<=src<b for a,b in sections):
    assert t in ins,(mid,hex(src),hex(t));metadata.append(dict(source=f'{src:08x}',target=f'{t:08x}',owner=owner(t),is_function_entry=t in byentry))
 (O/(mid+'.metadata-code-pointers.json')).write_text(json.dumps(dict(input_sha256=m['sha256'],basis='PE HIGHLOW relocations in non-executable sections whose stored values point into executable sections.',pointers=metadata,not_instruction_starts=[]),indent=2)+'\n')
 # brc.exe has stripped relocation information. Native immediate object-table
 # assignments provide a separate positive seed set; contiguous tables can
 # touch, so the runs below deliberately do not assert class/vtable lengths.
 assigned=[]
 if mid.startswith('brc'):
  roots={}
  for a,row in ins.items():
   z=re.fullmatch(r'MOV dword ptr \[[^]]+\],0x([0-9a-f]+)',row['assembly'])
   if not z:continue
   v=int(z[1],16)
   if 0x7f0000<=v<0x810000 and struct.unpack_from('<I',im,v-base)[0] in ins:roots.setdefault(v,[]).append(a)
  for v,refs in sorted(roots.items()):
   cells=[];a=v
   while True:
    t=struct.unpack_from('<I',im,a-base)[0]
    if not any(lo<=t<hi for lo,hi in sections):break
    assert t in ins,(mid,hex(a),hex(t));cells.append(dict(cell=f'{a:08x}',target=f'{t:08x}',owner=owner(t)));a+=4
   assigned.append(dict(address=f'{v:08x}',native_stores=[f'{x:08x}' for x in refs],cells=cells))
  (O/'brc-vtable-pointers.json').write_text(json.dumps(dict(input_sha256=m['sha256'],basis='Native immediate stores to non-code data whose first cell is a decoded instruction. Runs stop at first non-text value; contiguous native tables may share one run, so these are positive pointer seeds rather than asserted class table lengths.',tables=assigned,not_instruction_starts=[]),indent=2)+'\n')
 # Recover floating-point class dispatch exactly, including alternate entries
 # within existing native functions. This is an interprocedural tail dispatch:
 # target functions remain separate; their machine-code entry offsets survive.
 math=[]
 descriptors=[0x808e04] if mid.startswith('brc') else [0x2003c714,0x2003c764,0x2003c784,0x2003c7a4] if mid.startswith('mss') else []
 for v in descriptors:
  n=im[v-base];name=im[v-base+1:v-base+1+n].decode('ascii');arity=im[v-base+13];assert arity in [1,2]
  count=4 if arity==1 else 16;ts=struct.unpack_from('<'+'I'*count,im,v-base+16);assert all(t in ins and owner(t) for t in ts)
  math.append(dict(address=f'{v:08x}',name=name,arity=arity,operation_id=im[v-base+14],raw_header=im[v-base:v-base+16].hex(),cells=[dict(cell=f'{v+16+4*i:08x}',target=f'{t:08x}',owner=owner(t),is_function_entry=t in byentry) for i,t in enumerate(ts)]))
 if math:
  # Locate the exact 16-byte FXAM classification lookup via native MOV EBX.
  start=0x7e25f0 if mid.startswith('brc') else 0x2002b3a0
  lutins=next((a,r) for a,r in sorted(ins.items()) if start<=a<start+0x40 and r['assembly'].startswith('MOV EBX,0x'))
  lut=int(lutins[1]['assembly'].split('0x')[1],16);lookup=list(im[lut-base:lut-base+16]);assert set(lookup)=={0,4,8,12}
  mathproof=dict(descriptors=math,classification_lookup=dict(address=f'{lut:08x}',bytes=lookup),
   formula='One argument: descriptor + 16 + lookup[FXAM-derived nibble]. Two arguments: descriptor + 16 + (lookup[first] OR (lookup[second] << 2)); lookup values 0,4,8,12 bound the 4/16 pointer cells.',
   main_usage='Only exp descriptor remains in brc; no native direct caller or static pointer to generic 007e25f0/007e2657 was discovered. Retained unreferenced CRT helpers are parameterized dispatch routines, not missing authored switch bodies.' if mid.startswith('brc') else 'Eight native wrapper entries at 20025980..200259c2 load these four descriptor addresses into EDX before entering one/two-argument dispatch wrappers.')
  (O/(mid+'.floating-dispatch.json')).write_text(json.dumps(mathproof,indent=2)+'\n')
 dispositions=[]
 for site,exports in sorted(sites.items()):
  native=ins[site];asm=native['assembly'];absolute=re.fullmatch(r'JMP dword ptr \[0x([0-9a-f]+)\]',asm)
  address=int(absolute[1],16) if absolute else None
  rec=dict(site=f'{site:08x}',exports=exports,native=native,status='resolved-boundary')
  if address in iat:
   rec.update(kind='PE import tail transfer',import_slot=f'{address:08x}',import_symbol=iat[address],evidence='Original import descriptor and FF25 instruction identify the destination; imported OS/API implementation is a native runtime boundary, not a local switch body.')
  elif mid.startswith('brc') and site in [0x7dda24,0x7dda32,0x7dda39,0x7ddc57]:
   rec.update(kind='Saved context / caller-supplied continuation',evidence='The original helper restores ESP/EBP or exchanges a caller-supplied stack continuation before its final indirect JMP. All helper instructions are retained; no local indexed table is read. Exact assembly distinguishes this from an unresolved finite switch.')
  elif mid.startswith('mss') and site in [0x20017369,0x20017377]:
   rec.update(kind='Register-save inline continuation',evidence='POP EAX obtains the return address; helper saves/restores general and segment registers, then JMP [EAX] uses the caller-provided inline pointer. No static original caller was discovered; no finite local dispatch table is assumed.')
  elif mid.startswith('mss') and site==0x20025b95:
   rec.update(kind='longjmp saved execution context',evidence='Native longjmp restores saved EBP/EBX/EDI/ESI, loads ESP from buffer+0x10, adds four, then jumps through buffer+0x14. This is a runtime continuation; supplemental C and original instructions retain it.')
  elif site in [0x7e2655,0x7e26e1,0x2002b405,0x2002b491]:
   rec.update(kind='Parameterized floating-point tail dispatcher',finite_descriptor_evidence=f'inventory/game-runtime-flow/{mid}.floating-dispatch.json',evidence='Native FXAM classification and bounded byte lookup select a callable handler from the descriptor argument. Every shipped descriptor cell points to an exported native instruction, including documented alternate entries; handlers remain separate functions.')
  elif mid.startswith('smack') and site==0x10007849:
   targets=[0x10007d60,0x100085d0,0x10008bc0,0x10008f60];assert all(t in byentry for t in targets)
   writes=[dict(site=f'{a:08x}',assembly=r['assembly']) for a,r in ins.items() if r['assembly'].startswith('MOV dword ptr [0x10015f88],')]
   assert len(writes)==4
   rec.update(kind='Selected sound-backend tail callback',targets=[f'{t:08x}' for t in targets],writes=writes,evidence='Four original backend initialization stores assign this callback slot. All four native targets have C; SmackSoundCheck tests backend-active global before the tail transfer. This is an interprocedural callback, not a local case body.')
  elif mid.startswith('brc') and re.fullmatch(r'JMP dword ptr \[(?:EAX|EDX) \+ 0x[0-9a-f]+\]',asm):
   rec.update(kind='Object virtual-method tail transfer',pointer_evidence='inventory/game-runtime-flow/brc-vtable-pointers.json',evidence='Immediately preceding native instructions obtain an object receiver/vtable (including explicit this-pointer adjustments) and jump to a fixed method slot. This is a method-call boundary, not an indexed intraprocedural switch. Every pointer in native-assigned code-pointer runs is an exported instruction.')
  else:raise AssertionError((mid,hex(site),asm))
  dispositions.append(rec)
 # Detect direct absolute stores into original executable sections. This is
 # deliberately a bounded scan, not an unsupported proof about all pointer writes.
 writes=[]
 for a,r in ins.items():
  z=re.match(r'(?:MOV[A-Z0-9.]*|ADD|SUB|XOR|AND|OR|INC|DEC|XCHG|FSTP?) (?:(?:byte|word|dword|qword|float|double|extended double) ptr )?\[0x([0-9a-f]+)\]',r['assembly'])
  if z and any(lo<=int(z[1],16)<hi for lo,hi in sections):writes.append(dict(site=f'{a:08x}',target=z[1],assembly=r['assembly']))
 apis=[r for r in csvrows(D/'imports.csv') if any(x in str(r) for x in ['VirtualAlloc','VirtualProtect','HeapCreate','GlobalAlloc','LoadLibrary','GetProcAddress'])]
 assert not csvrows(D/'failed_functions.csv')
 su=json.loads((D/'summary.json').read_text());assert su['functions']==su['decompiled']==len(fs)
 for rr in csvrows(D/'resources.csv'):
  if rr.get('file'):assert sha(D/rr['file'])==rr['sha256']
 report=dict(module=mid,input_sha256=m['sha256'],summary=su,functions_with_C=len(fs),flow_warning_sites=dispositions,
    all_current_computed_jump_warnings_classified=True,noncosmetic_supplements=supplements,warnings=warnings,
    metadata_code_pointer_count=len(metadata),native_assigned_code_pointer_roots=len(assigned),
    direct_absolute_executable_writes=writes,relevant_imports=apis,
    architectural_scan_limit='Exact absolute stores and import metadata were inspected. Dynamic pointer writes were not exhaustively proved absent; this scan alone is not a blanket no-self-modification claim.',
    original_copies=[dict(path=p,sha256=sha(R/p)) for p in m['locations']])
 assert all(x['sha256']==m['sha256'] for x in report['original_copies'])
 reports.append(report)
(O/'flow-dispositions.json').write_text(json.dumps(dict(scope='brc, Miles, Smacker native flow completion; not browser/runtime parity.',modules=reports),indent=2)+'\n')
print(json.dumps([dict(module=x['module'],C=x['functions_with_C'],remaining_classified_flow_sites=len(x['flow_warning_sites']),supplements=len(x['noncosmetic_supplements']),absolute_code_writes=len(x['direct_absolute_executable_writes'])) for x in reports]))
