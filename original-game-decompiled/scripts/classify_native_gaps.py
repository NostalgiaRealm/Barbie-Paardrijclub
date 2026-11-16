#!/usr/bin/env python3
"""Account for exact undefined bytes inside executable data gaps, without calling code padding.
Uses original PE bytes, Ghidra's defined-data/undefined layout and independently decoded
indexed JMPs. Only all-00/90/CC runs or verified switch-table pointers are resolved.
"""
import argparse
import bisect
import csv
import hashlib
import json
from pathlib import Path
import re
import struct

import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_32
from capstone.x86 import X86_OP_MEM


def sha(p):
    return hashlib.sha256(p.read_bytes()).hexdigest()


def main():
    ap = argparse.ArgumentParser(description=__doc__); ap.add_argument('root', type=Path)
    a = ap.parse_args(); root = a.root.resolve()
    mods = json.loads((root / 'inventory/modules.json').read_text())
    parts = root / 'inventory/native-resolution-parts'; parts.mkdir(exist_ok=True)
    rp = parts / 'pe-gap-accounting.json'
    resolutions = []
    evidence = []
    cs = Cs(CS_ARCH_X86, CS_MODE_32); cs.detail = True
    for m in mods:
        out = root / 'decompiled' / m['id']
        if m['format'] != 'PE32' or not (out / 'summary.json').exists(): continue
        pe = pefile.PE(str(root / m['primary_location']))
        image = pe.get_memory_mapped_image(); base = pe.OPTIONAL_HEADER.ImageBase
        assert sha(root / m['primary_location']) == m['sha256']
        undefined, instructions = [], set()
        for line in (out / 'disassembly.asm').open():
            match = re.match(r'; undefined (\d+) bytes at ([0-9a-f]+)', line)
            if match:
                start = int(match[2], 16); undefined.append((start, start + int(match[1])))
            elif re.match(r'^[0-9a-f]{8}  [0-9a-f]+\s+[A-Z]', line):
                instructions.add(int(line[:8], 16))
        undefined.sort(); ustarts = [s for s, e in undefined]
        tables = {}
        for row in csv.DictReader((out / 'symbols.csv').open()):
            match = re.fullmatch(r'switchD_([0-9a-f]+)::switchdataD_([0-9a-f]+)', row['name'])
            if not match: continue
            jump, table = (int(v, 16) for v in match.groups())
            try: ins = next(cs.disasm(image[jump-base:jump-base+15], jump, count=1))
            except StopIteration: continue
            if ins.mnemonic == 'jmp' and len(ins.operands) == 1:
                op = ins.operands[0]
                if op.type == X86_OP_MEM and op.mem.scale == 4 and (op.mem.disp & 0xffffffff) == table:
                    tables[table] = {'jump': hex(jump), 'instruction': ins.mnemonic + ' ' + ins.op_str}
        for gap in csv.DictReader((out / 'code_gaps.csv').open()):
            if gap['classification'] in ('padding', 'defined_data'): continue
            start, end = int(gap['start'], 16), int(gap['end_inclusive'], 16) + 1
            lo = max(0, bisect.bisect_right(ustarts, start)-1)
            runs = [(max(s,start),min(e,end)) for s,e in undefined[lo:]
                    if s < end and e > start]
            pointer_cells = {}
            for table, proof in tables.items():
                if not start <= table < end: continue
                at = table
                while at + 4 <= end:
                    target = struct.unpack_from('<I',image,at-base)[0]
                    if target not in instructions: break
                    pointer_cells[at] = {'target': hex(target), 'table': hex(table), **proof}
                    at += 4
            segments, ok = [], bool(runs)
            for s,e in runs:
                pos = s
                while pos < e:
                    value = image[pos-base]
                    if value in (0,0x90,0xcc):
                        stop = pos+1
                        while stop < e and image[stop-base] in (0,0x90,0xcc): stop += 1
                        segments.append({'start':hex(pos),'end_exclusive':hex(stop),'kind':'00/90/CC-alignment','bytes':image[pos-base:stop-base].hex()})
                        pos = stop
                    elif pos in pointer_cells and pos+4 <= e:
                        segments.append({'start':hex(pos),'end_exclusive':hex(pos+4),'kind':'indexed-jump-table-pointer','bytes':image[pos-base:pos-base+4].hex(),**pointer_cells[pos]})
                        pos += 4
                    else:
                        segments.append({'start':hex(pos),'end_exclusive':hex(e),'kind':'UNRESOLVED','bytes':image[pos-base:e-base].hex()})
                        ok = False; break
            item = {'module':m['id'],'input_sha256':m['sha256'],'gap_start':gap['start'],
                    'gap_end':gap['end_inclusive'],'gap_length':int(gap['length']),
                    'undefined_bytes':sum(e-s for s,e in runs),'segments':segments,'resolved':ok,
                    'evidence_exports':str(out.relative_to(root)),
                    'code_gaps_sha256':sha(out/'code_gaps.csv')}
            evidence.append(item)
            if ok:
                resolutions.append({'module':m['id'],'kind':'ambiguous-executable-range','address':gap['start'],
                    'status':'resolved','producer':'classify_native_gaps.py',
                    'evidence':'inventory/native-gap-accounting.json: '+m['id']+' / '+gap['start'],
                    'explanation':'Every byte outside defined data is exact alignment bytes or a code-pointer cell in an independently decoded indexed JMP table. Original bytes retained.'})
        pe.close()
    (root/'inventory/native-gap-accounting.json').write_text(json.dumps(evidence,indent=2)+'\n')
    rp.write_text(json.dumps(resolutions,indent=2)+'\n')
    print(json.dumps({'gap_ranges':len(evidence),'resolved':sum(x['resolved'] for x in evidence),
                      'remaining':sum(not x['resolved'] for x in evidence)}))


if __name__ == '__main__': main()
