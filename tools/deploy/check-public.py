#!/usr/bin/env python3
"""Verify HTTPS, scoped headers and every byte of the published runtime."""
import argparse
from concurrent.futures import ThreadPoolExecutor
from datetime import datetime, timezone
import gzip
import hashlib
import json
from pathlib import Path
from urllib.error import HTTPError
from urllib.parse import quote, urljoin
from urllib.request import Request, build_opener, HTTPRedirectHandler, urlopen
from release_common import *

ROOT = Path(__file__).resolve().parents[2]
ISOLATION = {'Cross-Origin-Opener-Policy': 'same-origin', 'Cross-Origin-Embedder-Policy': 'require-corp',
             'Cross-Origin-Resource-Policy': 'same-origin'}

class NoRedirect(HTTPRedirectHandler):
    def redirect_request(self, request, fp, code, message, headers, newurl):
        return None

def read(url, headers=None, redirect=True):
    request = Request(url, headers={'Accept-Encoding': 'identity', **(headers or {})})
    try:
        response = urlopen(request, timeout=90) if redirect else build_opener(NoRedirect).open(request, timeout=90)
    except HTTPError as error:
        response = error
    with response:
        body = response.read()
        return response.status, response.headers, body

def url_for(name):
    return PUBLIC_BASE + '/'.join(quote(part, safe="~!*'()-._") for part in relative(name).split('/'))

def isolation(headers):
    for name, value in ISOLATION.items():
        require(headers.get(name) == value, 'Missing/wrong ' + name)
    require('no-cache' in headers.get('Cache-Control', ''), 'Missing revalidation policy')

def verify_file(row):
    status, headers, body = read(url_for(row['path']))
    require(status == 200 and len(body) == row['size'], 'HTTP status/size differs: ' + row['path'])
    require(hashlib.sha256(body).hexdigest() == row['sha256'], 'Public bytes differ: ' + row['path'])
    isolation(headers)
    mime = headers.get_content_type()
    suffix = Path(row['path']).suffix
    expected = {'.wasm': {'application/wasm'}, '.js': {'application/javascript', 'text/javascript'},
                '.css': {'text/css'}, '.json': {'application/json'}, '.html': {'text/html'}, '.pdf': {'application/pdf'},
                '.ico': {'image/x-icon', 'image/vnd.microsoft.icon'}}
    if suffix in expected:
        require(mime in expected[suffix], 'Incorrect MIME: ' + row['path'] + ': ' + mime)
    elif suffix not in ('.txt',):
        require(mime != 'text/html', 'HTML masquerades as an asset: ' + row['path'])
    return {'path': row['path'], 'size': len(body), 'sha256': row['sha256'], 'mime': mime, 'isolation': True}

def check(package, output):
    package = Path(package).resolve()
    manifest = validate_package(package)
    bare = PUBLIC_BASE.rstrip('/')
    status, headers, body = read(bare + '?release-check=1', redirect=False)
    require(status in (301, 308) and urljoin(bare, headers.get('Location', '')) == PUBLIC_BASE + '?release-check=1',
            'Bare URL must preserve the query when redirecting to the folder')
    for suffix in ('__missing_release_check_' + manifest['releaseId'] + '.bin', '.private', 'manifest.json', 'SHA256SUMS'):
        code, _, _ = read(PUBLIC_BASE + suffix, redirect=False)
        require(code == 404, 'Private/missing path unexpectedly served: ' + suffix)
    with ThreadPoolExecutor(max_workers=4) as executor:
        records = list(executor.map(verify_file, manifest['runtimeFiles']))
    # A direct folder reload must return the same exact index bytes.
    index = next(x for x in manifest['runtimeFiles'] if x['path'] == 'index.html')
    status, headers, body = read(PUBLIC_BASE)
    require(status == 200 and hashlib.sha256(body).hexdigest() == index['sha256'], 'Canonical folder/index mismatch')
    isolation(headers)
    ranges = []
    selections = manifest['sourceAudioArchives'][:1]
    videos = [x for x in manifest['runtimeFiles'] if x['path'].lower().endswith('.smk')]
    if videos:
        selections = selections + [{'runtimePath': videos[0]['path'], 'size': videos[0]['size']}]
    for row in selections:
        name = row['runtimePath']
        start, end = 13, min(1024, row['size'] - 1)
        code, hdr, content = read(url_for(name), {'Range': f'bytes={start}-{end}'})
        with safe_file(package / 'runtime', name).open('rb') as stream:
            stream.seek(start)
            expected = stream.read(end - start + 1)
        require(code == 206 and hdr.get('Content-Range') == f'bytes {start}-{end}/{row["size"]}' and content == expected,
                'Range behavior/bytes differ: ' + name)
        require(not hdr.get('Content-Encoding'), 'Range media must not be compressed')
        ranges.append({'path': name, 'status': code, 'contentRange': hdr.get('Content-Range'), 'bytesMatch': True})
    wasm = next(x for x in manifest['runtimeFiles'] if x['path'].endswith('.wasm'))
    code, hdr, compressed = read(url_for(wasm['path']), {'Accept-Encoding': 'gzip'})
    require(code == 200 and hdr.get('Content-Encoding') == 'gzip', 'Wasm gzip response missing')
    require(hashlib.sha256(gzip.decompress(compressed)).hexdigest() == wasm['sha256'], 'Compressed Wasm differs')
    report = {'status': 'passed', 'checkedUtc': datetime.now(timezone.utc).isoformat(),
              'url': PUBLIC_BASE, 'releaseId': manifest['releaseId'], 'manifestSha256': sha256(package / 'manifest.json'),
              'tlsCertificateValidated': True, 'queryPreservingRedirect': True, 'directReload': True,
              'missingAndPrivatePaths404': True, 'runtimeFiles': records, 'byteRanges': ranges,
              'wasmGzipBytes': len(compressed), 'sourceAudioArchives': manifest['sourceAudioArchives'],
              'audioIntegrityMeaning': 'Every deployed runtime file is byte-identical to the locally validated release. Native decode/cue results apply to these same original archive/video bytes; this is separate from public browser playback.'}
    output = Path(output)
    output.parent.mkdir(parents=True, exist_ok=True)
    write_json(output, report)
    return {'status': report['status'], 'releaseId': report['releaseId'], 'files': len(records),
            'bytes': sum(x['size'] for x in records), 'report': str(output)}

if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--package', type=Path, default=ROOT / 'release')
    parser.add_argument('--output', type=Path, default=ROOT / 'evidence/hosting/public-integrity.json')
    args = parser.parse_args()
    print(json.dumps(check(args.package, args.output), indent=2))
