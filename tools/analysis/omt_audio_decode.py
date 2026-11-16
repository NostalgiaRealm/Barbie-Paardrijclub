#!/usr/bin/env python3
"""Decode every audio-bearing original Smacker stream to validate complete data."""
from pathlib import Path
import concurrent.futures,json,subprocess,hashlib
ROOT=Path(__file__).resolve().parents[2];BASE=ROOT/'original-game-decompiled/authored-content'
manifest=json.loads((BASE/'media-inventory.json').read_text());items=[m for m in manifest['media'] if any(s['codec_type']=='audio' for s in m.get('probe',{}).get('streams',[]))]
def decode(m):
 p=ROOT/m['path'];r=subprocess.run(['ffmpeg','-v','error','-xerror','-i',str(p),'-map','0:a','-vn','-c:a','pcm_s16le','-f','framemd5','-'],capture_output=True,text=True)
 frames=[line for line in r.stdout.splitlines() if line and not line.startswith('#')];name=p.stem;log=BASE/'audio-decode'/f'{name}.framemd5';log.parent.mkdir(exist_ok=True);log.write_text(r.stdout);log.with_suffix('.stderr.txt').write_text(r.stderr)
 return {'source':m['path'],'source_sha256':m['sha256'],'decoder':'ffmpeg -v error -xerror -i SOURCE -map 0:a -vn -c:a pcm_s16le -f framemd5 -','exit_code':r.returncode,'decoded_audio_frames':len(frames),'frame_manifest_path':str(log.relative_to(ROOT)),'frame_manifest_sha256':hashlib.sha256(r.stdout.encode()).hexdigest(),'errors':r.stderr.strip(),'success':r.returncode==0 and len(frames)>0}
with concurrent.futures.ThreadPoolExecutor(max_workers=4) as ex:results=list(ex.map(decode,items))
summary={'smacker_audio_sources':len(results),'complete_decode_passes':sum(m['success'] for m in results),'failures':[m['source'] for m in results if not m['success']],'scope':'source audio decodability only; cue placement, playback, sync and browser dispatch not verified'}
(BASE/'audio-decode-results.json').write_text(json.dumps({'summary':summary,'results':results},indent=2)+'\n');print(json.dumps(summary,indent=2))
