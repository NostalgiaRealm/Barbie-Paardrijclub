#!/usr/bin/env python3
"""Read OMT directories, names and three scripts from the four release editions."""
import json
import struct
from pathlib import Path, PureWindowsPath

from omt_extract import PROJECT, digest, names, u32

INPUTS = PROJECT / 'game-inputs'
SCRIPTS = {
    ('trails.omt', 3): 'PagerDelay',
    ('appleW.omt', 1): 'slowdown',
    ('race.omt', 7): 'racestart',
}
MISSING = ('dbe3035', 'mysteryf', 'racepalo', 'racewhit', 'racepaint', 'racedap')


def read(packs, file, pos, count):
    """Gather a small window of a file without loading whole packs or archives."""
    assert 0 <= pos <= pos + count <= file['size']
    data = bytearray()
    for index, offset, length in file['segments']:
        if pos >= length:
            pos -= length
            continue
        take = min(length - pos, count)
        with (INPUTS / Path(packs[index]['url']).name).open('rb') as source:
            source.seek(offset + pos)
            part = source.read(take)
            assert len(part) == take
            data.extend(part)
        count -= take
        if not count:
            return bytes(data)
        pos = 0
    raise AssertionError('Incomplete segment list')


def inspect(packs, files):
    scripts, waves, archives = {}, [], 0
    for file in files:
        path = PureWindowsPath(file['path'])
        if path.drive != 'D:' or path.suffix.lower() != '.omt':
            continue
        archives += 1
        header = read(packs, file, 0, 8)
        assert header[:4] == b'0MFS'
        offset = u32(header, 4)
        directory = read(packs, file, offset, file['size'] - offset)
        members = {}
        pos = 4
        for _ in range(u32(directory, 0)):
            tag = directory[pos:pos + 4].decode('latin1')
            count = u32(directory, pos + 4)
            pos += 8
            for _ in range(count):
                key, start, size = struct.unpack_from('>III', directory, pos)
                pos += 12
                assert (tag, key) not in members
                members[tag, key] = (start, size)
        meta, = (value for (tag, _), value in members.items() if tag == 'mCTy')
        metadata = names(read(packs, file, *meta))
        lookup = {(item['type'], item['id']): item['name'] for item in metadata['names']}
        for (tag, key), bounds in members.items():
            name = lookup.get((tag, key), '')
            if tag == 'WAVE':
                waves.append(name.lower())
            if tag == 'SCR ' and (path.name, key) in SCRIPTS:
                assert name.lower() == SCRIPTS[path.name, key].lower()
                data = read(packs, file, *bounds)
                if name.lower() == 'pagerdelay':
                    assert len(data) == 437
                    assert struct.unpack_from('<HHH', data, 0x6e) == (2, 0, 9)
                    assert struct.unpack_from('<HHH', data, 0xb2) == (2, 0x80, 9)
                scripts[name] = digest(data)
    assert len(scripts) == len(SCRIPTS)
    matches = {key: waves.count(key) for key in MISSING}
    assert not any(matches.values()), 'Review sound selection against new material'
    return dict(archives=archives, waveMembers=len(waves), waveMatches=matches, scripts=scripts)


def main():
    catalog = json.loads((INPUTS / 'catalog.json').read_bytes())
    rows = {code: inspect(catalog['packs'], entry['files']) for code, entry in catalog['editions'].items()}
    assert set(rows) == {'nl', 'en', 'fr', 'es'}
    assert all(row['scripts'] == rows['nl']['scripts'] for row in rows.values())
    print(json.dumps(rows, indent=2))


if __name__ == '__main__':
    main()
