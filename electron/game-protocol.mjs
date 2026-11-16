// Adapted from the local A2 Racer 4 protocol; Barbie keeps its original base path,
// synchronous worker range reads, independent audio reader and committed saves.
import { createReadStream } from 'node:fs';
import { readFile, realpath, stat } from 'node:fs/promises';
import { createHash } from 'node:crypto';
import { Readable } from 'node:stream';
import path from 'node:path';
import { GAME_SCHEME, GAME_BASE, isGameURL } from './runtime.mjs';

const TYPES = {
  '.html': 'text/html; charset=utf-8', '.js': 'text/javascript; charset=utf-8', '.mjs': 'text/javascript; charset=utf-8',
  '.css': 'text/css; charset=utf-8', '.json': 'application/json', '.wasm': 'application/wasm',
  '.txt': 'text/plain; charset=utf-8', '.png': 'image/png', '.ico': 'image/x-icon', '.pdf': 'application/pdf',
  '.svg': 'image/svg+xml', '.jpg': 'image/jpeg', '.jpeg': 'image/jpeg', '.webp': 'image/webp',
  '.wav': 'audio/wav', '.ogg': 'audio/ogg', '.mp3': 'audio/mpeg', '.mp4': 'video/mp4', '.webm': 'video/webm',
};
const within = (base, file) => file === base || file.startsWith(base + path.sep);

/** A single HTTP-style range, including suffix ranges; false means HTTP416. */
export function byteRange(value, size) {
  if (value === null) return null;
  const match = value.trim().match(/^bytes=(\d*)-(\d*)$/);
  if (!match || (!match[1] && !match[2]) || size === 0) return false;
  let start, end;
  if (!match[1]) {
    const suffix = Number(match[2]);
    if (!Number.isSafeInteger(suffix) || suffix <= 0) return false;
    start = Math.max(0, size - suffix); end = size - 1;
  } else {
    start = Number(match[1]); end = match[2] ? Number(match[2]) : size - 1;
    if (!Number.isSafeInteger(start) || !Number.isSafeInteger(end) || start >= size || end < start) return false;
    end = Math.min(end, size - 1);
  }
  return { start, end };
}

export function gameContentSecurityPolicy(html) {
  const hashes = [...html.matchAll(/<script\b([^>]*)>([\s\S]*?)<\/script>/gi)]
    .filter(([, attributes]) => !/(?:^|\s)src\s*=/i.test(attributes))
    .map(([, , body]) => `'sha256-${createHash('sha256').update(body).digest('base64')}'`);
  return ["default-src 'self'", `script-src 'self' 'wasm-unsafe-eval' ${hashes.join(' ')}`,
    "style-src 'self' 'unsafe-inline'", "img-src 'self' data: blob:",
    "media-src 'self' blob:", "font-src 'self' data:", "connect-src 'self' blob: data:",
    // Photo printing uses a same-origin srcdoc iframe with a blob image. The
    // original PDF is opened separately in Electron's bundled PDF viewer.
    "object-src 'self'", "frame-src 'self' blob: about:", "worker-src 'self' blob:",
    "base-uri 'none'", "form-action 'none'"].join('; ');
}

/** protocol.handle-compatible handler, also directly testable under Node. */
export async function createGameProtocolHandler({ root }) {
  const base = await realpath(root);
  const csp = gameContentSecurityPolicy(await readFile(path.join(base, 'index.html'), 'utf8'));
  const security = {
    'Content-Security-Policy': csp, 'X-Content-Type-Options': 'nosniff',
    'Cross-Origin-Opener-Policy': 'same-origin', 'Cross-Origin-Embedder-Policy': 'require-corp',
    'Cross-Origin-Resource-Policy': 'same-origin', 'Cache-Control': 'no-cache',
  };
  const error = (status, text, extra = {}) => new Response(text, { status,
    headers: { ...security, 'Content-Type': 'text/plain; charset=utf-8', ...extra } });
  return async request => {
    if (!['GET', 'HEAD'].includes(request.method)) return error(405, 'Method not allowed', { Allow: 'GET, HEAD' });
    let url, decoded;
    try { url = new URL(request.url); decoded = decodeURIComponent(url.pathname); }
    catch { return error(400, 'Invalid URL'); }
    if (!isGameURL(request.url)) return error(403, 'Forbidden');
    if (decoded.includes('\\') || /[\u0000-\u001f\u007f]/.test(decoded) || decoded.split('/').some(part => part === '..' || part.startsWith('.')))
      return error(403, 'Forbidden');
    if (decoded === GAME_BASE.slice(0, -1)) return new Response(null, { status: 308,
      headers: { ...security, Location: GAME_SCHEME + '://game' + GAME_BASE + url.search } });
    if (!decoded.startsWith(GAME_BASE)) return error(404, 'Not found');
    const relative = decoded === GAME_BASE ? 'index.html' : decoded.slice(GAME_BASE.length);
    const file = path.resolve(base, relative);
    if (!within(base, file)) return error(403, 'Forbidden');
    try {
      const canonical = await realpath(file);
      if (!within(base, canonical)) return error(403, 'Forbidden');
      const info = await stat(canonical);
      if (!info.isFile()) return error(404, 'Not found');
      const range = byteRange(request.headers.get('range'), info.size);
      if (range === false) return error(416, 'Range not satisfiable', { 'Content-Range': `bytes */${info.size}` });
      const start = range?.start ?? 0, end = range?.end ?? info.size - 1;
      const headers = { ...security, 'Content-Type': TYPES[path.extname(relative).toLowerCase()] ?? 'application/octet-stream',
        'Accept-Ranges': 'bytes', 'Content-Length': String(range ? end - start + 1 : info.size) };
      // Electron embeds its built-in extension for this separate manual window.
      // That extension does not provide CORP, so COEP would block the viewer.
      // The manual needs no shared memory; the game/worker/audio headers retain COEP.
      if (relative === 'game/Handleiding.pdf') delete headers['Cross-Origin-Embedder-Policy'];
      if (range) headers['Content-Range'] = `bytes ${start}-${end}/${info.size}`;
      // Do not construct a stream with an already-aborted signal: its error may
      // precede Readable.toWeb's listener installation.
      const body = request.method === 'HEAD' || info.size === 0 || request.signal?.aborted ? null :
        Readable.toWeb(createReadStream(canonical, { start, end, signal: request.signal }));
      return new Response(body, { status: range ? 206 : 200, headers });
    } catch (failure) {
      if (failure?.name === 'AbortError') return error(499, 'Request cancelled');
      return error(404, 'Not found');
    }
  };
}

export async function assertGameRuntime({ root }) {
  const required = ['index.html', 'favicon.ico', 'src/web/main.js', 'src/web/worker.js', 'src/web/directsound-worklet.js',
    'src/host/audio-ring.js', 'src/web/storage.js', 'game/barbie.wasm', 'game/barbie.meta.json', 'game/barbie.codemap.bin',
    'game/files.json', 'game/Handleiding.pdf'];
  const missing = [];
  for (const name of required) {
    const file = path.join(root, name);
    try { if (!(await stat(file)).isFile()) missing.push(name); } catch { missing.push(name); }
  }
  if (missing.length) throw new Error('Spelbestanden ontbreken:\n' + missing.join('\n') + '\nMaak een nieuwe volledige installatie van het spel.');
  const manifest = JSON.parse(await readFile(path.join(root, 'game/files.json'), 'utf8'));
  if (manifest.basePath !== GAME_BASE || !Array.isArray(manifest.files)) throw new Error('De lijst met spelbestanden is ongeldig.');
  for (const row of manifest.files) {
    if (!row.url) continue;
    const relative = decodeURIComponent(row.url);
    const file = path.resolve(root, relative);
    if (!within(path.resolve(root), file)) throw new Error('Ongeldig pad in de spelbestanden.');
    try { const info = await stat(file); if (!info.isFile() || info.size !== row.size) missing.push(relative); }
    catch { missing.push(relative); }
  }
  if (missing.length) throw new Error('Spelbestanden ontbreken of zijn onvolledig:\n' + missing.slice(0, 12).join('\n'));
}
