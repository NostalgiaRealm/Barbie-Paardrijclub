#!/usr/bin/env python3
"""Independent FFT/RMS checks of real AudioWorklet MediaRecorder output."""
from pathlib import Path
import hashlib,json,wave
import numpy as np
ROOT=Path(__file__).resolve().parents[2];OUT=ROOT/'evidence/audio-host/directsound-worklet/browser'
manifest=OUT/'captures.json';capture=json.loads(manifest.read_text());rows=[]
def spectrum(x,rate):
 y=x*np.hanning(len(x));size=1<<(len(y)*8-1).bit_length();a=np.abs(np.fft.rfft(y,n=size));k=int(np.argmax(a[1:])+1);d=.5*(a[k-1]-a[k+1])/(a[k-1]-2*a[k]+a[k+1]);return (k+d)*rate/size,a,size
for c in capture['cases']:
 file=ROOT/c['wav'];assert hashlib.sha256(file.read_bytes()).hexdigest()==c['wavSha256']
 with wave.open(str(file)) as w:
  rate=w.getframerate();assert w.getnchannels()==2 and w.getsampwidth()==2;x=np.frombuffer(w.readframes(w.getnframes()),dtype='<i2').reshape(-1,2).astype(float)/32768
 block=round(rate*.005);rms=np.array([np.sqrt(np.mean(x[k:k+block]**2)) for k in range(0,len(x),block)]);active=np.where(rms>.003)[0]
 row={'name':c['name'],'recorded_rate':rate,'recorded_seconds':len(x)/rate,'rms':float(np.sqrt(np.mean(x*x)))}
 events={e['event']:e for e in c['events']};opts=c['options'];spec=c['spec']
 if opts.get('mute'):
  assert row['rms']<.0002,row;assert c['beforeStop']['RENDERED_FRAMES']>rate*.5;row['mute_silent_while_cursor_advanced']=True;rows.append(row);continue
 assert len(active)>20,(c['name'],'no captured sound');start=active[0]*block;end=min(len(x),(active[-1]+1)*block);duration=(end-start)/rate
 row['audible_seconds']=duration;offset=start/rate-events['fixture-play']['audioTime']
 def ix(event,seconds=0):return round((events[event]['audioTime']+offset+seconds)*rate)
 if c['name']=='stop-seek-reset-resume':
  segments=[(start+round(.06*rate),ix('fixture-pause',-.04),[400]),(ix('fixture-seek-resume',.05),end-round(.05*rate),[800])]
  silent=x[ix('fixture-pause',.07):ix('fixture-seek-resume',-.04)];row['stopped_gap_rms']=float(np.sqrt(np.mean(silent*silent)));assert row['stopped_gap_rms']<.001,row
 elif c['name']=='unlock-mirror-busy-writer':
  segments=[(start+round(.06*rate),ix('fixture-unlock-begin',-.04),[400]),(ix('fixture-unlock-begin',.025),ix('fixture-unlock-commit',-.025),[400]),(ix('fixture-unlock-commit',.06),end-round(.05*rate),[800])]
 else:
  freq=[f*opts.get('frequency',spec['rate'])/spec['rate'] for f in spec['frequencies']];segments=[(start+round(.05*rate),end-round(.05*rate),freq)]
  expected=events['fixture-stop']['audioTime']-events['fixture-play']['audioTime'] if opts.get('loop') else spec['seconds']*spec['rate']/opts.get('frequency',spec['rate'])
  row['expected_seconds']=expected;assert abs(duration-expected)<.05,(row,expected)
 measured=[]
 for a,b,frequencies in segments:
  assert b-a>=rate*.04,(c['name'],a,b);part=x[a:b];channels=[]
  for ch in range(2):
   wanted=frequencies[min(ch,len(frequencies)-1)];actual,amp,size=spectrum(part[:,ch],rate);crms=float(np.sqrt(np.mean(part[:,ch]**2)));assert abs(actual-wanted)<1.5,(c['name'],ch,actual,wanted)
   m={'channel':ch,'frequency':actual,'expected_frequency':wanted,'rms':crms}
   if len(frequencies)==2:
    other=round(frequencies[1-ch]*size/rate);main=round(wanted*size/rate);leak=float(max(amp[max(0,other-2):other+3])/max(amp[max(0,main-2):main+3]));assert leak<.035,(c['name'],ch,leak);m['other_channel_tone_ratio']=leak
   channels.append(m)
  measured.append(channels)
 row['segments']=measured
 if c['name']=='loop-page-stall':
  interior=rms[active[0]+10:active[-1]-10];row['minimum_5ms_rms']=float(min(interior));row['maximum_5ms_rms']=float(max(interior));assert min(interior)>.12,row
  blocked=x[ix('fixture-main-block-start',.01):ix('fixture-main-block-end',-.01)];row['blocked_page_audio_rms']=float(np.sqrt(np.mean(blocked*blocked)));assert row['blocked_page_audio_rms']>.15,row
  row['page_block_ms']=c['extra']['block']['elapsed'];row['hardware_frames_during_page_block']=c['extra']['block']['after']['RENDERED_FRAMES']-c['extra']['block']['before']['RENDERED_FRAMES']
 rows.append(row)
by={r['name']:r for r in rows};base=by['stereo16-nonloop']['segments'][0];ratios=[]
for name,expected in [('buffer-gain-pan',[10**(-602/2000),10**(-1204/2000)]),('global-left-right',[.25,.75]),('master-quarter',[.25,.25])]:
 actual=[by[name]['segments'][0][ch]['rms']/base[ch]['rms'] for ch in range(2)];assert all(abs(a-b)<.025 for a,b in zip(actual,expected)),(name,actual,expected);ratios.append({'name':name,'actual':actual,'expected':expected})
for name in ['mono8-nonloop','mono16-nonloop']:
 ch=by[name]['segments'][0];assert abs(ch[0]['rms']-ch[1]['rms'])<.002
report={'schema':1,'pass':True,'scope':'Decoded output from the actual maintained browser audio graph. Controlled PCM; no additional game activity. MediaRecorder Opus tolerances: frequency1.5Hz, duration50ms, gainratio0.025; kernel source comparisons are lossless and separate.','capture_manifest_sha256':hashlib.sha256(manifest.read_bytes()).hexdigest(),'measurement_script_sha256':hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),'browser':capture['browser'],'checks':['stereo channel order/separation','mono duplication','unsigned8/signed16 at native source rates','requested frequency conversion','per-buffer gain/pan','global independent L/R gain','browser volume/mute','nonloop tail/completion duration','loop continuity under100ms page stall','Stop silence and independent seek/reset','Unlock mirror publication including busy writer retaining preceding PCM'],'gain_ratios':ratios,'results':rows}
(OUT/'measurements.json').write_text(json.dumps(report,indent=2)+'\n');print(json.dumps({'pass':True,'captures':len(rows),'gain_ratios':ratios,'stall':by['loop-page-stall']}))
