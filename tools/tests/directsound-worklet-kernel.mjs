// Uses the actual AudioWorklet kernel; no game, browser, or generated dist writes.
import assert from 'node:assert/strict';
import fs from 'node:fs';
import path from 'node:path';
import crypto from 'node:crypto';
import {DirectSoundRenderer} from '../../source/web/directsound-worklet.js';
import {RING,RING_FLAGS,PCM,createRingStorage,commitRingStorage,createRingControl,ringCommand,ringStatus,ringCursor} from '../../source/host/audio-ring.js';
const root=path.resolve(import.meta.dirname,'../..'), out=path.join(root,'evidence/audio-host/directsound-worklet');
fs.mkdirSync(out,{recursive:true});
const hash=bytes=>crypto.createHash('sha256').update(bytes).digest('hex');
const fileHash=p=>hash(fs.readFileSync(path.join(root,p)));
const results=[];let next=1;
function test(name,fn){try{const details=fn();results.push({name,pass:true,...details});}catch(e){results.push({name,pass:false,error:String(e),stack:e.stack});}}
function fixture(values,{bits=16,channels=1,rate=100,outputRate=rate,loop=false,playing=true,storage=null}={}){
 const format={bits,channels,rate,align:bits*channels/8};
 const pcm=new Uint8Array(values.length*bits/8),view=new DataView(pcm.buffer);
 values.forEach((v,i)=>bits===8?pcm[i]=v:view.setInt16(i*2,v,true));
 const id=next++,s=storage||createRingStorage(pcm.length,id);
 if(!storage)commitRingStorage(s,pcm);
 const {buffer,control}=createRingControl(format),r=new DirectSoundRenderer(outputRate);
 ringCommand(control,[[RING.PLAY_SERIAL,1],[RING.FLAGS,playing?(loop?3:1):0]]);
 const attach={h:id,format,storageId:s.id,pcm:s.buffer,control:buffer};r.attach(attach);
 return {r,s,c:control,attach,format,id,pcm,command:entries=>ringCommand(control,entries),render:n=>{const l=new Float32Array(n),rr=new Float32Array(n);r.render(l,rr);return [Array.from(l),Array.from(rr)];}};
}
const close=(a,b,tol=1e-7)=>{assert.equal(a.length,b.length);a.forEach((v,i)=>assert(Math.abs(v-b[i])<=tol,`${i}: ${v} != ${b[i]}`));};
test('mono unsigned8 exact decode and natural completion',()=>{const f=fixture([0,64,128,192,255],{bits:8});assert.deepEqual(f.render(7),[[-1,-.5,0,.5,127/128,0,0],[-1,-.5,0,.5,127/128,0,0]]);assert.equal(f.c[RING.READY],1);assert.equal(f.c[RING.STATUS],0);assert.equal(f.c[RING.CURSOR_FRAME],0);assert.equal(f.c[RING.END_COUNT],1);assert.equal(f.c[RING.RENDERED_FRAMES],5);f.render(5);assert.equal(f.c[RING.END_COUNT],1);});
test('stereo signed16 channel order and exact decode',()=>{const f=fixture([-32768,32767,-16384,16384,0,8192],{channels:2});assert.deepEqual(f.render(3),[[-1,-.5,0],[32767/32768,.5,.25]]);});
test('mono signed16 duplicates channels',()=>{const f=fixture([8192,-8192]);assert.deepEqual(f.render(2),[[.25,-.25],[.25,-.25]]);});
test('stereo unsigned8 preserves independent channels',()=>{const f=fixture([0,255,128,64],{bits:8,channels:2});assert.deepEqual(f.render(2),[[-1,0],[127/128,-.5]]);});
test('upsample holds final nonloop neighbor and consumes full duration',()=>{const f=fixture([0,16384],{outputRate:200});assert.deepEqual(f.render(5),[[0,.25,.5,.5,0],[0,.25,.5,.5,0]]);assert.equal(f.c[RING.RENDERED_FRAMES],4);assert.equal(f.c[RING.END_COUNT],1);});
test('loop interpolates last neighbor to first',()=>{const f=fixture([0,16384],{outputRate:200,loop:true});assert.deepEqual(f.render(6),[[0,.25,.5,.25,0,.25],[0,.25,.5,.25,0,.25]]);assert.equal(f.c[RING.CURSOR_FRAME],1);assert.equal(f.c[RING.STATUS],3);assert.equal(f.c[RING.END_COUNT],0);});
test('downsample follows requested playback frequency',()=>{const f=fixture([0,4096,8192,12288,16384,20480]);f.command([[RING.FREQUENCY,200]]);assert.deepEqual(f.render(4),[[0,.25,.5,0],[0,.25,.5,0]]);assert.equal(f.c[RING.RENDERED_FRAMES],3);});
test('frequency change preserves fractional cursor',()=>{const f=fixture([0,16384,0,-16384],{loop:true,outputRate:200});f.render(1);assert.equal(f.c[RING.CURSOR_FRAME],0);assert.equal(f.c[RING.CURSOR_FRACTION]>>>0,0x80000000);f.command([[RING.FREQUENCY,200]]);assert.deepEqual(f.render(2),[[.25,.25],[.25,.25]]);assert.equal(f.c[RING.CURSOR_FRAME],2);assert.equal(f.c[RING.CURSOR_FRACTION]>>>0,0x80000000);});
test('native centibel volume and pan attenuation',()=>{const f=fixture([16384,16384],{loop:true});f.command([[RING.VOLUME_DB,-602],[RING.PAN_DB,-602]]);const [l,r]=f.render(4),g=10**(-602/2000);close(l,Array(4).fill(.5*g));close(r,Array(4).fill(.5*g*g));f.command([[RING.PAN_DB,602]]);const [ll,rr]=f.render(4);close(ll,Array(4).fill(.5*g*g));close(rr,Array(4).fill(.5*g));});
test('minimum volume is exact silence while device cursor advances',()=>{const f=fixture([16384,8192,4096],{loop:true});f.command([[RING.VOLUME_DB,-10000]]);assert.deepEqual(f.render(2),[[0,0],[0,0]]);assert.equal(f.c[RING.CURSOR_FRAME],2);assert.equal(f.c[RING.RENDERED_FRAMES],2);});
test('Stop freezes cursor; serial Play resumes from that cursor',()=>{const f=fixture([0,8192,16384,24576],{loop:true});f.render(2);f.command([[RING.FLAGS,0]]);assert.deepEqual(f.render(8),[Array(8).fill(0),Array(8).fill(0)]);assert.equal(f.c[RING.CURSOR_FRAME],2);assert.equal(f.c[RING.RENDERED_FRAMES],2);f.command([[RING.FLAGS,3],[RING.PLAY_SERIAL,2]]);assert.deepEqual(f.render(2),[[.5,.75],[.5,.75]]);});
test('independent seek while stopped and playing',()=>{const f=fixture([0,8192,16384,24576],{loop:true,playing:false});f.command([[RING.SEEK_SERIAL,1],[RING.SEEK_FRAME,3]]);f.render(4);assert.equal(f.c[RING.CURSOR_FRAME],3);assert.equal(f.c[RING.APPLIED_SEEK],1);f.command([[RING.PLAY_SERIAL,2],[RING.FLAGS,3]]);assert.deepEqual(f.render(2),[[.75,0],[.75,0]]);f.command([[RING.SEEK_SERIAL,2],[RING.SEEK_FRAME,2]]);assert.deepEqual(f.render(1),[[.5],[.5]]);assert.equal(f.c[RING.APPLIED_SEEK],2);});
test('volume frequency and seek commands do not restart a naturally ended buffer',()=>{const f=fixture([8192,16384]);f.render(2);f.command([[RING.VOLUME_DB,-602],[RING.FREQUENCY,200],[RING.SEEK_SERIAL,1],[RING.SEEK_FRAME,1]]);assert.deepEqual(f.render(4),[Array(4).fill(0),Array(4).fill(0)]);assert.equal(f.c[RING.END_COUNT],1);f.command([[RING.PLAY_SERIAL,2]]);close(f.render(1)[0],[.5*10**(-602/2000)]);assert.equal(f.c[RING.END_COUNT],2);});
test('new Play after natural end starts from zero without an extra seek',()=>{const f=fixture([8192,16384]);f.render(2);f.command([[RING.PLAY_SERIAL,2]]);assert.deepEqual(f.render(1),[[.25],[.25]]);});
test('odd command snapshot retains prior complete state',()=>{const f=fixture([16384,8192],{loop:true});Atomics.add(f.c,RING.COMMAND_SEQ,1);Atomics.store(f.c,RING.FLAGS,0);assert.deepEqual(f.render(2),[[.5,.25],[.5,.25]]);assert.equal(f.c[RING.STATUS],3);Atomics.add(f.c,RING.COMMAND_SEQ,1);assert.deepEqual(f.render(2),[[0,0],[0,0]]);assert.equal(f.c[RING.STATUS],0);});
test('Unlock updates next quantum; busy writer retains old PCM and advances cursor',()=>{const f=fixture([8192,16384],{loop:true});Atomics.add(f.s.header,PCM.SEQUENCE,1);f.s.bytes.set(new Uint8Array(new Int16Array([-8192,-16384]).buffer));assert.deepEqual(f.render(3),[[.25,.5,.25],[.25,.5,.25]]);assert.equal(f.c[RING.SNAPSHOT_RETRIES],1);assert.equal(f.c[RING.CURSOR_FRAME],1);Atomics.add(f.s.header,PCM.SEQUENCE,1);assert.deepEqual(f.render(3),[[-.5,-.25,-.5],[-.5,-.25,-.5]]);});
test('duplicate buffers share PCM snapshot but independent cursor commands',()=>{const f=fixture([8192,16384,24576,0],{loop:true});const {buffer,control}=createRingControl(f.format);ringCommand(control,[[RING.FLAGS,3],[RING.PLAY_SERIAL,1],[RING.SEEK_SERIAL,1],[RING.SEEK_FRAME,2]]);f.r.attach({...f.attach,h:999,control:buffer});assert.equal(f.r.storages.size,1);assert.deepEqual(f.render(2),[[1,.5],[1,.5]]);assert.equal(f.c[RING.CURSOR_FRAME],2);assert.equal(control[RING.CURSOR_FRAME],0);f.r.remove(f.id);assert.equal(f.r.storages.size,1);assert.equal(f.c[RING.READY],-1);f.r.remove(999);assert.equal(f.r.storages.size,0);});
test('CLOSED command and clear retire controls without resurrecting READY',()=>{const f=fixture([8192,16384],{loop:true});f.command([[RING.FLAGS,4]]);f.render(2);assert.equal(f.c[RING.READY],-1);assert.equal(f.r.buffers.size,0);const g=fixture([0,0]);g.r.clear();assert.equal(g.c[RING.READY],-1);assert.equal(g.c[RING.STATUS],0);assert.equal(g.r.buffers.size,0);const z=fixture([0,0]);z.r.remove(z.id);ringCommand(z.c,[[RING.FLAGS,4]]);z.r.attach(z.attach);assert.equal(z.c[RING.READY],-1);});
test('invalid protocol and malformed PCM fail visibly',()=>{const f=fixture([0,0]);f.r.remove(f.id);Atomics.store(f.c,RING.VERSION,99);assert.throws(()=>f.r.attach(f.attach),/version mismatch/);Atomics.store(f.c,RING.VERSION,1);assert.throws(()=>f.r.attach({...f.attach,format:{...f.format,align:3}}),/PCM format/);});
test('reader at each atomic acknowledgement observes published cursor and playing status',()=>{
 const f=fixture([0,8192,16384,24576],{loop:true,playing:false});
 f.command([[RING.SEEK_SERIAL,1],[RING.SEEK_FRAME,2],[RING.PLAY_SERIAL,2],[RING.FLAGS,3]]);
 const original=Atomics.store;let playObserved=false,seekObserved=false;
 // Observe the earliest legal read immediately after each acknowledgement.
 // This deterministically exercises the critical cross-thread interleaving.
 Atomics.store=function(array,slot,value){const result=original(array,slot,value);if(array.buffer===f.c.buffer&&slot===RING.APPLIED_PLAY&&value===2){assert.equal(ringStatus(f.c),3);playObserved=true;}if(array.buffer===f.c.buffer&&slot===RING.APPLIED_SEEK&&value===1){assert.equal(ringCursor(f.c),3);seekObserved=true;}return result;};
 try{f.render(1);}finally{Atomics.store=original;}
 assert(playObserved&&seekObserved);
});
// Parse RIFF chunks independently of the production host loader. Ignore archive
// allocation bytes outside the declared RIFF, preserving every declared sample.
function wave(bytes){assert.equal(bytes.toString('ascii',0,4),'RIFF');assert.equal(bytes.toString('ascii',8,12),'WAVE');let format,pcm;const end=bytes.readUInt32LE(4)+8;for(let p=12;p+8<=end;){const id=bytes.toString('ascii',p,p+4),n=bytes.readUInt32LE(p+4);assert(p+8+n<=end);if(id==='fmt '){assert.equal(bytes.readUInt16LE(p+8),1);format={channels:bytes.readUInt16LE(p+10),rate:bytes.readUInt32LE(p+12),align:bytes.readUInt16LE(p+20),bits:bytes.readUInt16LE(p+22)};}if(id==='data')pcm=bytes.subarray(p+8,p+8+n);p+=8+n+(n&1);}assert(format&&pcm);return {format,pcm};}
const inventoryPath='original-game-decompiled/authored-content/media-inventory.json';
const inventory=JSON.parse(fs.readFileSync(path.join(root,inventoryPath))),assets=inventory.media.filter(a=>a.kind==='WAVE'),pcmCases=[];
let totalFrames=0,totalSamples=0;
for(const asset of assets){
 try{
  const bytes=fs.readFileSync(path.join(root,asset.path));assert.equal(hash(bytes),asset.sha256);const {format,pcm}=wave(bytes);assert.equal(hash(pcm),asset.audio.pcm_sha256);assert.equal(format.align,format.channels*format.bits/8);
  const frames=pcm.length/format.align;assert.equal(frames,asset.audio.frames);const s=createRingStorage(pcm.length,next++);commitRingStorage(s,pcm);const {buffer,control}=createRingControl(format);ringCommand(control,[[RING.FLAGS,1],[RING.PLAY_SERIAL,1]]);const r=new DirectSoundRenderer(format.rate);r.attach({h:1,format,storageId:s.id,pcm:s.buffer,control:buffer});
  const outputHash=crypto.createHash('sha256'),l=new Float32Array(4096),rr=new Float32Array(4096);let p=0;
  while(p<frames){r.render(l,rr);const count=Math.min(l.length,frames-p);for(let i=0;i<count;i++){const offset=(p+i)*format.align;const expectedL=format.bits===8?(pcm[offset]-128)/128:pcm.readInt16LE(offset)/32768;const expectedR=format.channels===1?expectedL:format.bits===8?(pcm[offset+1]-128)/128:pcm.readInt16LE(offset+2)/32768;if(l[i]!==expectedL||rr[i]!==expectedR)throw new Error(`sample mismatch at frame ${p+i}`);}for(let i=count;i<l.length;i++)assert.equal(l[i]+rr[i],0);outputHash.update(new Uint8Array(l.buffer,0,count*4));outputHash.update(new Uint8Array(rr.buffer,0,count*4));p+=count;}
  assert.equal(control[RING.STATUS],0);assert.equal(control[RING.END_COUNT],1);assert.equal(control[RING.RENDERED_FRAMES],frames);assert.equal(control[RING.CURSOR_FRAME],0);totalFrames+=frames;totalSamples+=frames*2;pcmCases.push({path:asset.path,source_sha256:asset.sha256,pcm_sha256:asset.audio.pcm_sha256,format,frames,stereo_float_block4096_sha256:outputHash.digest('hex'),pass:true});
 }catch(e){pcmCases.push({path:asset.path,pass:false,error:String(e),stack:e.stack});}
}
const report={schema:1,scope:'Actual production AudioWorklet render kernel: deterministic controlled commands and every original WAVE PCM at native rate; no claim of browser timing or cue reachability.',generated:new Date().toISOString(),tools:Object.fromEntries(['tools/tests/directsound-worklet-kernel.mjs','source/web/directsound-worklet.js','source/host/audio-ring.js',inventoryPath].map(p=>[p,fileHash(p)])),controlled:results,source_pcm:{count:assets.length,passed:pcmCases.filter(a=>a.pass).length,frames:totalFrames,stereo_output_samples_compared:totalSamples,assets:pcmCases},pass:results.every(a=>a.pass)&&pcmCases.every(a=>a.pass)&&assets.length===995};
fs.writeFileSync(path.join(out,'kernel.json'),JSON.stringify(report,null,2)+'\n');
console.log(JSON.stringify({pass:report.pass,controlled:results.length,controlledFailures:results.filter(a=>!a.pass),assets:assets.length,sourceFailures:pcmCases.filter(a=>!a.pass),frames:totalFrames}));
if(!report.pass)process.exitCode=1;
