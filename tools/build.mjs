#!/usr/bin/env node
// Assemble only the browser runtime and byte-identical original runtime assets.
import fs from 'node:fs';
import path from 'node:path';
import crypto from 'node:crypto';
import { ROOT, gameFiles } from './game-files.mjs';

const DIST = path.join(ROOT, 'dist/barbiepaardrijclub');
const assetsOnly = process.argv.includes('--assets-only');
const closure = JSON.parse(fs.readFileSync(path.join(ROOT, 'original-game-decompiled/inventory/decompilation-completion.json')));
if (closure.status !== 'complete') throw new Error('Original decompilation prerequisite is incomplete');
const copy = (source, destination) => {
  fs.mkdirSync(path.dirname(destination), { recursive: true });
  fs.copyFileSync(source, destination);
};
const copyTree = (source, destination) => {
  for (const entry of fs.readdirSync(source, { withFileTypes: true })) {
    const a = path.join(source, entry.name), b = path.join(destination, entry.name);
    if (entry.isDirectory()) copyTree(a,b); else copy(a,b);
  }
};
const hash = (file) => crypto.createHash('sha256').update(fs.readFileSync(file)).digest('hex');
const files = gameFiles({ hashes: true });
for (const file of files) {
  if (!file.url) continue;
  const destination = path.join(DIST, ...file.url.split('/').map(decodeURIComponent));
  if (!fs.existsSync(destination) || fs.statSync(destination).size !== file.size || hash(destination) !== file.sha256)
    copy(file.source, destination);
}
fs.mkdirSync(path.join(DIST, 'game'), { recursive: true });
const manifest = { files: files.map(({ source, ...file }) => file), built: new Date().toISOString(), basePath: '/barbiepaardrijclub/' };
fs.writeFileSync(path.join(DIST, 'game/files.json'), JSON.stringify(manifest, null, 2)+'\n');
if (!assetsOnly) {
  for (const name of ['barbie.wasm', 'barbie.meta.json', 'barbie.codemap.bin'])
    copy(path.join(ROOT, 'public/game', name), path.join(DIST, 'game', name));
  copy(path.join(ROOT, 'public/index.html'), path.join(DIST, 'index.html'));
  copy(path.join(ROOT, 'assets/icons/barbiepaardrijclub.ico'), path.join(DIST, 'favicon.ico'));
  copy(path.join(ROOT, 'source/web/help.txt'), path.join(DIST, 'game/help.txt'));
  copy(path.join(ROOT, 'original-game-decompiled/original/disc/Handleiding.pdf'), path.join(DIST, 'game/Handleiding.pdf'));
  copyTree(path.join(ROOT, 'source/host'), path.join(DIST, 'src/host'));
  copyTree(path.join(ROOT, 'source/web'), path.join(DIST, 'src/web'));
  manifest.wasmSha256 = hash(path.join(DIST, 'game/barbie.wasm'));
  fs.writeFileSync(path.join(DIST, 'game/files.json'), JSON.stringify(manifest, null, 2)+'\n');
}
console.log(JSON.stringify({ destination: DIST, files: files.length, assetsOnly,
  originalBytes: files.filter((file) => file.url).reduce((sum,file) => sum+file.size,0) }));
