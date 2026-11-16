#!/usr/bin/env python3
"""Reconcile authored content, native scene factory, and readable exports.

Inventory only: a member/name reference is not evidence that an event is
reachable, an activity has been played, or a browser implementation exists.
"""
from pathlib import Path
import collections,csv,hashlib,json,struct
ROOT=Path(__file__).resolve().parents[2];BASE=ROOT/'original-game-decompiled/authored-content'
NATIVE=ROOT/'original-game-decompiled/decompiled/brc_exe__8ee045a38189'
def read(name):return json.loads((BASE/name).read_text())
def save(name,data):(BASE/name).write_text(json.dumps(data,ensure_ascii=False,indent=2)+'\n')
idx=read('omt-index.json');anims=read('hc-animation-index.json');scripts=read('hc-script-opcodes.json');recon=read('hc-script-reconstruction.json');residual=read('native-evidence/full-archive-script-signature-scan.json')
# Exhaustive unique strcmpi cases in brc.exe 0x004124b0. rainbowS appears twice
# in the original factory but both cases use the same 0x0040a5b0 constructor.
scene_spec=[
 ('MattelLogoNode','Mattel logo','00420e40'),('HCLogoNode','HumanCode logo','004198b0'),('BarbieSoftLogoNode','Barbie Software logo','00409f40'),
 ('preferences','Preferences','00421520'),('signin','Player sign-in','004274c0'),('stable','Stable / horse choice','00429e80'),
 ('tackroom','Tack room','0042c170'),('bulletinboard','Bulletin board','0040de80'),('grooming','Grooming','00413c50'),
 ('carousel','Carousel / chest / quilt scene','0040f9d0'),('applesort','Apple sorting activity','00401580'),('leapfrog','Frog activity','0041f1e0'),
 ('yard','Yard','0043d0f0'),('vinegame','Vine activity','0043c410'),('bellgame','Bell activity','0040a8d0'),
 ('opendoor','Door movie scene','00421050'),('finalpayoff','Final payoff scene','004119a0'),('intromovie','Introduction movie','0041e980'),
 ('race','Race','00422e90'),('appleW','Apple West trail','0040a240'),('cottageL','Cottage Way Loop trail','0040a3a0'),
 ('bridgeS','Old Bridge Path trail','0040a450'),('rainbowS','Rainbow Falls trail','0040a5b0'),('rabbitE','Rabbit East trail','0040a500'),
 ('beachE','Beach East trail','0040a2f0'),('wishingL','Wishing Way Loop trail','0040a660'),('credits','Credits','00410e90')]
scenes=[{'command_name':name,'description':desc,'factory_function':'0x004124b0','constructor':'0x'+ctor,'source':str((NATIVE/'functions'/f'{ctor}_FUN_{ctor}.c').relative_to(ROOT)),'evidence_status':'native factory case; reachability depends on application state','browser_implemented':'not-started','browser_verified':'none'} for name,desc,ctor in scene_spec]
native_names=collections.defaultdict(list)
for row in csv.DictReader((NATIVE/'strings.csv').open()):
 native_names[row['value'].casefold()].append({'string_address':row['address'],'value':row['value'],'ghidra_reference_sources':row['referenced_from_functions'].split(';') if row['referenced_from_functions'] else []})
archive_rows=[];objects=[];aux=[]
for a in idx['archives']:
 stem=Path(a['archive']).stem;members=[m for m in idx['members'] if m['archive']==a['archive']]
 counts=collections.Counter(m['type'] for m in members)
 row={**a,'type_counts':dict(counts),'scene_factory_cases':[s['command_name'] for s in scenes if s['command_name'].casefold()==stem.casefold()],
      'scripts':[s for s in scripts['scripts'] if s['archive']==a['archive']],
      'animations':[s for s in anims['animations'] if s['archive']==a['archive']],
      'asset_names_by_type':{t:[{'id':m['id'],'name':m['name']} for m in members if m['type']==t] for t in counts}}
 archive_rows.append(row)
 for m in members:
  obj={**m,'native_name_references':native_names.get((m['name'] or '').casefold(),[]),'implementation':'not-started','runtime_reachability':'not-established-by-member-presence'}
  if m['type']=='HCAn':obj['readable_definition']=str((BASE/'archives'/stem/'animations'/f'{m["id"]:08x}.json').relative_to(ROOT))
  if m['type']=='SCR ':obj['readable_definition']=str((BASE/'archives'/stem/'scripts'/f'{m["id"]:08x}.hc.txt').relative_to(ROOT))
  objects.append(obj)
  if m['type'] in ('DATA','SMKI'):
   raw=(ROOT/m['extracted_path']).read_bytes();target=BASE/'archives'/stem/'data'/f'{m["type"]}_{m["id"]:08x}.json';target.parent.mkdir(exist_ok=True)
   if m['type']=='DATA':
    assert len(raw)==768
    d={'source':m,'format':'256 ordered three-byte palette entries','native_parser':'0x00431580','entries':[{'index':i,'channel_bytes':list(raw[i*3:i*3+3])} for i in range(256)]}
   else:
    assert len(raw)%6==0
    d={'source':m,'format':'ordered image metadata triples; unsigned16, unsigned16, signed16; big-endian','native_parser':'0x00451d30','entries':[dict(zip(('field_0','field_1','field_2'),struct.unpack_from('>HHh',raw,i))) for i in range(0,len(raw),6)],'semantics':'First two values copied to loaded frame +0x52/+0x54. Third value read by native parser and discarded. Exact numeric values retained without inventing additional actions.'}
   target.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n');aux.append({'source':m['archive'],'type':m['type'],'id':m['id'],'records':len(d['entries']),'path':str(target.relative_to(ROOT))})
save('content-inventory.json',{'scope':'All active archive members, full explicit native scene factory, complete active script/animation exports, and separately classified complete residual script envelopes. Asset presence does not establish runtime reachability.','native_scene_factory':scenes,'archive_count':len(archive_rows),'archives':archive_rows,'objects':objects,'auxiliary_data':aux,'residual_scripts':residual['candidates'],'authored_event_calls':read('hc-script-events.json'),'source_anomalies':recon['summary']['source_anomalies']})
checks={'all_active_members_have_exact_raw_exports':all(hashlib.sha256((ROOT/m['extracted_path']).read_bytes()).hexdigest()==m['sha256'] for m in objects),'all_archive_byte_intervals_reconciled':all(not a['unallocated_gaps'] and not a['overlaps'] for a in idx['archives']),'all_script_instruction_boundaries_decoded':not scripts['summary']['validation_errors'],'all_script_expressions_reconstructed':not recon['summary']['errors'],'all_animation_members_parsed_exactly':anims['summary']['all_members_consumed_exactly'] and not anims['summary']['issues'],'all_active_scripts_confirmed_by_full_archive_scan':not residual['summary']['missed_active_scripts'],'all_residual_scripts_decoded':not read('hc-residual-script-opcodes.json')['summary']['validation_errors'],'all_residual_script_expressions_reconstructed':not read('hc-residual-script-reconstruction.json')['summary']['errors'],'all_source_audio_structurally_readable':not read('media-summary.json')['structural_failures'],'all_video_audio_sources_completely_decoded':not read('audio-decode-summary.json')['failures']}
coverage={'counts':{'archives':len(archive_rows),'members':len(objects),'explicit_native_scene_names':len(scenes),'active_scripts':scripts['summary']['script_count'],'active_script_instructions':scripts['summary']['instruction_count'],'animation_objects':anims['summary']['animations'],'animation_sequences':anims['summary']['sequences'],'animation_frame_records':anims['summary']['frame_records'],'residual_scripts':residual['summary']['residual_script_envelopes_recovered'],'palette_members':13,'image_metadata_members':364,'source_media_items':read('media-summary.json')['items']},'checks':checks,'source_anomalies':recon['summary']['source_anomalies'],'status':'complete structural recovery of discovered active authored code-bearing formats, with exact residual exports; this is not complete game behavior, playback or browser parity verification','remaining_semantic_limits':['Unindexed complete residual scripts are separately decoded; partial overwritten data remains byte-preserved in source archives.','Native conditional scene/event reachability is not inferred from metadata names. Archive/cache lookup rules are documented separately in native-evidence/native-cue-semantics.json; live list state is not observed.','Original mysteryf and all four native race/startSound variants lack same-name current WAVE members. Exact original name selections/failure policy are recovered; runtime impact is unobserved.','No active scripts or animations were executed in a browser. Source audio checks do not prove placement or playback.','All native module decompilation coverage is reported separately by the project-wide coverage report.']}
save('coverage.json',coverage)
lines=['# Authored content inventory','','This is the complete directory inventory, not a list of independently playable levels. Names are retained exactly; IDs remain scoped by archive and type. Native scene creation is separately evidenced by `brc.exe` function `0x004124b0`. Every browser implementation status is **not started** and every browser verification status is **none**.','','## Native scene factory','','| Command | Native constructor | Recovered role |','|---|---|---|']
lines += [f'| `{s["command_name"]}` | `{s["constructor"]}` | {s["description"]} |' for s in scenes]
lines += ['','The original has a repeated `rainbowS` case and a logged unknown-name fallback constructing `yard`. Neither is an additional scene. A factory case proves construction support, not unconditional reachability.','','## All resource archives','','| Archive | All members | Scripts | Animation objects | WAV | Embedded Smacker |','|---|---:|---:|---:|---:|---:|']
for a in archive_rows:
 c=a['type_counts'];stem=Path(a['archive']).stem
 lines.append(f'| [{stem}](archives/{stem}/manifest.json) | {a["member_count"]} | {c.get("SCR ",0)} | {c.get("HCAn",0)} | {c.get("WAVE",0)} | {c.get("SMAK",0)+c.get("SMK2",0)} |')
lines+=['','## All active scripts','','| Archive | Member ID | Original name | Readable reconstruction |','|---|---:|---|---|']
for s in scripts['scripts']:
 stem=Path(s['archive']).stem;lines.append(f'| {stem} | {s["id"]} | `{s["name"]}` | [{s["instructions"]} instructions](archives/{stem}/scripts/{s["id"]:08x}.hc.txt) |')
lines+=['','The full [machine inventory](content-inventory.json) includes every animation, named object, sound, image, palette and movie member, plus original offset/hash and native string-reference candidates. The [animation index](hc-animation-index.json) lists all 734 animation definitions. Script event call sites are in [hc-script-events.json](hc-script-events.json). Complete unindexed older script remnants are separately reported in [the full-archive scan](native-evidence/full-archive-script-signature-scan.json); they are not active cue sources.']
(BASE/'CONTENT_INVENTORY.md').write_text('\n'.join(lines)+'\n')
print(json.dumps(coverage,indent=2))
