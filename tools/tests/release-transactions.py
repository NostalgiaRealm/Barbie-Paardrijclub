#!/usr/bin/env python3
"""Exercise release transactions in temporary directories; never invoke SSH/builds.

The only remote-helper override is REMOTE_BASE. All files below that root are
small synthetic fixtures. The maintained validation and transaction code runs
unchanged, including its actual flock and atomic symlink replacement.
"""
import argparse
from datetime import datetime, timezone
import fcntl
import hashlib
import importlib.util
import json
import os
from pathlib import Path
import sys
import tempfile
import time
import unittest
from unittest.mock import patch

ROOT = Path(__file__).resolve().parents[2]
DEPLOY = ROOT / 'tools/deploy'
sys.path.insert(0, str(DEPLOY))
import release_common as common
spec = importlib.util.spec_from_file_location('barbie_remote_transactions', DEPLOY / 'remote-release.py')
remote = importlib.util.module_from_spec(spec)
spec.loader.exec_module(remote)
IDS = ['20261113T120000Z', '20261113T120001Z', '20261113T120002Z']

class Transactions(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory(prefix='barbie-release-transaction-')
        self.addCleanup(self.temp.cleanup)
        self.base = Path(self.temp.name) / 'barbie-only'
        self.base.mkdir()
        (self.base / 'staging').mkdir()
        (self.base / 'releases').mkdir()
        self.sibling = Path(self.temp.name) / 'other-game'
        self.sibling.mkdir()
        (self.sibling / 'sentinel').write_bytes(b'never change another game\n')
        self.remote_patch = patch.object(remote, 'REMOTE_BASE', str(self.base))
        self.remote_patch.start()
        self.addCleanup(self.remote_patch.stop)
        self.hashes = {}

    def tearDown(self):
        self.assertEqual((self.sibling / 'sentinel').read_bytes(), b'never change another game\n')
        self.assertEqual(sorted(x.name for x in self.sibling.iterdir()), ['sentinel'])

    def state(self):
        return {name: os.readlink(self.base/name) if (self.base/name).is_symlink()
                else 'NONLINK' if (self.base/name).exists() else None for name in ['current','previous']}

    def action(self, action, identity=IDS[0], manifest_hash=None):
        return remote.operation(action, identity, manifest_hash or self.hashes.get(identity, 'a'*64))

    def fixture(self, identity=IDS[0], *, promote=False, publish=False):
        self.action('prepare', identity)
        stage = self.base / 'staging' / identity
        runtime = stage / 'barbiepaardrijclub'
        (runtime/'game').mkdir(parents=True)
        payloads = {'index.html': b'<!doctype html><title>Synthetic transaction fixture</title>\n',
                    'game/original-audio.omt': b'fixture bytes: ' + identity.encode() + b'\x00\x01\xfe\xff'}
        records = []
        for name, data in payloads.items():
            (runtime/name).write_bytes(data)
            records.append({'path':name, 'size':len(data), 'sha256':hashlib.sha256(data).hexdigest()})
        archive = next(x for x in records if x['path'].endswith('.omt'))
        manifest = {'schema':1, 'releaseId':identity, 'basePath':common.BASE_PATH, 'validation':'candidate',
                    'runtimeFiles':records,'runtimeBytes':sum(x['size'] for x in records),
                    'sourceAudioArchives':[{'source':'fixture-source.omt','runtimePath':archive['path'],
                                            'size':archive['size'],'sha256':archive['sha256']}],
                    'sourceBindings':[{'path':'fixture-source.omt','sha256':archive['sha256']}],
                    'evidenceBindings':[{'path':'fixture-source.omt','sha256':archive['sha256']}]}
        common.write_json(stage/'manifest.json', manifest)
        (stage/'SHA256SUMS').write_text(common.checksum_text(manifest,'barbiepaardrijclub'))
        h = self.hashes[identity] = common.sha256(stage/'manifest.json')
        gates = {'status':'complete','releaseManifestSha256':h,
                 'fixtureOnly':True, 'checks':{name:{'status':'complete','evidence':[
                     {'path':'evidence/fixture-'+name+'.json','sha256':'b'*64}]} for name in ['audio','performance']}}
        common.write_json(stage/'final-gates.json', gates)
        if promote or publish:
            self.action('promote', identity)
            stage = self.base/'releases'/identity
        if publish: self.action('publish', identity)
        return stage

    def pair(self):
        a=self.fixture(IDS[0],publish=True)
        b=self.fixture(IDS[1],publish=True)
        return a,b

    def rejected_unchanged(self, action, identity, text, manifest_hash=None):
        before=self.state()
        with self.assertRaisesRegex(ValueError, text): self.action(action,identity,manifest_hash)
        self.assertEqual(self.state(),before,'Rejected operation changed serving/history links')

    def edit_gates(self, package, mutate):
        p=package/'final-gates.json';doc=json.loads(p.read_text());mutate(doc);common.write_json(p,doc)

    def test_prepare_is_unserved_and_promote_keeps_runtime_bytes(self):
        stage=self.fixture()
        self.assertIsNone(self.state()['current'])
        original=common.sha256(stage/'barbiepaardrijclub/game/original-audio.omt')
        self.action('promote')
        self.assertFalse(stage.exists())
        release=self.base/'releases'/IDS[0]
        self.assertEqual(common.sha256(release/'barbiepaardrijclub/game/original-audio.omt'),original)
        self.assertIsNone(self.state()['current'])
        common.validate_package(release,remote=True,manifest_hash=self.hashes[IDS[0]])

    def test_publish_retains_previous_and_rollback_preserves_releases(self):
        a,b=self.pair()
        before={p:common.sha256(p) for root in [a,b] for p in root.rglob('*') if p.is_file()}
        self.assertEqual(self.state(),{'current':'releases/'+IDS[1],'previous':'releases/'+IDS[0]})
        result=self.action('rollback',IDS[1])
        self.assertEqual(result['current'],'releases/'+IDS[0])
        self.assertEqual(result['previous'],'releases/'+IDS[0])
        self.assertEqual({p:common.sha256(p) for p in before},before)

    def test_first_publish_rollback_returns_to_unserved_state(self):
        release=self.fixture(publish=True)
        self.action('rollback')
        self.assertEqual(self.state(),{'current':None,'previous':None})
        self.assertTrue(release.is_dir())

    def test_corrupted_current_payload_can_roll_back_to_valid_previous(self):
        a,b=self.pair();f=b/'barbiepaardrijclub/index.html';f.write_bytes(b'failed current payload')
        self.action('rollback',IDS[1])
        self.assertEqual(self.state()['current'],'releases/'+IDS[0])
        self.assertEqual(f.read_bytes(),b'failed current payload','Failed bytes must remain for diagnosis')

    def test_corrupted_first_payload_can_return_to_unserved_state(self):
        p=self.fixture(publish=True);f=p/'barbiepaardrijclub/index.html';f.write_bytes(b'failed first payload')
        self.action('rollback')
        self.assertEqual(self.state(),{'current':None,'previous':None})
        self.assertEqual(f.read_bytes(),b'failed first payload')

    def test_wrong_failed_manifest_hash_still_rejects_rollback(self):
        self.pair();self.rejected_unchanged('rollback',IDS[1],'Manifest hash mismatch','0'*64)

    def test_stale_rollback_cannot_undo_newer_publication(self):
        self.pair();self.rejected_unchanged('rollback',IDS[0],'newer release')

    def test_republish_same_release_keeps_previous(self):
        self.pair();before=self.state();self.action('publish',IDS[1]);self.assertEqual(self.state(),before)

    def test_duplicate_staging_id_rejected(self):
        self.fixture();self.rejected_unchanged('prepare',IDS[0],'already exists')

    def test_duplicate_complete_release_id_rejected(self):
        self.fixture(promote=True);self.rejected_unchanged('prepare',IDS[0],'already exists')

    def test_dangling_release_symlink_is_an_occupied_id(self):
        (self.base/'releases'/IDS[0]).symlink_to('absent')
        self.rejected_unchanged('prepare',IDS[0],'already exists')
        self.assertFalse((self.base/'staging'/IDS[0]).exists())

    def test_incomplete_final_gate_rejects_promote(self):
        p=self.fixture();self.edit_gates(p,lambda g:g.update(status='candidate'))
        self.rejected_unchanged('promote',IDS[0],'not complete')
        self.assertTrue(p.exists())

    def test_incomplete_audio_gate_rejects_publish(self):
        p=self.fixture(promote=True);self.edit_gates(p,lambda g:g['checks']['audio'].update(status='pending'))
        self.rejected_unchanged('publish',IDS[0],'Incomplete final gate: audio')

    def test_incomplete_performance_gate_rejects_publish(self):
        p=self.fixture(promote=True);self.edit_gates(p,lambda g:g['checks']['performance'].update(status='pending'))
        self.rejected_unchanged('publish',IDS[0],'Incomplete final gate: performance')

    def test_missing_gate_evidence_rejects_publish(self):
        p=self.fixture(promote=True);self.edit_gates(p,lambda g:g['checks']['audio'].update(evidence=[]))
        self.rejected_unchanged('publish',IDS[0],'Missing evidence')

    def test_gate_binding_to_other_manifest_rejects_publish(self):
        p=self.fixture(promote=True);self.edit_gates(p,lambda g:g.update(releaseManifestSha256='0'*64))
        self.rejected_unchanged('publish',IDS[0],'different release manifest')

    def test_wrong_expected_manifest_hash_rejects_promote(self):
        self.fixture();self.rejected_unchanged('promote',IDS[0],'Manifest hash mismatch','0'*64)

    def test_wrong_expected_manifest_hash_rejects_publish(self):
        self.fixture(promote=True);self.rejected_unchanged('publish',IDS[0],'Manifest hash mismatch','0'*64)

    def test_extra_runtime_file_rejects_publish(self):
        p=self.fixture(promote=True);(p/'barbiepaardrijclub/unapproved.txt').write_text('extra')
        self.rejected_unchanged('publish',IDS[0],'Runtime file set differs')

    def test_extra_private_file_rejects_publish(self):
        p=self.fixture(promote=True);(p/'unapproved.txt').write_text('extra')
        self.rejected_unchanged('publish',IDS[0],'Unexpected package members')

    def test_extra_empty_directory_rejects_publish(self):
        p=self.fixture(promote=True);(p/'barbiepaardrijclub/empty').mkdir()
        self.rejected_unchanged('publish',IDS[0],'Unexpected runtime directories')

    def test_changed_runtime_bytes_rejects_publish(self):
        p=self.fixture(promote=True);f=p/'barbiepaardrijclub/index.html';f.write_bytes(b'X'+f.read_bytes()[1:])
        self.rejected_unchanged('publish',IDS[0],'Runtime bytes differ')

    def test_runtime_file_symlink_rejects_publish(self):
        p=self.fixture(promote=True);f=p/'barbiepaardrijclub/index.html';f.unlink();f.symlink_to(self.sibling/'sentinel')
        self.rejected_unchanged('publish',IDS[0],'Symlink rejected')

    def test_runtime_directory_symlink_rejects_publish(self):
        p=self.fixture(promote=True);d=p/'barbiepaardrijclub/game';d.rename(p/'moved-game');d.symlink_to(p/'moved-game',target_is_directory=True)
        # Remove the backup from package scope without deleting the bytes.
        (p/'moved-game').rename(Path(self.temp.name)/'moved-game')
        self.rejected_unchanged('publish',IDS[0],'Symlink rejected')

    def test_runtime_root_symlink_rejects_publish(self):
        p=self.fixture(promote=True);r=p/'barbiepaardrijclub';target=Path(self.temp.name)/'moved-runtime';r.rename(target);r.symlink_to(target,target_is_directory=True)
        self.rejected_unchanged('publish',IDS[0],'Unsafe tree root')

    def test_private_manifest_symlink_rejects_publish(self):
        p=self.fixture(promote=True);f=p/'manifest.json';target=Path(self.temp.name)/'moved-manifest.json';f.rename(target);f.symlink_to(target)
        self.rejected_unchanged('publish',IDS[0],'Symlink rejected')

    def test_outside_current_link_rejects_publish(self):
        self.fixture(promote=True);(self.base/'current').symlink_to(self.sibling)
        self.rejected_unchanged('publish',IDS[0],'Unexpected release target')

    def test_outside_previous_link_rejects_publish(self):
        self.fixture(promote=True);(self.base/'previous').symlink_to('../other-game')
        self.rejected_unchanged('publish',IDS[0],'Unexpected release target')

    def test_changed_previous_payload_rejects_rollback(self):
        a,b=self.pair();(a/'barbiepaardrijclub/index.html').write_text('tampered previous')
        self.rejected_unchanged('rollback',IDS[1],'Runtime bytes differ')

    def test_incomplete_previous_gate_rejects_rollback(self):
        a,b=self.pair();self.edit_gates(a,lambda g:g.update(status='pending'))
        self.rejected_unchanged('rollback',IDS[1],'not complete')

    def test_changed_current_cannot_become_previous(self):
        a=self.fixture(IDS[0],publish=True);self.fixture(IDS[1],promote=True)
        (a/'barbiepaardrijclub/index.html').write_text('tampered current')
        self.rejected_unchanged('publish',IDS[1],'Runtime bytes differ')

    def test_preexisting_current_temp_link_does_not_change_history(self):
        self.pair();self.fixture(IDS[2],promote=True)
        (self.base/('.current-'+IDS[2])).symlink_to('releases/'+IDS[0])
        self.rejected_unchanged('publish',IDS[2],'Temporary link already exists')

    def test_lock_contention_does_not_publish(self):
        self.fixture(promote=True);before=self.state()
        with (self.base/'.deploy.lock').open('a') as handle:
            fcntl.flock(handle,fcntl.LOCK_EX|fcntl.LOCK_NB)
            with self.assertRaises(BlockingIOError):self.action('publish')
        self.assertEqual(self.state(),before)

    def test_unsafe_release_id_rejects_without_mutation(self):
        self.rejected_unchanged('prepare','../other-game','Invalid release ID')
        self.assertEqual(list((self.base/'staging').iterdir()),[])

    def test_lock_symlink_rejects_without_touching_destination(self):
        (self.base/'.deploy.lock').symlink_to(self.sibling/'sentinel')
        self.rejected_unchanged('prepare',IDS[0],'lock symlink')

class RecordedResult(unittest.TextTestResult):
    def __init__(self,*args,**kwargs):super().__init__(*args,**kwargs);self.records=[]
    def addSuccess(self,test):super().addSuccess(test);self.records.append({'case':test._testMethodName,'status':'pass'})
    def addFailure(self,test,err):super().addFailure(test,err);self.records.append({'case':test._testMethodName,'status':'fail','detail':self._exc_info_to_string(err,test)})
    def addError(self,test,err):super().addError(test,err);self.records.append({'case':test._testMethodName,'status':'error','detail':self._exc_info_to_string(err,test)})

if __name__=='__main__':
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--report',type=Path,default=ROOT/'evidence/hosting/local-release-transactions.json')
    args=parser.parse_args();start=time.monotonic()
    result=unittest.TextTestRunner(verbosity=2,resultclass=RecordedResult).run(unittest.defaultTestLoader.loadTestsFromTestCase(Transactions))
    report={'status':'passed' if result.wasSuccessful() else 'failed','scope':'Synthetic temporary-directory release transactions only. No SSH, remote server, game build, original media, or real dist access.',
            'createdUtc':datetime.now(timezone.utc).isoformat(),'durationSeconds':time.monotonic()-start,
            'tests':result.testsRun,'failures':len(result.failures),'errors':len(result.errors),
            'toolBindings':[{'path':str(p.relative_to(ROOT)),'sha256':common.sha256(p)} for p in
                            [DEPLOY/'release_common.py',DEPLOY/'remote-release.py',Path(__file__)]],
            'cases':result.records}
    args.report.parent.mkdir(parents=True,exist_ok=True);common.write_json(args.report,report)
    print(json.dumps({k:report[k] for k in ['status','tests','failures','errors','durationSeconds']},indent=2))
    sys.exit(0 if result.wasSuccessful() else 1)
