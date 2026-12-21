"""Companion to check-linux-print.mjs. Accept only file-only PDF dialogs."""
import hashlib
import json
import os
from pathlib import Path
import re
import subprocess as sp
import sys
import time

from PIL import Image


out = Path(os.environ['BARBIE_PRINT_RUN'])
home = out / 'home'
name, action, app = sys.argv[1:]
if (Path.home() != home or os.environ.get('XAUTHORITY') != str(out / 'xauth')
        or os.environ.get('GTK_PRINT_BACKENDS') != 'file'
        or os.environ.get('CUPS_SERVER') != str(out / 'unconnected.sock')
        or (out / 'unconnected.sock').exists() or name not in ('book', 'photo', 'cancel', 'chart')
        or action not in ('cancel', 'pdf') or app not in ('electron', 'firefox')):
    raise RuntimeError('No private file-only printing session')


def capture_dialog(preview=False):
    # The system save dialog is outside the renderer DOM. Identify the actual
    # labels on this isolated display and fail closed on anything else.
    stage = 'preview' if preview else 'dialog'
    picture = out / f'{name}-{stage}.png'
    deadline = time.monotonic() + 15
    time.sleep(0.7)
    while time.monotonic() < deadline:
        sp.run(['import', '-window', 'root', str(picture)], check=True)
        raster = sp.check_output(['magick', str(picture), '-resize', '300%', 'png:-'])
        tsv = sp.check_output(['tesseract', 'stdin', 'stdout', '-l', 'eng', '--psm', '11', 'tsv'],
                              input=raster, stderr=sp.DEVNULL).decode()
        words = {}
        for row in tsv.splitlines():
            cols = row.split('\t')
            if len(cols) != 12 or cols[0] != '5' or float(cols[10]) < 50:
                continue
            x, y, w, h = map(int, cols[6:10])
            words.setdefault(cols[11], []).append(((2*x + w)//6, (2*y + h)//6))
        if preview and len(words.get('Destination', [])) == 1:
            # Thin selector and button borders can confuse the full-window
            # text detector. Read only their inset labels on our 1280x960
            # private display, relative to the actual Destination heading.
            x, y = words['Destination'][0]
            zones = [(x-7,y+22,85,21,'Save to PDF'), (x+41,y+631,62,20,'Cancel'),
                     (x+139,y+631,49,20,'Save')]
            if all(px>0 and py>0 and px+w<1280 and py+h<960 for px,py,w,h,_ in zones):
                matches=[]
                for px,py,w,h,expected in zones:
                    region = sp.check_output(['magick', str(picture), '-crop', f'{w}x{h}+{px}+{py}',
                                              '+repage','-resize','400%', 'png:-'])
                    line=sp.check_output(['tesseract','stdin','stdout','-l','eng','--psm','7'],
                                         input=region,stderr=sp.DEVNULL).decode().strip()
                    matches.append(line)
                (out / f'{name}-labels.json').write_text(json.dumps(matches))
                if matches == [z[-1] for z in zones]:
                    (out / f'{name}-{stage}.json').write_text(json.dumps(words, indent=2))
                    px,py,w,h,_=zones[1 if action=='cancel' else 2]
                    return px+w//2,py+h//2
        (out / f'{name}-{stage}.json').write_text(json.dumps(words, indent=2))
        buttons = [(cancel, save) for cancel in words.get('Cancel', []) for save in words.get('Save', [])
                   if abs(cancel[1] - save[1]) < 20 and abs(cancel[0] - save[0]) < 240]
        if len(buttons) == 1:
            cancel, save = buttons[0]
            if preview:
                # Firefox's chosen destination must read “Save to PDF”. The
                # separate Save button sits next to Cancel below the selector.
                confirmed = any(x < tx < px < x + 120 and abs(y - ty) < 10 and abs(y - py) < 10
                                and save[1] > y + 100 for x, y in words.get('Save', [])
                                for tx, ty in words.get('to', []) for px, py in words.get('PDF', []))
            else:
                location = any(label in words for label in ('Documents', 'Downloads', 'Desktop'))
                pdf = 'PDF' in words or any('.pdf' in label.lower() for label in words)
                confirmed = location and pdf and 'Print' not in words
            if confirmed:
                return cancel if action == 'cancel' else save
        time.sleep(0.3)
    raise RuntimeError('Could not confirm a file-only system Save PDF dialog')


# The fresh profile has no PDFs. The previous case's output is moved outside
# HOME, so a second job would leave an extra file or a confirmation prompt.
assert not list(home.rglob('*.pdf'))
if app == 'firefox':
    x, y = capture_dialog(preview=True)
    sp.run(['xte', f'mousemove {x} {y}', 'mouseclick 1'], check=True)
if app == 'electron' or action == 'pdf':
    x, y = capture_dialog()
    sp.run(['xte', f'mousemove {x} {y}', 'mouseclick 1'], check=True)
result = {'action': action, 'destination': 'Firefox Save to PDF' if app == 'firefox' else 'Save PDF'}
if action == 'cancel':
    time.sleep(1)
    assert not list(home.rglob('*.pdf'))
else:
    deadline = time.monotonic() + 12
    while time.monotonic() < deadline:
        paths = list(home.rglob('*.pdf'))
        if len(paths) == 1 and b'%%EOF' in paths[0].read_bytes()[-256:]:
            break
        time.sleep(0.25)
    else:
        raise RuntimeError('Expected exactly one completed PDF under the disposable home')
    pdf = paths[0].rename(out / f'{name}.pdf')
    info = sp.check_output(['pdfinfo', str(pdf)], text=True)
    assert re.search(r'^Pages:\s+1$', info, re.M), info
    result.update(bytes=pdf.stat().st_size, sha256=hashlib.sha256(pdf.read_bytes()).hexdigest())
    sp.run(['pdftoppm', '-singlefile', '-png', '-scale-to', '1100', str(pdf), str(out / name)], check=True)
    with Image.open(out / f'{name}.png') as image:
        width, height = image.size
        assert width > height, 'Page is not landscape'
        result.update(raster=[width, height])
        colors = image.convert('RGB')
        if name == 'chart':
            samples = [colors.getpixel((width * i // 6, height // 2)) for i in (1, 3, 5)]
            assert all(rgb[i] > 220 and sum(rgb) - rgb[i] < 30 for i, rgb in enumerate(samples)), samples
            result['rgb'] = samples
        else:
            target = {'book': (202, 14, 116), 'photo': (17, 0, 255)}[name]
            count = sum(1 for rgb in colors.getdata() if all(abs(a - b) <= 25 for a, b in zip(rgb, target)))
            assert count > 100, f'{name} expected more {target} pixels, found {count}'
            result.update(target=target, matchedPixels=count)
(out / f'{name}.json').write_text(json.dumps(result, indent=2) + '\n')
