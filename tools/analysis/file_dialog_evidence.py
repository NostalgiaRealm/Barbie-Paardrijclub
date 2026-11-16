#!/usr/bin/env python3
"""Read-only native evidence for Barbie's common-dialog adapter contract."""
from pathlib import Path
import csv, hashlib, json, struct
import capstone, pefile
from capstone.x86_const import X86_OP_IMM, X86_OP_MEM

ROOT=Path(__file__).resolve().parents[2]
D=ROOT/'original-game-decompiled/decompiled/brc_exe__8ee045a38189'
OUT=ROOT/'original-game-decompiled/authored-content/native-evidence/residual-proof'
SNAP=OUT/'file-dialog-original-disassembly';SNAP.mkdir(parents=True,exist_ok=True)
binary=ROOT/'original-game-decompiled/original/disc/brc.exe'
pe=pefile.PE(str(binary));im=pe.get_memory_mapped_image();base=pe.OPTIONAL_HEADER.ImageBase
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
functions=list(csv.DictReader((D/'functions.csv').open()))
calls=list(csv.DictReader((D/'calls.csv').open()))
constructors=[r for r in calls if r['target'] in ['0045f1b0','0045f300']]
assert len(constructors)==20
owners={r['caller'] for r in constructors}
categories={
 'profile-named-paths': {
  'functions':['00401d50','004274c0','004281e0','00428460','00429550','00429790'],
  'proof':'Default path objects are assigned explicit assembled path strings via Path slot8 (0045f480), copied into File via0045efe0, then deleted. File operations read/write/check/delete those paths. GUI/animation calls at slot0xc within signin constructor004274c0 have other receiver objects, not the newly allocated path local.'},
 'canvas-file-paths': {
  'functions':['00404220','00404430','004045b0','00404840','00404d90'],
  'proof':'Parameterized path constructor0045f300 receives an already assembled string. The local path is passed to File setter0045efe0 / File slot0x1c, used for typed canvas-file I/O, then destroyed. No path method0xc call or persistence of the path object outside that flow.'},
 'preferences-file-paths': {
  'functions':['00421520','00422140'],
  'proof':'Explicit parameterized path copied to File via0045efe0; preferences constructor checks existence and reads8 bytes, save00422140 writes8 bytes through0045ec30. Other slot0xc calls in00421520 initialize scene objects before the path exists.'},
 'archive-path': {
  'functions':['0044cd20'],
  'proof':'Archive constructor passes its filename argument to0045f300, copies the resulting path to its File stream (slot0x1c), and performs archive reads/seeks. No chooser fallback if the file fails; its native exception path is separate.'},
 'existing-stream-handle-paths': {
  'functions':['0044d400','0044f830','00451d30'],
  'proof':'Default local path receives a copy from an existing File via File slot0x20 (0045f000). Consumers inspect the underlying OS path/handle, create a second stream or load embedded media, then destroy the local. Calls at stream slot0xc are File seek0045ee90, not Path chooser0045f5b0.'},
 'embedded-file-path': {
  'functions':['0045e500'],
  'proof':'Every File construction embeds one Path at File+0xc. File setter0045efe0 adjusts this to File+0xc and calls Path+4 copy; getter0045f000 calls destination Path+4 copy. Neither exposes the embedded Path as a returned object pointer. Remaining File methods use OS path/handle fields directly or ordinary File methods, never Path+0xc.'},
}
assert set().union(*(set(x['functions']) for x in categories.values()))==owners
path_table=[{'slot':i*4,'target':f'{v:08x}'} for i,v in enumerate(struct.unpack_from('<4I',im,0x7f4c88-base))]
assert [x['target'] for x in path_table]==['0045f2e0','0045f520','0045f480','0045f5b0']
file_tables={f'{a:08x}':[{'slot':i*4,'target':f'{v:08x}'} for i,v in enumerate(struct.unpack_from('<13I',im,a-base))]
             for a in [0x7f4c50,0x7f4528]}
file_methods={x['target'] for values in file_tables.values() for x in values}
relevant=owners|file_methods|{'0045f1b0','0045f300','0045f2e0','0045f460','0045f480','0045f520','0045f5b0','0045e580',
 '0045efe0','0045f000','0044eb00','0044e690','00422440','00422720','00422920'}
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32);md.detail=True
tracked={0x45f1b0,0x45f300,0x45f5b0,0x7f4c88,0x7f4c94}
audit={'direct_edges':[],'other_code_references':[],'data_pointers':[],
       'slot0c_calls_in_constructor_owners':[],'path_vtable_materializations':[]}
seen=set();snapshots=[]
for f in functions:
 lines=[]
 for body in f['body_ranges'].split(';'):
  start,end=(int(x,16) for x in body.split('-'))
  for ins in md.disasm(im[start-base:end-base+1],start):
   text=f'{ins.address:08x} {ins.bytes.hex():24} {ins.mnemonic} {ins.op_str}'
   if f['address'] in relevant:lines.append(text)
   if ins.address in seen:continue
   seen.add(ins.address);row={'owner':f['address'],'site':f'{ins.address:08x}','instruction':text}
   for op in ins.operands:
    value=op.imm&0xffffffff if op.type==X86_OP_IMM else op.mem.disp&0xffffffff if op.type==X86_OP_MEM else None
    if value in tracked:
     if value==0x7f4c88:audit['path_vtable_materializations'].append(row)
     else:audit['direct_edges' if op.type==X86_OP_IMM and ins.mnemonic in ['call','jmp'] else 'other_code_references'].append(dict(row,target=f'{value:08x}'))
    if f['address'] in owners and ins.mnemonic=='call' and op.type==X86_OP_MEM and op.mem.disp==12:
     audit['slot0c_calls_in_constructor_owners'].append(row)
 if lines:
  p=SNAP/(f['address']+'.asm');p.write_text('\n'.join(lines)+'\n')
  c=next((D/'functions').glob(f['address']+'_*.c'))
  snapshots.append({'function':f['address'],'disassembly':str(p.relative_to(ROOT)),'sha256':sha(p),'canonical_c':str(c.relative_to(ROOT)),'canonical_c_sha256':sha(c)})
for s in pe.sections:
 if s.Characteristics & 0x20000000:continue
 raw=s.get_data();va=base+s.VirtualAddress
 for target in tracked:
  offset=0;pattern=struct.pack('<I',target)
  while (offset:=raw.find(pattern,offset))>=0:
   audit['data_pointers'].append({'address':f'{va+offset:08x}','target':f'{target:08x}'})
   offset+=1
assert not [x for x in audit['direct_edges'] if x['target']=='0045f5b0']
assert not audit['other_code_references'],audit['other_code_references']
assert audit['data_pointers']==[{'address':'007f4c94','target':'0045f5b0'}],audit['data_pointers']
assert {x['owner'] for x in audit['path_vtable_materializations']}=={'0045f1b0','0045f300','0045f460'}
assert len([x for x in audit['direct_edges'] if x['target'] in ['0045f1b0','0045f300']])==20
audit['distinct_original_instructions']=len(seen)
slot_dispositions={}
for site in ['004215e3','00421637','00421859','00421897','004218d5']:
 slot_dispositions[site]='Preferences scene/resource object construction. All precede the local Path construction00421a49; the receiver is a scene resource, not that path.'
for site in ['004275bd','0042762a','00427697','00427704','00427771','00427875','0042799c']:
 slot_dispositions[site]='Signin scene/resource/palette construction. All precede first local Path construction00427a35; receiver is the constructed scene resource or its nested palette object.'
slot_dispositions.update({
 '0044ce87':'Archive serializer nested buffer object (this+8 then+8), obtaining data pointer for a subsequent File write. Not the local Path.',
 '0044cea7':'Archive serializer object at this+8, reset/seek operation after buffer write. Local Path was copied into File, not used as this receiver.',
 '0044d6c2':'Resource archive File at param1+4, slot0xc=0045ee90: SetFilePointer seek to member offset.',
 '0044f8fd':'Streaming-audio File at this+0x30, VMT007f4528 slot0xc=0045ee90; seek copied stream handle to original position.',
 '00452144':'Typed archive container lookup for a Canv member in HCAn fallback frame construction; receiver is archive param1, not temporary Path.',
 '004522f2':'Existing file/stream receiver; seek after embedded SmackOpen. Path has already been destroyed at0045228f.',
 '004523ff':'New graphics world/surface allocation method with dimensions. No Path receiver.',
 '0045254d':'Alternative graphics world/surface allocation with dimensions. No Path receiver.',
 '00452b87':'Animation frame object from004511c0, frame-duration method with float argument. No Path receiver.',
})
assert set(slot_dispositions)=={x['site'] for x in audit['slot0c_calls_in_constructor_owners']}
for row in audit['slot0c_calls_in_constructor_owners']:row['receiver_disposition']=slot_dispositions[row['site']]
dialog_calls=[x for x in calls if any(name in x['target_name'] for name in ['GetOpenFileNameA','GetSaveFileNameA','PrintDlgA','ResetDCA'])]
assert {x['caller'] for x in dialog_calls if 'FileNameA' in x['target_name']}=={'0045f5b0'}
assert {x['caller'] for x in dialog_calls if 'PrintDlgA' in x['target_name'] or 'ResetDCA' in x['target_name']}=={'0044eb00'}
inputs=[binary,D/'functions.csv',D/'calls.csv',D/'imports.csv',ROOT/'source/host/user32.js',ROOT/'source/host/gdi32.js',Path(__file__)]
result={'scope':'Read-only static original-BRC common-dialog reachability and browser contract. No new gameplay, runtime patch, or printing invocation.',
 'conclusion':{'picker':'Generic retained framework capability; not invoked by the recovered shipped Path object flows.',
               'confidence_scope':'20 original constructor sites plus embedded File path lifetime and method audit; valid original objects and shipped code. Not a proof about forged objects, arbitrary memory writes, external framework callers or a browser run of every activity.',
               'runtime_change_required_by_this_evidence':False},
 'summary':{'path_constructor_sites':20,'default_constructor_sites':12,'parameterized_constructor_sites':8,'constructor_owner_functions':len(owners),
            'picker_direct_calls':0,'picker_data_pointer_sites':1,'path_vtable_materialization_owners':3,
            'constructor_owner_slot0c_calls':len(slot_dispositions),'original_import_calls':dialog_calls},
 'path_vtable':{'address':'007f4c88','entries':path_table,'slot_meanings':['destructor','copy explicit path','set explicit path','native open/save picker']},
 'file_vtables':file_tables,'construction_flow_dispositions':categories,'instruction_audit':audit,
 'print_contract':{'original_function':'0044eb00','PrintDlgA_call':'0044eb29','PRINTDLG_bytes':66,'flags':'0x500','meaning':'PD_RETURNDC | PD_RETURNDEFAULT',
  'DEVMODE_orientation_field':'byte offset44, short2 (landscape)','ResetDCA_call':'0044eb5e',
  'caller':'0044e690 at0044e6c8; callers00422440/00422720/00422920',
  'native_result':'Free DEVNAMES; lock DEVMODE, set orientation2, ResetDCA, unlock/free DEVMODE; return hDC. Printing caller handles null DC.',
  'browser_contract':'PrintDlgA returns browser-printer DEVMODE/DEVNAMES and a print DC. ResetDCA re-creates landscape3150x2400 surface. EndPage hands rendered pixels to browser printing. This check establishes source compatibility, not a new print-output observation.',
  'comment_provenance':'Existing user32.js comment mentions Maisy Bitmap.r32 addresses; those are inherited reference notes. The exact Barbie anchors above are authoritative. No runtime/comment edit made because the current validated source hashes are stable.'},
 'inputs':[{'path':str(p.relative_to(ROOT)),'sha256':sha(p)} for p in inputs], 'function_evidence':snapshots}
(OUT/'file-dialogs.json').write_text(json.dumps(result,indent=2)+'\n')
print(json.dumps({'summary':result['summary'],'instruction_count':len(seen),'snapshots':len(snapshots)},indent=2))
