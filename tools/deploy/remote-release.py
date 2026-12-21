#!/usr/bin/env python3
"""Game-scoped remote transactions. Sent over SSH stdin; never served by Nginx."""
import argparse
import fcntl
import json
import os
from pathlib import Path
from release_common import *

def checked_link(base, name):
    link = base / name
    if not link.exists() and not link.is_symlink():
        return None
    require(link.is_symlink(), 'Expected release symlink: ' + name)
    target = os.readlink(link)
    require(target.startswith('releases/'), 'Unexpected release target')
    release_id(target.removeprefix('releases/'))
    require((base / target).is_dir() and not (base / target).is_symlink(), 'Missing/unsafe release target')
    return target

def checked_temporary(base, name, identity):
    temporary = base / ('.' + name + '-' + identity)
    require(not temporary.exists() and not temporary.is_symlink(), 'Temporary link already exists')
    return temporary

def switch_link(base, name, target, identity):
    temporary = checked_temporary(base, name, identity)
    os.symlink(target, temporary)
    os.replace(temporary, base / name)

def checked_release(base, target):
    """Only fully verified releases may become retained/active rollback targets."""
    package = base / target
    digest = sha256(safe_file(package, 'manifest.json'))
    manifest = validate_package(package, remote=True, manifest_hash=digest)
    require(manifest['releaseId'] == target.removeprefix('releases/'), 'Release ID differs from manifest')
    validate_gates(json.loads(safe_file(package, 'final-gates.json').read_text()), digest)
    return manifest

def operation(action, identity, manifest_hash):
    release_id(identity)
    require(HASH_RE.fullmatch(manifest_hash), 'Invalid manifest hash')
    base = Path(REMOTE_BASE)
    for folder in (base, base / 'staging', base / 'releases'):
        require(folder.is_dir() and not folder.is_symlink(), 'Server setup is missing or unsafe')
    # Every mutation, including first staging-directory allocation, owns this game lock.
    lock_path = base / '.deploy.lock'
    require(not lock_path.is_symlink(), 'Unexpected lock symlink')
    with lock_path.open('a') as lock:
        fcntl.flock(lock, fcntl.LOCK_EX | fcntl.LOCK_NB)
        stage, release = base / 'staging' / identity, base / 'releases' / identity
        if action == 'prepare':
            require(not stage.exists() and not stage.is_symlink() and not release.exists() and not release.is_symlink(), 'Release ID already exists')
            stage.mkdir(mode=0o755)
        elif action in ('promote', 'publish'):
            package = stage if action == 'promote' else release
            manifest = validate_package(package, remote=True, manifest_hash=manifest_hash)
            require(manifest['releaseId'] == identity, 'Release ID differs from manifest')
            validate_gates(json.loads(safe_file(package, 'final-gates.json').read_text()), manifest_hash)
            if action == 'promote':
                require(not release.exists() and not release.is_symlink(), 'Release destination already exists')
                os.rename(stage, release)
            else:
                current = checked_link(base, 'current')
                previous = checked_link(base, 'previous')
                if manifest.get('previousReleaseId') and current != 'releases/' + identity:
                    require(current == 'releases/' + release_id(manifest['previousReleaseId']),
                            'The public release changed after staging')
                if current:
                    checked_release(base, current)
                if previous:
                    checked_release(base, previous)
                target = 'releases/' + identity
                if current != target:
                    # Reject both stale temporary links before changing either
                    # serving state or its rollback history.
                    checked_temporary(base, 'current', identity)
                    if current:
                        checked_temporary(base, 'previous', identity)
                        switch_link(base, 'previous', current, identity)
                    switch_link(base, 'current', target, identity)
        elif action == 'rollback':
            require(checked_link(base, 'current') == 'releases/' + identity, 'Refusing rollback of a newer release')
            # Corrupt served bytes can be the reason for rollback. Bind the
            # failed release identity, but require payload/gates only for the
            # release being restored. Preserve failed bytes for diagnosis.
            failed_manifest = safe_file(release, 'manifest.json')
            require(sha256(failed_manifest) == manifest_hash, 'Manifest hash mismatch')
            manifest = validate_manifest(json.loads(failed_manifest.read_text()))
            require(manifest['releaseId'] == identity, 'Release ID differs from manifest')
            previous = checked_link(base, 'previous')
            if previous:
                checked_release(base, previous)
                switch_link(base, 'current', previous, identity)
            else:
                (base / 'current').unlink()
        else:
            raise ValueError('Unknown action')
        return {'action': action, 'releaseId': identity, 'current': checked_link(base, 'current'),
                'previous': checked_link(base, 'previous')}

if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('action', choices=['prepare', 'promote', 'publish', 'rollback'])
    parser.add_argument('identity')
    parser.add_argument('manifest_hash')
    args = parser.parse_args()
    print(json.dumps(operation(args.action, args.identity, args.manifest_hash)))
