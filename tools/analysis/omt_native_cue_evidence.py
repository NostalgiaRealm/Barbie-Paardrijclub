#!/usr/bin/env python3
"""Export native evidence joining authored events, scene methods and cue lookup.

This is an analysis index, not a browser host, interpreter or replacement game.
It does not assign runtime reachability from a name or an asset's existence.
"""
from pathlib import Path
import collections,csv,hashlib,json,re,struct
ROOT=Path(__file__).resolve().parents[2];BASE=ROOT/'original-game-decompiled/authored-content';NATIVE=ROOT/'original-game-decompiled/decompiled/brc_exe__8ee045a38189'
b=(ROOT/'original-game-decompiled/original/disc/brc.exe').read_bytes();idx=json.loads((BASE/'omt-index.json').read_text());inv=json.loads((BASE/'content-inventory.json').read_text())
pe=struct.unpack_from('<I',b,0x3c)[0];n=struct.unpack_from('<H',b,pe+6)[0];op=struct.unpack_from('<H',b,pe+20)[0];sections=[]
for i in range(n):
 o=pe+24+op+i*40;vs,rva,rs,raw=struct.unpack_from('<IIII',b,o+8);sections.append((rva,vs,raw,rs))
def at(va):
 for start,size,raw,rs in sections:
  if start<=va-0x400000<start+size:return raw+va-0x400000-start
 raise ValueError(hex(va))
def cstr(va):
 o=at(va);end=b.index(0,o);return b[o:end].decode('cp1252')
def table(va,count):
 return [{'index':i,'pointer_address':f'0x{va+i*4:08x}','string_address':f'0x{v:08x}','name':cstr(v)} for i,v in enumerate(struct.unpack_from('<'+str(count)+'I',b,at(va)))]
def candidates(name):return [{k:m[k] for k in ('archive','type','id','name','offset','sha256','extracted_path')} for m in idx['members'] if m['type']=='WAVE' and m['name'].casefold()==name.casefold()]
def source(addr):return NATIVE/'functions'/f'{addr:08x}_FUN_{addr:08x}.c'
callrows=list(csv.DictReader((NATIVE/'calls.csv').open()));calls=collections.defaultdict(list)
for row in callrows:calls[row['caller']].append(row)
nodes=[]
for scene in inv['native_scene_factory']:
 ctor=int(scene['constructor'],16);code=source(ctor).read_text();matches=re.findall(r'\*\(undefined \*\*\*\)\w+ = &PTR_FUN_([0-9a-f]+)',code);assert len(matches)==1
 va=int(matches[0],16);methods=struct.unpack_from('<39I',b,at(va));handler=methods[0x98//4];hcode=source(handler).read_text();comparisons=[]
 for match in re.finditer(r'__strcmpi\((.*?)\);',hcode,re.S):
  text=match.group(1)
  for m in re.finditer(r'(?:s_\w+|DAT)_([0-9a-f]{8})',text):
   addr=int(m.group(1),16);comparisons.append({'native_string_address':f'0x{addr:08x}','value':cstr(addr),'original_comparison_arguments':' '.join(text.split())})
 nodes.append({**scene,'primary_vtable':f'0x{va:08x}','method_entries_through_owner_event':[{'offset':f'0x{i*4:02x}','target':f'0x{v:08x}'} for i,v in enumerate(methods)],'owner_event_handler':f'0x{handler:08x}','owner_event_source':str(source(handler).relative_to(ROOT)),'owner_event_comparison_names':comparisons,'owner_event_direct_calls':calls[f'{handler:08x}'],'owner_event_base_fallback':'0x0041dbd0' if handler!=0x41dbd0 and 'FUN_0041dbd0(' in hcode else None})
race=table(0x803534,4)
for row in race:row['possible_assets']=candidates(row['name']);row['resolution']='source-name-resolved; no-current-WAVE-member' if not row['possible_assets'] else 'source-name-resolved'
events=json.loads((BASE/'hc-script-events.json').read_text());voice=[];ignored=[]
for e in events:
 name=e['arguments'].get('event',{}).get('literal')
 if isinstance(name,str) and name.lower().startswith('voice '):
  cue=name[6:];voice.append({**e,'sound_lookup_name':cue,'native_path':['0x004567e0','owner-vtable+0x98','0x0041dbd0','0x0041d190','0x0044c2a0'],'arguments':{'channel':14,'queue':0,'preempt':1,'play_count':1,'pin':0,'volume':112,'pan':-1,'start_position_ms':0,'streaming':0},'possible_assets':candidates(cue),'reachability':'static event site; originating script start must be proven','association':'script owner voice dispatcher; speaker identity requires scene mouth/character state'})
 if Path(e['archive']).stem=='leapfrog' and name in ('duck','babyduck','frog2'):
  ignored.append({**e,'native_handler':'0x00420bd0','result':'explicitly recognized and returned without sound dispatch','audio_source_note':'Duck and splash audio is attached to HCAn frames; do not synthesize a second cue from this event name.'})
native_script_start_calls=[r for r in callrows if r['target'] in ('00447270','00447290','004474c0')]
lookup={
 'cache_first':{'function':'0x0044c060','cache_function':'0x0044c740','list_field':'application+0x48','comparison':'case-insensitive exact name','behavior':'Reuses existing sound object by name before archive selection. Its original archive identity can persist until reference/lifetime cleanup.'},
 'archive_lookup':{'function':'0x0044da00','list_field':'application+0xd4','order':'head.next toward sentinel, first matching archive','member_lookup':'0x00453d00','comparison':'case-insensitive exact name scoped by fourcc type; WAV type0x57415645'},
 'path_fields':{'source':'0x0044a910','HD':'application+0xdc','CD':'application+0xe4'},
 'load_wrapper':{'function':'0x0044d2f0','normal_args':'name, insert_front, cache_file','normal_insert_front_0':'Try HD then CD; each successful newly opened archive appended to list tail. Existing same full path increments reference count without moving list position.','normal_insert_front_1':'Try CD then HD; each successful new archive inserted at list front, yielding HD before CD for that pair.','cache_file_nonzero':'Try HD then CD until a cache file loads, prepopulate animation cache and free temporary record; no persistent archive-list insertion. Cache file requests are absent from this supplied disc payload.'},
 'list_insertion':{'function':'0x0044d400','full_path_deduplication':'0x0044d290','append_evidence':'native0x0044d400 param3==0 inserts before sentinel','prepend_evidence':'native0x0044d400 param3!=0 inserts before head.next'},
 'startup_order':{'function':'0x00411fc0','loads':['commonhd.omt (append)','common.omt (append)'],'result':'Successful commonhd records precede common records. Ordinary scene archive is appended subsequently.'},
 'scene_transition':{'function':'0x0044b3c0','behavior':'Old node exit/destruction; decrements old <node>.omt references via0x0044d720, removes refcount<1 archives via0x0044d910; appends new <node>.omt via0x0044d2f0 before invoking factory. Constructor/state-dependent extra archives append after it unless previously retained.'},
 'failure':{'load_function':'0x0044c060','missing_message_address':'0x00806ea4','message':cstr(0x806ea4),'dispatch_function':'0x0044c2a0','result':'Missing name returns null; dispatch returns0 without playback. Script helper0x00456560 only waits after successful dispatch, so missing sound does not enter wait.'}}
policy={'function':'0x0044c2a0','parameter_order':['name','channel','queue','preempt','play_count','pin','volume','pan','start_position_ms','streaming'],
 'queue_vs_preempt_evidence':{'queue_literal':{'address':'0x00806f60','value':cstr(0x806f60)},'preempt_literal':{'address':'0x00806f58','value':cstr(0x806f58)},'selection_instructions':['0x0044c3af','0x0044c3b6'],'both_message':cstr(0x806fc0)},
 'queue':'Nonzero param3 appends request at channel queue tail; when queue and preempt both true, native logs and clears preempt.',
 'preempt':'Nonzero param4 (with queue false) halts channel via0x0044c550 then inserts replacement ahead of remaining entries.',
 'channel_minus_one':'Chooses first empty channel0..15. If all busy, returns0 when neither queue nor preempt; otherwise uses channel15.',
 'explicit_busy_channel':'Returns0 if queue/preempt both false.',
 'same_sound_object':'When queue false, an existing active object is halted/cleaned before scheduling.',
 'parameters_to_Miles':{'source':'0x0044f410','play_count':'_AIL_quick_play(sound+0x1c,sound+0x24)','volume_and_pan':'Set only when volume!=-1; pan==-1 selects native0x3f','start_position_ms':'Nonzero signed16 sound+0xa goes to _AIL_quick_set_ms_position; not playback rate'},
 'completion':'0x0044f4c0 calls current node vtable+0x80(name,started-and-native-status) once under flag8, halts quick handle, marks sound flag2.0x0044c7a0 advances queued requests/removes finished references; ordinary polling/lifetime must be preserved.'}
missing={'script':'appleW SCR/1 slowdown','sound':'mysteryf','possible_assets':candidates('mysteryf'),'native_binary_contains_literal_name':bool(re.search(b'mysteryf',b,re.I)),'native_binary_contains_script_name':bool(re.search(b'slowdown',b,re.I)),'current_HCAn_start_script_records':sum('start_script' in frame for p in (BASE/'archives').glob('*/animations/*.json') for seq in json.loads(p.read_text())['sequences'] for frame in seq['frames']),'status':'No current WAV match and no discovered static native name reference; no active HCAn script-start records. Not assigned an invented trigger. Dynamic/start-call reachability is listed separately rather than claimed impossible.','on_call':lookup['failure']}
result={'source_binary':'original-game-decompiled/original/disc/brc.exe','source_sha256':hashlib.sha256(b).hexdigest(),'scope':'Original-native evidence only. No browser implementation or runtime playback verification.','scene_owner_event_dispatch':nodes,'archive_and_cache_lookup':lookup,'sound_dispatch_policy':policy,'race_start_sound':{'script':'race SCR/7 racestart','instruction_offset':156,'owner_event':'initRace','native_handler':'0x00426280','condition':'Case-insensitive script name raceStart; field app+0x280 is horse index0..3','table_address':'0x00803534','table':race,'parallel_horse_animation_table':table(0x80346c,4),'opponent_animation_table':table(0x80347c,2),'result':'All four selected sound names absent from current WAVE inventory. Preserve missing-source behavior until original runtime evidence establishes otherwise.'},'script_voice_event_calls':voice,'explicit_non_audio_event_calls':ignored,'mysteryf':missing,'native_script_start_call_sites':native_script_start_calls}
(BASE/'native-evidence/native-cue-semantics.json').write_text(json.dumps(result,ensure_ascii=False,indent=2)+'\n')
lines=['# Native cue and archive semantics','','Original binary SHA-256: `'+result['source_sha256']+'`. Reconstructed native evidence only; no browser dispatch or playback is claimed.','','## Sound dispatch contract','','`0x0044c2a0(name, channel, queue, preempt, play_count, pin, volume, pan, start_position_ms, streaming)` uses **queue before preempt**. The two strings selected by native instructions `0x0044c3af`/`0x0044c3b6` independently establish these labels. When both are set, queue wins. Voice helper `0x0041d190` passes `(queue=0, preempt=1)` on channel14; it interrupts speech rather than appending it.','', 'Native `0x0044f410` proves the volume/pan/default behavior and that parameter9 is a millisecond seek position, not playback rate. A missing named sound returns zero; script wait is entered only after successful dispatch. All original arguments are retained in the machine evidence.','','## Lookup and lifetime','','Sound cache lookup by case-insensitive name precedes archive lookup. Fresh asset lookup scans the application archive list from head to tail and returns its first type/name match. Normal archive loads append HD then CD candidates; front-insertion reverses the call order so HD still precedes CD. Reusing an already open full path increments its reference count without moving it. Startup adds commonhd before common. Scene changes release the old named scene archive then append the new one before construction; mission/horse/other additions are conditional. Therefore a fixed globally sorted name table is incorrect, and sound-cache lifetime is part of cue identity.','','## Dynamic and absent names','','Race `racestart` sends `initRace`; native `0x00426280` reads horse index at application+0x280 and sets startSound from table0x00803534. All four names are absent from the current995WAV records:','','| Horse index | Native selected sound | Matching current WAV |','|---:|---|---|']
lines.extend(f'| {r["index"]} | `{r["name"]}` | {len(r["possible_assets"])} |' for r in race)
lines+=['','The original missing-name return path is preserved; these are resolved original-name selections, not guessed substitutions. `appleW/slowdown` also names absent `mysteryf`, and has no discovered literal native script-name reference. Full static start-call evidence is retained without claiming that absence of a string alone proves unreachability.','','## Owner-event association','','The 27 native node vtables provide exact owner-event handlers at offset0x98. Thirteen active script events request `voice <name>` and enter the toolbar voice helper through native fallback handlers. Seven of those event sites name absent WAVs (including original appleW voices and dbe3033b); those missing original names remain explicit. Leapfrog duck/babyduck/frog2 owner events return without audio; HCAn frame flags provide the duck/splash sounds. These negative cases prevent duplicate playback.','','| Scene | Vtable | Owner-event handler |','|---|---|---|']
lines.extend(f'| `{r["command_name"]}` | `{r["primary_vtable"]}` | `{r["owner_event_handler"]}` |' for r in nodes)
lines+=['','Machine-readable complete tables, comparisons, cue candidates, call-site graph anchors and exact missing-name evidence are in [native-cue-semantics.json](native-cue-semantics.json). General native audio call-site and runtime mapping work continues in the project-level cue map.']
(BASE/'native-evidence/NATIVE_CUE_SEMANTICS.md').write_text('\n'.join(lines)+'\n')
print(json.dumps({'scene_handlers':len(nodes),'voice_event_sites':len(voice),'voice_sites_missing_source':sum(not x['possible_assets'] for x in voice),'ignored_leapfrog_event_sites':len(ignored),'race_start_variants':race,'script_start_call_sites':len(native_script_start_calls)},indent=2))
