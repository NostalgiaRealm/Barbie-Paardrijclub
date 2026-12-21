#!/usr/bin/env python3
"""Verify the six locally built packages. Run each step in order, or run without arguments."""
import argparse
import hashlib
import importlib.util
import json
import os
from pathlib import Path
import struct
import subprocess
import sys
import tempfile
import zipfile
import zlib

from release_config import ROOT, OUTPUT, VERSION, PACKAGING_EVIDENCE as evidence

manifest_path = OUTPUT / 'release-manifest.json'
sums = OUTPUT / 'SHA256SUMS.txt'


def write(name, result):
    (evidence / name).write_text(json.dumps(result, indent=2) + '\n')


def read(file):
    return json.loads(file.read_text())


def sha(file):
    with file.open('rb') as stream:
        return hashlib.file_digest(stream, 'sha256').hexdigest()


def run(*args, cwd=ROOT):
    return subprocess.check_output(args, cwd=cwd, text=True)


def check_app(resources, platform, arch='x64'):
    report = json.loads(run('node', 'tools/native/verify-package.mjs', resources))
    integrity = read(OUTPUT / f'integrity-{platform}-{arch}.json')
    assert report['applicationVersion'] == VERSION and report['status'] == 'passed'
    assert report['runtime'] == integrity['runtime'] == read(manifest_path)['runtime']
    assert report['asarSha256'] == integrity['asarSha256']
    return report


def linux(scratch):
    app = OUTPUT / f'Barbie-Paardrijclub-{VERSION}-linux-x86_64.AppImage'
    run(app, '--appimage-extract', cwd=scratch)
    root = scratch / 'squashfs-root'
    report = check_app(root / 'resources', 'linux')
    launcher = root / 'AppRun'
    assert sha(launcher) == sha(ROOT / 'tools/native/AppRun') and os.access(launcher, os.X_OK)
    assert '--no-sandbox' not in launcher.read_text() and 'disable-setuid-sandbox' not in launcher.read_text()
    desktop = (root / 'barbiepaardrijclub.desktop').read_text().splitlines()
    assert f'X-AppImage-Version={VERSION}' in desktop and 'Exec=AppRun %U' in desktop
    exe = root / 'barbiepaardrijclub'
    with exe.open('rb') as stream:
        header = stream.read(20)
        assert header[:5] == b'\x7fELF\x02' and struct.unpack_from('<H', header, 18) == (62,)
    assert os.access(exe, os.X_OK)
    icons = {}
    for icon in sorted((ROOT / 'desktop/icons/linux').glob('*.png')):
        icons[icon.stem] = sha(icon)
        assert icons[icon.stem] == sha(root / 'usr/share/icons/hicolor' / icon.stem / 'apps/barbiepaardrijclub.png')
    assert len(icons) == 7 and sha(root / 'barbiepaardrijclub.png') == icons['512x512']
    meta = dict(artifact=app.name, artifactSha256=sha(app))
    write('appimage-launcher-check.json', dict(**meta, status='passed', launcherSha256=sha(launcher),
          executable=True, automaticSandboxDisable=False, desktopEntry=desktop, originalIconSizes=icons))
    write('appimage-payload-check.json', dict(**meta, **report))


def windows(scratch):
    installer = OUTPUT / f'Barbie-Paardrijclub-{VERSION}-win-x64.exe'
    portable = OUTPUT / f'Barbie-Paardrijclub-{VERSION}-win-x64.zip'
    embed = '$PLUGINSDIR/app-64.7z'
    with installer.open('rb') as stream:
        stream.seek(512)
        size = installer.stat().st_size - 516
        crc = 0
        while size > 0:
            data = stream.read(min(size, 1024 * 1024))
            assert data
            crc = zlib.crc32(data, crc)
            size -= len(data)
        assert crc == struct.unpack('<I', stream.read())[0]
    run('7z', 't', '-mmt=1', installer)
    run('7z', 'x', '-mmt=1', '-y', installer, embed, cwd=scratch)
    archive = scratch / embed
    payload = scratch / 'payload'
    run('7z', 'x', '-mmt=1', '-y', archive, '-o' + str(payload), cwd=scratch)
    contents = {p.relative_to(payload).as_posix(): p for p in payload.rglob('*') if p.is_file()}
    with zipfile.ZipFile(portable) as package:
        names = {p.filename for p in package.infolist() if not p.is_dir()}
        assert names == contents.keys() - {'resources/elevate.exe'}, names ^ contents.keys()
        for name in sorted(names):
            assert not contents[name].is_symlink()
            with package.open(name) as stream:
                assert hashlib.file_digest(stream, 'sha256').hexdigest() == sha(contents[name]), name
    helper = sha(contents['resources/elevate.exe'])
    cache = Path(os.environ.get('ELECTRON_BUILDER_CACHE',
                 Path(os.environ.get('XDG_CACHE_HOME', Path.home() / '.cache')) / 'electron-builder'))
    assert any(sha(p) == helper for p in cache.rglob('elevate.exe'))
    spec = importlib.util.spec_from_file_location('inspectWindows', ROOT / 'tools/native/check-windows.py')
    win = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(win)
    win.OUT = scratch
    setup = win.metadata(installer, installer=True)
    exe = win.metadata(contents['barbiepaardrijclub.exe'])
    assert setup['status'] == exe['status'] == 'passed'
    assert exe['machine'] == 'AMD64' and exe['sha256'] == sha(OUTPUT / 'win-unpacked/barbiepaardrijclub.exe')
    check = check_app(payload / 'resources', 'win32')
    write('windows-installer-payload-check.json', check)
    write('windows-package-verification.json', dict(
        status='passed', version=VERSION, arch='x64', installer=installer.name, installerSha256=setup['sha256'],
        nsisCrc32=f'{crc:08x}', installer7zTest='passed', embeddedPath=embed, embeddedSha256=sha(archive),
        embeddedExtraction='passed', portable=portable.name, portableSha256=sha(portable), identicalPayloadFiles=len(names),
        installerOnly=dict(path='resources/elevate.exe', sha256=helper, matchesBuilderHelper=True),
        executableSha256=exe['sha256'], defaultIconsMatch=True, runtime=check['runtime'], asarSha256=check['asarSha256'],
        scope='Static checks of both packages, versions and original icon resources.'))


def mac(scratch):
    for arch, cpu in [('x64', 0x1000007), ('arm64', 0x100000c)]:
        app = OUTPUT / f'Barbie-Paardrijclub-{VERSION}-mac-{arch}.zip'
        folder = scratch / arch
        folder.mkdir()
        run('unzip', '-qq', app, '-d', folder)
        bundle = folder / 'Barbie Paardrijclub.app'
        sig = json.loads(run(sys.executable, 'tools/native/verify-macos-signatures.py', bundle))
        resources = json.loads(run(sys.executable, 'tools/native/verify-mac-resources.py', bundle))
        report = check_app(bundle / 'Contents/Resources', 'darwin', arch)
        assert sig['status'] == 'passed' and sig['binaries']
        assert all(cpu in [i['cpuType'] for i in item['architectures']] for item in sig['binaries'])
        info = read(OUTPUT / f'integrity-darwin-{arch}.json')
        assert resources == info['signing']['resources']
        assert resources['resourceHashes'] >= report['runtime']['files']
        fields = ['status', 'codePages', 'specialSlots', 'nestedCodeLinks']
        counts = {k: sig[k] for k in fields}
        assert all(info['signing']['signatureIntegrity'][k] == sig[k] for k in fields)
        write(f'mac-{arch}-extracted-signatures.json', dict(
            architecture=arch, archive=app.name, sha256=sha(app), appleTrustValidation=False,
            extractedRuntime=report['runtime'], signature=counts, signedBinaries=len(sig['binaries']), resourceSeals=resources))


def archives(_scratch):
    results = json.loads(run(sys.executable, 'tools/native/verify-archives.py'))
    assert len(results) == 4 and all(item['status'] == 'passed' for item in results)


def final(_scratch):
    manifest = read(manifest_path)
    assert manifest['version'] == VERSION
    assert len(manifest['artifacts']) == 6 and len(manifest['integrityReports']) == 4
    for field, file in [('releaseDescriptorSha256', 'desktop/release.json'), ('packageLockSha256', 'package-lock.json'),
                        ('iconsManifestSha256', 'desktop/icons/manifest.json')]:
        assert manifest[field] == sha(ROOT / file)
    for record in manifest['artifacts'] + manifest['integrityReports']:
        file = OUTPUT / record['file']
        assert file.is_file() and not file.is_symlink() and file.stat().st_size == record['bytes']
        assert sha(file) == record['sha256'], file
    assert sums.read_text() == ''.join(f"{r['sha256']}  {r['file']}\n" for r in manifest['artifacts'])
    digests = {item['file']: item['sha256'] for item in manifest['artifacts']}
    compressed = read(evidence / 'archive-payload-checks.json')
    app = read(evidence / 'appimage-payload-check.json')
    win = read(evidence / 'windows-package-verification.json')
    installer = read(evidence / 'windows-installer-payload-check.json')
    runtime = manifest['runtime']
    assert set(digests) == {r['file'] for r in compressed} | {app['artifact'], win['installer']}
    for record in compressed:
        assert record['asarSha256'] == app['asarSha256'] and record['runtimeFiles'] == runtime['files']
        assert record['status'] == 'passed' and record['sha256'] == digests[record['file']]
    assert [r['filesChecked'] for r in compressed if r['platform'] == 'win32'] == [win['identicalPayloadFiles']]
    assert win['installerSha256'] == digests[win['installer']] and win['portableSha256'] == digests[win['portable']]
    assert app['artifactSha256'] == digests[app['artifact']] and app['applicationVersion'] == VERSION
    assert win['runtime'] == installer['runtime'] == runtime == app['runtime']
    assert win['asarSha256'] == installer['asarSha256'] == app['asarSha256']
    assert json.loads(run('node', 'tools/native/verify-package.mjs', '--source')) == runtime
    macos = manifest['signing']['macOS']['architectures']
    assert sorted(i['arch'] for i in macos) == ['arm64', 'x64']
    for data in macos:
        check = read(evidence / f"mac-{data['arch']}-extracted-signatures.json")
        assert check['sha256'] == digests[check['archive']] and check['extractedRuntime'] == runtime
        assert data['sealedResourceHashes'] == check['resourceSeals']['resourceHashes']
        assert data['signedBinaries'] == check['signedBinaries']
        assert all(data[k] == value for k, value in check['signature'].items())
    write('final-verification-summary.json', dict(
        status='passed', scope='Static payload and package integrity', version=VERSION, artifacts=manifest['artifacts'],
        runtime=runtime, macOS=macos, archiveChecks=compressed, releaseManifestSha256=sha(manifest_path),
        checksumsSha256=sha(sums)))


if __name__ == '__main__':
    if not __debug__:
        raise SystemExit('Verification requires Python assertions')
    tasks = {func.__name__: func for func in [linux, windows, mac, archives, final]}
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('steps', nargs='*', metavar='STEP', help=', '.join(tasks.keys()))
    args = parser.parse_args()
    evidence.mkdir(parents=True, exist_ok=True)
    scratch_root = ROOT / 'temp_work'
    scratch_root.mkdir(exist_ok=True)
    for step in (args.steps or list(tasks)):
        if step not in tasks:
            parser.error('Invalid step: ' + step)
        with tempfile.TemporaryDirectory(prefix='verify-', dir=scratch_root) as tmp:
            tasks[step](Path(tmp))
            print(step, 'passed', flush=True)
