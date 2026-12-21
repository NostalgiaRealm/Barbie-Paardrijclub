// Virtual drives for the recompiled game. C: contains its installed resources and
// writable profile/preferences/photos; D: is the original PAARD1_1 disc content.
// Read-only files are accessed by range. The cache is bounded even when a host
// ignores Range and returns an entire file.

/** Upper-case absolute DOS path without trailing backslash (except a drive root). */
export function normalizePath(p, cwd = 'C:\\') {
  let s = String(p).replace(/\//g, '\\');
  if (/^[A-Za-z]:/.test(s)) {
    if (s.length === 2 || s[2] !== '\\') s = s.slice(0, 2) + '\\' + s.slice(2);
  } else if (s.startsWith('\\')) s = cwd.slice(0, 2) + s;
  else s = cwd.replace(/\\$/, '') + '\\' + s;
  const parts = [];
  for (const part of s.slice(3).split('\\')) {
    if (!part || part === '.') continue;
    if (part === '..') parts.pop();
    else parts.push(part);
  }
  return (s.slice(0, 2) + '\\' + parts.join('\\')).toUpperCase();
}

export class Vfs {
  constructor() {
    this.drives = {
      C: { type: 3, label: 'BARBIE_HD', serial: 0x19990715 },
      D: { type: 5, label: 'PAARD1_1', serial: 0x50414152 },
    };
    this.files = new Map();
    this.dirs = new Set(['C:\\', 'D:\\']);
    this.display = new Map();    // upper-case path -> original spelling of the last component
    this.onPersist = null;       // (path, Uint8Array | null) => void, for writable files
  }

  _addDirs(path) {
    let k = path.lastIndexOf('\\');
    while (k > 2) {
      this.dirs.add(path.slice(0, k));
      k = path.lastIndexOf('\\', k - 1);
    }
  }

  /** Read-only file backed by reader.read(offset, length) -> Uint8Array (may be a view into a cache). */
  mount(path, size, reader) {
    const key = normalizePath(path);
    this.files.set(key, { path: key, size, reader, readOnly: true });
    this.display.set(key, path.replace(/\//g, '\\').split('\\').pop());
    this._addDirs(key);
  }

  /** In-memory file. persist: report writes through onPersist. */
  add(path, data, { readOnly = false, persist = false } = {}) {
    const key = normalizePath(path);
    this.files.set(key, { path: key, size: data.length, data, readOnly, persist });
    this.display.set(key, path.replace(/\//g, '\\').split('\\').pop());
    this._addDirs(key);
  }

  mkdir(path) {
    const key = normalizePath(path);
    this.dirs.add(key);
    this._addDirs(key);
  }

  stat(path) {
    const f = this.files.get(path);
    if (f) return f;
    if (this.dirs.has(path) || this.dirs.has(path + '\\')) return { path, dir: true, size: 0 };
    return null;
  }

  size(st) {
    return st.size;
  }

  read(st, pos, n, dst, dstOff) {
    if (st.data) {
      dst.set(st.data.subarray(pos, pos + n), dstOff);
      return;
    }
    st.reader.read(pos, n, dst, dstOff);
  }

  create(path) {
    const drive = path[0];
    const persist = this.drives[drive] && this.drives[drive].type === 3;
    this.files.set(path, { path, size: 0, data: new Uint8Array(0), readOnly: false, persist });
    this.display.set(path, path.split('\\').pop());
    this._addDirs(path);
  }

  write(st, pos, bytes) {
    const end = pos + bytes.length;
    if (end > st.data.length) {
      const grown = new Uint8Array(Math.max(end, st.data.length * 2, 256));
      grown.set(st.data.subarray(0, st.size));
      st.data = grown;
    }
    st.data.set(bytes, pos);
    if (end > st.size) st.size = end;
  }

  truncate(st, size) {
    if (st.data) st.size = Math.min(st.size, size);
  }

  flush(st) {
    if (st.persist && this.onPersist) this.onPersist(st.path, st.data.slice(0, st.size));
  }

  remove(path) {
    const f = this.files.get(path);
    if (!f || f.readOnly) return false;
    this.files.delete(path);
    this.display.delete(path);
    if (f.persist && this.onPersist) this.onPersist(path, null);
    return true;
  }

  rename(a, b) {
    const f = this.files.get(a);
    if (!f || f.readOnly) return false;
    this.files.delete(a);
    this.display.delete(a);
    f.path = b;
    this.files.set(b, f);
    this.display.set(b, b.split('\\').pop());
    if (f.persist && this.onPersist) {
      this.onPersist(a, null);
      this.onPersist(b, f.data.slice(0, f.size));
    }
    return true;
  }

  /** Directory listing for a pattern like C:\DIR\*.X32 (wildcards in the last component only). */
  find(pattern) {
    const k = pattern.lastIndexOf('\\');
    const dir = pattern.slice(0, k);
    const mask = pattern.slice(k + 1);
    const rx = new RegExp('^' + mask.replace(/[.+^${}()|[\]\\]/g, '\\$&').replace(/\*/g, '.*').replace(/\?/g, '.') + '$');
    const loose = mask === '*.*' || mask === '*';
    const out = [];
    const seen = new Set();
    const consider = (path, entry) => {
      const kk = path.lastIndexOf('\\');
      if (path.slice(0, kk) !== dir && !(kk === 2 && dir.length === 2)) return;
      const name = path.slice(kk + 1);
      if (!name || seen.has(name)) return;
      if (loose || rx.test(name)) {
        seen.add(name);
        out.push({ name: this.display.get(path) || name, size: entry ? entry.size : 0, dir: !entry });
      }
    };
    for (const [path, f] of this.files) consider(path, f);
    for (const d of this.dirs) consider(d, null);
    return out;
  }
}

// Share one byte budget across mounted files. Evict whole fetches because all
// blocks in a read-ahead request share the same underlying ArrayBuffer.
export class RangeCache {
  constructor(maxBytes = 16 * 1024 * 1024) {
    if (!Number.isSafeInteger(maxBytes) || maxBytes <= 0) throw new RangeError('invalid range cache size');
    this.maxBytes = maxBytes;
    this.bytes = 0;
    this.groups = new Set();
  }

  touch(group) {
    this.groups.delete(group);
    this.groups.add(group);
  }

  remove(group) {
    if (!this.groups.delete(group)) return;
    this.bytes -= group.data.byteLength;
    for (let j = 0; j < group.count; j++) group.blocks.delete(group.first + j);
  }

  add(group) {
    this.groups.add(group);
    this.bytes += group.data.byteLength;
    while (this.bytes > this.maxBytes) {
      const oldest = this.groups.values().next().value;
      this.remove(oldest);
    }
  }
}

/** Synchronous fetch(offset, length) -> Uint8Array. Standalone readers accept a block limit. */
export class RangeReader {
  constructor(size, fetch, blockSize = 1 << 18, cache = 48) {
    this.size = size;
    this.fetch = fetch;
    this.blockSize = blockSize;
    this.cache = typeof cache === 'number' ? new RangeCache(cache * blockSize) : cache;
    if (!Number.isSafeInteger(blockSize) || blockSize <= 0 || blockSize > this.cache.maxBytes)
      throw new RangeError('invalid range block size');
    this.readAhead = Math.min(4, Math.floor(this.cache.maxBytes / blockSize));
    this.blocks = new Map();
    this.bytesFetched = 0;
    this.requests = 0;
  }

  block(k) {
    const hit = this.blocks.get(k);
    if (hit) {
      this.cache.touch(hit);
      const offset = (k - hit.first) * this.blockSize;
      return hit.data.subarray(offset, offset + this.blockSize);
    }
    const off = k * this.blockSize;
    if (off < 0 || off >= this.size) throw new Error('read past end of file');
    // read ahead: sequential streaming of scene data benefits from larger requests
    let run = 1;
    while (run < this.readAhead && !this.blocks.has(k + run) && (k + run) * this.blockSize < this.size) run++;
    const len = Math.min(run * this.blockSize, this.size - off);
    let data = this.fetch(off, len);
    if (data.byteLength !== len) throw new Error(`expected ${len} range bytes, received ${data.byteLength}`);
    // A verified full HTTP 200 response is a view into the whole file.
    // Reuse it for further reads instead of downloading it once per block.
    const full = data.buffer.byteLength === this.size && data.byteOffset === off;
    this.bytesFetched += full ? this.size : len;
    this.requests++;
    let first = k;
    if (full && this.size <= this.cache.maxBytes) {
      for (const previous of new Set(this.blocks.values())) this.cache.remove(previous);
      data = new Uint8Array(data.buffer);
      first = 0;
      run = Math.ceil(this.size / this.blockSize);
    } else if (full) {
      // Never pin a file larger than the cache. Use some of the additional
      // bytes for sequential playback, leaving room for other open files.
      const limit = Math.floor(this.cache.maxBytes / (2 * this.blockSize));
      while (run < limit && !this.blocks.has(k + run) && (k + run) * this.blockSize < this.size) run++;
      data = new Uint8Array(data.buffer, off, Math.min(this.size - off, run * this.blockSize)).slice();
    } else if (data.buffer.byteLength !== len) data = new Uint8Array(data);
    const group = { blocks: this.blocks, first, count: run, data };
    for (let j = 0; j < run; j++) this.blocks.set(first + j, group);
    this.cache.add(group);
    const offset = (k - first) * this.blockSize;
    return data.subarray(offset, offset + this.blockSize);
  }

  read(pos, n, dst, dstOff) {
    const bs = this.blockSize;
    while (n > 0) {
      const k = Math.floor(pos / bs);
      const o = pos - k * bs;
      const b = this.block(k);
      const take = Math.min(n, b.length - o);
      if (take <= 0) throw new Error('read past end of file');
      dst.set(b.subarray(o, o + take), dstOff);
      pos += take;
      dstOff += take;
      n -= take;
    }
  }
}
