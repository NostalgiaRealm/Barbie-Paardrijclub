#!/usr/bin/env python3
"""Isolated reference-copy launch for the active repeat of the one selected race.
Adapted from observe_original.py; keeps this repeat's artifacts separate.
"""
import argparse,json,os,subprocess
from pathlib import Path
ROOT=Path(__file__).resolve().parents[2]
PREFIX=ROOT/'wine-prefix';COPY=PREFIX/'drive_c/ReferenceBarbie'
p=argparse.ArgumentParser();p.add_argument('--out',required=True);a=p.parse_args();out=Path(a.out).resolve();out.mkdir(parents=True,exist_ok=True)
assert str(out).startswith(str(ROOT/'evidence/original')+'/')
assert (COPY/'Program/Barbie Riding Club.exe').is_file()
assert os.environ.get('XAUTHORITY','').startswith('/tmp/xvfb-run.')
env={**os.environ,'WINEPREFIX':str(PREFIX),'WINEDEBUG':'-all','WINEDLLOVERRIDES':'winemenubuilder.exe=d'}
key=r'HKLM\Software\Mattel\Barbie® Paardrijclub\1.0'
def reg(name,typ,value):
 subprocess.run(['wine','reg','add',key,'/v',name,'/t',typ,'/d',value,'/f','/reg:32'],env=env,check=True,stdout=subprocess.DEVNULL)
(out/'registry-before.txt').write_bytes(subprocess.check_output(['wine','reg','query',key,'/reg:32'],env=env))
try:
 reg('HD Path','REG_SZ',r'C:\ReferenceBarbie\Resources');reg('Use DirectDraw','REG_DWORD','0')
 with (out/'launch.log').open('wb') as log:
  process=subprocess.Popen(['wine','Barbie Riding Club.exe'],cwd=COPY/'Program',env=env,stdout=log,stderr=subprocess.STDOUT)
  state={'pid':process.pid,'display':env['DISPLAY'],'scope':'separate reference copy; same race only; active repeat','prefix':str(PREFIX)}
  (out/'process.json').write_text(json.dumps(state,indent=2)+'\n');print(json.dumps(state),flush=True);process.wait()
finally:
 reg('HD Path','REG_SZ',r'C:\Games\BarbiePaardrijclub\Resources');reg('Use DirectDraw','REG_DWORD','1')
 (out/'registry-after.txt').write_bytes(subprocess.check_output(['wine','reg','query',key,'/reg:32'],env=env))
 (out/'restoration.json').write_text(json.dumps({'installed_hd_path_restored':True,'DirectDraw':1,'reference_process_exit':process.poll() if 'process' in locals() else None},indent=2)+'\n')
 print('Reference run ended; installed path and DirectDraw1 restored.',flush=True)
