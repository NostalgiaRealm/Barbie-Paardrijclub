// Read-only observation of original native Miles sample/stream writes to DS buffers.
import fs from 'node:fs';
import path from 'node:path';
import assert from 'node:assert/strict';
import {createHash} from 'node:crypto';
import {root,ledger,game,m,host,formats,chunks,events,module,call,lastError,time,driver,ringDevice} from '../audio/native-harness.mjs';
const out=path.join(root,'evidence/audio-host/native-dsound-ring'+(driver==='ring'?'-ring':''));fs.mkdirSync(out,{recursive:true});
const sha=p=>createHash('sha256').update(fs.readFileSync(path.join(root,p))).digest('hex');
const files=['public/game/barbie.wasm','source/host/audio.js','source/host/audio-ring.js','source/web/directsound-worklet.js','tools/audio/native-harness.mjs','tools/audio/native-ring-platform.mjs','source/host/runtime.js','source/host/threads.js','tools/performance/check-native-dsound-locks.mjs'];
const report={scope:'Original native Miles two sample formats plus one stream; no scene/gameplay navigation. Node fallback driver, controlled clock. Storage snapshots prove observed writes stay inside a matching Lock/Unlock lifetime, not every hypothetical client.',binding:Object.fromEntries(files.map(p=>[p,sha(p)])),buffers:[],calls:[],violations:[],checks:[],cases:[]};
const snapshots=new Map(),active=new Map(),mirrorAtLock=new Map(),seen=new Set();let checkedBytes=0,changedBytes=0,mirrorLifetimeChecks=0,mirrorCommitChecks=0;
const objects=()=>[...host.directSound.objects.values()];
const inspect=(boundary)=>{
 for(const b of objects()){
  if(!b.storage||seen.has(b.storage))continue;seen.add(b.storage);
  if(active.has(b.storage)&&b.storage.shared){assert.deepEqual(Buffer.from(b.storage.shared.bytes),mirrorAtLock.get(b.storage),'Shared PCM changed before native Unlock');mirrorLifetimeChecks++;}
  const bytes=m.u8.subarray(b.storage.ptr,b.storage.ptr+b.size),prior=snapshots.get(b.storage),ranges=active.get(b.storage)||[];
  if(prior){for(let i=0;i<bytes.length;i++)if(bytes[i]!==prior[i]){
   changedBytes++;if(!ranges.some(([a,n])=>i>=a&&i<a+n))report.violations.push({boundary,buffer:b.p,offset:i,old:prior[i],value:bytes[i],activeRanges:ranges});
  }checkedBytes+=bytes.length;}
  snapshots.set(b.storage,Buffer.from(bytes));
 }seen.clear();
};
const adopt=()=>{for(const b of objects())if(b.storage&&!snapshots.has(b.storage)){
 snapshots.set(b.storage,Buffer.from(m.u8.subarray(b.storage.ptr,b.storage.ptr+b.size)));
 report.buffers.push({buffer:b.p,output:b.output,size:b.size,format:{...b.fmt},frames:b.frames,ringMs:b.frames*1000/b.frequency});
}};
const originalThunk=m.makeThunk.bind(m);
m.makeThunk=(name,pop,fn)=>originalThunk(name,pop,/^IDirectSound/.test(name)?esp=>{
 inspect(name+' before');
 const args=Array.from({length:pop/4},(_,i)=>m.u32[(esp+4+i*4)>>>2]),p=args[0],b=host.directSound.objects.get(p);
 const row={method:name,time:time(),returnAddress:m.u32[esp>>>2],args,primary:b?.primary,size:b?.size,format:b?.fmt};
 const result=fn(esp);row.result=result;
 if(name==='IDirectSoundBuffer.Lock'&&result===0){
  assert(b?.storage);assert(!active.has(b.storage),'Nested/unpaired Lock');
  const ranges=[[m.u32[args[3]>>>2]-b.storage.ptr,m.u32[args[4]>>>2]]];
  if(args[5]&&args[6]&&m.u32[args[6]>>>2])ranges.push([m.u32[args[5]>>>2]-b.storage.ptr,m.u32[args[6]>>>2]]);
  active.set(b.storage,ranges);row.ranges=ranges;if(b.storage.shared)mirrorAtLock.set(b.storage,Buffer.from(b.storage.shared.bytes));
 }else if(name==='IDirectSoundBuffer.Unlock'&&result===0){
  assert(b?.storage);assert(active.has(b.storage),'Unlock without Lock');
  row.ranges=active.get(b.storage);if(b.storage.shared){const expected=Buffer.from(mirrorAtLock.get(b.storage));for(const [off,n] of row.ranges)expected.set(m.u8.subarray(b.storage.ptr+off,b.storage.ptr+off+n),off);assert.deepEqual(Buffer.from(b.storage.shared.bytes),expected,'Unlock mirror does not equal exact committed ranges');mirrorCommitChecks++;mirrorAtLock.delete(b.storage);}
  active.delete(b.storage);
 }else if(name==='IDirectSoundBuffer.Release'&&result===0){assert(!b?.storage||!active.has(b.storage),'Release with unpaired Lock');}
 adopt();report.calls.push(row);return result;
}:fn);
const checkedCall=(name,args=[])=>{const result=call(name,args);inspect('native '+name+' returned');return result;};
try{
 host.initializeModules();checkedCall('_AIL_set_preference@8',[1,16]);assert.equal(checkedCall('_AIL_quick_startup@20',[1,0,22050,16,2]),1,lastError());
 const handles=host.heap.alloc(12,true);checkedCall('_AIL_quick_handles@12',[handles,handles+4,handles+8]);const digital=m.u32[handles>>>2];assert(digital);
 for(const width of [1,2]){
  const asset=ledger.assets.find(a=>a.kind==='WAVE'&&!a.audio.all_samples_midpoint&&a.audio.duration_seconds>.15&&a.audio.duration_seconds<1&&a.audio.sample_width_bytes===width);assert(asset);
  const bytes=fs.readFileSync(path.join(root,asset.path)),data=host.heap.alloc(bytes.length);m.u8.set(bytes,data);
  const sample=checkedCall('_AIL_quick_load_mem@8',[data,bytes.length]);assert(sample,lastError());const begin=report.calls.length;assert.equal(checkedCall('_AIL_quick_play@8',[sample,1]),1,lastError());
  checkedCall('_AIL_set_digital_master_volume@8',[digital,0]);checkedCall('_AIL_set_digital_master_volume@8',[digital,127]);
  const statuses=[];for(let i=0;i<500;i++){host.sleep(5);inspect('sleep');const status=checkedCall('_AIL_quick_status@4',[sample]);if(statuses.at(-1)!==status)statuses.push(status);if(i>20&&status===1)break;}
  assert.deepEqual(statuses,[3,1]);checkedCall('_AIL_quick_halt@4',[sample]);checkedCall('_AIL_quick_unload@4',[sample]);
  report.cases.push({kind:'sample',asset:asset.id,sourceSha256:asset.sha256,width,statuses,callStart:begin,callEnd:report.calls.length});
 }
 const asset=ledger.assets.find(a=>a.kind==='WAVE'&&!a.audio.all_samples_midpoint&&a.audio.duration_seconds>.5&&a.audio.duration_seconds<1),bytes=fs.readFileSync(path.join(root,asset.path)),name=host.heap.alloc(100,true);game.vfs.add('C:\\ring-check.wav',new Uint8Array(bytes),{readOnly:true});m.writeCStr(name,'C:\\ring-check.wav');
 const stream=checkedCall('_AIL_open_stream@12',[digital,name,0]);assert(stream,lastError());checkedCall('_AIL_set_stream_loop_count@8',[stream,1]);const begin=report.calls.length;checkedCall('_AIL_start_stream@4',[stream]);const statuses=[];
 for(let i=0;i<600;i++){host.sleep(5);inspect('stream sleep');const status=checkedCall('_AIL_stream_status@4',[stream]);if(statuses.at(-1)!==status)statuses.push(status);if(i>20&&status===2)break;}
 assert(statuses.includes(4)&&statuses.at(-1)===2);checkedCall('_AIL_close_stream@4',[stream]);report.cases.push({kind:'stream',asset:asset.id,sourceSha256:asset.sha256,statuses,callStart:begin,callEnd:report.calls.length});
 checkedCall('_AIL_quick_shutdown@0');assert.equal(active.size,0);assert.equal(report.violations.length,0);
 report.status='passed';report.checks=['Two actual sample formats complete through native Miles','Actual native stream completes','No changed byte observed outside an active returned Lock range','Every observed successful Lock is matched by Unlock before release/shutdown'];
}catch(error){report.status='failed';report.error=error.stack;process.exitCode=1;}
report.driver=driver;report.ringDevice=ringDevice?.summary();report.mirrorLifetimeChecks=mirrorLifetimeChecks;report.mirrorCommitChecks=mirrorCommitChecks;report.duplicatesExercised=report.calls.some(x=>x.method==='IDirectSound.DuplicateSoundBuffer');report.primarySetVolumeCalls=report.calls.filter(x=>x.method==='IDirectSoundBuffer.SetVolume'&&x.primary);report.checkedBytes=checkedBytes;report.changedBytes=changedBytes;report.remainingLocks=active.size;report.time=time();report.callsByMethod=Object.fromEntries([...new Set(report.calls.map(x=>x.method))].map(k=>[k,report.calls.filter(x=>x.method===k).length]));report.sourceUnchanged=files.every(p=>sha(p)===report.binding[p]);
fs.writeFileSync(path.join(out,'runtime-locks.json'),JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify({status:report.status,error:report.error,buffers:report.buffers,checkedBytes,changedBytes,remainingLocks:active.size,mirrorLifetimeChecks,mirrorCommitChecks,violations:report.violations.length,callsByMethod:report.callsByMethod,sourceUnchanged:report.sourceUnchanged},null,2));
