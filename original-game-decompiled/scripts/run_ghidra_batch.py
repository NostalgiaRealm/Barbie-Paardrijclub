#!/usr/bin/env python3
"""Export all discovered functions and retain Ghidra projects for every selected module.

Adapted from Maisy's original-game-decompiled/scripts/run_ghidra_batch.py
at b1a51c5d02b69ff44539a81d7d7aa54d8ce990f8 (2026-11-13).
No input binary is executed. Completion of an export is not a coverage declaration.
"""
import argparse
import concurrent.futures
import fcntl
import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
import time


def digest(path):
    h = hashlib.sha256()
    with open(path, 'rb') as f:
        for chunk in iter(lambda: f.read(1 << 20), b''):
            h.update(chunk)
    return h.hexdigest()


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument('root', type=Path)
    ap.add_argument('--only', default='', help='ID substring')
    ap.add_argument('--exclude', default='', help='ID substring to leave to a separate job')
    ap.add_argument('--format', default='', help='optional format prefix')
    ap.add_argument('--jobs', type=int, default=2)
    ap.add_argument('--force', action='store_true')
    ap.add_argument('--analysis-timeout', type=int, default=7200)
    ap.add_argument('--no-scope', action='store_true', help='only for an unavailable systemd user manager')
    args = ap.parse_args()
    root = args.root.resolve()
    scripts = root / 'scripts' / 'ghidra'
    logs = root / 'logs' / 'ghidra'
    logs.mkdir(parents=True, exist_ok=True)
    gh = os.environ.get('BARBIE_GHIDRA_HEADLESS', str(Path.home() / '.local/bin/ghidra-headless'))
    script_hashes = {name: digest(scripts / name) for name in
                     ('ConfigureAnalysis.java', 'ExportModule.java', 'RecoverGaps.java', 'SplitNonCode.java')}

    def job(m):
        mid = m['id']
        if Path(mid).name != mid:
            raise ValueError('unsafe module id: ' + mid)
        src = root / m['primary_location']
        dst = root / 'decompiled' / mid
        proj = root / 'analysis-projects' / mid
        dst.mkdir(parents=True, exist_ok=True)
        proj.mkdir(parents=True, exist_ok=True)
        with open(logs / (mid + '.lock'), 'w') as lock:
            try:
                fcntl.flock(lock, fcntl.LOCK_EX | fcntl.LOCK_NB)
            except BlockingIOError:
                return mid, 'LOCKED (another job owns this module)', False
            sha = digest(src)
            if sha != m['sha256']:
                return mid, 'FAILED: input hash changed', False
            mode = 'deep' if m.get('group') in ('game', 'plugin') else 'standard'
            signature = {'sha256': sha, 'scripts': script_hashes, 'analysis_mode': mode}
            previous = logs / (mid + '.job.json')
            if not args.force and previous.exists() and (dst / 'summary.json').exists():
                prior = json.loads(previous.read_text())
                if prior.get('signature') == signature and prior.get('rc') == 0 and (proj / 'analysis.gpr').exists():
                    return mid, 'SKIP verified same input and scripts', True
            big = m['size'] > 800000
            heap = 5 if big else 2
            cmd = [gh, str(proj), 'analysis', '-import', str(src), '-overwrite',
                   '-scriptPath', str(scripts), '-preScript', 'ConfigureAnalysis.java', mode,
                   '-max-cpu', '4', '-analysisTimeoutPerFile', str(args.analysis_timeout),
                   '-postScript', 'RecoverGaps.java', str(dst), '1',
                   '-postScript', 'ExportModule.java', str(dst), '1', '3' if big else '2']
            env = dict(os.environ, GHIDRA_HEADLESS_MAXMEM=str(heap) + 'G')
            full = cmd if args.no_scope else ['systemd-run', '--user', '--scope', '-q',
                '-p', 'MemoryMax=' + str(heap + 4) + 'G', '-p', 'MemorySwapMax=0',
                'env', 'GHIDRA_HEADLESS_MAXMEM=' + str(heap) + 'G'] + cmd
            # A stale success marker must never certify a failed rerun.
            if (dst / 'summary.json').exists():
                (dst / 'summary.json').replace(dst / ('summary.previous-' + str(time.time_ns()) + '.json'))
            if (dst / 'functions').exists():
                (dst / 'functions').replace(dst / ('functions.previous-' + str(time.time_ns())))
            print(time.strftime('%H:%M:%S'), 'START', mid, m.get('format'), flush=True)
            t = time.time()
            with open(logs / (mid + '.console.log'), 'w') as lf:
                rc = subprocess.call(full, stdout=lf, stderr=subprocess.STDOUT, env=env)
            ok = rc == 0 and (dst / 'summary.json').exists() and (proj / 'analysis.gpr').exists()
            record = {'id': mid, 'input': m['primary_location'], 'sha256': sha, 'rc': rc,
                      'seconds': round(time.time() - t, 1), 'command': full, 'signature': signature,
                      'complete_export': ok}
            if (dst / 'summary.json').exists():
                record['summary'] = json.loads((dst / 'summary.json').read_text())
            previous.write_text(json.dumps(record, indent=2) + '\n')
            if ok:
                (dst / 'INPUT.sha256').write_text(sha + '  ' + m['primary_location'] + '\n')
                s = record['summary']
                return mid, f"EXPORTED functions={s['functions']} pseudocode={s['decompiled']} assembly_only={s['assembly_only']} seconds={record['seconds']}", True
            return mid, 'FAILED rc=' + str(rc) + ' (see console log)', False

    modules = json.loads((root / 'inventory/modules.json').read_text())
    modules = [m for m in modules if args.only in m['id'] and
               (not args.exclude or args.exclude not in m['id']) and
               (not args.format or m.get('format', '').startswith(args.format))]
    # Main game first, then its required modules, then bundled utilities by size.
    modules.sort(key=lambda m: (0 if m['id'].startswith('brc_exe') else
                               1 if m.get('group') in ('game', 'plugin') else 2, -m['size']))
    bad = 0
    with concurrent.futures.ThreadPoolExecutor(max_workers=args.jobs) as pool:
        futures = {pool.submit(job, m): m['id'] for m in modules}
        for future in concurrent.futures.as_completed(futures):
            try:
                mid, result, ok = future.result()
            except Exception as exc:
                mid, result, ok = futures[future], 'FAILED ' + repr(exc), False
            print(time.strftime('%H:%M:%S'), mid, result, flush=True)
            bad += not ok
    return bool(bad)


if __name__ == '__main__':
    sys.exit(main())
