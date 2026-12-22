#!/usr/bin/env node
// Assemble a self-contained export from public tagged files. Original media,
// research checkouts, local release snapshots and credentials are not required.
import assert from 'node:assert/strict';
import crypto from 'node:crypto';
import fs from 'node:fs';
import path from 'node:path';
import { ROOT } from './game-files.mjs';
import { bundle } from './bundle.mjs';
import { encodePack } from './pack.mjs';
import { writeExportManifest } from './native/export-manifest.mjs';
import { release } from './native/release-config.mjs';

const parent = path.join(ROOT, 'dist');
const output = path.join(parent, 'barbiepaardrijclub');
const input = path.join(ROOT, 'game-inputs');
const catalog = JSON.parse(fs.readFileSync(path.join(input, 'catalog.json')));
const sha = bytes => crypto.createHash('sha256').update(bytes).digest('hex');
fs.mkdirSync(parent, {recursive:true});
const dist = fs.mkdtempSync(path.join(parent, '.barbie-'));

function copy(file, url, expected) {
  const dst = path.join(dist, url);
  fs.mkdirSync(path.dirname(dst), {recursive:true});
  fs.copyFileSync(path.join(ROOT, file), dst, fs.constants.COPYFILE_FICLONE);
  const bytes = fs.readFileSync(dst);
  const sha256 = sha(bytes);
  if (expected) assert.equal(sha256, expected, 'Changed input: ' + file);
  return { url, sha256, size: bytes.length };
}

try {
  assert.deepEqual(Object.keys(catalog.editions).sort(), [...release.editions].sort());
  const uncompressed=process.env.BARBIE_RAW_PACKS==='1';
  const outputPacks=[];
  fs.mkdirSync(path.join(dist,'data'));
  for (const p of catalog.packs) {
    assert.match(p.sha256, /^[0-9a-f]{64}$/);
    assert.equal(p.url, 'data/' + p.sha256 + '.bin');
    const raw=fs.readFileSync(path.join(input,path.basename(p.url)));
    const {pack,data}=encodePack(raw,p,{uncompressed});
    fs.writeFileSync(path.join(dist,pack.url),data,{flag:'wx'});
    outputPacks.push(pack);
  }
  copy('public/index.html','index.html');
  copy('assets/icons/barbiepaardrijclub.ico','favicon.ico');
  copy('game-inputs/Handleiding.pdf','game/Handleiding.pdf',
    '8473eb14cc2427a4b6ee02da7a2ee9e977eca2a1199ee37797db98f07b38adbc');
  for (const file of ['style.css', 'ride-controls.css', 'cutscene-skip.css', 'stable.png', 'pickname.wav'])
    copy('source/web/' + file, 'src/web/' + file);
  for (const file of fs.readdirSync(path.join(ROOT,'source/web')).filter(n => /^help(?:\.[a-z]{2})?\.txt$/.test(n)))
    copy('source/web/' + file,'game/' + file);
  const runtime = {};
  for (const [k,ext] of Object.entries({ wasm:'wasm', meta:'meta.json', codeMap:'codemap.bin' })) {
    const url = 'game/barbie.' + ext;
    runtime[k] = copy('public/' + url, url);
  }
  assert.equal(JSON.parse(fs.readFileSync(path.join(dist, runtime.meta.url))).wasmSha256, runtime.wasm.sha256);
  for (const [code,edition] of Object.entries(catalog.editions)) {
    const used = [...new Set(edition.files.flatMap(f => (f.segments || []).map(s => s[0])))].sort((a,b) => a-b);
    const packs = used.map(i => outputPacks[i]);
    for (const file of edition.files) {
      if (file.mode === 'listed') continue;
      assert.equal(file.segments.reduce((n, item) => {
        item[0] = used.indexOf(item[0]);
        const pack=packs[item[0]];
        assert(item[1]>=0 && item[2]>0 && item[1]+item[2]<=(pack.decoded||pack).size);
        return n + item[2];
      },0), file.size, file.path);
    }
    const manifest = { version:release.version, basePath:'./', ...edition, packs, runtime, wasmSha256:runtime.wasm.sha256 };
    fs.writeFileSync(path.join(dist, 'game/files' + (code==='nl'?'':'.'+code) + '.json'), JSON.stringify(manifest)+'\n');
  }
  await bundle(dist);
  // Only replace the generated game tree after every input and bundle passed.
  const backup = dist + '-old';
  if (fs.existsSync(output)) fs.renameSync(output,backup);
  try { fs.renameSync(dist, output); }
  catch (err) { if (fs.existsSync(backup)) fs.renameSync(backup, output); throw err; }
  if (fs.existsSync(backup)) fs.rmSync(backup, { recursive:true });
  const result = await writeExportManifest();
  console.log(JSON.stringify({ output, editions: release.editions, files: result.runtimeFiles.length,
    media:{mode:uncompressed?'raw':'deflate-5',original:catalog.packs.reduce((n,p)=>n+p.size,0),
      delivered:outputPacks.reduce((n,p)=>n+p.size,0)},
    bytes: result.runtimeFiles.reduce((n,f)=>n+f.size,0) }));
} finally {
  if (fs.existsSync(dist)) fs.rmSync(dist,{recursive:true});
}
