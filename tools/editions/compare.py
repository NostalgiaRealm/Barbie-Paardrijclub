#!/usr/bin/env python3
"""Compare original Win32 player images against the Dutch executable."""
from pathlib import Path
import sys
import pefile
from prepare import sha, string_table

def compare(paths):
    base = None
    for path in paths:
        pe = pefile.PE(str(path))
        image = pe.get_memory_mapped_image()
        print(path.name,sha(path.read_bytes()),string_table(path).get(5))
        if base is None:
            base = image
            pe.close()
            continue
        for section in pe.sections[:3]:
            start = section.VirtualAddress
            stop = min(start + section.Misc_VirtualSize, len(image), len(base))
            diff = (pe.OPTIONAL_HEADER.ImageBase+i for i in range(start,stop) if base[i]!=image[i])
            n = 0
            first = []
            for n,address in enumerate(diff,1):
                if n<=20:
                    first.append(hex(address))
            print(section.Name.rstrip(b'\0').decode(), n, 'changed bytes at equal RVAs', *first)
        pe.close()

if __name__=='__main__':
    if len(sys.argv)<2:
        sys.exit('Usage: compare.py brc.exe [other edition executables...]')
    compare(list(map(Path,sys.argv[1:])))
