#!/usr/bin/env python3
"""Measure changed pictures in the retained 30fps lossless original capture."""
import json
from pathlib import Path
ROOT=Path(__file__).resolve().parents[2]
p=ROOT/'evidence/original/race-active/frames.md5'
rows=[x.split(',') for x in p.read_text().splitlines() if x and not x.startswith('#')]
last=None; changes=[]
for row in rows:
 t=int(row[2])/30;digest=row[-1].strip()
 if digest!=last: changes.append(t)
 last=digest
start=28.35
result={'scope':'Observed changed pictures, not GPU throughput or browser performance','source':'race-active-reference.mkv','hashes':str(p.relative_to(ROOT)), 'captured_frames':len(rows),'capture_fps':30,'approximate_input_start_seconds':start,'changed_frames_per_second':[sum(start+i<=t<start+i+1 for t in changes) for i in range(24)]}
(ROOT/'evidence/original/race-active/cadence.json').write_text(json.dumps(result,indent=2)+'\n')
print(json.dumps(result))
