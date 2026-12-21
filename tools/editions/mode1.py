#!/usr/bin/env python3
"""Read 2352-byte MODE1 sectors from the French disc working copy."""
from argparse import ArgumentParser
from pathlib import Path

def convert(src, dst):
    sync = b'\0'+b'\xff'*10+b'\0'
    sectors = 0
    with src.open('rb') as raw, dst.open('xb') as iso:
        while sector := raw.read(2352):
            if len(sector)!=2352 or sector[:12]!=sync or sector[15]!=1:
                raise ValueError(f'Expected a full MODE1/2352 sector at index {sectors}')
            iso.write(sector[16:2064])
            sectors+=1
    print(f'{sectors} sectors, {sectors*2048} bytes')

if __name__ == '__main__':
    args = ArgumentParser(description=__doc__)
    args.add_argument('source',type=Path)
    args.add_argument('output',type=Path)
    cli = args.parse_args()
    convert(cli.source,cli.output)
