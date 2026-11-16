#!/usr/bin/env python3
"""Read-only-to-runtime verification of the two final same-Race recordings."""
import hashlib
import json
from pathlib import Path
import subprocess

import numpy as np

ROOT = Path(__file__).resolve().parents[2]
BASE = ROOT / 'evidence/performance'
RATE = 48000


def read(path):
    return json.loads((ROOT / path).read_text())


def digest(path):
    return hashlib.sha256((ROOT / path).read_bytes()).hexdigest()


def write(path, obj):
    (ROOT / path).write_text(json.dumps(obj, indent=2) + '\n')


def quiet_runs(mask):
    limits = np.flatnonzero(np.diff(np.r_[False, mask, False]))
    return [(int(start), int(end)) for start, end in limits.reshape(-1, 2)]


def inspect_capture(name):
    folder = Path('evidence/performance') / name
    recording = folder / 'audio.webm'
    command = ['ffmpeg', '-v', 'error', '-i', str(ROOT / recording),
               '-f', 'f32le', '-ac', '2', '-ar', str(RATE), 'pipe:1']
    decoded = subprocess.run(command, check=True, capture_output=True)
    pcm = np.frombuffer(decoded.stdout, dtype='<f4').reshape(-1, 2)
    amplitude = np.max(np.abs(pcm), axis=1)
    thresholds = []
    for threshold in (0, 1e-7, 1e-5, .001):
        spans = quiet_runs(amplitude <= threshold)
        long = [{'startMs': s * 1000 / RATE, 'durationMs': (e-s) * 1000 / RATE,
                 'recordingEdge': s == 0 or e == len(pcm)}
                for s, e in spans if e-s >= RATE * .002]
        thresholds.append({'jointChannelPeakThreshold': threshold,
                           'maximumRunMs': max((e-s for s, e in spans), default=0) * 1000 / RATE,
                           'runsAtLeast2ms': long,
                           'interiorRunsAtLeast2ms': sum(not row['recordingEdge'] for row in long)})
    timeline = read(folder / 'hardware-timeline.json')
    common = set.intersection(*[{b['handle'] for b in s['state']['audio']['directSound']}
                               for s in timeline])
    voices = []
    for handle in sorted(common):
        rows = [(s['state']['audio']['time'], next(b for b in s['state']['audio']['directSound']
                                                 if b['handle'] == handle)) for s in timeline]
        errors = [(b[1]['renderedFrames'] - a[1]['renderedFrames']) - (b[0]-a[0])*RATE
                  for a, b in zip(rows, rows[1:])]
        voices.append({'handle': handle, 'format': rows[0][1]['format'],
                       'statuses': sorted(set(row[1]['status'] for row in rows)),
                       'totalRenderedFrames': rows[-1][1]['renderedFrames'] - rows[0][1]['renderedFrames'],
                       'maximumAbsoluteAudioClockFrameError': max(map(abs, errors))})
    buffers = [b for s in timeline for b in s['state']['audio']['directSound']]
    events = read(folder / 'audio-events.json')['events']
    report = {
        'recording': str(recording), 'recordingSha256': digest(recording),
        'decode': {'command': command, 'ffmpegStderr': decoded.stderr.decode(),
                   'rate': RATE, 'channels': 2, 'frames': len(pcm), 'seconds': len(pcm)/RATE,
                   'decodedFloatSha256': hashlib.sha256(decoded.stdout).hexdigest(),
                   'rms': float(np.sqrt(np.mean(pcm.astype(np.float64)**2))),
                   'peak': float(amplitude.max())},
        'silenceAnalysis': thresholds,
        'hardware': {'sampleCount': len(timeline), 'persistentVoices': voices,
                     'uniqueHandles': sorted(set(b['handle'] for b in buffers)),
                     'maximumSnapshotRetries': max(b['snapshotRetries'] for b in buffers),
                     'hardwareErrors': [b for b in buffers if b['error']],
                     'eventErrors': [e for e in events if 'error' in e['event'].lower()]},
        'limitations': [
            'This is the actual mixed browser graph recorded through Opus, not a bit-exact lossless device capture.',
            'A missing or repeated individual voice can be masked by other voices. No global silence is not proof of every voice sample.',
            'Near-silence is classified by both channels simultaneously; a recording-edge fade is separate from an interior dropout.',
            'No silence is automatically called a defect: native intentional rests and transitions require source/scene context.',
            'One-second shared-counter observations establish hardware progress, not sample-by-sample producer freshness.',
            'AudioWorklet was not throttled; calibrated slowdown applies to the page and native game worker. Independent kernel headroom is reported separately.'
        ]}
    write(folder / 'audio-quality.json', report)
    return report


def main():
    profiles = ['race-ring-baseline', 'race-ring-worker8']
    audio = {name: inspect_capture(name) for name in profiles}
    measurements = {name: read(Path('evidence/performance') / name / 'measurement.json') for name in profiles}
    binding = read('evidence/performance/race-ring-build-bindings.json')
    binding['public/game/barbie.wasm'] = digest('public/game/barbie.wasm')
    checks = []

    def check(name, passed):
        checks.append({'name': name, 'passed': bool(passed)})

    check('actual loaded main equals current maintained main', binding['main'] == digest('source/web/main.js'))
    for key, sha in binding.items():
        if key.startswith('src/'):
            check('served source matches maintained ' + key, sha == digest('source/' + key[4:]))
    for name, measurement in measurements.items():
        for endpoint in ('before', 'after'):
            state = measurement[endpoint]
            check(name + ' full buffer ' + endpoint,
                  state['display']['canvas'] == [1600, 720] and state['display']['dpr'] == 2
                  and state['viewport'] == [800, 360] and state['display']['ui']['res'] == 'auto'
                  and state['display']['ui']['scale'] == 100)
        check(name + ' sustained >=30 actual canvas compositions', measurement['draws']['minimumOneSecondCount'] >= 30)
        check(name + ' native publications within observed original cadence',
              all(7 <= count <= 15 for count in measurement['nativeUpdates']['completeOneSecondBins']))
        quality = audio[name]
        check(name + ' full finite nonzero recording', quality['decode']['seconds'] >= 24
              and quality['decode']['rms'] > .001 and np.isfinite(quality['decode']['peak']))
        check(name + ' no interior mixed-output near-silence >=2ms',
              all(row['interiorRunsAtLeast2ms'] == 0 for row in quality['silenceAnalysis']))
        hardware = quality['hardware']
        check(name + ' no reported hardware errors', not hardware['hardwareErrors'] and not hardware['eventErrors'])
        check(name + ' persistent hardware voices advance at output clock', len(hardware['persistentVoices']) >= 1
              and all(v['statuses'] == [3] and v['maximumAbsoluteAudioClockFrameError'] < .001
                      for v in hardware['persistentVoices']))
        error_log = ROOT / 'evidence/performance' / name / 'live-browser-events.jsonl'
        check(name + ' no captured page errors/crash/close', not error_log.exists() or not error_log.read_text().strip())
    focus = read('evidence/browser/focus-pause-resume-ring.json')
    check('focus freezes/resumes native and hardware without duplicate devices',
          focus['status'] == 'passed' and all(focus['checks'].values()) and focus['binding'] == {k:v for k,v in binding.items() if k != 'public/game/barbie.wasm'})
    exited = read('evidence/performance/race-ring-worker8/normal-exit.json')['state']
    check('normal original exit releases devices', not exited['running'] and not exited['audio']['devices'] and not exited['audio']['directSound'])
    for file in ('throttle.json', 'picture-throttle.json'):
        throttle = read(Path('evidence/performance/race-ring-worker8') / file)
        check(file + ' safely detached', throttle['detached'] and throttle['exitCode'] == 0)
    check('independent browser device/output tests passed', read('evidence/audio-host/directsound-worklet/browser/measurements.json')['pass'])
    locks = read('evidence/audio-host/native-dsound-ring-ring/runtime-locks.json')
    check('native Lock/Unlock mirror proof passed on current driver', locks['status'] == 'passed'
          and locks['binding']['source/web/directsound-worklet.js'] == binding['src/web/directsound-worklet.js'])
    files = [Path('evidence/performance') / name / file for name in profiles for file in
             ('measurement.json', 'audio.webm', 'audio-events.json', 'audio-quality.json', 'hardware-timeline.json', 'live-input-trace.json', 'before.png', 'after.png')]
    files += list(map(Path, ['evidence/browser/focus-pause-resume-ring.json',
                            'evidence/performance/race-ring-worker8/normal-exit.json',
                            'evidence/performance/race-ring-worker8/picture-cadence.json',
                            'evidence/performance/race-ring-worker8/throttle.json',
                            'evidence/performance/race-ring-worker8/picture-throttle.json',
                            'evidence/performance/worker-throttle/calibration-adaptive-500.json',
                            'evidence/performance/worklet-cost/report.json',
                            'evidence/performance/worklet-cost/summary.json',
                            'evidence/audio-host/directsound-worklet/browser/measurements.json',
                            'evidence/audio-host/native-dsound-ring-ring/runtime-locks.json',
                            'tools/performance/race-sequence.mjs', 'tools/performance/verify-race-ring.py']))
    report = {
        'schema': 1, 'status': 'passed' if all(c['passed'] for c in checks) else 'failed',
        'scope': 'Final local selected-Race performance, mixed output continuity, independent device corroboration, focus and normal exit; no additional gameplay activity.',
        'bindings': binding, 'checks': checks,
        'results': {name: {'draws': m['draws'], 'nativeUpdates': m['nativeUpdates'],
                            'audioQuality': str(Path('evidence/performance') / name / 'audio-quality.json')}
                    for name, m in measurements.items()},
        'evidenceSha256': {str(p): digest(p) for p in files},
        'limitations': audio['race-ring-worker8']['limitations'] + [
            '60 canvas compositions are not 60 new native pictures. Original active reference averages10.96 changed pictures/s; final slowed supplemental pixel hashes average10.36/s.',
            'This is calibrated headless desktop Chromium with SwiftShader, not a physical mobile result.',
            'The earlier PCM-message bridge had116 real underruns and remains retained as failed historical audio evidence; this report is for the independent shared-ring device.',
            'Pass describes the explicit bounded checks above. It is not a full-game visual playthrough or a universal real-time guarantee.'
        ]}
    write('evidence/performance/race-ring-verification.json', report)
    print(json.dumps({'status': report['status'], 'checks': len(checks), 'failed': [c for c in checks if not c['passed']]}))
    if report['status'] != 'passed':
        raise SystemExit(1)


if __name__ == '__main__':
    main()
