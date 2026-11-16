#!/usr/bin/env python3
"""Bind original audio assets to evidence, retaining candidate/observed distinctions."""
from pathlib import Path
import collections,csv,hashlib,json,re,struct,wave as pcmwave
ROOT=Path(__file__).resolve().parents[2];R=ROOT/'original-game-decompiled';A=R/'authored-content';O=A/'native-evidence';D=R/'decompiled/brc_exe__8ee045a38189'
def read(p):return json.loads(p.read_text())
def digest(p):return hashlib.sha256(p.read_bytes()).hexdigest()
inputs=[A/'media-inventory.json',A/'audio-decode-results.json',A/'hc-script-audio-cues.json',A/'hc-animation-audio-cues.json',A/'hc-residual-script-audio-cues.json',O/'native-cue-semantics.json',O/'expanded-cue-selections.json',O/'expanded-scene-associations.json']
media=read(inputs[0])['media'];wave=[m for m in media if m['kind']=='WAVE'];video=[m for m in media if any(s.get('codec_type')=='audio' for s in m.get('probe',{}).get('streams',[]))]
assert len(wave)==995 and len(video)==14
for m in wave:
 if 'all_samples_midpoint' not in m['audio']:
  with pcmwave.open(str(ROOT/m['path']),'rb') as f: pcm=f.readframes(f.getnframes())
  assert hashlib.sha256(pcm).hexdigest()==m['audio']['pcm_sha256']
  assert m['audio']['sample_width_bytes']==2
  samples=struct.unpack('<'+'h'*(len(pcm)//2),pcm)
  m['audio']['all_samples_midpoint']=all(x==0 for x in samples)
  m['audio']['minimum_sample']=min(samples);m['audio']['maximum_sample']=max(samples)
  m['audio']['rms_centered']=(sum(x*x for x in samples)/len(samples))**0.5
native=read(O/'expanded-cue-selections.json');sem=read(O/'native-cue-semantics.json');refs=collections.defaultdict(list);residual=collections.defaultdict(list);unresolved=[]
for c in native['calls']:
 for name in c['expanded_names']:refs[name.casefold()].append(dict(kind='native-call-selection',id=c['id'],name=name,caller=c['caller'],selector=c['dynamic_resolution']))
for name,file,kind in [('sound','hc-script-audio-cues.json','indexed-SCR'),('sound_name','hc-animation-audio-cues.json','authored-HCAn'),('sound','hc-residual-script-audio-cues.json','unindexed-residual-SCR')]:
 for i,c in enumerate(read(A/file)['cues']):
  n=c.get(name) if name=='sound_name' else c.get('arguments',{}).get(name,{}).get('literal')
  ref=dict(kind=kind,id=f'{kind}:{i}',file=str((A/file).relative_to(ROOT)),ordinal=i,archive=c.get('archive',c.get('source_archive')),name=n)
  if isinstance(n,str):(residual if kind.startswith('unindexed') else refs)[n.casefold()].append(ref)
  else:unresolved.append(dict(**ref,expression=c.get('arguments',{}).get(name),disposition='race-start native assignment' if c.get('script_name')=='racestart' else 'retain authored dynamic expression'))
for i,c in enumerate(sem['script_voice_event_calls']):refs[c['sound_lookup_name'].casefold()].append(dict(kind='script-voice-event',id=f'voice-event:{i}',name=c['sound_lookup_name'],script=c['script_name'],archive=c['archive']))
for c in sem['race_start_sound']['table']:refs[c['name'].casefold()].append(dict(kind='race-start-owner-assignment',id='race-start:'+str(c['index']),name=c['name'],index=c['index']))
byname=collections.defaultdict(list)
for m in wave:byname[m['member_name'].casefold()].append(m)
assets=[]
for m in wave:
 key=m['member_name'].casefold();rr=refs[key];res=residual[key]
 assets.append(dict(id='wave:'+Path(m['source_archive']).stem+':'+str(m['member_id']),**m,language='Supplied Dutch edition; individual speech language/content not inferred from the basename.',
  original_name_reference_candidates=rr,residual_only_references=res,
  mapping_status='original name/reference candidate; active archive/cache identity remains runtime-dependent' if rr else 'residual reference only; not an active trigger' if res else 'no reference in this bounded recovered cue corpus; not proof of unused',
  conversion_status='Original RIFF PCM retained. Native Miles is intended to consume these original bytes; no replacement encoding.',
  port_mapping=None,observed_playback='not-tested'))
# Native strings may have starts in the middle of a Ghidra auto-string. Match raw
# bytes and native references, rather than treating that auto-string as complete.
import pefile
pe=pefile.PE(str(R/'original/disc/brc.exe'));im=pe.get_memory_mapped_image();base=pe.OPTIONAL_HEADER.ImageBase
xrefs=collections.defaultdict(list)
for r in csv.DictReader((D/'data_refs.csv').open()):xrefs[int(r['to_address'],16)].append(r)
dec={r['source']:r for r in read(A/'audio-decode-results.json')['results']}
for m in video:
 name=Path(m['path']).name;needle=name.lower().encode('ascii');matches=[];start=0
 while True:
  i=im.lower().find(needle,start)
  if i<0:break
  start=i+len(needle)
  if im[start:start+1]!=b'\0':continue
  lo=im.rfind(b'\0',max(0,i-256),i)+1
  if lo==0:lo=i
  text=im[lo:start].decode('cp1252');a=base+lo
  # Exact basename identity: MH1.smk must not inherit BellMH1.smk.
  if text.replace('\\','/').rsplit('/',1)[-1].casefold()!=name.casefold():continue
  matches.append(dict(string_address=f'{a:08x}',string=text,refs=xrefs[a],status='native path string and references; exact video event still follows caller conditions'))
 assets.append(dict(id='video-audio:'+name,**m,audio_streams=[s for s in m['probe']['streams'] if s['codec_type']=='audio'],decode=dec[m['path']],native_path_references=matches,
  mapping_status='native path references retained' if matches else 'not matched in native path-string corpus; authored/dynamic path requires separate evidence',
  conversion_status='Original Smacker audio retained; decoder validation is independent of playback.',port_mapping=None,observed_playback='not-tested'))
missing=[dict(name=name,original_references=rr,disposition='No case-insensitive WAVE member name in the complete original indexed WAVE inventory. Do not replace with a guessed nearby filename.') for name,rr in sorted(refs.items()) if name not in byname]
duplicates=[dict(name=n,assets=[dict(path=m['path'],archive=m['source_archive'],id=m['member_id'],member_sha256=m['sha256'],riff_sha256=m['riff_sha256'],pcm_sha256=m['audio']['pcm_sha256']) for m in ms],different_PCM=len({m['audio']['pcm_sha256'] for m in ms})>1) for n,ms in sorted(byname.items()) if len(ms)>1]
summary=dict(wave_assets=len(wave),video_audio_assets=len(video),native_call_records=len(native['calls']),native_symbolic_call_sites_without_disposition=native['summary']['symbolic_cases_without_disposition'],distinct_native_names=len({n.casefold() for c in native['calls'] for n in c['expanded_names']}),wave_assets_with_reference_candidates=sum(bool(refs[m['member_name'].casefold()]) for m in wave),wave_assets_without_reference_candidates=sum(not refs[m['member_name'].casefold()] for m in wave),missing_names=len(missing),duplicate_name_groups=len(duplicates),duplicate_groups_with_different_PCM=sum(d['different_PCM'] for d in duplicates),source_silent_PCM=[m['path'] for m in wave if m['audio'].get('all_samples_midpoint',False)],runtime_mapping_verified=0)
out=dict(scope='Complete original audio asset ledger plus bounded static cue evidence. This does not claim every variant is reachable or verify browser dispatch, playback, timing or character association.',input_manifests=[dict(path=str(p.relative_to(ROOT)),sha256=digest(p)) for p in inputs],summary=summary,lookup_policy=sem['archive_and_cache_lookup'],sound_policy=sem['sound_dispatch_policy'],assets=assets,missing_names=missing,duplicate_names=duplicates,authored_dynamic_expressions=unresolved,explicit_negative_events=sem['explicit_non_audio_event_calls'])
(O/'expanded-asset-ledger.json').write_text(json.dumps(out,ensure_ascii=False,indent=2)+'\n');print(json.dumps(summary,indent=2))
