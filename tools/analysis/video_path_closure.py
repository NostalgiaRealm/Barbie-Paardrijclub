#!/usr/bin/env python3
"""Exact external-video producers from the supplied executable, never suffix matching.

Run with re-python. This is a bounded original-program/data proof, not a claim
about arbitrary edited archives, corrupted saves, or generic framework callers.
"""
from pathlib import Path, PureWindowsPath
import collections, csv, hashlib, json, re, struct
import capstone, pefile
from capstone.x86_const import X86_OP_IMM, X86_OP_MEM

ROOT = Path(__file__).resolve().parents[2]
R = ROOT / 'original-game-decompiled'
D = R / 'decompiled/brc_exe__8ee045a38189'
A = R / 'authored-content'
OUT = A / 'native-evidence/residual-proof'
SNAP = OUT / 'video-original-disassembly'
SNAP.mkdir(parents=True, exist_ok=True)
digest = lambda p: hashlib.sha256(p.read_bytes()).hexdigest()
read = lambda p: json.loads(p.read_text())
binary = R / 'original/disc/brc.exe'
pe = pefile.PE(str(binary))
im = pe.get_memory_mapped_image()
base = pe.OPTIONAL_HEADER.ImageBase
functions = list(csv.DictReader((D / 'functions.csv').open()))
calls = list(csv.DictReader((D / 'calls.csv').open()))
refs = collections.defaultdict(list)
for row in csv.DictReader((D / 'data_refs.csv').open()):
    refs[int(row['to_address'], 16)].append(row)
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
md.detail = True

def string(a):
    return im[a-base:im.index(0, a-base)].decode('cp1252')

def table(a, n):
    return [{'cell': f'{a+i*4:08x}', 'pointer': f'{v:08x}', 'text': string(v)}
            for i,v in enumerate(struct.unpack_from('<' + 'I'*n, im, a-base))]

tables = {
    'trail-prefix': table(0x804f50, 8), 'trail-primary': table(0x804f70, 16),
    'horse-heads': table(0x804fe0, 40), 'butterfly-trail-prefix': table(0x8050c0, 8),
    'butterfly-species': table(0x8050e0, 24), 'butterfly-size': table(0x805140, 3),
    'drink': table(0x80680c, 4),
}
groups = []
def group(identity, owners, paths, evidence):
    groups.append({'id': identity, 'functions': owners, 'paths': sorted(set(paths), key=str.casefold), 'evidence': evidence})

group('hc-movie-fixed-and-bell-selector', ['0040b730','004106a0','00410d50','00411be0','0041f0c0'],
      [string(a) for a in [0x801030,0x801040,0x801050,0x801060,0x8016c0,0x801750,0x8019c0,0x802e90]],
      'Six direct HCMovie constructor sites; five use these exact paths. Bell completion increments resource+0x330: result1 selects MH7; results>=2 select BellMH1/2/3 for remainder0/1/2. No numeric MH formatter.')
group('hc-movie-drink-table', ['00443b30'], [r['text'] for r in tables['drink']],
      'The sixth HCMovie site uses four exact Drink filenames indexed by original horse0..3. Retain its actual path argument without inventing a smk prefix.')
group('fullscreen-door', ['00421050'], [string(0x801750)],
      'Resource CD root + literal smk\\OpenDoor.smk, passed to 0041a310 object VMT+0xa4 at0042119f.')
group('fullscreen-feed', ['0042f950'], ['smk\\'+string(a) for a in [0x8044b0,0x8044c8,0x8044dc,0x8044f0]],
      'Resource CD root + smk\\ + one fixed FeedCloseUp filename. Switch horse0/1/3; default Paint.')
group('trail-main-and-deer', ['004350c0','00438200'],
      ['smk\\'+r['text'] for r in tables['trail-primary']] + ['smk\\deer.smk'],
      '004350c0 creates CD-root+smk\\ at owner+0x1cc. 00438200 chooses 8 trails × 2 resolution variants, and optional literal deer.smk.')
group('trail-horseheads', ['004350c0','00438200','00438cc0'],
      ['smk\\horseheads\\'+r['text'] for r in tables['horse-heads']],
      '004350c0 owner+0x250 adds horseheads\\ to root+smk\\. Five tables × four horses × two resolutions are exhaustive conservative values; no root-MH path.')
group('trail-backgrounds', ['00438cc0'],
      ['smk\\'+p['text']+string(0x805838)+string(n)+suffix+'.smk'
       for p in tables['trail-prefix'] for n in [0x805834,0x805830,0x8051f4] for suffix in ['',string(0x80582c)]],
      'The two branches both concatenate the fixed trail prefix, literal back, one of0/1/2, optional_L and .smk. All8 prefixes retained conservatively, including branches that skip some trails.')
mission_names = [string(a) for a in [0x8056f4,0x8056e8,0x8056e0,0x8056d4,0x8056c8,0x8056bc]]
group('trail-mission-overlays', ['004394e0','004363d7','00436447','00436559','0043659f','00436601','00436661'],
      ['smk\\'+p['text']+string(0x804e64)+name+suffix+'.smk'
       for p in tables['trail-prefix'] for name in mission_names for suffix in ['',string(0x80582c)]],
      'All8 direct calls of004394e0 pass one of six literal names: Sparkle, HoofPrints, Cottage, FallenBird, Branches, HorseShoe. Function prepends fixed trail prefix and space; optional_L then .smk. Cartesian superset retains unreachable cross-trail combinations.')
group('trail-butterflies', ['00439ac0'],
      ['smk\\butterflies\\'+tables['butterfly-trail-prefix'][t]['text']+sp['text']+size['text']+rev+'.smk'
       for t in range(8) for sp in tables['butterfly-species'][t*3:t*3+3] if sp['text']
       for size in tables['butterfly-size'] for rev in ['',string(0x805854)]],
      'Bounded original trail0..7, random species0..2 (empty rows fall back/return), three literal sizes and optional rev. Fixed butterflies subdirectory prevents root-MH identity.')

# Track the small closed collection of external-open methods, constructors,
# immutable selector cells and vtable pointers over every recovered instruction.
entries = {0x41a710,0x41adf0,0x41ae60,0x4505a0,0x451d30,0x450300,0x41a310,0x41ab90,0x451300,0x451580,0x4394e0}
vtable_values = {0x7f45f0,0x7f1d54,0x7f1e34,0x7f1edc,0x7f4738}
cells = {int(r['cell'],16) for rows in tables.values() for r in rows}
audit = {'direct_edges': [], 'code_address_escapes': [], 'data_entrypoint_pointers': [], 'data_table_aliases': [],
         'table_references': [], 'vtable_materializations': [], 'smack_open_calls': [], 'smack_open_iat_references': []}
seen = set()
relevant = {a for g in groups for a in g['functions']} | {f'{a:08x}' for a in entries} | {
    '0044d080','004468b0','0041a510','00450430','00451470','0040b460','0040f9d0','004119a0','0041e980'}
snapshots = []
for f in functions:
    lines = []
    for item in f['body_ranges'].split(';'):
        start,end = (int(v,16) for v in item.split('-'))
        for ins in md.disasm(im[start-base:end-base+1],start):
            text = f'{ins.address:08x} {ins.bytes.hex():24} {ins.mnemonic} {ins.op_str}'
            if f['address'] in relevant: lines.append(text)
            if ins.address in seen: continue
            seen.add(ins.address)
            row = {'owner':f['address'],'site':f'{ins.address:08x}','instruction':text}
            for operand in ins.operands:
                value = (operand.imm & 0xffffffff) if operand.type == X86_OP_IMM else (operand.mem.disp & 0xffffffff) if operand.type == X86_OP_MEM else None
                if value in entries:
                    target = dict(row,target=f'{value:08x}')
                    audit['direct_edges' if operand.type == X86_OP_IMM and ins.mnemonic in ['call','jmp'] else 'code_address_escapes'].append(target)
                if value in vtable_values:
                    audit['vtable_materializations'].append(dict(row,target=f'{value:08x}'))
                if value in cells:
                    audit['table_references'].append(dict(row,cell=f'{value:08x}',kind='memory' if operand.type == X86_OP_MEM else 'immediate',access=operand.access))
                if value == 0x7f03d0:
                    audit['smack_open_iat_references'].append(row)
                    if ins.mnemonic == 'call': audit['smack_open_calls'].append(row)
    if lines:
        path = SNAP / (f['address']+'.asm')
        path.write_text('\n'.join(lines)+'\n')
        cfile = next((D/'functions').glob(f['address']+'_*.c'))
        snapshots.append({'function':f['address'],'original_disassembly':str(path.relative_to(ROOT)),'sha256':digest(path),
                          'canonical_c':str(cfile.relative_to(ROOT)),'canonical_c_sha256':digest(cfile)})
for section in pe.sections:
    if section.Characteristics & 0x20000000: continue
    raw=section.get_data(); va=base+section.VirtualAddress
    for target in entries | cells:
        off=0;pattern=struct.pack('<I',target)
        while (off:=raw.find(pattern,off))>=0:
            audit['data_entrypoint_pointers' if target in entries else 'data_table_aliases'].append({'address':f'{va+off:08x}','target':f'{target:08x}'})
            off+=1
assert not audit['code_address_escapes'], audit['code_address_escapes']
assert not audit['data_table_aliases'], audit['data_table_aliases']
assert {x['owner'] for x in audit['smack_open_calls']} == {'0041a710','0041ae60','004505a0','00451d30'}
assert audit['smack_open_iat_references'] == audit['smack_open_calls']
assert not [x for x in audit['table_references'] if x['kind']=='memory' and x['access'] & capstone.CS_AC_WRITE]
expected_ctors={
    '00450300':{'0040b730','004106a0','00410d50','00411be0','0041f0c0','00443b30'},
    '0041a310':{'0041ab90','00421050','0042f950'},
    '0041ab90':{'00438200','00438cc0','004394e0'},
    '00451300':{'004468b0'}, '00451580':{'00451300'},
}
for target, owners in expected_ctors.items():
    assert {r['owner'] for r in audit['direct_edges'] if r['target']==target} == owners
audit['distinct_original_instructions'] = len(seen)
audit['selector_cell_count'] = len(cells)
audit['selector_cell_direct_writes'] = 0
audit['constructor_owner_sets'] = {k:sorted(v) for k,v in expected_ctors.items()}
assert {(x['address'],x['target']) for x in audit['data_entrypoint_pointers']} == {
    ('007f1ee0','0041ae60'),('007f47d0','00451580'),('007f4690','004505a0'),
    ('007f1df8','0041a710'),('007f47d8','00451d30'),('007f1ed8','0041adf0')}
assert {r['owner'] for r in audit['vtable_materializations']} == {
    '0041a310','0041a510','0041ab90','00450300','00450430','00451300','00451470'}
audit['vtable_materialization_disposition'] = 'Constructors and three destructors only. Destructors0041a510/00450430/00451470 restore their class vtable before closing/freeing; they do not open another file.'
audit['table_address_materialization_disposition'] = '00438cc0 materializes trail-prefix table for bounded reads and compares loop/skip addresses. 00439ac0 stores size-table cursor in local stack and advances/comparisons only. No table is passed to a mutator or stored into persistent caller state.'

# Exact strings are supplementary evidence. The positive mapping and exclusions
# use path producers above, not absence of a raw filename or substring hits.
strings=[]
for match in re.finditer(rb'[\x20-\x7e]{3,}\x00',im):
    value=match.group()[:-1].decode('ascii')
    if value.casefold().endswith('.smk'):
        address=base+match.start()
        strings.append({'address':f'{address:08x}','string':value,'references':refs[address]})
media=read(A/'media-inventory.json')['media']
video=[x for x in media if any(s.get('codec_type')=='audio' for s in x.get('probe',{}).get('streams',[]))]
assert len(video)==14
path_groups=collections.defaultdict(list)
for g in groups:
    for path in g['paths']:path_groups[path.replace('/','\\').casefold()].append(g['id'])
assets=[]
events = {
    'bellmh1.smk': {'scene':'bellgame','function':'0040b730','call_site':'0040b8e0','condition':'Completion callback0040b460: source==owner+0x1d8 and event5 and owner+0x1c4==0. Increment resource+0x330; resulting count>=2 and count%3==0.'},
    'bellmh2.smk': {'scene':'bellgame','function':'0040b730','call_site':'0040b8e0','condition':'Same completion callback; resulting count>=2 and count%3==1.'},
    'bellmh3.smk': {'scene':'bellgame','function':'0040b730','call_site':'0040b8e0','condition':'Same completion callback; resulting count>=2 and count%3==2.'},
    'mh7.smk': {'scene':'bellgame','function':'0040b730','call_site':'0040b8e0','condition':'Same completion callback; resource+0x330 increments to1 (first completion).'},
    'intro.smk': {'scene':'intromovie','function':'0041f0c0','call_site':'0041f125','condition':'Original intromovie node method constructs HCMovie and opens this exact literal; VMT from constructor0041e980.'},
    'mhp.smk': {'scene':'finalpayoff','function':'00411be0','call_site':'00411c77','condition':'Finalpayoff observer method via secondaryVMT007f1548 slot4 (object+0xc interface); interface+0x1b4 null causes first creation/open. Completion transitions to tackroom. Constructor004119a0.'},
    'opendoor.smk': {'scene':'carousel / opendoor','function':'00410d50 / 00421050','call_site':'00410dc3 / 0042119f','condition':'Carousel constructor0040f9d0 invokes00410d50 with no existing movie; independent opendoor node constructor00421050 uses fullscreen player. Both pass exact smk\\OpenDoor.smk.'},
}
for m in video:
    assert digest(ROOT/m['path']) == m['sha256'], m['path']
    path = 'smk\\'+Path(m['path']).name
    matches=path_groups[path.casefold()]
    assets.append({'source':m['path'],'sha256':m['sha256'],'size':m['size'],'exact_resource_relative_path':path,
        'producer_groups':matches,
        'original_event':events.get(Path(m['path']).name.casefold()),
        'exact_basename_literals':[s for s in strings if PureWindowsPath(s['string']).name.casefold()==Path(m['path']).name.casefold()],
        'status':'selected-by-original-path-producer' if matches else 'not-selected-by-shipped-external-movie-paths',
        'byte_identical_other_media':[x['path'] for x in media if x['sha256']==m['sha256'] and x['path']!=m['path']],
        'retained':True,'gameplay_observation_claimed':False})
assert sum(bool(x['producer_groups']) for x in assets)==7
assert not any(x['byte_identical_other_media'] for x in assets)
scripts=read(A/'hc-script-opcodes.json')
script_symbols=[]
for row in scripts['scripts']:
    doc=read(ROOT/row['path'])
    for symbol in doc['symbols']:
        if '.smk' in symbol['name'].casefold():script_symbols.append({'script':row['path'],'symbol':symbol})
assert not script_symbols
inputs=[binary,D/'functions.csv',D/'calls.csv',D/'data_refs.csv',A/'media-inventory.json',A/'hc-script-opcodes.json',
        A/'native-evidence/expanded-scene-associations.json',Path(__file__)]
result={
    'scope':'All14 audio-bearing external SMKs; exact original pathname producer closure for valid shipped data/selection states. Conservative generated domains may include unreachable combinations. Not a theorem about corrupted saves, edited archives or arbitrary framework callers.',
    'summary':{'audio_bearing_external_videos':14,'exact_producer_matches':7,'outside_shipped_external_path_namespace':7,
               'external_path_producer_groups':len(groups),'conservative_distinct_paths':len(path_groups),
               'indexed_scripts':len(scripts['scripts']),'indexed_script_smk_path_symbols':0,'embedded_video_members':sum(x['kind'] in ['SMAK','SMK2'] for x in media)},
    'inputs':[{'path':str(p.relative_to(ROOT)),'sha256':digest(p)} for p in inputs],
    'path_identity':'Case-insensitive complete resource-relative path. A BellMH1 basename is not MH1. Resource resolver0044d080 tests HD-root+exact argument then CD-root+same argument; it neither suffix-searches nor constructs alternate movie names.',
    'embedded_branch':{'opener':'00451d30','site':'0045229c','raw_flags':'0x1600',
        'evidence':'Original instructions push existing stream-derived HANDLE (ESI), flags0x1600 and -1. HCAn constructor00451300 has sole original caller004468b0; loader00451580 resolves typed HCA2/HCAn archive records and version2 invokes VMT+0xa0. 00451d30 seeks typed SMK2/SMAK data in an archive or uses its supplied stream; no pathname fallback is present. All596 indexed embedded video members are separately inventoried and none has an audio stream; none is byte-identical to these14 external sources.'},
    'tables':tables,'producer_groups':groups,'assets':assets,'instruction_audit':audit,'function_evidence':snapshots,
    'interpretation':'Seven files outside this closed shipped external-movie producer namespace remain original assets and retain complete decode/timing validation. Do not fabricate cue names or mark them missing port triggers. No further gameplay activity was executed.'}
(OUT/'video-paths.json').write_text(json.dumps(result,ensure_ascii=False,indent=2)+'\n')
print(json.dumps(result['summary'],indent=2))
