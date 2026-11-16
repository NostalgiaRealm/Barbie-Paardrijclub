#!/usr/bin/env python3
"""Decode declarative installation actions without executing any of them."""
import collections
import hashlib
import json
import struct
import subprocess
import zlib
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
OUT = ROOT/'support-content'
OUT.mkdir(exist_ok=True)


def sha(data):
    return hashlib.sha256(data).hexdigest()


def decode_fields(data):
    fields = []
    pos = 0
    while pos < len(data):
        start = pos
        size = data[pos]
        pos += 1
        if size == 0xff:
            assert pos == len(data)
            return fields
        if size == 0xfd:
            size, = struct.unpack_from('<H', data, pos)
            pos += 2
        elif size == 0xfe:
            size, = struct.unpack_from('<I', data, pos)
            pos += 4
        assert pos + size <= len(data)
        raw = data[pos:pos+size]
        fields.append(dict(record_relative_offset=start, length=size, bytes=raw.hex(), text=raw.decode('cp1252')))
        pos += size
    raise ValueError('Uninstall action fields lack original FF terminator')


path = ROOT/'original/installed/unins000.dat'
data = path.read_bytes()
assert data[:64].rstrip(b'\0') == b'Inno Setup Uninstall Log (b)'
assert zlib.crc32(data[:444]) == struct.unpack_from('<I', data, 444)[0]
version, count, end, flags = struct.unpack_from('<4I', data, 320)
assert version == 7 and end == len(data)
pos = 448
stream = bytearray()
blocks = []
while pos < len(data):
    at = pos
    size, inverted, crc = struct.unpack_from('<3I', data, pos)
    pos += 12
    assert size ^ inverted == 0xffffffff and pos + size <= len(data)
    block = data[pos:pos+size]
    assert zlib.crc32(block) == crc
    blocks.append(dict(source_offset=at, stream_offset=len(stream), size=size, crc32=f'{crc:08x}', sha256=sha(block)))
    stream.extend(block)
    pos += size
assert pos == len(data)
names = {0x10:'installation-start', 0x11:'installation-end', 0x81:'delete-directory-or-files',
         0x82:'delete-file', 0x86:'delete-entire-registry-key'}
records = []
pos = 0
while pos < len(stream):
    at = pos
    kind, extra, size = struct.unpack_from('<HII', stream, pos)
    pos += 10
    raw = stream[pos:pos+size]
    assert len(raw) == size and kind in names
    pos += size
    fields = decode_fields(raw)
    if kind in (0x10, 0x11):
        timestamp = fields[-1]
        assert timestamp['length'] == 16
        values = struct.unpack('<8H', bytes.fromhex(timestamp['bytes']))
        timestamp['systemtime'] = dict(zip(('year','month','day_of_week','day','hour','minute','second','milliseconds'),values))
        timestamp.pop('text')
    records.append(dict(index=len(records), stream_offset=at, type=kind, operation=names[kind],
                        extra_data=f'{extra:08x}', payload_size=size, payload_sha256=sha(raw), fields=fields))
assert pos == len(stream) and len(records) == count
uninstall = dict(source=str(path.relative_to(ROOT)), source_sha256=sha(data), version=version,
                 header_size=448, flags=flags, record_count=count, stream_size=len(stream), blocks=blocks,
                 header_crc_verified=True, block_crcs_verified=True, all_bytes_accounted=True,
                 application_id=data[64:192].split(b'\0')[0].decode('cp1252'),
                 application_name=data[192:320].split(b'\0')[0].decode('cp1252'), records=records,
                 native_evidence=dict(writer='setup-engine.exe:004589f4 writes448-byte header,10-byte record headers and length-delimited data',
                                      validation='setup-engine.exe:00458c1c validates448-byte header andCRC over444bytes through00450990'),
                 reference='tools/analysis/inno-reference/provenance.json; current upstream format used as a cross-check, exact old input and native consumer authoritative',
                 executable_code_records=[], note='No run, user-defined or compiled-code action records occur. These are decoded original uninstall actions, never executed by this tool.')
(OUT/'uninstall-log.json').write_text(json.dumps(uninstall,indent=2)+'\n')

inf_dir = OUT/'inf'
inf_dir.mkdir(exist_ok=True)
infs = []
for path in sorted((ROOT/'original').rglob('*')):
    if not path.is_file() or path.suffix.lower() != '.inf':
        continue
    raw = path.read_bytes()
    language_encodings = {'jpn':'cp932','nec':'cp932','chs':'cp936','cht':'cp950',
                          'kor':'cp949','rus':'cp1251','cze':'cp1250','pol':'cp1250'}
    encoding = ('utf-16' if raw.startswith((b'\xff\xfe',b'\xfe\xff')) else
                language_encodings.get(path.stem[-3:].lower(),'cp1252'))
    text = raw.decode(encoding)
    assert text.encode(encoding) == raw
    name = path.relative_to(ROOT/'original').as_posix().replace('/','__')
    (inf_dir/(name+'.txt')).write_text(text)
    section = ''
    statements = []
    for number, line in enumerate(text.splitlines(), 1):
        stripped = line.strip()
        if not stripped or stripped.startswith(';'):
            continue
        if stripped.startswith('[') and ']' in stripped:
            section = stripped[1:stripped.index(']')]
            continue
        statements.append(dict(line=number, section=section, text=line))
    infs.append(dict(source=str(path.relative_to(ROOT)), source_sha256=sha(raw), encoding=encoding,
                     readable_copy=str((inf_dir/(name+'.txt')).relative_to(ROOT)), statements=statements))
(OUT/'inf-actions.json').write_text(json.dumps(infs,indent=2)+'\n')

pdf = ROOT/'original/disc/Handleiding.pdf'
pdf_results = []
for command, name in [(['pdfinfo','-js',str(pdf)],'manual-javascript.txt'),
                      (['pdfdetach','-list',str(pdf)],'manual-embedded-files.txt')]:
    result = subprocess.run(command,capture_output=True,text=True,check=True)
    assert not result.stderr
    (OUT/name).write_text(result.stdout)
    pdf_results.append(dict(command=command[:-1],output=name,returncode=result.returncode))
assert not (OUT/'manual-javascript.txt').read_text().strip()
assert (OUT/'manual-embedded-files.txt').read_text().strip() == '0 embedded files'
(OUT/'support-coverage.json').write_text(json.dumps(dict(uninstall_log_records=count,
    uninstall_log_fully_decoded=True, inf_files=len(infs), inf_statements=sum(len(x['statements']) for x in infs),
    manual_sha256=sha(pdf.read_bytes()), manual_checks=pdf_results,
    manual_has_no_javascript_or_embedded_files=True,
    winhelp_coverage='winhelp/coverage.json (separate format-specific recovery)'),indent=2)+'\n')
print(json.dumps(dict(uninstall_records=count, record_types=dict(collections.Counter(r['operation'] for r in records)),
                     inf_files=len(infs), inf_statements=sum(len(x['statements']) for x in infs))))
