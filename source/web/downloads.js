// The game worker runs a synchronous Win32 file API. The page and the worker
// share one gate so neither sends a new request while the host is refusing
// downloads. The page never blocks on Atomics.wait. Only the worker does.
const GATE = 20;
const RETRY = 21;
// A stalled scene gets a small status message. Keep it through the short
// gaps between reads. Never block a control or change the native clock.
export function mediaWait() {
  let first, recent, picture;
  return (time, frame, ctrl) => {
    if (!ctrl || picture !== frame || time - recent > 900) first = undefined;
    picture = frame;
    if (ctrl && Atomics.load(ctrl, GATE)) {
      first ??= time;
      recent = time;
    }
    return first !== undefined && time - first >= 1100;
  };
}
const BLOCK = 256 * 1024;
const WAIT_MS = [1000, 2000, 4000, 8000, 16000, 30000];
const delay = ms => new Promise(resolve => setTimeout(resolve, ms));
const invalidType = /^(?:text\/html|application\/(?:xhtml\+xml|problem\+json)|multipart\/byteranges)(?:[;\s]|$)/i;

// A2 Racer 4's host backoff policy, with one lock across both JS contexts.
export function retryDelay(value, attempt, now = Date.now()) {
  const hint = value?.trim();
  const requested = /^\d+$/.test(hint) ? Number(hint) * 1000 :
    /GMT$/i.test(hint) ? Date.parse(hint) - now : NaN;
  return Math.min(30000, Math.max(1000, Number.isNaN(requested) ? WAIT_MS[attempt] : requested));
}

function check(condition, message) {
  if (!condition) throw new Error(message);
}

// Pack offsets describe stored bytes. Original file and block offsets always
// describe decoded bytes. An unchanged block stays raw inside a packed file.
export function storageRange(file, off, len) {
  const size = (file.decoded || file).size;
  check(Number.isSafeInteger(off) && Number.isSafeInteger(len) && off >= 0 &&
    len > 0 && off + len <= size, 'Invalid media read');
  if (!file.decoded) return {start:off,length:len};
  const count = Math.ceil(size / BLOCK);
  const offsets = file.offsets;
  check(Number.isSafeInteger(size) && size > 0 && size <= 16 * 1024 * 1024 &&
    Array.isArray(offsets) && offsets.length === count + 1 &&
    file.blocks?.length === count && file.decoded.blocks?.length === count &&
    offsets[0] === 0 && offsets[count] === file.size, 'Invalid compressed media index');
  for (let k=0;k<count;k++) {
    const bytes = offsets[k+1] - offsets[k];
    check(Number.isSafeInteger(offsets[k+1]) && bytes > 0 && bytes <= Math.min(BLOCK,size-k*BLOCK),
      'Invalid compressed block length');
  }
  check(off % BLOCK === 0 && (len % BLOCK === 0 || off + len === size), 'Unaligned media read');
  const start = offsets[off / BLOCK];
  return {start,length:offsets[Math.ceil((off + len)/BLOCK)] - start};
}

// Chromium can join a cached piece of a file with a network piece into one 206.
// When the host refuses the second piece, the joined answer keeps its status
// and Content-Range and simply ends early. That is a refusal, not bad data.
class ShortAnswer extends Error {}

/**
 * The address for asking again after a short answer: a synchronous request cannot pass the cache in every browser
 * (WebKit and Firefox may hand back the short body they kept), another address does. Servers ignore the addition.
 */
const askAgain = (url) => `${url}${String(url).includes('?') ? '&' : '?'}retry=${Date.now().toString(36)}`;

export function verifiedRange({ status, header, data }, file, off, len, digest, inflate) {
  const {start,length} = storageRange(file,off,len);
  const full = status === 200;
  check(full || status === 206, 'Bad range status');
  const range = header('Content-Range');
  check(full ? range === null : range === `bytes ${start}-${start + length - 1}/${file.size}`, 'Bad Content-Range');
  const type = header('Content-Type') || '';
  check(!invalidType.test(type) && !/^application\/json\b/i.test(type), 'Bad media type');
  if (!full && data.byteLength < length)
    throw new ShortAnswer(`Unexpected media length (${data.byteLength} of ${length} bytes)`);
  check(data.byteLength === (full ? file.size : length), 'Unexpected media length');
  const whole = full || (start === 0 && length === file.size);
  if (whole) check(file.sha256 && digest(data) === file.sha256, 'File checksum mismatch');
  if (file.decoded) {
    // A verified full fallback is at most one 16 MiB pack. Return a view
    // of that backing store so RangeReader retains it once under its LRU cap.
    const decoded = new Uint8Array(full ? file.decoded.size : len);
    const first = full ? 0 : off / BLOCK;
    const shift = full ? 0 : start;
    for (let i=0;i<decoded.length;i+=BLOCK) {
      const k = first + i / BLOCK;
      const source = data.subarray(file.offsets[k] - shift, file.offsets[k+1] - shift);
      const target = decoded.subarray(i, i + BLOCK);
      if (!whole) check(digest(source) === file.blocks[k], 'Stored block checksum mismatch');
      if (source.length === target.length) {
        target.set(source);
        check(file.blocks[k] === file.decoded.blocks[k], 'Raw block checksum mismatch');
      } else {
        const bytes = inflate(source,{out:target});
        check(bytes.length === target.length, 'Decoded block length mismatch');
        check(digest(target) === file.decoded.blocks[k], 'Decoded block checksum mismatch');
      }
    }
    if (whole) check(digest(decoded) === file.decoded.sha256, 'Decoded file checksum mismatch');
    return full ? decoded.subarray(off,off+len) : decoded;
  }
  if (!whole) {
    check(off % BLOCK === 0 && (len % BLOCK === 0 || off + len === file.size), 'Unaligned media read');
    for (let i = 0; i < len; i += BLOCK) {
      const expected = file.blocks?.[(off + i) / BLOCK];
      check(expected && digest(data.subarray(i, i + BLOCK)) === expected, 'Block checksum mismatch');
    }
  }
  return full ? data.subarray(off, off + len) : data;
}

async function verifyWhole(response, options) {
  const headers = response.headers;
  check(response.status === 200 && !headers.has('Content-Range'), 'Expected a full response');
  const type = headers.get('Content-Type') || '';
  check(!invalidType.test(type), 'Expected a game file');
  const data = new Uint8Array(await response.arrayBuffer());
  const announced = headers.has('Content-Encoding') ? 0 : Number(headers.get('Content-Length'));
  if (data.length < (options.size ?? announced)) throw new ShortAnswer(`Incomplete file (${data.length} bytes)`);
  if (options.size !== undefined) check(data.length === options.size, 'Unexpected file length');
  if (!headers.has('Content-Encoding') && headers.has('Content-Length'))
    check(data.length === Number(headers.get('Content-Length')), 'Incomplete file');
  if (options.sha256) {
    const hash = new Uint8Array(await crypto.subtle.digest('SHA-256', data));
    const actual = Array.from(hash, byte => byte.toString(16).padStart(2, '0')).join('');
    check(actual === options.sha256, 'File checksum mismatch');
  }
  return data;
}

export function createDownloads({ ctrl, notify = () => {}, digest }) {
  // When a failure survives the automatic attempts, leave the original
  // native call on the stack. The player's retry continues that exact read.
  const acquire = () => Atomics.compareExchange(ctrl, GATE, 0, 1) === 0;
  const release = () => {
    Atomics.store(ctrl, GATE, 0);
    Atomics.notify(ctrl, GATE);
  };
  const retry = () => {
    Atomics.add(ctrl, RETRY, 1);
    Atomics.notify(ctrl, RETRY);
  };
  const wait = async (slot, expected) => {
    if (Atomics.waitAsync) await Atomics.waitAsync(ctrl, slot, expected).value;
    else await delay(25);
  };

  function attemptState(url, optional) {
    const file = String(url).split('/').pop().split('?')[0];
    let failures = 0;
    return {
      failed(status, hint, error) {
        const busy = status === 429 || status === 503 || status === 0 || error instanceof ShortAnswer || error instanceof TypeError;
        const max = optional ? 1 : WAIT_MS.length;
        const ms = busy && failures < max ? retryDelay(hint, failures) : 0;
        if (!ms && optional) throw new Error(`${file}: HTTP ${status} (${error.message})`);
        failures = ms ? failures + 1 : 0;
        const epoch = Atomics.load(ctrl, RETRY);
        notify({ file, status, seconds: Math.ceil(ms / 1000), retry: !ms, optional, reason: error.message });
        return { ms, epoch };
      },
    };
  }

  async function get(url, options, decode) {
    const state = attemptState(url, !!options.optional);
    while (!acquire()) await wait(GATE, 1);
    let waiting = false;
    try {
      for (;;) {
        let response;
        try {
          response = await fetch(url, { cache: waiting ? 'reload' : 'default' });
          const bytes = await verifyWhole(response, options);
          return await decode(bytes, response.headers.get('Content-Type') || '');
        } catch (error) {
          if (response?.body && !response.bodyUsed) response.body.cancel().catch(() => {});
          waiting = true;
          const { ms, epoch } = state.failed(response?.status || 0, response?.headers.get('Retry-After'), error);
          if (ms) await delay(ms);
          else while (Atomics.load(ctrl, RETRY) === epoch) await wait(RETRY, epoch);
        }
      }
    } finally {
      release();
      if (waiting) notify(null);
    }
  }

  function range(url, file, off, len, inflate) {
    const {start,length} = storageRange(file,off,len);
    const state = attemptState(url, false);
    while (!acquire()) Atomics.wait(ctrl, GATE, 1);
    let waiting = false;
    try {
      for (;;) {
        const xhr = new XMLHttpRequest();
        try {
          xhr.open('GET', waiting ? askAgain(url) : url, false);
          xhr.responseType = 'arraybuffer';
          xhr.setRequestHeader('Range', `bytes=${start}-${start + length - 1}`);
          xhr.send();
          return verifiedRange({
            status: xhr.status, header: key => xhr.getResponseHeader(key), data: new Uint8Array(xhr.response),
          }, file, off, len, digest, inflate);
        } catch (error) {
          waiting = true;
          const { ms, epoch } = state.failed(xhr.status, xhr.getResponseHeader('Retry-After'), error);
          if (ms) Atomics.wait(ctrl, RETRY, epoch, ms);
          else while (Atomics.load(ctrl, RETRY) === epoch) Atomics.wait(ctrl, RETRY, epoch);
        }
      }
    } finally {
      release();
      if (waiting) notify(null);
    }
  }

  return {
    retry, range,
    bytes: (url, options = {}) => get(url, options, bytes => bytes),
    text: (url, options = {}) => get(url, options, bytes => new TextDecoder().decode(bytes)),
    json: (url, options = {}) => get(url, options, bytes => {
      let value;
      try { value = JSON.parse(new TextDecoder().decode(bytes)); } catch { throw new ShortAnswer('Incomplete list'); }
      check(!options.validate || options.validate(value), 'Invalid game data');
      return value;
    }),
    script: (url, options = {}) => get(url, options, (bytes, type) => {
      check(/^(?:application|text)\/(?:java|ecma)script\b/i.test(type), 'Expected a JavaScript module');
      return URL.createObjectURL(new Blob([bytes], { type: 'text/javascript' }));
    }),
  };
}
