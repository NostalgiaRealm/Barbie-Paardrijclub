// The installed program and original read-only CD share a virtual Windows filesystem.
import fs from 'node:fs';
import path from 'node:path';
import crypto from 'node:crypto';
import { fileURLToPath } from 'node:url';

export const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
export const DISC = path.join(ROOT, 'original-game-decompiled/original/disc');
const INSTALLED = path.join(ROOT, 'original-game-decompiled/original/installed');
export const PROGRAM = 'C:\\Games\\BarbiePaardrijclub\\Program';
export const RESOURCES = 'C:\\Games\\BarbiePaardrijclub\\Resources';

function walk(directory) {
  return fs.readdirSync(directory, { withFileTypes: true }).sort((a,b) => a.name.localeCompare(b.name))
    .flatMap((entry) => entry.isDirectory() ? walk(path.join(directory, entry.name)) : [path.join(directory, entry.name)]);
}

export function gameFiles({ hashes = false } = {}) {
  const files = [];
  const add = (source, guestPath, url, mode = 'range') => {
    const size = fs.statSync(source).size;
    const row = { path: guestPath, source, size, mode };
    if (url) row.url = url.split('/').map(encodeURIComponent).join('/');
    if (hashes) row.sha256 = crypto.createHash('sha256').update(fs.readFileSync(source)).digest('hex');
    files.push(row);
  };
  for (const source of walk(path.join(DISC, 'Resources'))) {
    const relative = path.relative(DISC, source).split(path.sep).join('/');
    if (/\.(exe|dll)$/i.test(source)) continue;
    add(source, 'D:\\' + relative.replaceAll('/', '\\'), 'data/cd/' + relative);
  }
  for (const name of ['commonhd.omt', 'trlAnims.omt', 'Leesmij.txt'])
    add(path.join(INSTALLED, 'Resources', name), RESOURCES + '\\' + name, 'data/hd/' + name);
  for (const name of ['Barbie Riding Club.exe', 'Mss32.dll', 'Smackw32.dll'])
    add(path.join(INSTALLED, 'Program', name), PROGRAM + '\\' + name, null, 'listed');
  return files;
}
