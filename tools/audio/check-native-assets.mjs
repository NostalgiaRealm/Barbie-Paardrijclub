import {audioRunBinding} from './run-binding.mjs';
// Exhaustive original asset playback/decoding through native Miles and Smacker.
// Cue placement is separate; this does not assign a trigger to an unused asset.
import fs from 'node:fs';import path from 'node:path';import assert from 'node:assert/strict';import {createHash} from 'node:crypto';
import {root,meta,ledger,game,m,host,platform,recentApi,module,smack,exp,call,lastError,time,driver,evidencePath,ringDevice} from './native-harness.mjs';
const out=path.join(root,evidencePath('native-assets'));fs.mkdirSync(out,{recursive:true});
let audioHash,emitted=0,nonzero=0,submits=0;
platform.audio.submit=(h,pcm,delay)=>{audioHash?.update(pcm);emitted+=pcm.length;submits++;for(let i=0;i+1<pcm.length;i+=2)if(pcm[i]||pcm[i+1])nonzero++;};
const resetStats=()=>{audioHash=createHash('sha256');emitted=nonzero=submits=0;};
const stats=()=>({outputBytes:emitted,outputNonzeroSamples:nonzero,outputSubmits:submits,outputSha256:audioHash.digest('hex')});
const report={binding:audioRunBinding(root),buildSha256:createHash('sha256').update(fs.readFileSync(path.join(root,'public/game/barbie.wasm'))).digest('hex'),scope:'Every original WAVE is loaded and played to native completion. Every audio-bearing Smacker is fully decoded and emits PCM through original Miles. This verifies native asset/output coverage, not scene/event placement, character semantics or browser audibility.',wave:[],videos:[]};
try{
 host.initializeModules();call('_AIL_set_preference@8',[1,16]);assert.equal(call('_AIL_quick_startup@20',[1,0,22050,16,2]),1,lastError());
 const handles=host.heap.alloc(12,true);call('_AIL_quick_handles@12',[handles,handles+4,handles+8]);const digital=m.u32[handles>>>2];assert(digital);m.call(exp(smack,'_SmackSoundUseMSS@4'),[digital]);
 for(const asset of ledger.assets.filter(x=>x.kind==='WAVE')){
  const bytes=fs.readFileSync(path.join(root,asset.path));assert.equal(createHash('sha256').update(bytes).digest('hex'),asset.sha256);
  const p=host.heap.alloc(bytes.length);m.u8.set(bytes,p);resetStats();const sample=call('_AIL_quick_load_mem@8',[p,bytes.length]);assert(sample,asset.id+': '+lastError());
  call('_AIL_quick_set_volume@12',[sample,127,63]);assert.equal(call('_AIL_quick_play@8',[sample,1]),1,asset.id+': '+lastError());const begin=time(),expected=asset.audio.duration_seconds*1000;
  let status=3;
  while(status===3&&time()-begin<expected+1000){host.sleep(5);status=call('_AIL_quick_status@4',[sample]);}
  const elapsed=time()-begin;assert.equal(status,1,asset.id+' did not complete');assert(elapsed>=expected-35&&elapsed<expected+200,asset.id+' duration mismatch '+elapsed+' vs '+expected);
  assert(emitted>0,asset.id+' emitted no samples');if(!asset.audio.all_samples_midpoint)assert(nonzero>0,asset.id+' unexpectedly silent');
  report.wave.push({id:asset.id,sourceSha256:asset.sha256,expectedMs:expected,elapsedMs:elapsed,sourceSilent:!!asset.audio.all_samples_midpoint,...stats()});call('_AIL_quick_unload@4',[sample]);host.heap.release(p);
  if(report.wave.length%50===0)console.log('Native WAVE',report.wave.length,'/',995,'virtual seconds',Math.round(time()/1000));
 }
 const fileName=host.heap.alloc(100,true);m.writeCStr(fileName,'C:\\native-audio-check.smk');const smkcall=(name,args=[])=>m.call(exp(smack,name),args);
 for(const asset of ledger.assets.filter(x=>x.id.startsWith('video-audio:'))){
  const bytes=fs.readFileSync(path.join(root,asset.path));assert.equal(createHash('sha256').update(bytes).digest('hex'),asset.sha256);game.vfs.add('C:\\native-audio-check.smk',new Uint8Array(bytes),{readOnly:true});resetStats();
  const movie=smkcall('_SmackOpen@12',[fileName,0xfe000,0xffffffff]);assert(movie,asset.id+' SmackOpen');const width=m.u32[(movie+4)>>>2],height=m.u32[(movie+8)>>>2],frames=m.u32[(movie+12)>>>2];assert(frames>0&&frames<10000&&width*height<2000000);
  const pixels=host.heap.alloc(width*height,true);smkcall('_SmackToBuffer@28',[movie,0,0,width,height,pixels,0]);const begin=time();
  for(let i=0;i<frames;i++){while(smkcall('_SmackWait@4',[movie]))host.sleep(1);smkcall('_SmackDoFrame@4',[movie]);if(i+1<frames)smkcall('_SmackNextFrame@4',[movie]);}
  for(let i=0;i<40;i++)host.sleep(5);const elapsed=time()-begin;smkcall('_SmackClose@4',[movie]);host.heap.release(pixels);assert(emitted>0&&nonzero>0,asset.id+' emitted no nonzero PCM');
  report.videos.push({id:asset.id,sourceSha256:asset.sha256,width,height,frames,elapsedMs:elapsed,...stats()});console.log('Native SMK',report.videos.length,'/',14,asset.id);
 }
 call('_AIL_quick_shutdown@0');host.pollAsync();assert([...host.threads.threads].every(t=>t.exited));report.status='passed';
}catch(error){report.status='failed';report.error=error.stack;report.recentApi=recentApi;report.nativeTarget=m.exports.g_a.value>>>0;report.esp=m.esp;process.exitCode=1;console.error(error.stack);}
report.summary={wave:report.wave.length,videos:report.videos.length,virtualMs:time(),heapBytes:host.heap.bytesInUse,driver,ring: ringDevice?.summary()};fs.writeFileSync(path.join(out,'report.json'),JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify({status:report.status,...report.summary,error:report.error},null,2));
