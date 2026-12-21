// Independent DEFLATE streams retain the worker's existing 256 KiB seek
// granularity. Always start with original game-inputs, including for rebuilds.
import assert from 'node:assert/strict';
import { createHash } from 'node:crypto';
import { deflateSync, inflateSync } from 'fflate';

const hash = data => createHash('sha256').update(data).digest('hex');
export const blockSize = 256 * 1024;

export function encodePack(raw, original, {uncompressed=false} = {}) {
  assert.equal(raw.length,original.size);
  assert(raw.length>0 && raw.length<=16*1024*1024);
  assert.equal(hash(raw),original.sha256,'Changed source pack');
  assert.equal(original.blocks.length,Math.ceil(raw.length/blockSize));
  const parts=[],offsets=[0],blocks=[];
  for(let pos=0;pos<raw.length;pos+=blockSize) {
    const input=raw.subarray(pos,pos+blockSize);
    const digest=hash(input);
    assert.equal(digest,original.blocks[parts.length],'Changed block in source pack');
    let body=input;
    if(!uncompressed) {
      const encoded=deflateSync(input,{level:5});
      if(encoded.length*10<input.length*9) {
        const decoded=inflateSync(encoded,{out:new Uint8Array(input.length)});
        assert(input.equals(decoded),'Compression round trip failed');
        body=encoded;
      }
    }
    parts.push(body);
    offsets.push(offsets.at(-1)+body.length);
    blocks.push(input===body?digest:hash(body));
  }
  if(offsets.at(-1)===raw.length) return {data:raw,pack:original};
  const data=Buffer.concat(parts);
  const sha256=hash(data);
  const {size,sha256:identity,blocks:plain}=original;
  const pack={url:'data/'+sha256+'.bin',size:data.length,sha256,blocks,offsets,
    decoded:{size,sha256:identity,blocks:plain}};
  return {data,pack};
}
