#!/usr/bin/env python3
"""Retain byte-bound proof slices for the original audio-name closure argument."""
from pathlib import Path
import csv, hashlib, json, struct
import capstone, pefile

ROOT=Path(__file__).resolve().parents[2]
R=ROOT/'original-game-decompiled'; D=R/'decompiled/brc_exe__8ee045a38189'
A=R/'authored-content'; N=A/'native-evidence'; O=N/'residual-proof'
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
audit=json.loads((O/'namespace-audit.json').read_text())
binary=R/'original/disc/brc.exe'; pe=pefile.PE(str(binary)); im=pe.get_memory_mapped_image(); base=pe.OPTIONAL_HEADER.ImageBase
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
functions={r['address']:r for r in csv.DictReader((D/'functions.csv').open())}
addresses='''41b700 41d190 41d230 41d250 41d2e0 41db80 41dbd0 4136d0 41d7a0 41e530
41e5e0 42b210 42ada0 426280 430930 4317a0 432260 439840 439a10 445710
44c060 44c2a0 44c740 44da00 453d00 44f140 44f620 44f550 44f830
452f30 456560 4567e0 447630 456f00 451d30 4c4dc0'''.split()
original=[]; (O/'original-disassembly').mkdir(exist_ok=True)
for a in addresses:
    a=f'{int(a,16):08x}'; f=functions[a]; p=D/f['per_function_file']; lines=[]; ranges=[]
    for item in f['body_ranges'].split(';'):
        start,end=(int(v,16) for v in item.split('-')); raw=im[start-base:end-base+1]
        ranges.append({'start':f'{start:08x}','end':f'{end:08x}','sha256':hashlib.sha256(raw).hexdigest()})
        lines.extend(f'{i.address:08x} {i.bytes.hex():24} {i.mnemonic} {i.op_str}' for i in md.disasm(raw,start))
    output=O/'original-disassembly'/f'{a}.asm'; output.write_text('\n'.join(lines)+'\n')
    original.append({'entry':a,'c_path':str(p.relative_to(ROOT)),'c_sha256':sha(p),'original_ranges':ranges,'asm_path':str(output.relative_to(ROOT)),'asm_sha256':sha(output)})

materializations={
 '00430941':{'function':'00430930','disposition':'read-only table address', 'proof':'EAX is the base007f3b3c in the PE read-only .rdata section. Native indexed loads choose a pointer and pass the loaded string; no table address is stored or passed to a writer.'},
 '0043205f':{'function':'004317a0','disposition':'bounded load loop','proof':'EDI starts00805098, dereferences its name pointer for0044c060, advances4 and stops at008050a8. The cell address itself is not an argument.'},
 '004325e5':{'function':'00432260','disposition':'bounded release loop','proof':'EDI traverses the same four cells for0044c6c0 name-based sound release; only the loaded name is passed.'},
 '0043985d':{'function':'00439840','disposition':'bounded suffix-source loop','proof':'EDX starts00805080 and advances4 through five suffix pointers. Writes target the object-owned10-byte sound-name fields at node+4bc; the suffix table is only read.'},
 '004398b8':{'function':'00439840','disposition':'comparison bound, not an alias','proof':'CMP EDX,00805094 tests the exclusive end of the five-suffix loop; it does not materialize a usable pointer or write memory.'},
}
assert set(materializations)=={r['address'] for r in audit['address_materializations']}
assert not audit['table_writes'] and not audit['entrypoint_code_escapes'] and not audit['data_address_escapes']
assert audit['summary']['unlisted_direct_edges']==0
assert audit['summary']['residual255_count']==255 and audit['summary']['residual255_new_name_matches']==0

# Independent full-binary check of the numeric WAVE type. The third occurrence
# belongs to RIFF header validation, not resource-directory member selection.
wave_type_occurrences=[]; at=0; pattern=struct.pack('<I',0x57415645)
while True:
    at=im.find(pattern,at)
    if at<0:break
    wave_type_occurrences.append(f'{base+at:08x}'); at+=1
assert wave_type_occurrences==['0044c170','0044c1c2','004c4f19']
script=json.loads((A/'hc-script-audio-cues.json').read_text())['cues']
events=json.loads((A/'hc-script-events.json').read_text())
owner=[e for e in events if e['opcode']==93]
assert all(isinstance(e['arguments']['event'].get('literal'),str) for e in owner)
assert len(script)==49

arguments=[
 {'id':'indexed-only','claim':'Original directory lookup selects exact type/name records; unindexed remnants and arbitrary adjacent allocation bytes are not discovered as alternate audio sources.',
  'functions':['00453d00','0044da00','0044c740'],'evidence':'Type map then case-insensitive name-tree lookup. Cache lookup uses the same requested name. Archive order changes which same-name identity wins, never the requested name.'},
 {'id':'loaded-object-cut','claim':'Playing an already loaded ordinary/stream sound object cannot introduce an additional WAVE identity.',
  'functions':['0044c060','0044f140','0044f620','0044f550','0044f830'],
  'evidence':'The two constructors have only three direct calls: ordinary constructor from0044c060 and stream constructor; stream constructor only from0044c060. Their addresses are not taken. WAVE acquisition is at0044c060; its two loader VMTs feed the sole main-module Miles memory/stream load imports. All 97 callers are included, so preload-only objects are conservatively counted even without a proven play.'},
 {'id':'native-call-cut','claim':'All native direct producers of the dispatcher and six voice/music forwarding helpers are in the 699-call ledger.',
  'functions':['0044c2a0','0041d190','0041d230','0041d250','0041d2e0','004136d0','0041d7a0'],
  'evidence':'Independent instruction decoding finds no additional call/jump edge and no immediate or data pointer escape for these entrypoints. All47 symbolic sites have selector or forwarding dispositions; none is filled from a guessed asset basename.'},
 {'id':'delayed-forwarding','claim':'Delayed voice preserves the producer name.',
  'functions':['0041b700','0041d2e0','0041db80'],
  'evidence':'Base node initializes+180 to0.0041d2e0 is its name setter;0041db80 dispatches it on DelayVoice and clears it. The 20 setter calls are already included. No new string is formatted in the delayed consumer.'},
 {'id':'table-values','claim':'The135 selector/initial pointer cells retain their original pointer values in the inspected native program.',
  'evidence':'All1,181,843 retained native instructions were scanned at operand boundaries: zero writes to those cells; zero data pointers to them. Five immediate/LEA-style references are exhaustively resolved below as reads or a comparison. Raw byte coincidences were not treated as executable references.'},
 {'id':'generated-values','claim':'The recovered nonliteral name builders have finite conservative outputs.',
  'functions':['0041d7a0','0041e530','0041e5e0','0042b210','0042ada0','00439840'],
  'evidence':'Four horse-name formatter paths use the same DB0%d remap of the original0..59 selection domain; both otherwise-unused remap gaps remain gaps. Trail names are the original8x5 surface/gait combinations. Race, rabbit, pager, inventory, stable and other selectors contribute their full retained table rows, including unselected rows, rather than an underapproximation.'},
 {'id':'authored-values','claim':'Authored sound and voice parameters are finite for the indexed shipped scripts/animations.',
  'functions':['00456560','004567e0','0041dbd0','00426280','00447630','00456f00','00452f30','00451d30'],
  'evidence':'All 54 indexed scripts are decoded. Of49 sound operations, 48 have literal names and one is race startSound. Its original assignment chooses one of four fixed table names. All opcode93 owner event names are literal; 13 voice-prefix suffixes enter the name set. All 734 indexed HCAn objects yield11 frame sound names. Frame flags separately trigger scripts/visual callbacks; these are not an unbounded audio filename generator.'},
 {'id':'absence-consequence','claim':'A WAVE member whose case-insensitive name is absent from this conservative source-generated namespace cannot be selected through these original indexed-audio paths.',
  'evidence':'The namespace contains680 names after both dispatch and preload closure. All255 targeted residual asset identities are outside it. Duplicate archive order/cache precedence cannot turn a different requested name into one of these names. These files remain packaged and decodable; no deletion or replacement follows from this result.'}
]
classification=[]
for a in audit['residual255']:
    classification.append({**a,'classification':'not-selected-by-shipped-indexed-audio-paths',
                           'proof':'indexed-only + loaded-object-cut + native-call-cut + delayed-forwarding + table-values + generated-values + authored-values + absence-consequence',
                           'global_unreachable_claim':False})
out={'scope':'Static closed-name argument for the supplied original indexed audio data and its native valid-state producers; not a claim about patched archives, arbitrary externally forged saves, memory corruption, or every generic OMT framework API.',
     'input_sha256':sha(O/'namespace-audit.json'),'original_sha256':sha(binary),'helper_sha256':sha(Path(__file__)),
     'reuse':{'source':'tools/analysis/audio_cue_native.py','source_sha256':sha(ROOT/'tools/analysis/audio_cue_native.py'),'adaptation':'audio_residual_load_names.py copies the backwards extractor with only its sound-load target/output changed; original evidence files remain untouched.'},
     'summary':{'targeted_assets':255,'selected_by_conservative_names':0,'classified_current_indexed_paths':255,'global_framework_unreachability_claim':False,'unknown_audio_filename_substitutions':0},
     'proof_arguments':arguments,'table_address_dispositions':materializations,'numeric_WAVE_occurrences':wave_type_occurrences,
     'authored_owner_events':{'count':len(owner),'all_literal':True,'names':sorted(set(e['arguments']['event']['literal'] for e in owner))},
     'original_function_evidence':original,'assets':classification}
(O/'closure.json').write_text(json.dumps(out,indent=2)+'\n')
print(json.dumps(out['summary']))
