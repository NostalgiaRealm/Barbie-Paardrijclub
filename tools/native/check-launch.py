#!/usr/bin/env python3
"""Exercise the actual Linux packages or start a Windows package in a fresh Wine prefix."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import re
import subprocess as sp
import shutil
import tempfile
import time
from release_config import ROOT, OUTPUT, VERSION, RELEASE

scratch = ROOT / 'temp_work' / '110-desktop'
evidence = ROOT / 'evidence' / 'desktop' / VERSION
suffixes = dict(appimage='linux-x86_64.AppImage', tar='linux-x64.tar.gz', nsis='win-x64.exe', zip='win-x64.zip')


def sha(file):
    with file.open('rb') as stream:
        return hashlib.file_digest(stream, 'sha256').hexdigest()


def visible_launcher(capture, env, log):
    """Read a single passive desktop capture without sending any input."""
    def raster(*args):
        return sp.check_output(['magick', str(capture), *args], env=env)

    # Sample the game area, avoiding the title and native menu bars. Even
    # with only four bits per channel, the stable has a varied palette.
    area = ['-crop', '1092x717+94+145', '+repage']
    colors = int(raster(*area, '-resize', '64x48!', '-depth', '4', '-format', '%k', 'info:'))
    if colors < 80:
        return None

    expected = ['Barbie', 'Nederlands', 'English', 'Spelen']
    # A pass for the 1280x960 Xvfb desktop at the default window size.
    # Restrict line recognition to the title, two plates and Play so the
    # stable beams don't get read as characters next to the button labels.
    boxes = ['186x80+394+176', '192x38+157+554', '172x38+397+555', '210x48+534+726']
    for label, box in zip(expected, boxes):
        text = sp.check_output(['tesseract', 'stdin', 'stdout', '-l', 'eng', '--psm', '7'],
                               input=raster('-crop', box, '+repage', '-colorspace', 'Gray', '-resize', '180%', 'png:-'),
                               env=env, stderr=log)
        log.write(text)
        if label.casefold() not in text.decode().casefold():
            break
    else:
        return dict(visibleLabels=expected, sampledColors=colors, lastOCRPass='individual lines')
    # On a textured background the sparse-text pass can miss a label.
    # Separate dark and light lettering on the *same* captured frame.
    # Never combine evidence from different phases of the launch.
    words = ''
    for mode, args in [
        ('full', ['-resize', '200%']),
        ('dark', [*area, '-colorspace', 'Gray', '-resize', '200%', '-threshold', '42%']),
        ('light', [*area, '-colorspace', 'Gray', '-resize', '200%', '-threshold', '75%', '-negate']),
    ]:
        text = sp.check_output(['tesseract', 'stdin', 'stdout', '-l', 'eng', '--psm', '11'],
                               input=raster(*args, 'png:-'), env=env, stderr=log)
        log.write(text)
        words += '\n' + text.decode().casefold()
        if all(label.casefold() in words for label in expected):
            return dict(visibleLabels=expected, sampledColors=colors, lastOCRPass=mode)
    return None


def windows(folder, artifact, installer):
    # This directory and the X display are unique to one package launch.
    home = folder / 'home'
    home.mkdir(mode=0o700)
    prefix = folder / 'wine'
    runtime = folder / 'runtime'
    runtime.mkdir(mode=0o700)
    xvfb = sp.Popen(['Xvfb', '-displayfd', '1', '-screen', '0', '1280x960x24', '-nolisten', 'tcp'], stdout=sp.PIPE)
    assert xvfb.stdout
    number = xvfb.stdout.readline().decode().strip()
    assert number.isdigit()
    env = dict(os.environ, HOME=str(home), XDG_CONFIG_HOME=str(home / '.config'), XDG_RUNTIME_DIR=str(runtime),
               XDG_CACHE_HOME=str(home / '.cache'), XDG_DATA_HOME=str(home / '.local/share'),
               WINEPREFIX=str(prefix), WINEARCH='win64', DISPLAY=':' + number, XDG_SESSION_TYPE='x11',
               WINEDEBUG='-all', WINEDLLOVERRIDES='winemenubuilder.exe=d;mscoree,mshtml=',
               BARBIE_USER_DATA=r'C:\BarbieTest', OMP_THREAD_LIMIT='1', MAGICK_THREAD_LIMIT='1')
    for key in ['XAUTHORITY', 'WAYLAND_DISPLAY', 'DBUS_SESSION_BUS_ADDRESS', 'ELECTRON_RUN_AS_NODE', 'WINELOADER']:
        env.pop(key, None)
    log = (folder / 'wine.log').open('wb')
    app = None
    target = prefix / 'drive_c' / 'Barbie'
    capture = folder / 'launch.png'
    try:
        def run(*cmd, timeout=100):
            sp.run(cmd, check=True, timeout=timeout, env=env, stdout=log, stderr=sp.STDOUT, cwd=folder)
        run('wineboot', '--init')
        if installer:
            # Run from the same local drive as a downloaded installer, even
            # when the checkout is nested under a long host path.
            setup = prefix / 'drive_c' / 'Setup.exe'
            shutil.copyfile(artifact, setup)
            assert sha(setup) == sha(artifact)
            run('wine', r'C:\Setup.exe', '/S', '/currentuser', r'/D=C:\Barbie', timeout=240)
        else:
            run('unzip', '-q', str(artifact), '-d', str(target))
        executable = target / 'barbiepaardrijclub.exe'
        assert executable.is_file(), 'Package did not install the application'
        assert sha(executable) == sha(OUTPUT / 'win-unpacked' / executable.name)
        label = 'nsis' if installer else 'zip'
        snapshots = Path(tempfile.mkdtemp(prefix=label+'-desktop-', dir=scratch))
        captured = []
        def snapshot():
            path = snapshots / f'{len(captured):03d}.png'
            run('import', '-window', 'root', str(path))
            captured.append(dict(elapsedMs=round((time.monotonic()-start)*1000), sha256=sha(path)))
            return path
        start = time.monotonic()
        snapshot()
        start = time.monotonic()
        captured[0]['elapsedMs'] = 0
        app = sp.Popen(['wine', str(executable)], env=env, cwd=target,
                       stdout=log, stderr=sp.STDOUT)
        deadline = time.monotonic() + 55
        while time.monotonic() < deadline:
            time.sleep(0.5 if len(captured) < 8 else 2)
            shutil.copyfile(snapshot(), capture)
            observed = visible_launcher(capture, env, log)
            if observed:
                shutil.copyfile(capture, evidence / (label + '-launcher.png'))
                return dict(wine=sp.check_output(['wine', '--version'], text=True, env=env).strip(),
                            scope='Displayed Dutch launcher only. Native Windows and gameplay under Wine unverified.',
                            freshPrefix=True, silentInstall=installer, **observed,
                            display='Xvfb 1280x960x24', command='wine barbiepaardrijclub.exe',
                            beforeLaunch=captured[0], passiveDesktopCaptures=captured[1:],
                            screenshotSha256=sha(capture), executableSha256=sha(executable),
                            gpuExits=len(re.findall(b'GPU process exited', (folder / 'wine.log').read_bytes())))
        raise RuntimeError('No verified Windows launch screen in private Wine session')
    finally:
        if prefix.is_dir():
            sp.run(['wineserver', '-k'], env=env, stdout=log, stderr=sp.STDOUT, timeout=20)
        if app:
            app.wait(timeout=20)
        xvfb.terminate()
        xvfb.wait(timeout=10)
        log.close()


def linux(executable, lang, save):
    command = ['node', 'tools/native/check-linux-print.mjs', str(executable)]
    command.extend([str(save)] if save else ['--startup', lang])
    with sp.Popen(command, cwd=ROOT, stdout=sp.PIPE, text=True) as test:
        report = Path(test.stdout.readline().strip()) / 'report.json'
        print(report, flush=True)
        print(test.communicate()[0], flush=True)
        assert test.returncode == 0, 'Linux launch failed'
    result = json.loads(report.read_text())
    assert result['status'] == 'passed' and result['desktop']['packaged']
    return result


def launch(kind, languages, save=None):
    artifact = OUTPUT / f'Barbie-Paardrijclub-{VERSION}-{suffixes[kind]}'
    summary = dict(artifact=artifact.name, artifactSha256=sha(artifact), version=VERSION)
    print(f'Checking {artifact.name}', flush=True)
    def finish(tag, result):
        assert result.get('version', VERSION) == VERSION
        summary.update(result)
        summary['status'] = 'passed'
        (evidence / f'{tag}.json').write_text(json.dumps(summary, indent=2) + '\n')
        print(tag, 'passed', flush=True)

    # Unix socket names include the runtime directory. A checkout can
    # already be longer than the system limit before Wine starts.
    temp_root = None if kind in ('nsis', 'zip') else scratch
    with tempfile.TemporaryDirectory(prefix=kind + '-', dir=temp_root) as tmp:
        folder = Path(tmp)
        if kind in ('nsis', 'zip'):
            try:
                finish(kind, windows(folder, artifact, kind == 'nsis'))
            except Exception:
                for file in ('wine.log', 'launch.png'):
                    if (folder / file).exists():
                        shutil.copyfile(folder / file, scratch / (kind + '-' + file))
                raise
        else:
            executable = artifact
            if kind == 'tar':
                sp.run(['tar', '-xzf', str(artifact), '-C', str(folder)], check=True)
                executable, = [p for p in folder.rglob('barbiepaardrijclub') if p.is_file()]
            for lang in languages:
                tag = kind + ('-print' if save else '-' + lang)
                finish(tag, linux(executable, lang, save))


if __name__ == '__main__':
    if not __debug__:
        raise SystemExit('Verification requires Python assertions')
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('package', choices=suffixes)
    parser.add_argument('--language', choices=RELEASE['editions'] + ['all'], default='nl')
    parser.add_argument('--print-save', type=Path, help='Run the Dutch game print route using a disposable exported rider')
    args = parser.parse_args()
    if args.print_save and args.language != 'nl':
        parser.error('The print route requires a Dutch save')
    if args.package in ('nsis', 'zip') and (args.language != 'nl' or args.print_save):
        parser.error('Windows checks only cover the original launch screen')
    scratch.mkdir(parents=True, exist_ok=True)
    evidence.mkdir(parents=True, exist_ok=True)
    languages = RELEASE['editions'] if args.language == 'all' else [args.language]
    launch(args.package, languages, args.print_save)
