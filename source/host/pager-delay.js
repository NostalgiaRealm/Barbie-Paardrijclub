// All four releases ship the same bad long-delay branch in trails.omt SCR/3.
// Only its private, loaded copy can change. See docs/original-anomalies.md.
import { sha256 } from '@noble/hashes/sha2';
import { bytesToHex } from '@noble/hashes/utils';
import { gameMemory, trailClasses } from './game-scene.js';

const memberHash = '10ce39de94cd9422386e468ac1c57d1bd414b5b6101dba286598cf86b8ba96f7';
const memberSize = 437;

export function installPagerDelay(m) {
  const memory = gameMemory(m);
  if (!memory) return;
  const { loaded, original, valid, word } = memory;
  const onEvent = loaded(0x43a3d0);
  if (!m.isCode(onEvent)) return;
  const receiver = m.makeThunk('Trail::ScriptEvent', 12, (esp, scene) => {
    const name = word(esp + 4), event = word(esp + 8), frame = word(esp + 12);
    if (valid(event, 15) && m.cstr(event) === 'initPagerDelay') {
      // 00455fd0 sets the executing script and owner. 00459b00 binds the
      // interpreter to this script's buffer. 004567e0 emits this event.
      const script = word(loaded(0x80a3e8));
      const interpreter = word(script + 0x38), data = word(script + 0x3c);
      if (original(word(script)) === 0x7f4920 && word(script + 0x20) === scene &&
          word(script + 0x2c) === name && word(interpreter + 0x94) === script &&
          word(interpreter) === data && valid(data, memberSize) &&
          bytesToHex(sha256(m.u8.subarray(data, data + memberSize))) === memberHash) {
        // Join the existing first_time/talking/busy loop after delay - 250.
        // Its first 250 ms completes the requested delay before polling.
        m.view.setUint16(data + 0x70, 0x80, true);
      }
    }
    return m.call(onEvent, [name, event, frame], scene);
  });
  for (const table of [...trailClasses, 0x7f3d30]) {
    const slot = loaded(table + 0x98);
    if (word(slot) === onEvent) m.view.setUint32(slot, receiver, true);
  }
}
