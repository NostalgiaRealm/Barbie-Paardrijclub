import fs from 'node:fs';
import path from 'node:path';
import {createHash} from 'node:crypto';
import assert from 'node:assert/strict';
import {root,meta,ledger,game,m,host,platform,formats,chunks,events,logs,recentApi,module,smack,exp,call,lastError,time,evidencePath} from './native-harness.mjs';
const out=path.join(root,evidencePath('native'));fs.mkdirSync(out,{recursive:true});
const source=ledger.assets.filter(x=>x.kind==='WAVE'&&!x.audio.all_samples_midpoint&&x.audio.duration_seconds>.1&&x.audio.duration_seconds<.8&&x.audio.sample_width_bytes===1)[0];
const report={source:{id:source.id,path:source.path,sha256:source.sha256,pcm_sha256:source.audio.pcm_sha256,duration:source.audio.duration_seconds},buildSha256:createHash('sha256').update(fs.readFileSync(path.join(root,'public/game/barbie.wasm'))).digest('hex'),checks:[]};
try{
 host.initializeModules();report.checks.push('original DLL initialization');
 call('_AIL_set_preference@8',[1,16]);const started=call('_AIL_quick_startup@20',[1,0,22050,16,2]);assert.equal(started,1,lastError());report.checks.push('original quick_startup default DirectSound path');
 const handles=host.heap.alloc(12,true);call('_AIL_quick_handles@12',[handles,handles+4,handles+8]);const digital=m.u32[handles>>>2];assert(digital);m.call(exp(smack,'_SmackSoundUseMSS@4'),[digital]);report.checks.push('original Smacker selects native Miles backend');
 const bytes=fs.readFileSync(path.join(root,source.path)),data=host.heap.alloc(bytes.length);m.u8.set(bytes,data);const sample=call('_AIL_quick_load_mem@8',[data,bytes.length]);assert(sample,lastError());
 call('_AIL_quick_set_volume@12',[sample,127,63]);assert.equal(call('_AIL_quick_play@8',[sample,1]),1,lastError());
 const playStart=time();const statuses=[];for(let i=0;i<300;i++){host.sleep(5);const status=call('_AIL_quick_status@4',[sample]);if(statuses.at(-1)!==status)statuses.push(status);if(i>20&&status===1)break;}
 report.statuses=statuses;report.quickElapsedMs=time()-playStart;assert(statuses.includes(3)&&statuses.at(-1)===1,'Original quick sound must transition playing3 to complete1');assert(report.quickElapsedMs>=source.audio.duration_seconds*1000-30&&report.quickElapsedMs<source.audio.duration_seconds*1000+200);report.checks.push('native sample load/play/completion and duration');
 assert(chunks.length>0,'No actual PCM emitted');assert(chunks.some(c=>c.pcm.some(x=>x!==0)),'All emitted PCM zero');
 report.checks.push('native audio emits nonzero PCM');call('_AIL_quick_halt@4',[sample]);call('_AIL_quick_unload@4',[sample]);
 const fileName=host.heap.alloc(100,true);m.writeCStr(fileName,'C:\\audio-check.wav');game.vfs.add('C:\\audio-check.wav',new Uint8Array(bytes),{readOnly:true});
 const stream=call('_AIL_open_stream@12',[digital,fileName,0]);assert(stream,lastError());call('_AIL_set_stream_loop_count@8',[stream,1]);const streamBegin=chunks.length;call('_AIL_start_stream@4',[stream]);const streamStatuses=[];
 for(let i=0;i<600;i++){host.sleep(5);const st=call('_AIL_stream_status@4',[stream]);if(streamStatuses.at(-1)!==st)streamStatuses.push(st);if(i>20&&st===2)break;}
 report.streamStatuses=streamStatuses;assert(chunks.length>streamBegin,'Native stream emitted no PCM');assert(streamStatuses.at(-1)===2,'Native stream did not complete');call('_AIL_close_stream@4',[stream]);report.checks.push('original stream open/service/completion and worker');
 const video=ledger.assets.find(x=>x.id==='video-audio:ApplePickAnim.smk'),videoBytes=fs.readFileSync(path.join(root,video.path));game.vfs.add('C:\\audio-check.smk',new Uint8Array(videoBytes),{readOnly:true});m.writeCStr(fileName,'C:\\audio-check.smk');
 const smkcall=(name,args=[])=>m.call(exp(smack,name),args),movie=smkcall('_SmackOpen@12',[fileName,0xfe000,0xffffffff]);assert(movie,'Native SmackOpen failed');const width=m.u32[(movie+4)>>>2],height=m.u32[(movie+8)>>>2],frames=m.u32[(movie+12)>>>2];assert(frames>0&&frames<1000&&width*height<2000000);
 const pixels=host.heap.alloc(width*height,true);smkcall('_SmackToBuffer@28',[movie,0,0,width,height,pixels,0]);const movieStart=chunks.length;
 for(let i=0;i<frames;i++){while(smkcall('_SmackWait@4',[movie]))host.sleep(1);smkcall('_SmackDoFrame@4',[movie]);if(i+1<frames)smkcall('_SmackNextFrame@4',[movie]);}
 for(let i=0;i<40;i++)host.sleep(5);smkcall('_SmackClose@4',[movie]);assert(chunks.length>movieStart,'Native Smacker→Miles emitted no PCM');report.video={source:video.path,sha256:video.sha256,width,height,frames,outputChunks:chunks.length-movieStart};report.checks.push('original Smacker full decode with native Miles audio backend');
 call('_AIL_quick_shutdown@0');host.pollAsync();
 report.threads=[...host.threads.threads].map(t=>({kind:t.plan.kind,iterations:t.iterations,exited:t.exited}));assert(report.threads.every(t=>t.exited),'Native shutdown left worker running');report.checks.push('native shutdown signals worker exits');report.status='passed';
}catch(error){report.status='failed';report.error=error.stack;report.recentApi=recentApi;report.nativeTarget=m.exports.g_a.value>>>0;report.esp=m.esp;process.exitCode=1;console.error(error.stack);}
report.time=time();report.chunkCount=chunks.length;report.formats=[...formats.entries()];report.logs=logs;report.outputBytes=chunks.reduce((n,c)=>n+c.pcm.length,0);report.outputSha256=createHash('sha256').update(Buffer.concat(chunks.map(c=>c.pcm))).digest('hex');
fs.writeFileSync(path.join(out,'report.json'),JSON.stringify(report,null,2)+'\n');fs.writeFileSync(path.join(out,'output.pcm'),Buffer.concat(chunks.map(c=>c.pcm)));console.log(JSON.stringify(report,null,2));
