#!/usr/bin/env python3
"""Find complete HC v5 script remnants outside current OMT directory members.

Search includes all source bytes. Accept only bounded envelopes with all native
opcode boundaries and complete uniquely indexed symbol tables. These remnants
are not current assets and do not establish reachable game behavior.
"""
from pathlib import Path
import hashlib,json,re,struct
from omt_extract import script
ROOT=Path(__file__).resolve().parents[2]
BASE=ROOT/'original-game-decompiled/authored-content'
idx=json.loads((BASE/'omt-index.json').read_text())
handlers={x['opcode']:x for x in json.loads((BASE/'hc-script-opcodes.json').read_text())['handlers']}
rows=[];missing=[]
for a in idx['archives']:
 b=(ROOT/a['archive']).read_bytes();manifest=json.loads((BASE/'archives'/Path(a['archive']).stem/'manifest.json').read_text())
 active={m['offset']:m for m in manifest['members'] if m['type']=='SCR '};found=set()
 for hit in re.finditer(b'\x05\x00\x00\x00',b):
  o=hit.start()
  try:
   end=struct.unpack_from('<I',b,o+4)[0]
   if not 8<=end<=len(b)-o-4 or end%2:continue
   count=struct.unpack_from('<I',b,o+end)[0]
   if count>min(4096,(len(b)-o-end-4)//12):continue
   p=o+end+4;symbols=[]
   for _ in range(count):
    i,t,n=struct.unpack_from('<III',b,p);p+=12
    if i>=count or t>2 or n>min(1000,len(b)-p):raise ValueError()
    name=b[p:p+n];p+=n
    if (not name and t!=1) or any(x<32 or x==127 for x in name):raise ValueError()
    symbols.append(i)
   if sorted(symbols)!=list(range(count)):continue
   q=o+8;instructions=[]
   while q<o+end:
    op=struct.unpack_from('<H',b,q)[0]
    if op not in handlers:raise ValueError()
    q+=2+handlers[op]['operand_bytes'];instructions.append(op)
   if q!=o+end:continue
   # An empty envelope is indistinguishable from ordinary binary data, except
   # when referenced by the real archive directory.
   if not count and not instructions and o not in active:continue
   row={'archive':a['archive'],'offset':o,'end':p,'active_member_id':active.get(o,{}).get('id'),'symbol_count':count,'instruction_count':len(instructions)}
   if o in active:found.add(o)
   else:
    regions=[{'kind':'free-block',**r} for r in manifest['free_blocks'] if r['offset']<=o and p<=r['offset']+r['size']]
    regions.extend({'kind':'member-allocation','type':r['type'],'id':r['id'],'offset':r['offset'],'size':r['size']} for r in manifest['members'] if r['offset']<=o and p<=r['offset']+r['size'])
    row['containing_regions']=regions
    raw=b[o:p];folder=BASE/'residual-scripts'/Path(a['archive']).stem/'scripts';folder.mkdir(parents=True,exist_ok=True)
    target=folder/f'{o:08x}.json';rawpath=target.with_suffix('.bin');rawpath.write_bytes(raw)
    d=script(raw);d['member']={'archive':a['archive'],'archive_sha256':a['sha256'],'type':'SCR-remnant','id':None,'name':None,'offset':o,'size':len(raw),'sha256':hashlib.sha256(raw).hexdigest(),'extracted_path':str(rawpath.relative_to(ROOT)),'status':'unindexed-remnant; not a current directory member','containing_regions':regions}
    target.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n');row['recovered_path']=str(target.relative_to(ROOT))
   rows.append(row)
  except (ValueError,struct.error):pass
 missing.extend({'archive':a['archive'],'offset':o,'id':m['id']} for o,m in active.items() if o not in found)
summary={'archives_scanned':len(idx['archives']),'bytes_scanned':sum(a['size'] for a in idx['archives']),'active_script_envelopes_confirmed':sum(x['active_member_id'] is not None for x in rows),'residual_script_envelopes_recovered':sum(x['active_member_id'] is None for x in rows),'missed_active_scripts':missing,'scope':'Complete structurally valid HC v5 envelopes only. Unindexed remnants are separately recovered and are not assigned active cues or invented names. Partial overwritten residual bytes remain in original archives.'}
(BASE/'native-evidence/full-archive-script-signature-scan.json').write_text(json.dumps({'summary':summary,'candidates':rows},indent=2)+'\n')
print(json.dumps(summary,indent=2))
