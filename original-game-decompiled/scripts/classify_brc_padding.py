#!/usr/bin/env python3
"""Classify exact two-byte no-op fragments between returns and Ghidra switch tables.
Never classifies a range solely because decompilation failed. Original bytes, neighbors,
and absence of direct call/data references are retained for every matched address.
"""
import bisect
import csv
import hashlib
import json
from pathlib import Path
import re
import sys

root = Path(sys.argv[1]).resolve()
mid = 'brc_exe__8ee045a38189'
out = root / 'decompiled' / mid
original = root / 'original/disc/brc.exe'
data = original.read_bytes()
assert hashlib.sha256(data).hexdigest() == '8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782'
functions = list(csv.DictReader((out / 'functions.csv').open()))
calls = list(csv.DictReader((out / 'calls.csv').open()))
refs = list(csv.DictReader((out / 'data_refs.csv').open()))
to_calls = {r['target'] for r in calls}
to_data = {r['to_address'] for r in refs}
addresses, listing = [], {}
for line in (out / 'disassembly.asm').open():
    if re.match(r'^[0-9a-f]{8}  ', line):
        address = int(line[:8], 16)
        addresses.append(address); listing[address] = line.strip()
records = []
for f in functions:
    if f['body_bytes'] != '2' or f['instruction_count'] != '1':
        continue
    a = int(f['address'], 16)
    # This PE's section file offsets equal RVA; verify its known SHA-256 above.
    if data[a - 0x400000:a - 0x400000 + 2] != bytes.fromhex('8bff'):
        continue
    n = bisect.bisect_left(addresses, a)
    if n == 0 or n + 1 >= len(addresses):
        continue
    before, after = addresses[n - 1], addresses[n + 1]
    if not re.search(r'\bRET(?: |$)', listing[before]) or after != a + 2 or '  addr ' not in listing[after]:
        continue
    if f['address'] in to_calls or f['address'] in to_data:
        continue
    records.append({'address': f['address'], 'end': f'{a+1:08x}', 'bytes': '8bff',
        'previous': listing[before], 'next': listing[after], 'incoming_direct_calls': 0,
        'incoming_data_refs': 0, 'original_decompile_status': f['status'],
        'classification': 'alignment-noop-between-return-and-switch-table'})
evidence = root / 'inventory/brc-padding-evidence.json'
evidence.write_text(json.dumps({'source': str(original.relative_to(root)),
    'sha256': hashlib.sha256(data).hexdigest(), 'matches': records}, indent=2) + '\n')
tsv = root / 'inventory/brc-known-data.tsv'
existing = [line for line in tsv.read_text().splitlines() if 'brc-padding-evidence.json' not in line]
for r in records:
    existing.append('\t'.join([r['address'], r['end'], 'bytes', 'alignment_' + r['address'],
        'inventory/brc-padding-evidence.json; exact bytes and RET/table neighbors; no incoming direct call/data references']))
tsv.write_text('\n'.join(existing) + '\n')
print(json.dumps({'classified_fragments': len(records),
                  'previously_failed': sum(r['original_decompile_status'] == 'assembly_only' for r in records)}))
