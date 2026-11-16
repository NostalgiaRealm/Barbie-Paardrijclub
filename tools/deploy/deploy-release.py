#!/usr/bin/env python3
"""Upload, publish or roll back one validated Barbie release using existing SSH."""
import argparse
import json
import os
from pathlib import Path
import shlex
import shutil
import subprocess
import tempfile
from release_common import *

ROOT = Path(__file__).resolve().parents[2]
HERE = Path(__file__).resolve().parent

def remote(action, identity, manifest_hash):
    # Only fixed action tokens and validated ID/hash reach the remote shell command.
    release_id(identity)
    require(HASH_RE.fullmatch(manifest_hash), 'Invalid manifest hash')
    code = (HERE / 'release_common.py').read_text() + '\n' + (HERE / 'remote-release.py').read_text().replace('from release_common import *', '')
    command = shlex.join(['python3', '-', action, identity, manifest_hash])
    environment = os.environ.copy()
    environment.setdefault('SSH_AUTH_SOCK', '/run/user/1000/gcr/ssh')
    result = subprocess.run(['ssh', '-o', 'BatchMode=yes', 'Debian', command], input=code,
                            text=True, capture_output=True, check=True, env=environment)
    return json.loads(result.stdout)

def deploy(action, package, gates_path):
    package = Path(package).resolve()
    manifest = validate_package(package)
    digest = sha256(package / 'manifest.json')
    identity = release_id(manifest['releaseId'])
    if action != 'rollback':
        verify_bindings(ROOT, manifest['sourceBindings'])
        verify_bindings(ROOT, manifest['evidenceBindings'])
        require(gates_path is not None, 'Final gates file is required')
        gates = validate_gates(json.loads(Path(gates_path).read_text()), digest, project=ROOT)
    if action == 'upload':
        with tempfile.TemporaryDirectory(prefix='barbie-release-') as directory:
            transfer = Path(directory)
            shutil.copytree(package / 'runtime', transfer / 'barbiepaardrijclub')
            shutil.copyfile(package / 'manifest.json', transfer / 'manifest.json')
            (transfer / 'SHA256SUMS').write_text(checksum_text(manifest, 'barbiepaardrijclub'))
            write_json(transfer / 'final-gates.json', gates)
            validate_package(transfer, remote=True, manifest_hash=digest)
            remote('prepare', identity, digest)
            environment = os.environ.copy()
            environment.setdefault('SSH_AUTH_SOCK', '/run/user/1000/gcr/ssh')
            subprocess.run(['rsync', '-az', '--checksum', '--no-owner', '--no-group',
                            '--delay-updates', '--chmod=D755,F644', '--protect-args',
                            '-e', 'ssh -o BatchMode=yes', str(transfer) + '/',
                            'Debian:' + REMOTE_BASE + '/staging/' + identity + '/'],
                           check=True, env=environment)
            return remote('promote', identity, digest)
    return remote(action, identity, digest)

if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('action', choices=['upload', 'publish', 'rollback'])
    parser.add_argument('--package', type=Path, default=ROOT / 'release')
    parser.add_argument('--gates', type=Path)
    args = parser.parse_args()
    print(json.dumps(deploy(args.action, args.package, args.gates), indent=2))
