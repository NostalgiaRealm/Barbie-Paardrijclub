import test from 'node:test';
import assert from 'node:assert/strict';
import { CutsceneSkipHold, isSkipTextTarget } from '../../source/web/cutscene-skip.js';

function ready(token = 'scene:1') {
  const hold = new CutsceneSkipHold(); hold.setScene(token); hold.setEnabled(true); return hold;
}

test('one continuous mouse hold skips a movie exactly once until release', () => {
  const hold = ready(); hold.setHeld('pointer:1', true, { now: 10 });
  assert.equal(hold.tick(1009), null); assert.equal(hold.progress, 0.4995);
  assert.equal(hold.tick(2009), null); assert.equal(hold.tick(2010), 'scene:1');
  assert.equal(hold.tick(9000), null); assert.equal(hold.progress, 1);
  assert.equal(hold.setHeld('pointer:1', false), true); assert.equal(hold.progress, 0);
  hold.setHeld('pointer:1', true, { now: 10000 }); assert.equal(hold.tick(12000), 'scene:1');
});

test('a single press takes effect without a timing tick and cannot skip a following line', () => {
  for (const source of ['keyboard', 'pad:0', 'button:Enter', 'pointer:1']) {
    const hold = ready(0);
    hold.setHeld(source, true);
    assert.equal(hold.press(source), 0);
    assert.equal(hold.press(source), null);
    hold.setScene(1);
    assert.equal(hold.press(source), null);
    assert.equal(hold.tick(10000), null);
    assert.ok(hold.setHeld(source, false));
    hold.setHeld(source, true);
    assert.equal(hold.press(source), 1);
  }
});

test('a press cannot transfer ownership from typing or a suspended scene', () => {
  const hold = ready();
  hold.setHeld('keyboard', true, { claim: false });
  assert.equal(hold.press('keyboard'), null);
  assert.equal(hold.setHeld('keyboard', false), false);
  hold.setEnabled(false);
  hold.setHeld('pad:0', true);
  hold.setEnabled(true);
  assert.equal(hold.press('pad:0'), null);
  hold.setHeld('pad:0', false);
  hold.setHeld('keyboard', true);
  hold.setHeld('pad:0', true);
  assert.equal(hold.press('pad:0'), null);
  hold.cancel();
  hold.setHeld('pad:0', false);
  assert.equal(hold.press('keyboard'), null);
});

test('early release and pause cancel progress rather than accumulate separate holds', () => {
  const hold = ready(); hold.setHeld('keyboard', true, { now: 0 }); hold.tick(1800);
  hold.setHeld('keyboard', false); hold.setHeld('keyboard', true, { now: 1900 });
  assert.equal(hold.tick(2000), null); assert.equal(hold.progress, 0.05);
  hold.setEnabled(false); hold.setEnabled(true);
  assert.equal(hold.tick(8000), null); assert.equal(hold.progress, 0);
  hold.setHeld('keyboard', false); hold.setHeld('keyboard', true, { now: 9000 });
  assert.equal(hold.tick(11000), 'scene:1');
});

test('a held key across scene changes, null gaps and reused tokens must be released', () => {
  const hold = ready(); hold.setHeld('keyboard', true, { now: 0 }); hold.tick(1500);
  hold.setScene('video:2'); assert.equal(hold.tick(8000), null);
  assert.equal(hold.state().blocked, true);
  hold.setScene(null); hold.setScene('video:2'); assert.equal(hold.tick(12000), null);
  assert.equal(hold.setHeld('keyboard', false), true);
  hold.setHeld('keyboard', true, { now: 13000 }); assert.equal(hold.tick(15000), 'video:2');
  hold.setScene('scene:3'); assert.equal(hold.tick(20000), null);
});

test('pre-held controls are not armed when a cutscene becomes eligible', () => {
  const hold = new CutsceneSkipHold(); hold.setHeld('pad:0', true, { now: 0 });
  hold.setScene(0); hold.setEnabled(true); assert.equal(hold.tick(3000), null);
  hold.setHeld('pad:0', false); hold.setHeld('pad:0', true, { now: 4000 });
  assert.equal(hold.tick(6000), 0, 'numeric token zero is valid');
});

test('all simultaneously held inputs must release before the consumed press rearms', () => {
  const hold = ready(); hold.setHeld('keyboard', true, { now: 0 });
  hold.setHeld('pointer:4', true, { now: 500 }); assert.equal(hold.tick(2000), 'scene:1');
  hold.setHeld('keyboard', false); assert.equal(hold.tick(5000), null);
  hold.setHeld('keyboard', true); hold.setHeld('pointer:4', false); assert.equal(hold.tick(8000), null);
  hold.setHeld('keyboard', false); hold.setHeld('pad:0', true, { now: 9000 });
  assert.equal(hold.tick(11000), 'scene:1');
});

test('cancellation retains release ownership, ignores disabled time and invalid timestamps', () => {
  const hold = ready(); hold.setHeld('keyboard', true, { now: 0 }); hold.tick(1000); hold.cancel();
  assert.equal(hold.tick(50000), null); assert.equal(hold.setHeld('keyboard', false), true);
  hold.setHeld('keyboard', true, { now: 60000 }); assert.equal(hold.tick(NaN), null);
  assert.equal(hold.tick(61000), null); assert.equal(hold.tick(60500), null);
  assert.equal(hold.tick(62500), 'scene:1');
});

test('text editing targets are excluded without browser-specific constructors', () => {
  assert.equal(isSkipTextTarget(null), false);
  assert.equal(isSkipTextTarget({ isContentEditable: true }), true);
  assert.equal(isSkipTextTarget({ closest: () => ({ tagName: 'INPUT' }) }), true);
  assert.equal(isSkipTextTarget({ closest: () => null }), false);
});
