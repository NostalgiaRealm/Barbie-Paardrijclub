// Browser device reader for original DirectSound buffers. Cue selection, Miles
// mixing and PCM writes remain native; this independent audio thread reads only
// the mirror committed by the real Unlock boundary.
import { AUDIO_RING_VERSION, AUDIO_RING_CONTROL_BYTES, AUDIO_RING_PCM_HEADER_BYTES,
  RING, RING_FLAGS, PCM } from '../host/audio-ring.js';

const FRACTION = 0x100000000;
const ensure = (condition, message) => { if (!condition) throw new Error(message); };

// The same kernel is exported for source-PCM checks. No separate test mixer.
export class DirectSoundRenderer {
  constructor(rate, notify = () => {}) {
    ensure(Number.isFinite(rate) && rate > 0, 'Invalid output sample rate');
    this.rate = rate;
    this.notify = notify;
    this.buffers = new Map();
    this.storages = new Map();
  }

  attach(message) {
    const { h, format: f, storageId, pcm, control: shared } = message;
    ensure(!this.buffers.has(h), 'DirectSound buffer already attached');
    ensure(shared instanceof SharedArrayBuffer && shared.byteLength === AUDIO_RING_CONTROL_BYTES,
      'Invalid DirectSound control memory');
    const control = new Int32Array(shared);
    ensure(Atomics.load(control, RING.VERSION) === AUDIO_RING_VERSION, 'DirectSound protocol version mismatch');
    ensure(f && [1, 2].includes(f.channels) && [8, 16].includes(f.bits) &&
      f.align === f.channels * f.bits / 8 && Number.isFinite(f.rate) && f.rate >= 100,
      'Unsupported DirectSound PCM format');
    ensure(pcm instanceof SharedArrayBuffer && pcm.byteLength > AUDIO_RING_PCM_HEADER_BYTES,
      'Invalid DirectSound PCM memory');
    const header = new Int32Array(pcm, 0, AUDIO_RING_PCM_HEADER_BYTES / 4);
    const size = Atomics.load(header, PCM.BYTES);
    ensure(size > 0 && size === pcm.byteLength - AUDIO_RING_PCM_HEADER_BYTES && size % f.align === 0,
      'Invalid DirectSound PCM length');
    let storage = this.storages.get(storageId);
    if (storage) {
      // Structured cloning a SAB can create another wrapper for the same shared
      // memory, so identity equality of the JS wrappers is not a valid test.
      ensure(storage.size === size && storage.bits === f.bits && storage.align === f.align,
        'Incompatible duplicate DirectSound storage');
    } else {
      const front = new Uint8Array(size), back = new Uint8Array(size);
      if (f.bits === 8) { front.fill(128); back.fill(128); }
      storage = { size, bits: f.bits, align: f.align, header,
        shared: new Uint8Array(pcm, AUDIO_RING_PCM_HEADER_BYTES, size),
        front, back, frontView: new DataView(front.buffer), backView: new DataView(back.buffer),
        sequence: -1, refs: 0, stable: false };
      this.storages.set(storageId, storage);
    }
    storage.refs++;
    const b = { h, control, storage, storageId, format: { ...f }, frames: size / f.align,
      cursor: 0, playing: false, loop: false, frequency: f.rate, left: 1, right: 1,
      command: -1, playSerial: -1, seekSerial: -1, rendered: 0, ended: 0 };
    this.buffers.set(h, b);
    this.refreshStorage(storage);
    this.command(b);
    if (!this.buffers.has(h)) return;
    this.publish(b);
    this.notify({ op: 'attached', h });
  }

  remove(h) {
    const b = this.buffers.get(h);
    if (!b) return;
    Atomics.store(b.control, RING.STATUS, 0);
    Atomics.store(b.control, RING.READY, -1);
    Atomics.notify(b.control, RING.READY);
    this.buffers.delete(h);
    if (--b.storage.refs === 0) this.storages.delete(b.storageId);
    this.notify({ op: 'removed', h });
  }

  clear() {
    for (const h of this.buffers.keys()) this.remove(h);
  }

  refreshStorage(s) {
    const before = Atomics.load(s.header, PCM.SEQUENCE);
    s.stable = !(before & 1);
    if (!s.stable || before === s.sequence) return;
    // Never spin or wait for the game worker. An in-progress Unlock leaves the
    // preceding complete device snapshot playable, including all loop samples.
    s.back.set(s.shared);
    const after = Atomics.load(s.header, PCM.SEQUENCE);
    if (after !== before || (after & 1)) { s.stable = false; return; }
    const oldFront = s.front, oldView = s.frontView;
    s.front = s.back; s.back = oldFront;
    s.frontView = s.backView; s.backView = oldView;
    s.sequence = after;
  }

  command(b) {
    const c = b.control, before = Atomics.load(c, RING.COMMAND_SEQ);
    if ((before & 1) || before === b.command) return;
    const flags = Atomics.load(c, RING.FLAGS), frequency = Atomics.load(c, RING.FREQUENCY);
    const volume = Atomics.load(c, RING.VOLUME_DB), pan = Atomics.load(c, RING.PAN_DB);
    const play = Atomics.load(c, RING.PLAY_SERIAL), seek = Atomics.load(c, RING.SEEK_SERIAL);
    const frame = Atomics.load(c, RING.SEEK_FRAME) >>> 0;
    if (Atomics.load(c, RING.COMMAND_SEQ) !== before) return;
    if (flags & RING_FLAGS.CLOSED) { this.remove(b.h); return; }
    if (!(frequency >= 100 && frequency <= 200000 && volume >= -10000 && volume <= 0 &&
      pan >= -10000 && pan <= 10000 && frame < b.frames)) {
      Atomics.store(c, RING.ERROR, 1);
      throw new Error('Invalid DirectSound command for buffer ' + b.h);
    }
    if (seek !== b.seekSerial) {
      b.cursor = frame; b.seekSerial = seek;
    }
    if (play !== b.playSerial) { b.playing = !!(flags & RING_FLAGS.PLAYING); b.playSerial = play; }
    else if (!(flags & RING_FLAGS.PLAYING)) b.playing = false;
    b.loop = !!(flags & RING_FLAGS.LOOPING);
    b.frequency = frequency;
    const gain = volume <= -10000 ? 0 : Math.pow(10, volume / 2000);
    b.left = gain * (pan > 0 ? Math.pow(10, -pan / 2000) : 1);
    b.right = gain * (pan < 0 ? Math.pow(10, pan / 2000) : 1);
    b.command = before;
  }

  publish(b) {
    const c = b.control, whole = Math.floor(b.cursor);
    Atomics.store(c, RING.CURSOR_FRACTION, Math.floor((b.cursor - whole) * FRACTION) | 0);
    Atomics.store(c, RING.CURSOR_FRAME, whole);
    Atomics.store(c, RING.RENDERED_FRAMES, b.rendered | 0);
    Atomics.store(c, RING.END_COUNT, b.ended | 0);
    Atomics.store(c, RING.STATUS, b.playing ? RING_FLAGS.PLAYING | (b.loop ? RING_FLAGS.LOOPING : 0) : 0);
    // Publish device state before acknowledging commands. The native worker may
    // resume immediately after an acknowledgement and must see the new cursor
    // and Play status, never the previous quantum's stopped/seek state.
    Atomics.store(c, RING.APPLIED_SEEK, b.seekSerial);
    Atomics.store(c, RING.APPLIED_PLAY, b.playSerial);
    Atomics.store(c, RING.APPLIED_COMMAND, b.command);
    if (b.command >= 0 && b.storage.sequence >= 0 && Atomics.load(c, RING.READY) !== 1) {
      Atomics.store(c, RING.READY, 1);
      Atomics.notify(c, RING.READY);
    }
  }

  render(left, right) {
    ensure(left.length === right.length, 'Mismatched stereo output lengths');
    left.fill(0); right.fill(0);
    for (const s of this.storages.values()) this.refreshStorage(s);
    for (const b of this.buffers.values()) {
      this.command(b);
      if (!this.buffers.has(b.h)) continue;
      if (!b.storage.stable) Atomics.add(b.control, RING.SNAPSHOT_RETRIES, 1);
      if (b.playing && b.storage.sequence >= 0) {
        const step = b.frequency / this.rate, { bits, channels, align } = b.format;
        const bytes = b.storage.front, view = b.storage.frontView;
        for (let k = 0; k < left.length && b.playing; k++) {
          const lo = Math.floor(b.cursor), fraction = b.cursor - lo;
          const hi = lo + 1 < b.frames ? lo + 1 : b.loop ? 0 : lo;
          const a = lo * align, z = hi * align;
          const l0 = bits === 8 ? (bytes[a] - 128) / 128 : view.getInt16(a, true) / 32768;
          const l1 = bits === 8 ? (bytes[z] - 128) / 128 : view.getInt16(z, true) / 32768;
          const l = l0 + (l1 - l0) * fraction;
          let r = l;
          if (channels === 2) {
            const d = bits / 8;
            const r0 = bits === 8 ? (bytes[a+d] - 128) / 128 : view.getInt16(a+d, true) / 32768;
            const r1 = bits === 8 ? (bytes[z+d] - 128) / 128 : view.getInt16(z+d, true) / 32768;
            r = r0 + (r1 - r0) * fraction;
          }
          left[k] += l * b.left; right[k] += r * b.right;
          b.rendered = (b.rendered + 1) >>> 0;
          b.cursor += step;
          if (b.cursor >= b.frames) {
            if (b.loop) b.cursor %= b.frames;
            else { b.cursor = 0; b.playing = false; b.ended = (b.ended + 1) >>> 0; }
          }
        }
      }
      this.publish(b);
    }
  }
}

if (typeof registerProcessor === 'function') {
  class BarbieDirectSoundProcessor extends AudioWorkletProcessor {
    constructor() {
      super();
      this.renderer = new DirectSoundRenderer(sampleRate, message => this.port.postMessage(message));
      this.port.onmessage = ({ data }) => {
        try {
          if (data.op === 'attach') this.renderer.attach(data);
          else if (data.op === 'remove') this.renderer.remove(data.h);
          else if (data.op === 'clear') this.renderer.clear();
          else throw new Error('Unknown DirectSound device message');
        } catch (error) {
          this.port.postMessage({ op: 'error', h: data.h, message: String(error) });
        }
      };
      this.port.postMessage({ op: 'ready', version: AUDIO_RING_VERSION, sampleRate });
    }
    process(inputs, outputs) {
      const out = outputs[0];
      if (out?.length === 2) this.renderer.render(out[0], out[1]);
      return true;
    }
  }
  registerProcessor('barbie-directsound', BarbieDirectSoundProcessor);
}
