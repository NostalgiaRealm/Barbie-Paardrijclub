// Decode the actual export with the worker's file mapping and bounded cache.
import assert from 'node:assert/strict';
import fs from 'node:fs';
import path from 'node:path';
import crypto from 'node:crypto';
import { fileURLToPath } from 'node:url';
import { RangeCache } from '../../source/host/vfs.js';
import { segmentReader } from '../../source/web/segments.js';
import { storageRange, verifiedRange } from '../../source/web/downloads.js';

const project = fileURLToPath(new URL('../..',import.meta.url));
const root = path.resolve(process.argv[2] || path.join(project,'dist/barbiepaardrijclub'));
const inventory = JSON.parse(fs.readFileSync(path.join(project,'game-inputs/inventory.json')));
const catalog = JSON.parse(fs.readFileSync(path.join(project,'game-inputs/catalog.json')));
const originals = new Map(catalog.packs.map(p=>[p.sha256,p]));
const hash = data => crypto.createHash('sha256').update(data).digest('hex');
const checked = new Set();
const encoded = new Set();
for (const code of ['nl','en','fr','es']) {
  const manifest = JSON.parse(fs.readFileSync(path.join(root, 'game/files'+(code==='nl'?'':'.'+code)+'.json')));
  assert.equal(manifest.edition,code);
  const cache = new RangeCache();
  for (const pack of manifest.packs) {
    const raw=pack.decoded||pack;
    const original=originals.get(raw.sha256);
    assert(original && raw.size===original.size,'missing original pack '+pack.url);
    assert.deepEqual(raw.blocks,original.blocks);
    assert.equal(pack.url,'data/'+pack.sha256+'.bin');
    if(!encoded.has(pack.sha256)) {
      const source=fs.readFileSync(path.join(project,'game-inputs',path.basename(original.url)));
      const delivered=fs.readFileSync(path.join(root,pack.url));
      assert.equal(hash(source),raw.sha256);
      assert.equal(hash(delivered),pack.sha256);
      assert.equal(delivered.length,pack.size);
      encoded.add(pack.sha256);
    }
  }
  let requests=0, bytes=0, decodedBytes=0, files=0;
  const downloads = { range(url, p, off, len, inflate) {
    const {start,length}=storageRange(p,off,len);
    const fd = fs.openSync(path.join(root,url),'r');
    const data = Buffer.alloc(length);
    try { assert.equal(fs.readSync(fd,data,0,length,start),length); }
    finally { fs.closeSync(fd); }
    const header=key=>key==='Content-Range' ? `bytes ${start}-${start+length-1}/${p.size}` : null;
    const decoded=verifiedRange({status:206,header,data},p,off,len,hash,inflate);
    for (let i=0;i<len;i+=262144) checked.add((p.decoded||p).blocks[(off+i)/262144]);
    requests++; bytes+=length; decodedBytes+=len;
    return decoded;
  }};
  for (const f of manifest.files) {
    if (f.mode==='listed') continue;
    const r = segmentReader(downloads,'',manifest,f,cache);
    const data = Buffer.alloc(f.size);
    for(let i=0;i<f.size;i+=65537) r.read(i,Math.min(65537,f.size-i),data,i);
    assert.equal(hash(data),f.sha256,f.path);
    const original = 'Resources/'+f.path.split('\\Resources\\')[1].replaceAll('\\','/');
    assert.equal(f.sha256,inventory[code].disc[original],f.path);
    files++;
  }
  assert(cache.bytes<=16*1024*1024);
  console.log(JSON.stringify({code,files,requests,bytes,decodedBytes,cache:cache.bytes,verifiedBlocks:checked.size}));
}
assert.equal(encoded.size,originals.size);
