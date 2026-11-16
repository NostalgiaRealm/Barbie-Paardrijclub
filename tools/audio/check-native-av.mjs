// Capture all14 original Smacker frame deadlines and the native mixed PCM clock.
import fs from 'node:fs';import path from 'node:path';import assert from 'node:assert/strict';import {createHash} from 'node:crypto';
import {root,ledger,game,m,host,platform,formats,smack,exp,call,time,evidencePath} from './native-harness.mjs';
import {audioRunBinding} from './run-binding.mjs';import {playNativeVideo} from './native-av-core.mjs';
const out=path.join(root,evidencePath('native-av'));fs.mkdirSync(out,{recursive:true});
const hash=x=>createHash('sha256').update(x).digest('hex'),captured=[];
platform.audio.submit=(h,pcm,delay=0)=>captured.push({h,time:time(),target:time()+delay,format:formats.get(h),pcm:Buffer.from(pcm)});
const wav=(data,rate=44100)=>{const b=Buffer.alloc(44+data.length);b.write('RIFF');b.writeUInt32LE(36+data.length,4);b.write('WAVEfmt ',8);b.writeUInt32LE(16,16);b.writeUInt16LE(1,20);b.writeUInt16LE(2,22);b.writeUInt32LE(rate,24);b.writeUInt32LE(rate*4,28);b.writeUInt16LE(4,32);b.writeUInt16LE(16,34);b.write('data',36);b.writeUInt32LE(data.length,40);data.copy(b,44);return b;};
const report={binding:audioRunBinding(root),scope:'All14 original Smacker files: original native decode/SmackWait/Miles output with a controlled virtual clock. Per-frame/native PCM timestamps, not actual browser presentation or physical-speaker timing.',videos:[]};
try{
 host.initializeModules();call('_AIL_set_preference@8',[1,16]);assert.equal(call('_AIL_quick_startup@20',[1,0,22050,16,2]),1);
 const handles=host.heap.alloc(12,true);call('_AIL_quick_handles@12',[handles,handles+4,handles+8]);m.call(exp(smack,'_SmackSoundUseMSS@4'),[m.u32[handles>>>2]]);
 const smackCall=(n,a=[])=>m.call(exp(smack,n),a);
 for(const asset of ledger.assets.filter(x=>x.id.startsWith('video-audio:'))){
  const bytes=fs.readFileSync(path.join(root,asset.path));assert.equal(hash(bytes),asset.sha256);captured.length=0;
  const frames=[];const result=playNativeVideo({game,m,host,smackCall,bytes,name:asset.id,now:time,onFrame:f=>frames.push({frame:f.frame,indexedSha256:hash(f.pixels),paletteSha256:hash(f.palette)})});
  const duration=result.ended-result.began,rate=44100,acc=new Int32Array(Math.ceil((duration+100)/1000*rate)*2);
  for(const c of captured){assert.equal(c.format.rate,rate);assert.equal(c.format.bits,16);assert.equal(c.format.channels,2);const start=Math.round((c.target-result.began)*rate/1000)*2;for(let i=0;i<c.pcm.length/2;i++){const k=start+i;if(k>=0&&k<acc.length)acc[k]+=c.pcm.readInt16LE(i*2);}}
  const pcm=Buffer.alloc(acc.length*2);for(let i=0;i<acc.length;i++)pcm.writeInt16LE(Math.max(-32768,Math.min(32767,acc[i])),i*2);
  const stem=asset.id.slice('video-audio:'.length).replace(/\.smk$/i,''),file=path.join(out,stem+'.wav');fs.writeFileSync(file,wav(pcm));
  report.videos.push({...result,source:asset.path,sourceSha256:asset.sha256,expectedVideoRate:asset.probe.streams.find(s=>s.codec_type==='video').r_frame_rate,pcmFile:path.relative(root,file),pcmSha256:hash(fs.readFileSync(file)),framesHashes:frames,submissions:captured.map(c=>({device:c.h,timeMs:c.time-result.began,targetMs:c.target-result.began,frames:c.pcm.length/4,rate,sha256:hash(c.pcm)}))});
  console.log('Native A/V',report.videos.length,asset.id);
 }
 call('_AIL_quick_shutdown@0');host.pollAsync();assert([...host.threads.threads].every(t=>t.exited));report.status='passed';
}catch(e){report.status='failed';report.error=e.stack;process.exitCode=1;console.error(e);}
fs.writeFileSync(path.join(out,'capture.json'),JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify({status:report.status,videos:report.videos.length,error:report.error}));
