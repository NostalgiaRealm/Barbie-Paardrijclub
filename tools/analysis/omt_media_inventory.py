#!/usr/bin/env python3
"""Inspect extracted/source media without converting or modifying original bytes."""
from pathlib import Path
import concurrent.futures,hashlib,io,json,subprocess,wave,struct,math
ROOT=Path(__file__).resolve().parents[2];OUT=ROOT/'original-game-decompiled/authored-content'
def probe(item):
 p=ROOT/item['path'];b=p.read_bytes();item.update(size=len(b),sha256=hashlib.sha256(b).hexdigest())
 if item['kind']=='WAVE':
  try:
   with wave.open(io.BytesIO(b)) as f:
    ch=f.getnchannels();rate=f.getframerate();n=f.getnframes();width=f.getsampwidth();samples=f.readframes(n)
    item['audio']={'channels':ch,'sample_rate':rate,'sample_width_bytes':width,'frames':n,'duration_seconds':n/rate,'decoded_pcm_bytes':len(samples),'pcm_sha256':hashlib.sha256(samples).hexdigest()}
    expected=n*ch*width;item['structurally_decodable']=len(samples)==expected
    if width==1:
     counts=[0]*256
     for v in samples:counts[v]+=1
     item['audio'].update(minimum_sample=next((i for i,x in enumerate(counts) if x),None),maximum_sample=next((i for i in range(255,-1,-1) if counts[i]),None),rms_centered=math.sqrt(sum((i-128)**2*c for i,c in enumerate(counts))/max(len(samples),1)),all_samples_midpoint=counts[128]==len(samples))
    item['riff_declared_size']=struct.unpack_from('<I',b,4)[0]+8
    item['bytes_after_riff']=len(b)-item['riff_declared_size']
    item['riff_sha256']=hashlib.sha256(b[:item['riff_declared_size']]).hexdigest()
    item['trailing_allocation_sha256']=hashlib.sha256(b[item['riff_declared_size']:]).hexdigest()
  except Exception as e:item.update(structurally_decodable=False,error=str(e))
 else:
  r=subprocess.run(['ffprobe','-v','error','-show_streams','-show_format','-of','json',str(p)],capture_output=True,text=True)
  item['probe_returncode']=r.returncode;item['probe_errors']=r.stderr.strip();item['probe']=json.loads(r.stdout or '{}');item['structurally_decodable']=r.returncode==0
 return item
idx=json.loads((OUT/'omt-index.json').read_text());items=[]
for m in idx['members']:
 if m['type'] not in ('WAVE','SMK2','SMAK'):continue
 items.append({'path':m['extracted_path'],'kind':m['type'],'source_archive':m['archive'],'member_id':m['id'],'member_name':m['name'],'source_offset':m['offset'],'cue_mapping_status':'not-established'})
for p in sorted((ROOT/'original-game-decompiled/original/disc').rglob('*.smk')):
 items.append({'path':str(p.relative_to(ROOT)),'kind':'external-SMK','cue_mapping_status':'not-established'})
with concurrent.futures.ThreadPoolExecutor(max_workers=4) as ex:results=list(ex.map(probe,items))
summary={'items':len(results),'structural_failures':[x['path'] for x in results if not x['structurally_decodable']],'silent_pcm':[x['path'] for x in results if x.get('audio',{}).get('all_samples_midpoint')],'status':'structural metadata only; scene/event mapping and observed playback not tested'}
(OUT/'media-inventory.json').write_text(json.dumps({'summary':summary,'media':results},indent=2)+'\n');print(json.dumps(summary,indent=2))
