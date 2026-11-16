#!/usr/bin/env python3
"""Independent ffmpeg PCM correlation against native/browser clocks and frames."""
from pathlib import Path
import hashlib,json,subprocess,wave,os
import numpy as np

ROOT=Path(__file__).resolve().parents[2]
RATE=22050
SUFFIX='-ring' if os.environ.get('BARBIE_AUDIO_DRIVER')=='ring' else ''
def digest(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def source_pcm(p):
    raw=subprocess.check_output(['ffmpeg','-v','error','-i',str(p),'-map','0:a:0','-vn','-ac','1','-ar',str(RATE),'-f','f32le','-'])
    return np.frombuffer(raw,dtype='<f4').astype(float)
def output_pcm(p):
    raw=subprocess.check_output(['ffmpeg','-v','error','-i',str(p),'-ac','1','-ar',str(RATE),'-f','f32le','-'])
    return np.frombuffer(raw,dtype='<f4').astype(float)
def align(reference,actual,origin_seconds,search=.3):
    width=min(RATE//2,len(reference)//4)
    all_starts=np.arange(0,max(1,len(reference)-width+1),max(1,RATE//8))
    # Select the strongest half-second window in each of nine temporal bins;
    # sparse original clips need not have audible energy at uniform timestamps.
    candidates=[]
    for group in np.array_split(all_starts,9):
        if len(group):candidates.append(max(group,key=lambda s:float(np.mean(reference[s:s+width]**2))))
    rows=[]
    for start in candidates:
        ref=reference[start:start+width].copy();ref-=ref.mean();energy=float(ref@ref)
        if energy/len(ref)<1e-7:continue
        expected=origin_seconds+start/RATE
        lo=max(0,round((expected-search)*RATE));hi=min(len(actual),round((expected+search)*RATE)+len(ref))
        data=actual[lo:hi].copy();data-=data.mean()
        if len(data)<len(ref):continue
        fft_size=1<<(len(data)+len(ref)-2).bit_length()
        corr=np.fft.irfft(np.fft.rfft(data,fft_size)*np.fft.rfft(ref[::-1],fft_size),fft_size)[len(ref)-1:len(data)]
        sums=np.concatenate(([0.],np.cumsum(data*data)));power=sums[len(ref):]-sums[:-len(ref)]
        score=corr/np.sqrt(np.maximum(power*energy,1e-30));i=int(np.argmax(score))
        rows.append({'sourceTimeMs':start/RATE*1000,'outputTimeMs':(lo+i)/RATE*1000,'lagMs':((lo+i)/RATE-expected)*1000,'correlation':float(score[i])})
    assert rows,('No independently audible source window',len(reference))
    return rows
def metrics(rows):
    lags=[r['lagMs'] for r in rows]
    return {'audibleWindowCount':len(rows),'driftSpanMs':rows[-1]['sourceTimeMs']-rows[0]['sourceTimeMs'],'minCorrelation':min(r['correlation'] for r in rows),'minAudioLagMs':min(lags),'maxAudioLagMs':max(lags),'audioDriftRangeMs':max(lags)-min(lags)}
def timing_align(reference,actual,origin):
    # Identical centered smoothing removes interpolation/high-frequency phase
    # differences from the timing estimator only; saved/output PCM is untouched.
    kernel=np.ones(7)/7
    return align(np.convolve(reference,kernel,'same'),np.convolve(actual,kernel,'same'),origin)

native_path=ROOT/f'evidence/audio-host/native-av{SUFFIX}/capture.json'
native=json.loads(native_path.read_text());assert native['status']=='passed' and len(native['videos'])==14
results=[]
for video in native['videos']:
    path=ROOT/video['source'];assert digest(path)==video['sourceSha256']
    pcm=ROOT/video['pcmFile'];assert digest(pcm)==video['pcmSha256']
    ref=source_pcm(path);actual=output_pcm(pcm)
    origin=video['timestamps'][0]['decodedMs']/1000
    raw=align(ref,actual,origin);rows=timing_align(ref,actual,origin);m=metrics(rows)
    rate_num,rate_den=map(float,video['expectedVideoRate'].split('/'));frame_ms=1000*rate_den/rate_num
    first=video['timestamps'][0]['decodedMs'];errors=[x['decodedMs']-first-x['frame']*frame_ms for x in video['timestamps']]
    row={'source':video['source'],'sourceSha256':video['sourceSha256'],'frames':video['frames'],'frameMs':frame_ms,'frameMaxAbsoluteDeadlineErrorMs':max(map(abs,errors)),**m,'windows':rows,'rawWaveform':{'metrics':metrics(raw),'windows':raw},
         'tolerances':{'audioAbsoluteLagMs':frame_ms+20,'audioDriftRangeMs':20,'frameDeadlineErrorMs':20,'minimumCorrelation':.9}}
    row['passed']=m['minCorrelation']>=.9 and max(abs(m['minAudioLagMs']),abs(m['maxAudioLagMs']))<=frame_ms+20 and m['audioDriftRangeMs']<=20 and row['frameMaxAbsoluteDeadlineErrorMs']<=20
    results.append(row)

browser_path=ROOT/f'evidence/audio-host/browser-av{SUFFIX}/capture.json';browser=json.loads(browser_path.read_text());assert browser['status']=='passed'
capture_start=next(e for e in browser['capture']['events'] if e['event']=='capture-start')
frames=[e for e in browser['capture']['events'] if e['event']=='native-frame-present']
origin=frames[0]['audioTime']-capture_start['audioTime']
ref=source_pcm(ROOT/'original-game-decompiled/original/disc/Resources/SMK/Intro.smk');actual=output_pcm(ROOT/f'evidence/audio-host/browser-av{SUFFIX}/intro.wav')
raw=align(ref,actual,origin);windows=timing_align(ref,actual,origin);m=metrics(windows)
frame_errors=[(f['presentEpochMs']-frames[0]['presentEpochMs'])-f['frame']*100 for f in frames]
transit=[f['presentEpochMs']-f['workerEpochMs'] for f in frames]
bm={'browser':browser['browser'],'frames':len(frames),'originInRecordedAudioMs':origin*1000,**m,'frameMaxAbsoluteDeadlineErrorMs':max(map(abs,frame_errors)),'maxWorkerToCanvasMs':max(transit),'windows':windows,'rawWaveform':{'metrics':metrics(raw),'windows':raw},
    'tolerances':{'audioAbsoluteLagMs':160,'audioDriftRangeMs':50,'frameDeadlineErrorMs':100,'minimumCorrelation':.9},
    'scope':'Graph capture and canvas presentation timestamps in an isolated original Intro native playback worker, including actual frontend output; no physical-speaker latency claim.'}
bm['passed']=m['minCorrelation']>=.9 and max(abs(m['minAudioLagMs']),abs(m['maxAudioLagMs']))<=160 and m['audioDriftRangeMs']<=50 and bm['frameMaxAbsoluteDeadlineErrorMs']<=100
report={'status':'passed' if all(r['passed'] for r in results) and bm['passed'] else 'failed','driver':'independent-shared-ring' if SUFFIX else 'previous-copied-PCM-bridge','method':'Independent ffmpeg decoded source PCM correlated against native/browser output in nine audible windows; identical centered7tap moving average at22050Hz is used only for the timing estimator, retaining raw waveform correlations separately. This suppresses interpolation/high-frequency phase differences, including quiet MH4/MH6 windows; it does not claim bit-identical FFmpeg and original Smacker output. Per-frame timing compared with original10fps file cadence. Native audio tolerance is one source frame plus20ms; browser adds40ms for MediaRecorder and rendering boundary. These tolerances are explicit bounds, not physical audiovisual latency measurements.',
        'inputs':[{'path':str(p.relative_to(ROOT)),'sha256':digest(p)} for p in [native_path,browser_path,Path(__file__).resolve()]], 'native':results,'browser':bm}
(ROOT/('evidence/audio-host/av-measurements.json' if SUFFIX else 'evidence/audio-host/av-measurements-before-ring.json')).write_text(json.dumps(report,indent=2)+'\n')
print(json.dumps({'status':report['status'],'native':[{k:v for k,v in x.items() if k not in ['windows','tolerances']} for x in results],'browser':{k:v for k,v in bm.items() if k!='windows'}},indent=2))
assert report['status']=='passed'
