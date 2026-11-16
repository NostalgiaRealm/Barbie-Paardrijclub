#!/usr/bin/env python3
"""Join independent selector recovery to focused native execution evidence.

This is evidence reporting, not a game dispatch implementation. It deliberately
does not turn a method-fixture success into ordinary scene reachability.
"""
import hashlib
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
OUT = ROOT / 'original-game-decompiled/authored-content/native-evidence'
NATIVE = ROOT / 'original-game-decompiled/decompiled/brc_exe__8ee045a38189/functions'

def read(path):
    return json.loads((ROOT / path).read_text())

def evidence(path):
    p = ROOT / path
    return {'path': str(p.relative_to(ROOT)), 'sha256': hashlib.sha256(p.read_bytes()).hexdigest()}

def main():
    report_path = 'evidence/audio-host/native-cues-ring/report.json'
    r = read(report_path)
    assert r['status'] == 'passed' and r['playback']['status'] == 'passed'
    groups = read(str((OUT / 'expanded-cue-selections.json').relative_to(ROOT)))['groups']
    rows = r['selectors']['rows']
    mapping = {
        'pager-introduction':['pager-introduction-followup'],
        'pager-followup':['pager-introduction-followup'],
        'horse-name-generated':['horse-name-generated','horse-name-then-queue','stable-name-coordinate-selection','stable-name-coordinate-negative'],
        'race-trot-loop':['race-redundant-trot-negative'],
        'trail-ambient':['trail-constructor','trail-ambient-load','trail-ambient-resume','trail-ambient-disabled-negative'],
        'forward-004136e7':['music-stream-forward'],
        'forward-0041d205':['authored-owner-voice','race-start-random-voice'],
        'forward-0041d2c5':['race-commentary','trail-obstacle-comment'],
        'forward-0041d244':['trail-obstacle-comment'],
        'forward-0041d82a':['horse-name-then-queue'],
        'forward-0041dba7':['delayed-voice-forward','delayed-voice-cleared-negative'],
        'authored-0041dc50':['authored-owner-voice','leapfrog-owner-non-audio'],
        'authored-00452fe8':['authored-HCAn-audio-bit','authored-HCAn-audio-bit-cleared-negative'],
        'authored-00456598':['authored-SCR-sound-bridge'],
        'race-ambient':['race-ambient-constructor'],
        'trail-sign-hover':['trail-sign-hover','trail-sign-arm','trail-sign-already-used-negative'],
    }
    joined = []
    for group in groups:
        gid = group['id']
        kinds = mapping.get(gid, [gid])
        if gid.startswith('rabbit-voice-'):
            indices = [i for i,x in enumerate(rows) if x['kind'] == 'rabbit-frame-voice' and x['input']['table'] == gid.removeprefix('rabbit-voice-')]
            if gid.endswith('00806ae8'):
                indices += [i for i,x in enumerate(rows) if x['kind'] == 'rabbit-approach-warning']
        else:
            indices = [i for i,x in enumerate(rows) if x['kind'] in kinds]
        assert indices, gid
        joined.append({'group':gid,'original_call_sites':group['call_sites'],
                       'test_row_indices':indices,'test_cases':len(indices),
                       'status':'original-valid-state-negative' if gid == 'race-trot-loop' else 'native-method-input-output-passed',
                       'scope':'Original method execution with controlled inputs; not a claim of normal navigation to every branch. Intermediate voice helper call sites are supported by their original callers; only the final dispatcher is instrumented.'})
    negative = [x for x in rows if x['kind'] == 'race-redundant-trot-negative']
    assert len(negative) == 16
    for x in negative:
        targets = x['input']['originalTargets']
        assert targets['gaitSetter'] == 0x45d030
        assert targets['viewportSpeed'] == targets['horseSpeed'] == 0x467510
        assert targets['raceVtable'] == 0x7f364c and targets['horse'] != targets['companion']
        assert x['requests'] == []
    funcs = ['00425380','00426050','00426280','00426520','00426a80','0045d030','00467510','00447270','004474c0','00456d80','00422e90']
    sources = [evidence(str(next(NATIVE.glob(a+'*.c')).relative_to(ROOT))) for a in funcs]
    sources += [evidence('original-game-decompiled/authored-content/archives/race/scripts/'+n+'.json') for n in ['00000002','00000005']]
    proof = {
        'call_site':'00425629','status':'redundant-under-original-RaceNode-invariants',
        'claim':'The sand10/grass10 dispatch after a successful player-jump start is skipped by the preceding gait==10 test. These sounds remain reachable through other ordinary movement selectors.',
        'scope':'Original RaceNode, distinct player/companion objects, shipped scripts/animations and native non-reentrant scene execution. No patched states, forged object aliases or arbitrary external scripts are claimed.',
        'steps':[
            '425380 calls426050 with the exact player object this+1cc; its nonzero low16 return is required to reach the dispatch branch.',
            '426050 player success starts raceJump, then sets this+254=10 if needed before returning1. If already10, it remains10. An active script returns0; player/companion objects are distinct.',
            'The exact RaceNode slot18 target45d030 writes timer fields34/54/5c, not gait254. It does not dispatch scene scripts.',
            'The optional companion426050 call starts shipped raceCJump. Its sole owner event initCRace changes the script competitor/jumpseq symbols in426280; the remainder starts the competitor animation. Companion completion426520 clears258 and starts raceCRun; it does not change254.',
            'The intervening426a80 invokes viewport and player movement slot8. Both resolve to467510, which writes velocity/activity fields only. No scene callback runs in that setter.',
            'Therefore the later this+254==10 test returns220 before call425629. The unchanged native branch is retained in the compiled game.',
        ],
        'controlled_cases':len(negative),'case_dimensions':['both surfaces','previous gait10/12','companion jump disabled/enabled','both obstacle types'],
        'sources':sources,
    }
    result = {'scope':'Recovered selector semantics joined to original-native controlled execution, distinct from whole-scene gameplay verification.',
              'report':evidence(report_path),'buildSha256':r['buildSha256'],
              'summary':{'selector_groups':len(joined),'symbolic_call_sites':sum(len(g['call_sites']) for g in groups),'controlled_cases':len(rows),'shared_playback_contracts':len(r['playback']['rows'])},
              'groups':joined,'race_redundant_branch':proof,
              'residual_namespace_proof':evidence(str((OUT/'residual-proof/closure.json').relative_to(ROOT))),
              'limitations':['Controlled selector and owner-method inputs do not demonstrate every scene or conditional path reached during normal gameplay.','All source assets remain packaged, including assets not selected by shipped indexed-audio paths and original missing-name requests.','Actual browser activation, focus/mute/resumption, physical output and video timing are separate browser evidence.']}
    (OUT/'expanded-selector-validation.json').write_text(json.dumps(result,indent=2)+'\n')
    print(json.dumps(result['summary']))

if __name__ == '__main__':
    main()
