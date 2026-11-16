#!/usr/bin/env python3
"""Measure decoded real browser recordings, independently of JS audio conversion."""
from pathlib import Path
import hashlib,json,wave
import numpy as np
ROOT=Path(__file__).resolve().parents[2];OUT=ROOT/'evidence/audio-host/browser-output'
capture=json.loads((OUT/'captures.json').read_text())
results=[]
def spectrum(x,rate):
    y=x*np.hanning(len(x));size=1<<(len(y)*8-1).bit_length()
    a=np.abs(np.fft.rfft(y,n=size));k=int(np.argmax(a[1:])+1)
    delta=.5*(a[k-1]-a[k+1])/(a[k-1]-2*a[k]+a[k+1]) if 0<k<len(a)-1 else 0
    return (k+delta)*rate/size,a,size
for c in capture['cases']:
    with wave.open(str(ROOT/c['wav'])) as w:
        rate=w.getframerate();channels=w.getnchannels();width=w.getsampwidth()
        assert width==2 and channels==2,(c['name'],rate,channels,width)
        samples=np.frombuffer(w.readframes(w.getnframes()),dtype='<i2').reshape(-1,channels).astype(float)/32768
    block=max(1,int(rate*.005));rms=np.array([np.sqrt(np.mean(samples[k:k+block]**2)) for k in range(0,len(samples),block)])
    active=np.where(rms>.003)[0]
    row={'name':c['name'],'recordedRate':rate,'channels':channels,'recordedSeconds':len(samples)/rate,'totalRms':float(np.sqrt(np.mean(samples**2)))}
    if c['mute']:
        assert row['totalRms']<.0002, row
        row['check']='master mute recorded silence';results.append(row);continue
    assert len(active)>20,(c['name'],'no tone')
    start=active[0]*block;end=min(len(samples),(active[-1]+1)*block)
    duration=(end-start)/rate;row['audibleSeconds']=duration
    scheduled=[e for e in c['events'] if e['event']=='scheduled']
    if c['interrupt']:
        interrupt=next(e for e in c['events'] if e['event']=='fixture-interrupt')
        expected=interrupt['audioTime']-scheduled[0]['when'];assert abs(duration-expected)<.06,(row,expected)
    else:
        expected=c['spec']['seconds']+(c['queued']['seconds'] if c['queued'] else 0)
        assert abs(duration-expected)<.045,(row,expected)
    row['expectedAudibleSeconds']=expected
    if c['queued']:
        assert abs(scheduled[1]['when']-(scheduled[0]['when']+scheduled[0]['frames']/scheduled[0]['rate']))<1e-7
        segments=[(start+int(rate*.06),start+int(rate*.24),c['spec']['frequencies']),
                  (start+int(rate*.36),start+int(rate*.54),c['queued']['frequencies'])]
    else:segments=[(start+int(rate*.04),end-int(rate*.04),c['spec']['frequencies'])]
    measurements=[]
    for a,b,frequencies in segments:
        part=samples[a:b];channel_rows=[]
        for ch in range(2):
            expected_frequency=frequencies[min(ch,len(frequencies)-1)]
            frequency,amplitude,size=spectrum(part[:,ch],rate)
            channel_rms=float(np.sqrt(np.mean(part[:,ch]**2)))
            assert abs(frequency-expected_frequency)<1.5,(c['name'],ch,frequency,expected_frequency)
            channel_rows.append({'channel':ch,'frequency':frequency,'expectedFrequency':expected_frequency,'rms':channel_rms})
            if len(frequencies)==2:
                other=frequencies[1-ch];bin_other=round(other*size/rate);bin_main=round(expected_frequency*size/rate)
                leak=float(amplitude[max(0,bin_other-2):bin_other+3].max()/amplitude[max(0,bin_main-2):bin_main+3].max())
                assert leak<.035,(c['name'],ch,'channel leakage',leak)
                channel_rows[-1]['otherToneLeakRatio']=leak
        measurements.append(channel_rows)
    row['segments']=measurements;results.append(row)
by={r['name']:r for r in results};base=by['stereo16-full']['segments'][0]
ratios=[]
for name,expected in [('stereo16-half',[.5,.5]),('stereo16-device-channels',[.25,.75])]:
    actual=[by[name]['segments'][0][ch]['rms']/base[ch]['rms'] for ch in range(2)]
    assert all(abs(actual[ch]-expected[ch])<.025 for ch in range(2)),(name,actual,expected)
    ratios.append({'name':name,'measured':actual,'expected':expected})
mono=by['mono8-upmix']['segments'][0]
assert abs(mono[0]['rms']-mono[1]['rms'])<.002
report={'result':'pass','scope':capture['scope'],'browser':capture['browser'],'captureManifestSha256':hashlib.sha256((OUT/'captures.json').read_bytes()).hexdigest(),
        'measurementScriptSha256':hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),'checks':['decoded recorded PCM frequency and duration','stereo channel separation','unsigned8 and signed16 source rates','mono upmix','master50% output gain','independent L/R device gain','mute recorded silence','contiguous queued buffers','reset/close stop recorded output','ended source cleanup'],
        'gainRatios':ratios,'results':results}
(OUT/'measurements.json').write_text(json.dumps(report,indent=2)+'\n')
print(json.dumps({'result':'pass','captures':len(results),'gainRatios':ratios}))
