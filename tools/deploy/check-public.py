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
                '.png': {'image/png'}, '.ico': {'image/x-icon', 'image/vnd.microsoft.icon'}}
    if suffix in expected:
        require(mime in expected[suffix], 'Incorrect MIME: ' + row['path'] + ': ' + mime)
    elif suffix not in ('.txt',):
        require(mime != 'text/html', 'HTML masquerades as an asset: ' + row['path'])
    return {'path': row['path'], 'size': len(body), 'sha256': row['sha256'], 'mime': mime, 'isolation': True}

def preview_representation(package, index, preview_map):
    # Read the expected bytes from the server configuration, independently of HTTP.
    key = rb'~^/barbiepaardrijclub/(index\.html)?$'
    values = []
    for line in preview_map.read_bytes().splitlines():
        fields = line.split(maxsplit=1)
        if fields and fields[0] == key:
            require(len(fields) == 2, 'Missing Nginx preview value')
            values.append(fields[1])
    require(len(values) == 1, 'Expected exactly one Barbie entry in the Nginx preview map')
    match = re.fullmatch(rb"'((?:<meta (?:name|property)=\"[^\"<>]+\" content=\"[^\"<>]*\">)+)';", values[0].strip())
    require(match is not None, 'Unsupported Nginx preview entry')
    tags = match[1]
    raw = safe_file(package / 'runtime', 'index.html').read_bytes()
    require(raw.count(b'</head>') == 1, 'Expected one </head> insertion point')
    served = raw.replace(b'</head>', tags + b'</head>', 1)
    digest = hashlib.sha256(served).hexdigest()
    return {**index, 'size': len(served), 'sha256': digest}, {
        'filter': "sub_filter '</head>' '$nr_game_og</head>';",
        'previewMetaTags': tags.count(b'<meta '), 'previewSha256': hashlib.sha256(tags).hexdigest(),
        'onDiskBytes': index['size'], 'onDiskSha256': index['sha256'],
        'servedBytes': len(served), 'servedSha256': digest,
    }

def check(package, output, preview_map=None):
    package = Path(package).resolve()
    manifest = validate_package(package)
    rows = manifest['runtimeFiles']
    index = next(x for x in rows if x['path'] == 'index.html')
    preview = None
    if preview_map is not None:
        index, preview = preview_representation(package, index, preview_map)
        rows = [index if row['path'] == 'index.html' else row for row in rows]
    bare = PUBLIC_BASE.rstrip('/')
    status, headers, body = read(bare + '?release-check=1', redirect=False)
    require(status in (301, 308) and urljoin(bare, headers.get('Location', '')) == PUBLIC_BASE + '?release-check=1',
            'Bare URL must preserve the query when redirecting to the folder')
    for suffix in ('__missing_release_check_' + manifest['releaseId'] + '.bin', '.private', 'manifest.json', 'SHA256SUMS'):
        code, _, _ = read(PUBLIC_BASE + suffix, redirect=False)
        require(code == 404, 'Private/missing path unexpectedly served: ' + suffix)
    with ThreadPoolExecutor(max_workers=2) as executor:
        records = list(executor.map(verify_file, rows))
    # A direct folder reload must return the same exact index bytes.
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
        for validator in ('ETag','Last-Modified'):
            if hdr.get(validator):
                again, fields, data = read(url_for(name), {'Range': f'bytes={start}-{end}', 'If-Range':hdr[validator]})
                require(again == 206 and data == expected and fields.get('Content-Range')==hdr.get('Content-Range'),
                        'Unexpected conditional range for '+name)
        ranges.append({'path': name, 'status': code, 'contentRange': hdr.get('Content-Range'), 'bytesMatch': True})
    wasm = next(x for x in manifest['runtimeFiles'] if x['path'].startswith(manifest.get('versionPath','')) and x['path'].endswith('.wasm'))
    code, hdr, compressed = read(url_for(wasm['path']), {'Accept-Encoding': 'gzip'})
    require(code == 200 and hdr.get('Content-Encoding') == 'gzip', 'Wasm gzip response missing')
    require(hashlib.sha256(gzip.decompress(compressed)).hexdigest() == wasm['sha256'], 'Compressed Wasm differs')
    report = {'status': 'passed', 'checkedUtc': datetime.now(timezone.utc).isoformat(),
              'url': PUBLIC_BASE, 'releaseId': manifest['releaseId'], 'manifestSha256': sha256(package / 'manifest.json'),
              'tlsCertificateValidated': True, 'queryPreservingRedirect': True, 'directReload': True,
              'missingAndPrivatePaths404': True, 'runtimeFiles': records, 'byteRanges': ranges,
              'wasmGzipBytes': len(compressed), 'sourceAudioArchives': manifest['sourceAudioArchives'],
              'audioIntegrityMeaning': 'The complete original archives and videos match the locally validated release. Browser playback is checked separately.'}
    if preview is not None:
        report['indexPreview'] = {**preview, 'bothUrlsMatched': True}
    output = Path(output)
    output.parent.mkdir(parents=True, exist_ok=True)
    write_json(output, report)
    return {'status': report['status'], 'releaseId': report['releaseId'], 'files': len(records),
            'bytes': sum(x['size'] for x in records), 'report': str(output)}

if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--package', type=Path, default=ROOT / 'release')
    parser.add_argument('--output', type=Path, default=ROOT / 'evidence/hosting/public-integrity.json')
    parser.add_argument('--nginx-preview-map', type=Path, help='Verify the exact social tags inserted in index.html from this Nginx map')
    args = parser.parse_args()
    print(json.dumps(check(args.package, args.output, args.nginx_preview_map), indent=2))
