// Only use the first launch of each disposable profile. Chrome can
// close the worker with a completed 206 before DevTools returns its body.
import assert from 'node:assert/strict';
import {readdir,readFile} from 'node:fs/promises';
import {join} from 'node:path';
import {crc32} from 'node:zlib';
import {sha,site,prefix} from './server.mjs';

export function sparseRange(file,url,span) {
  if(file.length<24 || file.readBigUInt64LE(0)!==0xfcfb6d1ba7725c30n) return;
  let p=24+file.readUInt32LE(12);
  if(p>file.length || file.subarray(24,p).toString().split(' ').at(-1)!==url) return;
  const fragments=[];
  while(p<file.length) {
    assert(p+32<=file.length && file.readBigUInt64LE(p)===0xeb97bf016553676bn);
    const start=Number(file.readBigUInt64LE(p+8));
    const length=Number(file.readBigUInt64LE(p+16));
    const crc=file.readUInt32LE(p+24);
    p+=32;
    assert(Number.isSafeInteger(start) && length>0 && p+length<=file.length);
    if(start<=span.end && start+length>span.start) {
      const bytes=file.subarray(p,p+length);
      assert.equal(crc32(bytes),crc);
      fragments.push({start,bytes});
    }
    p+=length;
  }
  fragments.sort((a,b)=>a.start-b.start);
  let position=span.start;
  for(const entry of fragments) {
    assert.equal(entry.start,position,'Missing, overlapping or unrelated range');
    position+=entry.bytes.length;
  }
  assert.equal(position,span.end+1,'Incomplete range');
  return Buffer.concat(fragments.map(entry=>entry.bytes));
}

export async function cleanRead(out,record,wire,base=prefix) {
  const profile=new Map([['clean-after','clean'],['returning-before','returning'],['open-before','open']]).get(record.phase);
  if(!profile || !base || !record.path.startsWith(base) ||
      !/^data\/[a-f0-9]{64}\.bin$/.test(record.path.slice(base.length))) return;
  const matches=wire.filter(r=>r.path===record.path && r.phase===record.phase &&
    r.request.range===record.range);
  if(matches.length!==1) return;
  const [r]=matches;
  const length=record.end-record.start+1;
  if(r.status!==206 || r.wireStatus!==206 || r.sent?.range!==record.range ||
     r.received?.contentRange!==record.contentRange || r.decoded!==length ||
     Number(r.received.contentLength)!==length || r.received.etag!==record.etag ||
     !record.etag || record.etag.startsWith('W/') || r.received.lastModified!==record.lastModified) return;
  const cache=join(out,'private-profiles',profile,'Default','Cache','Cache_Data');
  for(const f of await readdir(cache)) {
    if(!/^[a-f0-9]{16}_s$/.test(f)) continue;
    const bytes=sparseRange(await readFile(join(cache,f)),site+record.path,record);
    if(bytes) return {length:bytes.length,hash:sha(bytes)};
  }
}
