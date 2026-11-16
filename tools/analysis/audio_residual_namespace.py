#!/usr/bin/env python3
"""Independent sound-load namespace evidence; do not infer unused from text absence."""
from pathlib import Path
import collections, csv, hashlib, json, struct
import capstone, pefile
from capstone.x86_const import X86_OP_IMM, X86_OP_MEM

ROOT = Path(__file__).resolve().parents[2]
R = ROOT / 'original-game-decompiled'
D = R / 'decompiled/brc_exe__8ee045a38189'
A = R / 'authored-content'
N = A / 'native-evidence'
OUT = N / 'residual-proof'
OUT.mkdir(parents=True, exist_ok=True)
sha = lambda p: hashlib.sha256(p.read_bytes()).hexdigest()
read = lambda p: json.loads(p.read_text())
binary = R / 'original/disc/brc.exe'
pe = pefile.PE(str(binary)); image = pe.get_memory_mapped_image(); base = pe.OPTIONAL_HEADER.ImageBase
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32); md.detail = True
functions = list(csv.DictReader((D / 'functions.csv').open()))
calls = list(csv.DictReader((D / 'calls.csv').open()))
selection = read(N / 'expanded-cue-selections.json')
semantics = read(N / 'native-cue-semantics.json')
ledger = read(N / 'expanded-asset-ledger.json')
residual = read(N / 'expanded-unreferenced-evidence.json')
loads = read(OUT / 'sound-load-calls.json')
groups = {g['id']: g for g in selection['groups']}

def text_at(address):
    end = image.index(0, address-base)
    return image[address-base:end].decode('cp1252')
def pointers(address, count):
    return [{'cell': f'{address+i*4:08x}', 'string': f'{v:08x}', 'name': text_at(v)}
            for i,v in enumerate(struct.unpack_from('<'+'I'*count, image, address-base))]
def names_for(group):
    return sorted(set(v['name'] for v in groups[group]['variants'] if v.get('name')))

# Every dynamic sound-load name, including load-only objects that might later
# play through their VMT rather than the central dispatch helper.
resolved = {}
for site, table in [('004237fc',0x8034d8),('00423814',0x8034e0),('0042382c',0x8034e8),('00423844',0x8034f0),('0042387d',0x803500)]:
    resolved[site] = {'kind':'two-surface-race-table', 'names':[r['name'] for r in pointers(table,2)],
                      'evidence':'00422e90 initializes +0x1fc to0/1; both rows retained as a conservative set.'}
resolved['00430c6d'] = {'kind':'horse-name-return', 'names':names_for('horse-name-generated'),
                       'evidence':'0041e530 formats DB0%d using the same index remap as0041d7a0/0041e5e0/0042b210; original selection domain0..59.'}
resolved['0043206c'] = {'kind':'bounded-pointer-loop', 'names':[r['name'] for r in pointers(0x805098,4)],
                       'evidence':'004317a0 advances pointer00805098 by4 while below008050a8.'}
for site in ['004398d4','004398e7','004398fa','0043990d','00439920']:
    resolved[site] = {'kind':'trail-generated-movement', 'names':names_for('trail-generated-movement'),
                      'evidence':'00439840 constructs eight rows of five prefix/suffix combinations before loading each; no inferred WAV filename.'}
resolved['00445730'] = {'kind':'rabbit-bounded-table-loop', 'names':[r['name'] for r in pointers(0x806ad8,12)],
                       'evidence':'00445710 iterates0,2,4,6,8,10 plus original input mode0/1.'}
resolved['0044c2b7'] = {'kind':'central-dispatch-forwarder', 'names':[],
                       'evidence':'0044c2a0 forwards its first name parameter unchanged; all its producers are retained separately.'}
assert {c['call_site'] for c in loads['calls'] if c['name_status']=='symbolic-native-expression'} == set(resolved)
for c in loads['calls']:
    c['resolution'] = resolved.get(c['call_site'])
    c['conservative_names'] = c['resolution']['names'] if c['resolution'] else [v['name'] for v in c['name_candidates']]

# Audit operand-level references rather than matching arbitrary four-byte code
# substrings (which frequently coincide with ModRM bytes).
cells = {int(r['address'],16) for r in residual['initial_pointer_cells']}
for c in loads['calls']:
    cells.update(v['address'] for v in c['name_sources'] if v['kind']=='initial-memory')
for g in selection['groups']:
    for v in g['variants']:
        for key in ['pointer_address','surface_pointer','suffix_pointer']:
            if key in v: cells.add(int(v[key],16))
cells.update(0x803534+i*4 for i in range(4))
entrypoints = {0x44c060,0x44c2a0,0x41d190,0x41d230,0x41d250,0x41d2e0,0x4136d0,0x41d7a0,0x44f140,0x44f620}
references=[]; code_escapes=[]; direct_edges=[]; slot98=[]; instruction_count=0
seen=set()
for f in functions:
    for item in f['body_ranges'].split(';'):
        start,end=(int(v,16) for v in item.split('-'))
        for ins in md.disasm(image[start-base:end-base+1],start):
            if ins.address in seen: continue
            seen.add(ins.address); instruction_count+=1
            if ins.mnemonic in ['call','jmp'] and ins.operands:
                op=ins.operands[0]
                if op.type==X86_OP_IMM and (op.imm & 0xffffffff) in entrypoints:
                    direct_edges.append({'owner':f['address'],'site':f'{ins.address:08x}','target':f'{op.imm & 0xffffffff:08x}','kind':ins.mnemonic})
                if op.type==X86_OP_MEM and op.mem.disp==0x98:
                    slot98.append({'owner':f['address'],'site':f'{ins.address:08x}','instruction':ins.mnemonic+' '+ins.op_str})
            for n,op in enumerate(ins.operands):
                value = op.imm & 0xffffffff if op.type==X86_OP_IMM else op.mem.disp & 0xffffffff if op.type==X86_OP_MEM else None
                if value in cells:
                    references.append({'owner':f['address'],'address':f'{ins.address:08x}','bytes':ins.bytes.hex(),
                                       'instruction':ins.mnemonic+' '+ins.op_str,'cell':f'{value:08x}', 'operand':n,
                                       'kind':'memory' if op.type==X86_OP_MEM else 'immediate',
                                       'access':op.access,'base':ins.reg_name(op.mem.base) if op.type==X86_OP_MEM else None,
                                       'index':ins.reg_name(op.mem.index) if op.type==X86_OP_MEM else None})
                if value in entrypoints and not(ins.mnemonic in ['call','jmp'] and op.type==X86_OP_IMM):
                    code_escapes.append({'owner':f['address'],'address':f'{ins.address:08x}','target':f'{value:08x}',
                                         'instruction':ins.mnemonic+' '+ins.op_str})
data_escapes=[]
for s in pe.sections:
    if s.Characteristics & 0x20000000: continue
    raw=s.get_data(); va=base+s.VirtualAddress
    for address in sorted(cells | entrypoints):
        pattern=struct.pack('<I',address); at=0
        while True:
            at=raw.find(pattern,at)
            if at<0: break
            data_escapes.append({'address':f'{va+at:08x}','target':f'{address:08x}','section':s.Name.rstrip(b'\0').decode()})
            at+=1
table_writes=[r for r in references if r['kind']=='memory' and r['access'] & capstone.CS_AC_WRITE]
address_materializations=[r for r in references if r['kind']=='immediate' or r['instruction'].startswith('lea ')]

# Source-specific namespaces stay distinct even when they happen to share names.
names=collections.defaultdict(list)
def add(name, source):
    if name: names[name.casefold()].append(source)
for c in selection['calls']:
    for name in c.get('expanded_names',[]): add(name,{'kind':'native-dispatch-producer','site':c['call_site']})
for c in loads['calls']:
    for name in c['conservative_names']: add(name,{'kind':'native-load-producer','site':c['call_site']})
script=read(A/'hc-script-audio-cues.json')['cues']
dynamic_script=[]
for c in script:
    sound=c['arguments']['sound']; name=sound.get('literal')
    if name is not None: add(name,{'kind':'indexed-script-op62','archive':c['archive'],'script':c['script_id'],'offset':c['instruction_offset']})
    else: dynamic_script.append(c)
assert len(dynamic_script)==1 and dynamic_script[0]['arguments']['sound']['symbol']['name']=='startSound'
for v in semantics['race_start_sound']['table']: add(v['name'],{'kind':'native-script-startSound-assignment','cell':v['pointer_address']})
for c in semantics['script_voice_event_calls']: add(c['sound_lookup_name'],{'kind':'script-voice-prefix','archive':c['archive'],'offset':c['instruction_offset']})
for c in read(A/'hc-animation-audio-cues.json')['cues']: add(c['sound_name'],{'kind':'indexed-HCAn-frame','archive':c['source_archive'],'member':c['animation_id'],'sequence':c['sequence_index'],'frame':c['frame_index']})
rows=[]
for a in ledger['assets']:
    if a['kind']!='WAVE':continue
    refs=names.get(a['member_name'].casefold(),[])
    rows.append({'asset_id':a['id'],'name':a['member_name'],'archive':a['source_archive'],'path':a['path'],'sha256':a['sha256'],
                 'conservative_name_producers':refs,'outside_recovered_load_namespace':not refs,
                 'global_unreachable_claim':False})
residual_ids={a['asset_id'] for a in residual['assets'] if not a['native_exact_NUL_strings'] and not a['authored_raw_name_occurrences']}
remaining=[a for a in rows if a['asset_id'] in residual_ids]

source_paths=[binary,D/'functions.csv',D/'calls.csv',N/'expanded-cue-selections.json',N/'expanded-asset-ledger.json',N/'expanded-unreferenced-evidence.json',N/'native-cue-semantics.json',A/'hc-script-audio-cues.json',A/'hc-script-events.json',A/'hc-animation-audio-cues.json',OUT/'sound-load-calls.json',ROOT/'tools/analysis/audio_residual_load_names.py',Path(__file__)]
result={'scope':'Independent conservative name-producer and native-table audit. Unknown aliasing paths remain explicit; do not infer global unused from namespace absence.',
        'inputs':[{'path':str(p.relative_to(ROOT)),'sha256':sha(p)} for p in source_paths],
        'summary':{'sound_load_calls':len(loads['calls']),'resolved_dynamic_load_sites':len(resolved),'candidate_name_count':len(names),
                   'WAVE_assets':len(rows),'assets_outside_recovered_load_namespace':sum(a['outside_recovered_load_namespace'] for a in rows),
                   'residual255_count':len(remaining),'residual255_new_name_matches':sum(not a['outside_recovered_load_namespace'] for a in remaining),
                   'native_instructions_inspected':instruction_count,'pointer_cells':len(cells),'operand_table_writes':len(table_writes),
                   'table_address_materializations':len(address_materializations),'native_entrypoint_code_escapes':len(code_escapes),
                   'native_entrypoint_data_escapes':sum(int(r['target'],16) in entrypoints for r in data_escapes),
                   'unlisted_direct_edges':sum(not any(c['call_site']==e['site'] and c['target']==e['target'] for c in calls) for e in direct_edges)},
        'load_calls':loads['calls'],'table_cells':[f'{c:08x}' for c in sorted(cells)],'table_references':references,
        'table_writes':table_writes,'address_materializations':address_materializations,'data_address_escapes':data_escapes,'entrypoint_code_escapes':code_escapes,
        'entrypoint_direct_calls':{f'{a:08x}':[c for c in calls if c['target']==f'{a:08x}'] for a in sorted(entrypoints)},
        'independent_direct_edges':direct_edges,'slot98_invocations':slot98,
        'native_generated_extra_formatter':{'function':'0041e530','return_buffer':'00809f04','format':'DB0%d','names':names_for('horse-name-generated')},
        'namespace':dict(sorted(names.items())),'assets':rows,'residual255':remaining,
        'open_proof_obligations':['Validate table-address materializations and any aliases before treating initial cells as immutable.',
          'Close all authored/event and virtual sound-object loading paths; absence from the recovered name set alone is not global reachability.']}
(OUT/'namespace-audit.json').write_text(json.dumps(result,indent=2)+'\n')
print(json.dumps(result['summary']))
