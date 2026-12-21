// The Dutch executable drives every edition. See docs/memory-1.1.0.md
// for the original Canv ownership transfer and the two cleanup paths.
import { gameMemory } from './game-scene.js';

export function installScenePalettes(m, host) {
  const memory = gameMemory(m);
  if (!memory) return;
  const { loaded, word, valid } = memory;
  const slot = loaded(0x7f58e4), destroyListener = loaded(0x47a330);
  const destroyPalette = loaded(0x476780), current = loaded(0x80a3e4);
  if (word(slot) !== destroyListener || word(loaded(0x7f57e8)) !== destroyPalette ||
      !m.isCode(destroyListener) || !m.isCode(destroyPalette)) return;

  // A palette can still be the game's default after its scene has gone.
  // Never delete a selected palette. The next scene replaces the default
  // at 004463e9, after installing its own colors on the display.
  const retired = new Map();
  const stats = host.scenePalettes = { released: 0 };
  const registry = loaded(0x829448);
  function membership(p) {
    if (!host.heap.valid(p) || host.heap.sizeOf(p) < 0x946c ||
        word(p) !== loaded(0x7f57f8) || word(p + 0x24) !== loaded(0x7f57e8) ||
        word(word(p + 0x9440)) !== loaded(0x7f6288)) return 0;
    const link = word(p + 0x9454);
    if (!valid(link, 12) || word(link + 8) !== p ||
        word(word(link) + 4) !== link || word(word(link + 4)) !== link) return 0;
    return link;
  }
  function collect() {
    if (!retired.size || !word(registry)) return;
    const selected = word(current);
    if (!selected || !membership(selected)) return;
    for (const [p, link] of retired) {
      if (p === selected) continue;
      retired.delete(p);
      if (membership(p) !== link) continue;
      // Use the original deleting destructor on its +24 subobject, as
      // 0047a050 does for a header that still owns its palette. It unlinks
      // the palette and destroys its color table and native listeners.
      m.call(destroyPalette, [1], p + 0x24);
      stats.released++;
    }
  }
  host.addAsyncSource({ poll: collect, nextDue: () => Infinity });

  // 00446510 saves the scene at [esp+18]. The push of the delete flag
  // and the return address at 0044664a..4c move it to [esp+20] here.
  // Only this call to the scene's final listener belongs to scene teardown.
  const hook = m.makeThunk('Scene::DestroyListener', 4, (esp, listener) => {
    const flags = word(esp + 4), scene = word(esp + 0x20);
    const closing = word(esp) === loaded(0x44664f) && flags === 1 &&
      word(scene) === loaded(0x7f4400) && word(scene + 0xa0) === listener &&
      word(listener) === loaded(0x7f58e0) && !word(scene + 0x90) && !word(scene + 0x94);
    const palette = closing && word(scene + 0x98);
    const result = m.call(destroyListener, [flags], listener);
    if (palette && word(scene + 0x98) === palette) {
      const link = membership(palette);
      if (link) {
        retired.set(palette, link);
        m.view.setUint32(scene + 0x98, 0, true);
      }
    }
    return result;
  });
  m.view.setUint32(slot, hook, true);
}
