import test from 'node:test';
import assert from 'node:assert/strict';
import { createHash } from 'node:crypto';
import { inflateSync } from 'fflate';
import { encodePack, blockSize as block } from '../pack.mjs';
import { createDownloads, storageRange, verifiedRange } from '../../source/web/downloads.js';
import { segmentReader } from '../../source/web/segments.js';
import { RangeCache } from '../../source/host/vfs.js';

const hash = data => createHash('sha256').update(data).digest('hex');
const raw = Buffer.alloc(2*block + 527);
let seed=123456;
for(let n=0;n<raw.length;n++) {
  seed^=seed<<13;seed^=seed>>>17;seed^=seed<<5;
  raw[n]=(n<block || n>=2*block) ? n%16 : seed&255;
}
const original={size:raw.length,sha256:hash(raw),blocks:[0,block,2*block].map(i=>hash(raw.subarray(i,i+block)))};
original.url='data/'+original.sha256+'.bin';
const {data,pack}=encodePack(raw,original);
function reply(position, length, {status=206,body,info=pack,inflate=inflateSync}={}) {
  const {start,length:bytes}=storageRange(info,position,length);
  const buffer=body || (status===206 ? data.subarray(start,start+bytes) : data);
  const header=name=>name==='Content-Range' && status===206 ? 'bytes '+start+'-'+(start+bytes-1)+'/'+data.length : null;
  return verifiedRange({status,data:buffer,header},info,position,length,hash,inflate);
}

test('reproducible hybrid compression and unchanged raw control',()=>{
  assert.equal(pack.sha256,hash(data));
  assert.equal(pack.decoded.sha256,original.sha256);
  assert.deepEqual(pack.decoded.blocks,original.blocks);
  assert(pack.offsets[1]<block*.9);
  assert.equal(pack.offsets[2]-pack.offsets[1],block);
  assert(pack.offsets[3]-pack.offsets[2]<527*.9);
  assert.deepEqual(encodePack(raw,original),{data,pack});
  assert.deepEqual(encodePack(raw,original,{uncompressed:true}),{data:raw,pack:original});
  const changed=Buffer.from(raw);changed[0]^=1;
  assert.throws(()=>encodePack(changed,original),/Changed/);
});

test('decode 206 reads across stored blocks and short final block',()=>{
  for(const [off,len] of [[0,block],[0,2*block],[block,block+527],[2*block,527],[0,raw.length]]) {
    assert(raw.subarray(off,off+len).equals(reply(off,len)));
  }
  assert.throws(()=>reply(1,block),/Unaligned/);
  const wrong=structuredClone(pack);
  wrong.offsets[1]=wrong.offsets[2]+1;
  assert.throws(()=>reply(0,block,{info:wrong}),/length/);
  let inflated=false;
  const changed=Buffer.from(data.subarray(0,pack.offsets[1]));changed[0]^=1;
  assert.throws(()=>reply(0,block,{body:changed,inflate:()=>{inflated=true;}}),/Stored block checksum/);
  assert(!inflated);
  const stale=structuredClone(pack);
  stale.decoded.blocks[0]='0'.repeat(64);
  assert.throws(()=>reply(0,block,{info:stale}),/Decoded block checksum/);
});

test('whole fallback checks the complete stored and decoded representations before returning a view',()=>{
  const selected=reply(2*block,527,{status:200});
  assert.equal(selected.buffer.byteLength,raw.length);
  assert(raw.subarray(2*block).equals(selected));
  const corrupt=Buffer.from(data);corrupt[0]^=1;
  assert.throws(()=>reply(2*block,527,{status:200,body:corrupt}),/File checksum/);
  const wrong=structuredClone(pack);wrong.decoded.sha256='f'.repeat(64);
  assert.throws(()=>reply(2*block,527,{status:200,info:wrong}),/Decoded file/);
});

test('worker requests exact physical ranges and a 200 populates the shared decoded cache once',t=>{
  const before=globalThis.XMLHttpRequest;
  t.after(()=>{globalThis.XMLHttpRequest=before;});
  let requests=0;
  globalThis.XMLHttpRequest=class {
    open(method,url,async){assert.deepEqual([method,url,async],['GET',pack.url,false]);}
    setRequestHeader(key,value) {
      assert.equal(key,'Range');
      assert.equal(value,'bytes='+pack.offsets[2]+'-'+(pack.size-1));
    }
    getResponseHeader(){return null;}
    send(){requests++;this.status=200;this.response=Uint8Array.from(data).buffer;}
  };
  const downloads=createDownloads({ctrl:new Int32Array(new SharedArrayBuffer(64*4)),digest:hash});
  const cache=new RangeCache(),manifest={packs:[pack]};
  const read=(offset,length)=>{
    const f={size:length,segments:[[0,offset,length]]};
    const reader=segmentReader(downloads,'',manifest,f,cache);
    const out=Buffer.alloc(length);
    reader.read(0,length,out);
    assert.deepEqual(out,raw.subarray(offset,offset+length));
  };
  read(2*block,527);
  read(0,block+55);
  assert.equal(requests,1);
  assert.equal(cache.bytes,raw.length);
});
