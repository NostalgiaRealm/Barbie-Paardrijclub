#!/usr/bin/env python3
"""Reconcile the bounded public Race observation with published-byte evidence."""
import base64
import hashlib
import importlib.util
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
OUT = ROOT / 'evidence/hosting/browser-race'


def read(path):
    return json.loads((ROOT / path).read_text())


def sha(path):
    return hashlib.sha256((ROOT / path).read_bytes()).hexdigest()


spec = importlib.util.spec_from_file_location('race_audio', ROOT / 'tools/performance/verify-race-ring.py')
audio_tool = importlib.util.module_from_spec(spec)
spec.loader.exec_module(audio_tool)
audio = audio_tool.inspect_capture('../hosting/browser-race/active')
first = read('evidence/hosting/browser-race/canonical-first-pass.json')
browser = read('evidence/hosting/browser-race/browser-record.json')
integrity = read('evidence/hosting/public-integrity.json')
measurement = read('evidence/hosting/browser-race/active/measurement.json')
active = read('evidence/hosting/browser-race/recorded-active-start.json')
export = read('evidence/hosting/browser-race/local-profile-export.json')
runtime = {row['path']: row for row in integrity['runtimeFiles']}
imported = {row['name']: row for row in first['importedFiles']}
save_comparison = []
for name, value in export['files']:
    data = base64.b64decode(value)
    expected = hashlib.sha256(data).hexdigest()
    row = imported.get(name, {})
    save_comparison.append({'name': name, 'exportBytes': len(data), 'exportSha256': expected,
                            'persisted': row, 'bytesMatch': row.get('sha256') == expected,
                            'nativeRotatingLog': name.endswith(('\\LOG.TXT', '\\LOG.OLD.TXT'))})
errors = [row for row in browser['errors'] if row['event'] != 'body-read']
checks = []


def check(name, value):
    checks.append({'name': name, 'passed': bool(value)})


check('exact requested public origin/folder and real secure isolation',
      browser['reload']['url'] == 'https://games.nostalgiarealm.com/barbiepaardrijclub/'
      and browser['reload']['secure'] and browser['reload']['isolated'] and browser['reload']['sab'] == 'function')
check('independent complete published-byte verification', integrity['status'] == 'passed' and len(runtime) == 412)
check('actual observed main/worker/audio modules match published release',
      len(first['responseHashes']) >= 4 and all(
          runtime[name.removeprefix('/barbiepaardrijclub/')]['sha256'] == row['sha256']
          for name, row in first['responseHashes'].items()))
check('runtime responses successful', len(browser['network']) >= 100
      and all(row['status'] in (200, 206, 304) for row in browser['network']))
check('no caught page crash/error or failed runtime request', not errors)
check('only retained browser network diagnostic is root-site favicon',
      all(row.get('url') == 'https://games.nostalgiarealm.com/favicon.ico'
          and '404' in row['text'] for row in browser['devtoolsLog']))
check('UI save restore confirmed and all22 files persisted', len(export['files']) == len(imported) == 22
      and any(row.get('accepted') and row['type'] == 'confirm' for row in first['dialogs']))
check('all non-log imported bytes preserved through reload and startup',
      all(row['bytesMatch'] or row['nativeRotatingLog'] for row in save_comparison))
check('same native Race reached active script', any('ScriptStarted - raceRun' in row for row in active['log']))
check('full1600x720 retained', all(measurement[endpoint]['display']['canvas'] == [1600, 720]
                                 for endpoint in ('before', 'after')))
check('native motion progressed during original input sequence', measurement['nativeUpdates']['count'] > 100
      and len(measurement['events']) == 7 and measurement['after']['game']['frame'] > measurement['before']['game']['frame'])
check('actual24second output fully decoded and nonzero', audio['decode']['seconds'] >= 24 and audio['decode']['rms'] > .001)
check('no interior mixed near-silence >=2ms', all(row['interiorRunsAtLeast2ms'] == 0 for row in audio['silenceAnalysis']))
check('no hardware error and persistent output-clock progress', not audio['hardware']['hardwareErrors']
      and not audio['hardware']['eventErrors'] and len(audio['hardware']['persistentVoices']) > 0
      and all(v['maximumAbsoluteAudioClockFrameError'] < .001 for v in audio['hardware']['persistentVoices']))
check('normal stable return and original exit released audio', not browser['exit']['state']['running']
      and not browser['exit']['state']['audio']['devices'] and not browser['exit']['state']['audio']['directSound']
      and (OUT / '14-public-returned-stable.png').exists() and (OUT / '16-public-normal-exit.png').exists())
files = [p for p in OUT.rglob('*') if p.is_file() and p.name != 'verification.json']
files += [ROOT / 'evidence/hosting/public-integrity.json', Path(__file__).resolve(),
          ROOT / 'tools/performance/verify-race-ring.py']
result = {
    'status': 'passed' if all(row['passed'] for row in checks) else 'failed',
    'url': 'https://games.nostalgiarealm.com/barbiepaardrijclub/',
    'recordingUrl': browser['exit']['url'], 'releaseId': integrity['releaseId'],
    'manifestSha256': integrity['manifestSha256'], 'checkedUtc': browser['checkedUtc'],
    'checks': checks,
    'scope': 'Focused public navigation/reload/import, same Teresa Race motion/input/audio, normal stable return and quit. No8x rebenchmark or additional gameplay activity.',
    'runtimeRequestCount': len(browser['network']),
    'actualResponseHashes': first['responseHashes'],
    'publishedNativeAndWorklet': {name: runtime[name] for name in ('game/barbie.wasm', 'src/web/directsound-worklet.js')},
    'importedSave': {'files': len(save_comparison), 'exportTotalBytes': sum(row['exportBytes'] for row in save_comparison),
                     'comparisons': save_comparison,
                     'meaning': 'Actual Download/Restore controls exported local22-file progress and imported it into the separate public origin.20 non-log files remain byte-identical after public reload/startup. Only LOG.TXT and LOG.OLD.TXT rotate through native startup. Local origin was never replaced.'},
    'audio': {'seconds': audio['decode']['seconds'], 'rms': audio['decode']['rms'],
              'peak': audio['decode']['peak'], 'silenceAnalysis': audio['silenceAnalysis'],
              'hardware': audio['hardware'], 'report': 'active/audio-quality.json'},
    'diagnosticDispositions': [
        'Automatic root-site favicon.ico returns404 outside the game folder; no game runtime response fails. Retained explicitly, no production edit.',
        'Inspector body eviction prevents rereading the large Wasm response through CDP. Independent TLS/412-file published-byte verification binds the Wasm; actual main/worker/audio response hashes also match.',
        'Canonical navigation reaches active Race. Its initial recording attempt stops because __audioCapture is intentionally absent without ?debug. The retained observer failure is not a game failure; the complete recorded pass uses the same public build with ?debug.',
        'A first save-dialog observer used a one-shot listener and raced dialog dismissal; retry with a persistent listener succeeded. No game or source change.',
        'REPL array reassignment did not update event-handler closures. Retained original monitor arrays were recovered with a synchronous harness-only listener probe, excluded from the saved records.'
    ],
    'limitations': audio['limitations'] + [
        'Headless Chrome157 desktop/SwiftShader,800x360CSS,DPR2; no physical-device claim.',
        'Public check uses normal CPU only. Required8x calibrated performance is the separate final local same-build report.',
        'Only the same representative Race was played; full-game audio-only verification remains a separate artifact.'
    ],
    'evidenceSha256': {str(p.relative_to(ROOT)): sha(p.relative_to(ROOT)) for p in files}
}
(OUT / 'verification.json').write_text(json.dumps(result, indent=2) + '\n')
print(json.dumps({'status': result['status'], 'checks': len(checks),
                  'failed': [row for row in checks if not row['passed']], 'requests': len(browser['network'])}))
if result['status'] != 'passed':
    raise SystemExit(1)
