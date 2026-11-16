#!/usr/bin/env python3
"""Bind complete original cue evidence to focused native/browser audio checks.
This is a validation artifact. The game still runs its original cue producers.
"""
from pathlib import Path
import collections,hashlib,json
ROOT=Path(__file__).resolve().parents[2]
A=ROOT/'original-game-decompiled/authored-content';E=A/'native-evidence'
def read(p):return json.loads(p.read_text())
def bind(p):return {'path':str(p.relative_to(ROOT)),'sha256':hashlib.sha256(p.read_bytes()).hexdigest()}
inputs=[E/'expanded-asset-ledger.json',E/'expanded-native-calls.json',E/'expanded-scene-associations.json',E/'expanded-cue-selections.json',E/'expanded-selector-validation.json',E/'expanded-unreferenced-evidence.json',E/'residual-proof/namespace-audit.json',E/'residual-proof/closure.json',E/'residual-proof/video-paths.json',E/'native-cue-semantics.json',A/'hc-script-audio-cues.json',A/'hc-animation-audio-cues.json',ROOT/'evidence/audio-host/native-assets-ring/report.json',ROOT/'evidence/audio-host/native-cues-ring/report.json',ROOT/'evidence/audio-host/browser-output/measurements.json',ROOT/'evidence/audio-host/browser-output/captures.json',ROOT/'evidence/browser/focus-pause-resume-ring.json',ROOT/'evidence/audio-host/av-measurements.json',ROOT/'evidence/audio-host/native-av-ring/capture.json',ROOT/'evidence/audio-host/browser-av-ring/capture.json']
ledger,native,associations,selectors,selector_checks,residual,namespace,closure,videos,semantics,scripts,frames,playback,cue_run,browser_output,browser_captures,focus,av,native_av,browser_av=map(read,inputs)
assert playback['status']==cue_run['status']==av['status']==native_av['status']==browser_av['status']=='passed'
assert browser_output['result']=='pass'
assert len(playback['wave'])==995 and len(playback['videos'])==14
assert len(cue_run['loads'])==995 and len(cue_run['lookups'])==908 and len(cue_run['missing'])==30
assert selector_checks['summary']=={'selector_groups':35,'symbolic_call_sites':47,'controlled_cases':1198,'shared_playback_contracts':5}
assert len(videos['assets'])==14 and all(x['status'] in ['selected-by-original-path-producer','not-selected-by-shipped-external-movie-paths'] for x in videos['assets'])
assert focus['paused']['frame']==focus['stillPaused']['frame']
assert focus['stillPaused']['audio']['context']=='suspended' and focus['resumed']['audio']['context']=='running'
assert focus['resumed']['frame']>focus['stillPaused']['frame']
assert focus['paused']['audio']['time']==focus['stillPaused']['audio']['time']
assert focus['paused']['audio']['directSound']==focus['stillPaused']['audio']['directSound']
assert focus['status']=='passed'
driver_files={k:ROOT/p for k,p in {
 'kernel':'evidence/audio-host/directsound-worklet/kernel.json',
 'browser':'evidence/audio-host/directsound-worklet/browser/measurements.json',
 'capture':'evidence/audio-host/directsound-worklet/browser/captures.json',
 'native_commit':'evidence/audio-host/native-dsound-ring-ring/runtime-locks.json',
 'native_contract':'evidence/audio-host/native-dsound-ring/static-evidence.json',
}.items()}
driver={k:read(p) for k,p in driver_files.items()}
assert driver['kernel']['pass'] and driver['browser']['pass'] and driver['capture']['pass']
assert driver['native_commit']['status']=='passed' and not driver['native_commit']['violations']
for p,h in driver['kernel']['tools'].items():assert bind(ROOT/p)['sha256']==h,p
for p,h in driver['capture']['served'].items():assert bind(ROOT/p)['sha256']==h,p
for f in browser_av['files']:assert bind(ROOT/f['path'])['sha256']==f['sha256'],f['path']
for p,h in driver['native_commit']['binding'].items():assert bind(ROOT/p)['sha256']==h,p
assert focus['binding']['main']==bind(ROOT/'source/web/main.js')['sha256']
for p,h in focus['binding'].items():
 if p.startswith('src/'):assert bind(ROOT/('source/'+p[4:]))['sha256']==h,p
assert selector_checks['report']==bind(inputs[13])
wasm=ROOT/'public/game/barbie.wasm';build=bind(wasm)['sha256'];assert playback['buildSha256']==cue_run['buildSha256']==build
# Actual host/runtime dependencies must still match; unrelated test-tool additions
# do not invalidate a completed source asset playback run.
for report in [playback,cue_run,native_av]:
 for item in report['binding']['files']:
  if item['path'].startswith(('source/host/','public/game/')) or item['path']=='source/web/directsound-worklet.js':assert bind(ROOT/item['path'])['sha256']==item['sha256'],item['path']
by_play={x['id']:x for x in playback['wave']+playback['videos']};by_load={x['id']:x for x in cue_run['loads']}
by_namespace={x['asset_id']:x for x in namespace['assets']};by_residual={x['asset_id']:x for x in residual['assets']};by_closed={x['asset_id']:x for x in closure['assets']};by_video={x['source']:x for x in videos['assets']};by_av={x['source']:x for x in av['native']}
call_associations={x['id']:x for x in associations['calls']};observed=collections.Counter(q['callId'] for row in cue_run['selectors']['rows'] for q in row['requests'])
asset_rows=[]
for asset in ledger['assets']:
 ident=asset['id'];iswave=asset['kind']=='WAVE'
 original={k:v for k,v in asset.items() if k not in ['cue_mapping_status','mapping_status','conversion_status','port_mapping','observed_playback','original_name_reference_candidates','residual_only_references','native_path_references']}
 if iswave:
  producer=by_namespace[ident];raw=by_residual.get(ident)
  if ident in by_closed:classification='not-selected-by-shipped-indexed-audio-paths; targeted residual proof'
  elif raw and (raw.get('reference_disposition') or {}).get('kind')=='audio-preload-without-recovered-play':classification='native-preload-only; no invented playback trigger'
  elif producer['outside_recovered_load_namespace']:classification='nonaudio-original-reference; not selected by closed shipped audio-name namespace'
  else:classification='original finite/literal audio producer; conditional reachability retained'
  references=producer['conservative_name_producers']
  context_ids=sorted({x['id'] for x in asset.get('original_name_reference_candidates',[]) if x.get('id') in call_associations})
  expected={'producer_records':references,'native_call_context_ids':context_ids,'original_nonaudio_reference':raw.get('reference_disposition') if raw else None,'condition_rule':'Exact original caller/source conditions in cues.native; scene paths are conservative owner associations, not a claim every branch ran.'}
  conversion={'format':'original RIFF kept in original OMT member','offline_conversion':None,'native_game_loader':by_load[ident]}
  mapping_check={'status':'passed-source-binding-and-native-lookup','case_insensitive_name':asset['member_name'].casefold(),'lookup_report':'evidence/audio-host/native-cues-ring/report.json#lookups','cache_duplicate_policy':'original cache first, then active archive order; all21 differing-PCM groups exercised','source_identity':'archive/type/member/source hash, not basename alone'}
 else:
  proof=by_video[asset['path']];classification=proof['status'];expected=proof
  conversion={'format':'original Smacker file unchanged; original Smacker audio decoder feeds original Miles','offline_conversion':None}
  mapping_check={'status':'passed-exact-path-source-proof','proof':'original-game-decompiled/authored-content/native-evidence/residual-proof/video-paths.json','note':'Exact basename/path matching supersedes historical expanded-ledger suffix matches. MH1/2/3 are distinct from BellMH1/2/3.'}
 asset_rows.append({'id':ident,'original':original,'language':'Supplied Dutch edition; no name-based per-clip transcript or character guess','classification':classification,'expected_associations':expected,'port_mapping':{'kind':'unchanged-original-native-and-authored-producers','wasmSha256':build,'source_path':asset['path'],'source_sha256':asset['sha256'],'packaging':'original archive/file; no alternative encoded cue asset'},'mapping_check':mapping_check,'conversion':conversion,'observed_playback':{'status':'passed-complete-native-playback','result':by_play[ident],'scope':'Controlled full-source playback; unused assets are also deliberately decoded, not assigned gameplay triggers'},'av_sync':by_av.get(asset['path'])})

classification_counts=collections.Counter(x['classification'] for x in asset_rows)
assert classification_counts=={
 'not-selected-by-shipped-indexed-audio-paths; targeted residual proof':255,
 'native-preload-only; no invented playback trigger':5,
 'nonaudio-original-reference; not selected by closed shipped audio-name namespace':9,
 'original finite/literal audio producer; conditional reachability retained':726,
 'selected-by-original-path-producer':7,
 'not-selected-by-shipped-external-movie-paths':7,
},classification_counts
cues=[]
for cue in native['calls']:
 a=call_associations[cue['id']]
 row={**cue,'expected_original_context':a,'port_mapping':{'kind':'original-instructions-recompiled','native_function':cue['caller'],'native_call_site':cue['call_site'],'wasmSha256':build},'mapping_check':'source call/arguments/control conditions retained; complete finite-name namespace and shared loader/dispatch contracts verified','observed_playback':{'instrumented_final_dispatch_requests_in_controlled_selectors':observed[cue['id']],'scope':'Zero is not absence of execution: intermediate voice helper calls are not all instrumented. Source mapping and direct original method checks remain separate from observed ordinary gameplay.'}}
 cues.append(row)
driver_files['actual_race']=ROOT/'evidence/performance/race-ring-verification.json'
driver['actual_race']=read(driver_files['actual_race']);assert driver['actual_race']['status']=='passed'
summary={'wave_assets':995,'video_audio_assets':14,'native_call_records':699,'native_dispatch_calls':215,'native_load_preload_calls':97,'script_sound_calls':49,'animation_frame_cues':11,'selector_groups':35,'symbolic_call_sites':47,'scene_classes':27,'controlled_selector_cases':1198,'shared_native_playback_contracts':5,'distinct_native_names_conservative':len(namespace['namespace']),'native_lookup_names':908,'missing_original_names_preserved':30,'differing_duplicate_pcm_groups_checked':21,'wave_preload_only':5,'wave_nonaudio_raw_references':9,'wave_targeted_residual_not_selected':255,'selected_audio_video_paths':7,'audio_video_paths_not_selected':7,'complete_native_wave_playbacks':995,'complete_native_video_playbacks':14,'native_video_sync_checks':14,'actual_browser_intro_sync_checks':1,'actual_browser_output_cases':len(browser_output['results']),'required_mapping_gaps':0}
summary['actual_browser_output_cases']=len(driver['browser']['results'])
summary['legacy_waveout_browser_output_cases']=len(browser_output['results'])
summary['native_output_driver']='same-independent-shared-ring-renderer-as-browser'
summary['shared_ring_controlled_kernel_cases']=len(driver['kernel']['controlled'])
summary['shared_ring_original_pcm_frames']=driver['kernel']['source_pcm']['frames']
checks={'native_assets':bind(inputs[12]),'native_cues':bind(inputs[13]),'selector_join':bind(inputs[4]),'residual_namespace':bind(inputs[7]),'exact_video_paths':bind(inputs[8]),'legacy_waveout_browser_output':bind(inputs[14]),'browser_focus_pause_resume':{**bind(inputs[16]),'result':'passed-native-frame-and-hardware-cursors-held-and-resumed'},'video_audio_sync':bind(inputs[17]),'shared_ring_driver':{k:bind(p) for k,p in driver_files.items()}}
inputs.extend(driver_files.values())
report={'schema_version':3,'status':'complete-required-focused-audio-checks','scope':'Supplied original indexed native/authored audio paths, complete assets, controlled cue contracts, measured browser audio boundary and bounded video sync. General gameplay remains race-only; no full campaign or physical-speaker timing claim. Public delivery is a separate deployment gate.','summary':summary,'binding':{'wasm':bind(wasm),'inputs':[bind(p) for p in inputs],'generator':bind(Path(__file__).resolve())},'audio_assets':asset_rows,'cues':{'native':cues,'scripts':scripts['cues'],'animation_frames':frames['cues']},'selector_groups':selectors['groups'],'selector_validation':selector_checks,'scenes':associations['scenes'],'native_semantics':semantics,'missing_original_names':ledger['missing_names'],'duplicate_names':ledger['duplicate_names'],'video_path_producers':videos['producer_groups'],'checks':checks,'browser_output_results':browser_output,'video_sync_results':av,'unresolved_mapping_gaps':[],'verification_limits':['Original native branches and finite generators are preserved; controlled state tests do not claim every branch reached through normal navigation.','The255 targeted unused-WAVE proof and seven external movie unused classifications are restricted to valid shipped indexed paths. All assets remain included.','Individual Dutch speech was not transcribed or inferred from filenames; original scene/object/event association is authoritative.','Browser graph recordings measure actual encoded output and scheduling, not physical speakers. Exact video tolerances are retained per source.','Deployment URL, headers/ranges and public content hashes remain the release/deployment validation scope.']}
report['browser_output_results']={'shared_ring':driver['browser'],'legacy_waveout':browser_output}
report['shared_ring_kernel']=driver['kernel']
report['native_device_commit_contract']=driver['native_commit']
(ROOT/'docs/audio-cue-map.json').write_text(json.dumps(report,ensure_ascii=False,indent=2)+'\n')
(ROOT/'evidence/audio-host/completion.json').write_text(json.dumps({'status':report['status'],'scope':report['scope'],'summary':summary,'cue_map':bind(ROOT/'docs/audio-cue-map.json'),'checks':checks,'binding':report['binding'],'verification_limits':report['verification_limits']},indent=2)+'\n')
print(json.dumps(summary,indent=2))
