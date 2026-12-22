import { edition, chooseLanguage } from './languages.js';

// A language is a nameplate here. The real horse choice happens after sign-in.
export function stableChooser(group, play, cue, ui) {
  const stalls = Array.from(group.querySelectorAll('button[data-lang]'));
  const current = stalls.find(b => b.dataset.lang === edition);
  const focused = () => stalls.find(b => b === document.activeElement) || current;
  const row = () => matchMedia('(max-aspect-ratio: 1/1)').matches ? 2 : 1;
  const move = (delta, controller = false) => {
    const n = stalls.indexOf(focused());
    const next = stalls[(n + delta + stalls.length) % stalls.length];
    next.classList.toggle('pad-focus', controller);
    next.focus({preventScroll:true});
  };
  function pick(button) {
    const code = button.dataset.lang;
    for (const stall of stalls) stall.setAttribute('aria-pressed', String(stall === button));
    const audible = !ui.mute && ui.volume && cue.readyState >= 2;
    if (audible) {
      cue.volume = ui.volume / 100;
      cue.currentTime = 0;
      cue.play().catch(() => {}); // Selection also works when playback is denied.
    }
    if (code === edition) {
      chooseLanguage(code);
      play.focus({preventScroll:true});
    } else {
      // Let the short native selection sound finish without ever waiting on
      // an audio event. Guard against starting the previous language here.
      group.disabled = play.disabled = true;
      setTimeout(() => chooseLanguage(code), audible ? 240 : 0);
    }
  }
  for (const b of stalls) {
    b.setAttribute('aria-pressed', String(b === current));
    b.addEventListener('blur', () => b.classList.remove('pad-focus'));
    b.addEventListener('click', () => pick(b));
  }
  group.disabled = false;
  group.addEventListener('keydown', event => {
    const steps = { ArrowRight:1, ArrowLeft:-1, ArrowDown:row(), ArrowUp:-row() };
    if (!steps[event.key] || event.altKey || event.ctrlKey || event.metaKey) return;
    event.preventDefault();
    move(steps[event.key]);
  });
  // Start arrow navigation from the edition that was just chosen.
  if (new URLSearchParams(location.search).get('lang') === edition) current.focus({preventScroll:true});

  // Suppress a button still held through the previous page navigation.
  let held = true;
  function poll(enabled) {
    const pad = Array.from(navigator.getGamepads?.() || []).find(p => p?.connected && p.mapping === 'standard');
    if (!pad) { held = false; return; }
    const pressed = i => pad.buttons[i]?.pressed;
    const back = pressed(12) || pressed(14) || pad.axes[0] < -.55 || pad.axes[1] < -.55;
    const forward = pressed(13) || pressed(15) || pad.axes[0] > .55 || pad.axes[1] > .55;
    const action = pressed(0), start = pressed(9);
    const down = !!(forward || back || action || start);
    const edge = down && !held;
    held = down;
    if (!enabled || !edge || group.disabled || play.disabled) return;
    if (start || (action && document.activeElement === play)) play.click();
    else if (action) focused().click();
    else {
      const byRow = pressed(12) || pressed(13) || Math.abs(pad.axes[1]) > .55;
      move((back ? -1 : 1) * (byRow ? row() : 1), true);
    }
  }
  return {poll};
}
