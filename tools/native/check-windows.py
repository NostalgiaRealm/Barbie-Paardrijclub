#!/usr/bin/env python3
"""Inspect the Windows package and attempt one bounded startup under isolated Wine."""
from pathlib import Path
import argparse
import hashlib
import json
import os
import re
import select
import signal
import struct
import subprocess
import time
import traceback
from release_config import VERSION, EVIDENCE

ROOT = Path(__file__).resolve().parents[2]
OUT = EVIDENCE / 'windows'
PREFIX = ROOT / f'temp_work/native-test-wine-prefix-{VERSION}'
MARKER = PREFIX / '.barbie-native-test-owned.json'
USER_DATA_WINDOWS = r'C:\barbie-native-test-user-data'
def sha(file):
    with Path(file).open('rb') as stream:
        return hashlib.file_digest(stream, 'sha256').hexdigest()

def write(name, value):
    (OUT / name).write_text(json.dumps(value, indent=2) + '\n')

def protected_registry_hashes():
    values = {}
    for label, folder in [('original-game-prefix', ROOT / 'wine-prefix'), ('default-user-prefix', Path.home() / '.wine')]:
        for name in ('system.reg', 'user.reg', 'userdef.reg'):
            file = folder / name
            if file.is_file():
                values[label + '/' + name] = sha(file)
    return values

def owned_prefix():
    expected = {'role': 'Barbie Paardrijclub Windows desktop test only', 'projectRoot': str(ROOT)}
    if PREFIX.exists():
        if not MARKER.is_file() or json.loads(MARKER.read_text()) != expected:
            raise RuntimeError('Refusing to reuse an unrecognized Wine prefix')
    else:
        PREFIX.mkdir(parents=True)
        MARKER.write_text(json.dumps(expected, indent=2) + '\n')
    if PREFIX.is_symlink():
        raise RuntimeError('Refusing linked Wine prefix')

def metadata(exe, installer=False):
    import pefile
    pe = pefile.PE(str(exe), fast_load=False)
    strings = {}
    for block in getattr(pe, 'FileInfo', []):
        for entry in block:
            if entry.Key == b'StringFileInfo':
                for table in entry.StringTable:
                    strings.update({k.decode('utf-8', 'replace'): v.decode('utf-8', 'replace')
                                    for k, v in table.entries.items()})
    expected_machine = 0x14c if installer else 0x8664
    assert pe.FILE_HEADER.Machine == expected_machine, 'Unexpected PE architecture'
    assert pe.OPTIONAL_HEADER.Subsystem == 2, 'Expected Windows GUI subsystem'
    fixed = pe.VS_FIXEDFILEINFO[0]
    file_version = [fixed.FileVersionMS >> 16, fixed.FileVersionMS & 0xffff,
                    fixed.FileVersionLS >> 16, fixed.FileVersionLS & 0xffff]
    product_version = [fixed.ProductVersionMS >> 16, fixed.ProductVersionMS & 0xffff,
                       fixed.ProductVersionLS >> 16, fixed.ProductVersionLS & 0xffff]
    assert file_version == product_version == [*map(int, VERSION.split('.')), 0], (file_version, product_version)
    assert strings.get('ProductName') == 'Barbie Paardrijclub', strings
    icon = (ROOT / 'desktop/icons/windows.ico').read_bytes()
    count = struct.unpack_from('<H', icon, 4)[0]
    expected = []
    for i in range(count):
        w, h, colors, reserved, planes, bpp, size, offset = struct.unpack_from('<BBBBHHII', icon, 6 + 16 * i)
        expected.append({'width': w or 256, 'height': h or 256, 'bytes': size,
                         'sha256': hashlib.sha256(icon[offset:offset + size]).hexdigest()})
    leaves = {}
    for kind in pe.DIRECTORY_ENTRY_RESOURCE.entries:
        for resource in kind.directory.entries:
            for language in resource.directory.entries:
                data = language.data.struct
                leaves[(kind.id, resource.id, language.id)] = pe.get_data(data.OffsetToData, data.Size)
    groups = []
    for (kind, identifier, language), data in leaves.items():
        if kind != 14:
            continue
        header = struct.unpack_from('<HHH', data)
        assert header[0:2] == (0, 1)
        rows = []
        for i in range(header[2]):
            w, h, colors, reserved, planes, bpp, size, resource_id = struct.unpack_from('<BBBBHHIH', data, 6 + 14 * i)
            payload = leaves[(3, resource_id, language)]
            assert len(payload) == size
            rows.append({'width': w or 256, 'height': h or 256, 'bytes': size,
                         'sha256': hashlib.sha256(payload).hexdigest()})
        groups.append({'resourceId': identifier, 'language': language, 'images': rows, 'matchesDerivedOriginal': rows == expected})
    assert groups and groups[0]['matchesDerivedOriginal'], 'Default executable icon does not match supplied icon'
    result = {'status': 'passed', 'executable': str(exe.relative_to(ROOT)), 'sha256': sha(exe),
              'machine': 'I386 NSIS bootstrap' if installer else 'AMD64', 'guiSubsystem': True, 'fileVersion': file_version,
              'productVersion': product_version, 'versionStrings': strings, 'iconGroups': groups,
              'derivedIcon': {'path': 'desktop/icons/windows.ico', 'sha256': sha(ROOT / 'desktop/icons/windows.ico')},
              'scope': 'PE architecture, version/product metadata and embedded original-art icon payloads; independent of Wine execution.'}
    if installer:
        result['scope'] = 'Static NSIS installer-bootstrap version/product and original-art icon resources only. The 32-bit bootstrap installs the separately verified x64 application. Installation and uninstallation were not executed.'
    write('installer-metadata.json' if installer else 'metadata.json', result)
    pe.close()
    return result

def run(exe=None, prepare_only=False):
    OUT.mkdir(parents=True, exist_ok=True)
    owned_prefix()
    result = {'scope': 'Bounded Windows package startup under Wine, not native Windows compatibility certification.',
              'wineVersion': subprocess.check_output(['wine', '--version'], text=True).strip(),
              'prefix': str(PREFIX.relative_to(ROOT)), 'userDataWindows': USER_DATA_WINDOWS,
              'security': 'Production sandbox remains enabled; no --no-sandbox or renderer-sandbox disabling flag. Wine menu/desktop export is disabled for this test process.',
              'prepareOnly': prepare_only}
    protected_before = protected_registry_hashes()
    if exe:
        result['packageMetadata'] = metadata(exe)
    xvfb = process = None
    display_log = (OUT / 'xvfb.log').open('wb')
    try:
        xvfb = subprocess.Popen(['Xvfb', '-displayfd', '1', '-screen', '0', '1024x768x24', '-nolisten', 'tcp'],
                                stdout=subprocess.PIPE, stderr=display_log, start_new_session=True)
        if not select.select([xvfb.stdout], [], [], 10)[0]:
            raise RuntimeError('Owned Xvfb did not become ready')
        display_number = xvfb.stdout.readline().decode().strip()
        assert display_number.isdigit(), display_number
        result['ownedDisplay'] = ':' + display_number
        env = os.environ.copy()
        env.update({'WINEPREFIX': str(PREFIX), 'WINEARCH': 'win64', 'DISPLAY': result['ownedDisplay'],
                    'WINEDEBUG': 'warn+all,fixme-all', 'WINEDLLOVERRIDES': 'winemenubuilder.exe=d',
                    'BARBIE_USER_DATA': USER_DATA_WINDOWS})
        env.pop('ELECTRON_RUN_AS_NODE', None)
        if not (PREFIX / 'system.reg').exists():
            with (OUT / 'wineboot.log').open('wb') as log:
                boot = subprocess.run(['wineboot', '--init'], env=env, stdout=log, stderr=subprocess.STDOUT, timeout=90)
            result['winebootExitCode'] = boot.returncode
            assert boot.returncode == 0, 'Wine prefix initialization failed'
        if prepare_only:
            result['status'] = 'prepared'
            return result
        assert exe is not None and exe.is_file()
        args = ['wine', str(exe), '--game-debug', '--remote-debugging-address=127.0.0.1',
                '--remote-debugging-port=0', '--enable-logging=stderr']
        result['launchArguments'] = args
        with (OUT / 'runtime.log').open('wb') as log:
            process = subprocess.Popen(args, env=env, cwd=exe.parent, stdout=log, stderr=subprocess.STDOUT, start_new_session=True)
            started = time.monotonic()
            endpoint = None
            while time.monotonic() - started < 35:
                output = (OUT / 'runtime.log').read_text(errors='replace')
                match = re.search(r'DevTools listening on (ws://127\.0\.0\.1:\d+/devtools/browser/[^\s]+)', output)
                if match:
                    endpoint = match[1]
                    break
                if process.poll() is not None:
                    break
                time.sleep(.2)
            result['endpointReadyAfterSeconds'] = round(time.monotonic() - started, 3) if endpoint else None
            result['launcherExitCodeAtObservation'] = process.poll()
            if endpoint:
                result['cdpEndpoint'] = endpoint
                node = subprocess.run(['node', str(ROOT / 'tools/native/check-windows-renderer.mjs'), endpoint],
                                      cwd=ROOT, env=os.environ.copy(), text=True, capture_output=True, timeout=90)
                (OUT / 'renderer-driver.log').write_text(node.stdout + '\n' + node.stderr)
                result['rendererDriverExitCode'] = node.returncode
                if (OUT / 'renderer.json').is_file():
                    result['renderer'] = json.loads((OUT / 'renderer.json').read_text())
                result['status'] = 'passed-under-wine' if node.returncode == 0 else 'wine-runtime-not-validated'
            else:
                result['status'] = 'wine-runtime-unavailable'
                result['reason'] = 'The packaged Windows application did not expose its diagnostic browser endpoint within 35 seconds, or exited before startup.'
            screenshot = subprocess.run(['import', '-display', result['ownedDisplay'], '-window', 'root', str(OUT / 'wine-desktop.png')],
                                        env=env, capture_output=True, timeout=10)
            result['screenshotExitCode'] = screenshot.returncode
            result['elapsedSeconds'] = round(time.monotonic() - started, 3)
            result['runtimeLogSha256'] = sha(OUT / 'runtime.log')
            result['runtimeLogTail'] = (OUT / 'runtime.log').read_text(errors='replace').splitlines()[-55:]
        return result
    except Exception as error:
        result['status'] = 'test-harness-or-wine-error'
        result['error'] = str(error)
        result['traceback'] = traceback.format_exc()
        return result
    finally:
        env_cleanup = os.environ.copy()
        env_cleanup['WINEPREFIX'] = str(PREFIX)
        kill = subprocess.run(['wineserver', '-k'], env=env_cleanup, capture_output=True, timeout=10)
        result['isolatedWineServerStopExitCode'] = kill.returncode
        if process:
            try:
                process.wait(timeout=10)
            except subprocess.TimeoutExpired:
                os.killpg(process.pid, signal.SIGTERM)
                process.wait(timeout=5)
            result['launcherFinalExitCode'] = process.returncode
        if xvfb:
            xvfb.terminate()
            xvfb.wait(timeout=5)
        display_log.close()
        result['ownedDisplayClosed'] = True
        protected_after = protected_registry_hashes()
        result['protectedPrefixRegistryBefore'] = protected_before
        result['protectedPrefixRegistryAfter'] = protected_after
        result['protectedPrefixRegistryUnchanged'] = protected_before == protected_after
        if protected_before != protected_after:
            result['status'] = 'test-isolation-not-verified'
        write('prefix-preparation.json' if prepare_only else 'report.json', result)

if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--exe', type=Path)
    parser.add_argument('--installer', type=Path, help='Inspect NSIS installer metadata/icon without launching it or Wine')
    parser.add_argument('--prepare-only', action='store_true')
    args = parser.parse_args()
    if args.installer:
        if args.exe or args.prepare_only:
            parser.error('--installer is a separate static-only operation')
        OUT.mkdir(parents=True, exist_ok=True)
        inspected = metadata(args.installer.resolve(), installer=True)
        print(json.dumps({key: inspected[key] for key in ['status', 'executable', 'sha256', 'machine', 'fileVersion', 'scope']}, indent=2))
        raise SystemExit(0)
    if not args.prepare_only and args.exe is None:
        parser.error('--exe is required unless --prepare-only is used')
    report = run(args.exe.resolve() if args.exe else None, args.prepare_only)
    print(json.dumps({key: value for key, value in report.items()
                      if key not in ['packageMetadata', 'renderer', 'runtimeLogTail', 'traceback']}, indent=2))
    if report['status'] == 'test-harness-or-wine-error':
        raise SystemExit(1)
