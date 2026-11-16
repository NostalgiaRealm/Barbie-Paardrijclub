#!/usr/bin/env python3
"""Recover all HCAn v2 authored frame/sequence/event records.

Field layout is read from the supplied brc.exe FUN_00451d30, numeric stream
readers 0045ffb0/0045ffe0/00460060; event semantics from FUN_00452f30.
"""
from pathlib import Path
import json,struct,collections
ROOT=Path(__file__).resolve().parents[2];BASE=ROOT/'original-game-decompiled/authored-content'
idx=json.loads((BASE/'omt-index.json').read_text());summaries=[];cues=[];issues=[];flags=collections.Counter()
for m in idx['members']:
 if m['type']!='HCAn':continue
 b=(ROOT/m['extracted_path']).read_bytes();q=0
 def get(fmt):
  global q
  value=struct.unpack_from('>'+fmt,b,q)[0];q+=struct.calcsize(fmt);return value
 def string():
  global q
  n=get('B');value=b[q:q+n].decode('cp1252',errors='replace');q+=n;return value
 d={'source':m,'source_native_parser':'0x00451d30','source_native_event_dispatch':'0x00452f30','version':get('I'),'default_frame_duration_ms':get('H'),'default_depth':get('H'),'flags':get('I')}
 if d['version']!=2:raise ValueError('Unsupported HCAn version')
 if d['flags']&4:d['external_reference']=string()
 else:
  n=get('H');d['image_origins']=[{'x':get('h'),'y':get('h')} for _ in range(n)]
 sequences=[]
 for si in range(get('H')):
  count=get('H');seq={'index':si,'flags':get('I'),'frames':[]}
  if seq['flags']&8:seq['depth_override']=get('H')
  elapsed=0
  for fi in range(count):
   start=q;frame={'index':fi,'data_offset':start,'image_index':get('H'),'flags':get('I')};f=frame['flags'];flags[f]+=1
   if f&8:frame['depth_override']=get('H')
   if f&4:frame['duration_ms_override']=get('H')
   frame['duration_ms']=frame.get('duration_ms_override',d['default_frame_duration_ms'])
   frame['sequence_time_ms_without_external_changes']=elapsed;elapsed+=frame['duration_ms']
   frame['notifies_owner']=bool(f&1);frame['marks_sequence_complete']=bool(f&2)
   for flag,key in [(0x10,'sound_name'),(0x20,'start_animation'),(0x40,'hide_animation'),(0x80,'start_script'),(0x100,'stop_script')]:
    if f&flag:
     frame[key]=string()
     if flag==0x20:frame['start_animation_sequence']=get('H')
   if 'sound_name' in frame:
    name=frame['sound_name'];lookup=name[:-4] if name.lower().endswith('.wav') else name
    candidates=[{'archive':x['archive'],'id':x['id'],'name':x['name'],'sha256':x['sha256'],'extracted_path':x['extracted_path']} for x in idx['members'] if x['type']=='WAVE' and x['name'].lower()==lookup.lower()]
    cue={'source_archive':m['archive'],'animation_id':m['id'],'animation_name':m['name'],'sequence_index':si,'frame_index':fi,'image_index':frame['image_index'],'record_offset_in_member':start,'record_offset_in_archive':m['offset']+start,'sound_name':name,'frame_flags':f,'native_read_function':'0x451d30','native_dispatch_function':'0x452f30','native_audio_function':'0x44c2a0','dispatch_arguments':{'channel':-1,'preempt':0,'queue':0,'playback_param_5':1,'param_6':0,'param_7':65535,'param_8':65535,'param_9':0,'param_10':0},'possible_assets':candidates,'placement_status':'authored-frame-association-recovered','resolution_status':'requires-active-archive-list-confirmation','runtime_observation':'not-run'}
    if not candidates:issues.append({'missing_sound_candidates':cue})
    cues.append(cue)
   if not 1<=frame['image_index']<=len(d.get('image_origins',[])):issues.append({'archive':m['archive'],'member_id':m['id'],'sequence':si,'frame':fi,'image_index':frame['image_index'],'coordinate_count':len(d.get('image_origins',[]))})
   frame['record_end_offset']=q;seq['frames'].append(frame)
  seq['duration_ms_without_external_changes']=elapsed;sequences.append(seq)
 d.update(sequences=sequences,parsed_bytes=q,member_size=len(b))
 if q!=len(b):raise ValueError(f'{m["archive"]}/{m["id"]}: trailing {len(b)-q}')
 folder=BASE/'archives'/Path(m['archive']).stem/'animations';folder.mkdir(exist_ok=True)
 target=folder/f'{m["id"]:08x}.json';target.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n')
 lines=[f'HCAn v2 animation {m["name"]!r}',f'{m["archive"]} member {m["id"]} at {m["offset"]:#x}, SHA-256 {m["sha256"]}',f'Default frame duration: {d["default_frame_duration_ms"]} ms; depth: {d["default_depth"]}; flags: {d["flags"]:#x}',f'Image origin count: {len(d.get("image_origins",[]))}; sequence count: {len(sequences)}','']
 for seq in sequences:
  lines.append(f'SEQUENCE {seq["index"]}: flags={seq["flags"]:#x}, depth_override={seq.get("depth_override")}, {len(seq["frames"])} records')
  for frame in seq['frames']:
   fields=' '.join(f'{k}={v!r}' for k,v in frame.items() if k not in ('record_end_offset','sequence_time_ms_without_external_changes','index','data_offset'))
   lines.append(f'  {frame["index"]:4} @{frame["data_offset"]:05x} {fields}')
 target.with_suffix('.txt').write_text('\n'.join(lines)+'\n');summaries.append({'archive':m['archive'],'member_id':m['id'],'name':m['name'],'sequences':len(sequences),'frame_records':sum(len(s['frames']) for s in sequences),'path':str(target.relative_to(ROOT))})
summary={'animations':len(summaries),'sequences':sum(x['sequences'] for x in summaries),'frame_records':sum(x['frame_records'] for x in summaries),'frame_flag_counts':dict(sorted(flags.items())),'frame_audio_cues':len(cues),'all_members_consumed_exactly':True,'issues':issues}
(BASE/'hc-animation-index.json').write_text(json.dumps({'summary':summary,'animations':summaries},indent=2)+'\n')
(BASE/'hc-animation-audio-cues.json').write_text(json.dumps({'scope':'all HCAn frame-attached audio; native gameplay/event and SCR cues separate','cues':cues},indent=2)+'\n');print(json.dumps(summary,indent=2))
