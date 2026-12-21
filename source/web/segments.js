// Map an original Windows file directly onto shared, immutable CD bytes.
// Readers from all files share one physical cache (including installed copies).
import { RangeReader } from '../host/vfs.js';
import { inflateSync } from 'fflate';

const byCache = new WeakMap();

export function segmentReader(downloads, base, manifest, file, cache) {
  let readers = byCache.get(cache);
  if (!readers) {
    readers = new Map();
    byCache.set(cache, readers);
  }
  let end = 0;
  const spans = file.segments.map(([index, offset, length]) => {
    const pack = manifest.packs[index];
    const size = pack?.decoded?.size ?? pack?.size;
    if (!Number.isSafeInteger(size) || size <= 0 || size > 16 * 1024 * 1024 ||
        !Number.isSafeInteger(offset) || !Number.isSafeInteger(length) ||
        offset < 0 || length <= 0 || offset + length > size) throw new RangeError('Bad asset interval');
    if (!readers.has(index)) {
      readers.set(index, new RangeReader(size,
        (pos, count) => downloads.range(base + pack.url, pack, pos, count, inflateSync), 1 << 18, cache));
    }
    const start = end;
    end += length;
    return { reader: readers.get(index), offset, start, end };
  });
  if (end !== file.size) throw new RangeError('Asset size mismatch');
  return {
    read(pos, count, dst, dstOff = 0) {
      if (pos < 0 || count < 0 || pos + count > end) throw new RangeError('Read outside original file');
      let lo = 0, hi = spans.length;
      while (lo < hi) {
        const mid = (lo + hi) >>> 1;
        if (pos < spans[mid].end) hi = mid;
        else lo = mid + 1;
      }
      while (count) {
        const s = spans[lo++];
        const bytes = Math.min(count, s.end - pos);
        s.reader.read(s.offset + pos - s.start, bytes, dst, dstOff);
        pos += bytes;
        dstOff += bytes;
        count -= bytes;
      }
    },
  };
}
