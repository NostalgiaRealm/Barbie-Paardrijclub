import {audioRunBinding} from './run-binding.mjs';
// Controlled original archive/name/loader checks, independent of scene navigation.
import fs from 'node:fs';
import path from 'node:path';
import assert from 'node:assert/strict';
import {createHash} from 'node:crypto';
import {root,ledger,game,m,host,platform,chunks,recentApi,time,evidencePath} from './native-harness.mjs';
import {gameFiles} from '../game-files.mjs';
import {RangeReader} from '../../source/host/vfs.js';
import {observeNativeAudio} from './native-observer.mjs';
import {checkNativeSelectors} from './native-selectors.mjs';
import {checkNativePlayback} from './native-playback.mjs';
const dir=path.join(root,evidencePath('native-cues'));fs.mkdirSync(dir,{recursive:true});
const scenes=JSON.parse(fs.readFileSync(path.join(root,'original-game-decompiled/authored-content/native-evidence/expanded-scene-associations.json'))).scenes;
const observer=observeNativeAudio(game,ledger,scenes);
const sha=b=>createHash('sha256').update(b).digest('hex');
const report={binding:audioRunBinding(root),buildSha256:sha(fs.readFileSync(path.join(root,'public/game/barbie.wasm'))),ledgerSha256:sha(fs.readFileSync(path.join(root,'original-game-decompiled/authored-content/native-evidence/expanded-asset-ledger.json'))),scope:'Controlled original archive lookup and original game sound-loader calls after normal startup. No additional gameplay navigation or claim of event reachability.',lookups:[],missing:[],cachePrecedence:[],loads:[]};
const opened=[];
for(const f of gameFiles()){
 const fd=fs.openSync(f.source,'r');opened.push(fd);
 game.vfs.mount(f.path,f.size,new RangeReader(f.size,(offset,size)=>{const b=Buffer.alloc(size);fs.readSync(fd,b,0,size,offset);return new Uint8Array(b);}));
}
const word=p=>m.u32[p>>>2],base=observer.module.delta,at=p=>(p+base)>>>0;
let app=0;
class StartupPause extends Error {}
const waitFns={};
for(const k of ['sleep','waitForInput','idle']){waitFns[k]=platform[k];platform[k]=(...args)=>{waitFns[k](...args);if(time()>=6000)throw new StartupPause();};}
const str=s=>{const p=host.heap.alloc(s.length+1,true);m.writeCStr(p,s);return p;};
let auditStack=0;
const native=(address,args=[],ecx=app)=>{
 if(!auditStack)auditStack=host.heap.alloc(512*1024,true);
 const savedEsp=m.esp,tib=m.layout.TIB_BASE,savedTib=m.u8.slice(tib,tib+64);
 // Foreground calls must allow the original stream worker to run at OS waits.
 // Use a private audit stack after stopping startup, without pretending to be
 // an asynchronous callback (which intentionally suppresses nested workers).
 m.esp=auditStack+512*1024-16;m.u32[tib>>>2]=0xffffffff;m.u32[(tib+4)>>>2]=auditStack+512*1024;m.u32[(tib+8)>>>2]=auditStack;
 try{return m.withNativeContext(()=>m.call(at(address),args,ecx));}
 finally{m.u8.set(savedTib,tib);m.esp=savedEsp;}
};
try{
 try{game.run();throw new Error('Game exited before audio check startup');}catch(e){if(!(e instanceof StartupPause))throw e;}
 for(const k of Object.keys(waitFns))platform[k]=waitFns[k];
 app=word(at(0x80a36c));assert(app&&word(app+0xd0),'Original application/digital driver not initialized');
 report.startup={time:time(),application:app,scene:observer.currentScene(app),archives:observer.archives(app),outputBuffers:chunks.length};
 const wave=ledger.assets.filter(a=>a.kind==='WAVE'),archives=[...new Set(JSON.parse(fs.readFileSync(path.join(root,'original-game-decompiled/authored-content/omt-index.json'))).members.map(a=>a.archive))];
 const available=new Map();
 for(const source of archives){
  const name=source.split('/').at(-1),key=name.toLowerCase();let record=observer.archives(app).find(x=>x.path?.split(/[\\/]/).at(-1).toLowerCase()===key);
  if(!record){const prefix=str('D:\\Resources\\'),file=str(name);const p=native(0x44d400,[prefix,file,0,0]);host.heap.release(prefix);host.heap.release(file);assert(p,'Native archive open failed '+source);record=observer.archives(app).find(x=>x.record===p);}
  assert(record?.archiveObject,'Missing original archive object '+name);available.set(key,record);
 }
 report.archiveOrder=observer.archives(app);
 const names=[...new Set(wave.map(x=>x.member_name.toLowerCase()))],namePtr=host.heap.alloc(256,true),idPtr=host.heap.alloc(4,true);
 for(const name of names){
  m.writeCStr(namePtr,name.toUpperCase());m.u32[idPtr>>>2]=0xffffffff;
  const archiveObject=native(0x44da00,[0x57415645,namePtr,idPtr]),memberId=word(idPtr);
  const expectedArchive=report.archiveOrder.find(a=>wave.some(w=>w.member_name.toLowerCase()===name&&w.source_archive.split('/').at(-1).toLowerCase()===a.path?.split(/[\\/]/).at(-1).toLowerCase()));
  const expected=wave.find(w=>w.member_name.toLowerCase()===name&&w.source_archive.split('/').at(-1).toLowerCase()===expectedArchive.path.split(/[\\/]/).at(-1).toLowerCase());
  assert.equal(archiveObject,expectedArchive.archiveObject,'Native archive order '+name);assert.equal(memberId,expected.member_id,'Native member ID '+name);
  report.lookups.push({name,requested:name.toUpperCase(),archiveObject,memberId,expectedAssetId:expected.id});
 }
 for(const entry of ledger.missing_names){
  m.writeCStr(namePtr,entry.name);const before=observer.records.length;
  const lookup=native(0x44da00,[0x57415645,namePtr,idPtr]);assert.equal(lookup,0);assert.equal(word(idPtr),0);
  const loaded=native(0x44c060,[namePtr,0,0]);assert.equal(loaded,0,'Missing sound load must fail');
  const dispatch=native(0x44c2a0,[namePtr,-1,0,0,1,0,127,63,0,0]);assert.equal(dispatch,0,'Missing dispatch must fail');
  const records=observer.records.slice(before);assert(!records.some(x=>x.type==='native-source-selected'||x.type==='native-play-enter'));
  report.missing.push({name:entry.name,lookup,loaded,dispatch,selectedOrPlayed:false});
 }

 for(const group of ledger.duplicate_names.filter(x=>x.different_PCM)){
  m.writeCStr(namePtr,group.name);const initial=report.lookups.find(x=>x.name===group.name),first=wave.find(x=>x.id===initial.expectedAssetId);
  assert.equal(native(0x44c740,[namePtr]),0,'Cache test requires an initially absent sound '+group.name);
  const begin=observer.records.length,cached=native(0x44c060,[namePtr,1,0]);assert(cached);
  assert(observer.records.slice(begin).some(x=>x.type==='native-source-selected'&&x.originalAssetIds.includes(first.id)));
  const alternate=wave.find(x=>x.member_name.toLowerCase()===group.name&&x.audio.pcm_sha256!==first.audio.pcm_sha256),name=alternate.source_archive.split('/').at(-1),prefix='C:\\AudioCheck'+report.cachePrecedence.length+'\\';
  const sourcePath=path.join(root,alternate.source_archive),fd=fs.openSync(sourcePath,'r'),size=fs.fstatSync(fd).size;opened.push(fd);
  game.vfs.mount(prefix+name,size,new RangeReader(size,(off,len)=>{const b=Buffer.alloc(len);fs.readSync(fd,b,0,len,off);return new Uint8Array(b);}));
  const prefixPtr=str(prefix),filePtr=str(name),record=native(0x44d400,[prefixPtr,filePtr,1,0]);host.heap.release(prefixPtr);host.heap.release(filePtr);
  const front=observer.archives(app)[0];assert.equal(front.record,record,'Original prepend branch');
  m.writeCStr(namePtr,group.name.toUpperCase());assert.equal(native(0x44da00,[0x57415645,namePtr,idPtr]),front.archiveObject);assert.equal(word(idPtr),alternate.member_id);
  const before=observer.records.length,again=native(0x44c060,[namePtr,0,0]);assert.equal(again,cached,'Existing case-insensitive sound cache must win');
  assert(!observer.records.slice(before).some(x=>x.type==='native-source-selected'));
  native(0x44c6e0,[cached,0],0);native(0x44c7a0,[1]);assert.equal(native(0x44c740,[namePtr]),0,'Original sound cleanup');
  const reloadStart=observer.records.length,reloaded=native(0x44c060,[namePtr,0,0]);assert(reloaded);
  assert(observer.records.slice(reloadStart).some(x=>x.type==='native-source-selected'&&x.originalAssetIds.includes(alternate.id)));
  report.cachePrecedence.push({name:group.name,initialAsset:first.id,prependedAsset:alternate.id,cachedPointer:cached,reusedCachedPointer:again,afterCleanupAsset:alternate.id});
  native(0x44c7a0,[1]);native(0x44d900,[record],0);native(0x44d910);assert(!observer.archives(app).some(x=>x.record===record));
 }
 const sound=host.heap.alloc(0x30,true);
 for(const asset of wave){
  const archive=available.get(asset.source_archive.split('/').at(-1).toLowerCase()),object=archive.archiveObject;
  native(0x44f140,[],sound);m.writeCStr(namePtr,asset.member_name);m.u32[(sound+0xc)>>>2]=namePtr;m.view.setUint16(sound+0x10,asset.member_name.length,true);
  const source=object+0x10,vtable=word(source),select=word(vtable+0x1c);
  host.threads.runCallback(()=>m.call(select,[0x57415645,asset.member_id],source));
  const begin=observer.records.length,loaded=native(0x44f550,[app,object,asset.member_id],sound);assert.equal(loaded,1,'Original game load failed '+asset.id);
  const events=observer.records.slice(begin),picked=events.find(x=>x.type==='native-source-selected'),riff=events.find(x=>x.type==='native-original-RIFF-before-rate-conversion');
  assert(picked?.originalAssetIds.includes(asset.id),'Native selected identity '+asset.id);assert(riff?.matchingOriginalAssetIds.includes(asset.id),'Native original RIFF hash '+asset.id);
  const pcm=word(sound+0x18),rate=word(pcm+24),sample=word(sound+0x1c);assert(sample,'Missing native Miles sample');
  // Original 44fa00 returns early at 22050, otherwise requires data immediately
  // after fmt. A fact/LIST chunk causes its logged failure, ignored by 44f550.
  const original=fs.readFileSync(path.join(root,asset.path)),fmtSize=original.readUInt32LE(16),dataOffset=20+fmtSize;
  const converts=asset.audio.sample_rate!==22050&&original.subarray(dataOffset,dataOffset+4).toString()==='data';
  const expectedRate=converts?22050:asset.audio.sample_rate;assert.equal(rate,expectedRate,'Original game rate branch '+asset.id);
  let conversionPCMVerified=false;
  if(converts){
   assert.equal(fmtSize,16,'Original converter writes fixed PCM+44');
   const count=original.readUInt32LE(dataOffset+4),input=original.subarray(dataOffset+8,dataOffset+8+count),expected=Buffer.alloc(count*2);
   expected[0]=input[0];for(let i=0;i<count-1;i++){expected[1+i*2]=input[i];expected[2+i*2]=(input[i]+input[i+1])>>>1;}expected[expected.length-1]=input.at(-1);
   assert.equal(word(pcm+40),count*2);assert.deepEqual(Buffer.from(m.u8.subarray(pcm+44,pcm+44+expected.length)),expected,'Original interpolation bytes '+asset.id);conversionPCMVerified=true;
  }else assert.deepEqual(Buffer.from(m.u8.subarray(pcm,pcm+original.length)),original,'Original unchanged RIFF bytes '+asset.id);
  report.loads.push({id:asset.id,sourceSha256:asset.sha256,riffSha256:riff.riffSha256,loaded,convertedRate:rate,originalRate:asset.audio.sample_rate,conversion:converts?'native byte interpolation':asset.audio.sample_rate===22050?'native already-target-rate return':'native rejected intervening chunk; Miles loads unchanged original',conversionPCMVerified,originalSampleWidthBytes:asset.audio.sample_width_bytes,archiveObject:object,memberId:asset.member_id});
  m.u32[(sound+0xc)>>>2]=0;native(0x44f1b0,[],sound);
  if(report.loads.length%100===0)console.log('original game sound loads',report.loads.length,'/',wave.length);
 }
 host.heap.release(sound);host.heap.release(namePtr);host.heap.release(idPtr);
 const groups=JSON.parse(fs.readFileSync(path.join(root,'original-game-decompiled/authored-content/native-evidence/expanded-cue-selections.json'))).groups;
 const readSource=p=>JSON.parse(fs.readFileSync(path.join(root,'original-game-decompiled/authored-content',p)));
 report.selectors=checkNativeSelectors({m,host,app,native,observer,groups,semantics:readSource('native-evidence/native-cue-semantics.json'),scriptCues:readSource('hc-script-audio-cues.json').cues,frameCues:readSource('hc-animation-audio-cues.json').cues,allCalls:readSource('native-evidence/expanded-cue-selections.json').calls});report.playback=checkNativePlayback({m,host,app,native,observer});
 report.status='passed';
}catch(error){report.status='failed';report.error=error.stack;report.recentApi=recentApi;report.nativeTarget=m.exports.g_a.value>>>0;report.esp=m.esp;process.exitCode=1;console.error(error.stack);}
finally{for(const k of Object.keys(waitFns))platform[k]=waitFns[k];for(const fd of opened)fs.closeSync(fd);}
report.observer=observer.summary();report.summary={lookupNames:report.lookups.length,missingNames:report.missing.length,duplicateCacheCases:report.cachePrecedence.length,gameSoundLoads:report.loads.length,selectorCases:report.selectors?.summary.cases??0,virtualMs:time(),heapBytes:host.heap.bytesInUse};
fs.writeFileSync(path.join(dir,'report.json'),JSON.stringify(report,null,2)+'\n');fs.writeFileSync(path.join(dir,'trace.json'),JSON.stringify(observer.records,null,2)+'\n');console.log(JSON.stringify({status:report.status,error:report.error,summary:report.summary,observer:report.observer},null,2));
