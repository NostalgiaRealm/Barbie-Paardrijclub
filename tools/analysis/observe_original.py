#!/usr/bin/env python3
"""Run only the separate native reference copy and restore its temporary HD path."""
import json
import os
import subprocess
import argparse
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
PREFIX = ROOT/'wine-prefix'
COPY = PREFIX/'drive_c/ReferenceBarbie'
assert (COPY/'Program/Barbie Riding Club.exe').is_file()
assert os.environ.get('XAUTHORITY', '').startswith('/tmp/xvfb-run.')
env = {**os.environ, 'WINEPREFIX': str(PREFIX), 'WINEDEBUG': '-all',
       'WINEDLLOVERRIDES': 'winemenubuilder.exe=d'}
key = r'HKLM\Software\Mattel\Barbie® Paardrijclub\1.0'
parser = argparse.ArgumentParser()
parser.add_argument('--gdi', action='store_true', help='Use the original supported non-DirectDraw renderer in the reference copy')
args = parser.parse_args()

def set_path(path):
    subprocess.run(['wine', 'reg', 'add', key, '/v', 'HD Path', '/t', 'REG_SZ',
                    '/d', path, '/f', '/reg:32'], env=env, check=True,
                   stdout=subprocess.DEVNULL)

set_path(r'C:\ReferenceBarbie\Resources')
if args.gdi:
    subprocess.run(['wine', 'reg', 'add', key, '/v', 'Use DirectDraw', '/t', 'REG_DWORD',
                    '/d', '0', '/f', '/reg:32'], env=env, check=True, stdout=subprocess.DEVNULL)
try:
    with (ROOT/('evidence/original/race-reference-gdi-launch.log' if args.gdi else 'evidence/original/race-reference-launch.log')).open('wb') as log:
        process = subprocess.Popen(['wine', 'Barbie Riding Club.exe'],
                                   cwd=COPY/'Program', env=env,
                                   stdout=log, stderr=subprocess.STDOUT)
        (ROOT/'evidence/original/reference-process.json').write_text(
            json.dumps({'pid': process.pid, 'display': env['DISPLAY'],
                        'scope': 'separate reference copy; race only'}, indent=2)+'\n')
        print(json.dumps({'pid': process.pid, 'display': env['DISPLAY']}), flush=True)
        process.wait()
finally:
    set_path(r'C:\Games\BarbiePaardrijclub\Resources')
    if args.gdi:
        subprocess.run(['wine', 'reg', 'add', key, '/v', 'Use DirectDraw', '/t', 'REG_DWORD',
                        '/d', '1', '/f', '/reg:32'], env=env, check=True, stdout=subprocess.DEVNULL)
    print('Original installed HD Path restored.', flush=True)
