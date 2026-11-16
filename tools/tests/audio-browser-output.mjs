// Real maintained main.js, real AudioContext/MediaRecorder output; no game launch.
import assert from 'node:assert/strict';
import fs from 'node:fs';
import http from 'node:http';
import path from 'node:path';
import crypto from 'node:crypto';
import { createRequire } from 'node:module';
import { execFileSync } from 'node:child_process';
const root=path.resolve(import.meta.dirname,'../..');
const out=path.join(root,'evidence/audio-host/browser-output');fs.mkdirSync(out,{recursive:true});
const {chromium}=createRequire(path.join(root,'../A2 Racer 4/node_modules/package.json'))('playwright');
const hash=p=>crypto.createHash('sha256').update(fs.readFileSync(p)).digest('hex');
const served=new Map();
const server=http.createServer((req,res)=>{
 const url=new URL(req.url,'http://fixture');let file;
 if(url.pathname==='/')file=path.join(root,'public/index.html');
 else if(url.pathname.startsWith('/src/'))file=path.join(root,'source',url.pathname.slice(5));
 if(!file||!file.startsWith(root+path.sep)||!fs.existsSync(file)){res.writeHead(404);res.end();return;}
 res.writeHead(200,{'Content-Type':file.endsWith('.html')?'text/html':file.endsWith('.js')?'text/javascript':file.endsWith('.css')?'text/css':'application/octet-stream',
  'Cross-Origin-Opener-Policy':'same-origin','Cross-Origin-Embedder-Policy':'require-corp','Cross-Origin-Resource-Policy':'same-origin','Cache-Control':'no-store'});
 const bytes=fs.readFileSync(file);served.set(path.relative(root,file),{sha256:crypto.createHash('sha256').update(bytes).digest('hex'),bytes});
 res.end(bytes);
});
await new Promise(r=>server.listen(0,'127.0.0.1',r));
const browser=await chromium.launch({executablePath:'/usr/bin/google-chrome',headless:true});
const cases=[];
try{
 const context=await browser.newContext({viewport:{width:800,height:360},deviceScaleFactor:2});
 const page=await context.newPage();const errors=[];page.on('pageerror',e=>errors.push(String(e)));
 await page.goto(`http://127.0.0.1:${server.address().port}/?debug&audio-test`);
 await page.waitForFunction(()=>window.__audioTest&&window.__audioCapture);
 // Expose the ordinary toolbar without invoking the original game start button.
 await page.evaluate(()=>{document.querySelector('#start').hidden=true;});
 // A trusted UI gesture initializes and resumes the real page audio context.
 await page.locator('#b-mute').click();await page.locator('#b-mute').click();
 assert.equal((await page.evaluate(()=>__game.state())).audio.context,'running');
 assert.equal((await page.evaluate(()=>__game.state())).running,false);
 await page.evaluate(()=>{
  window.toneFixture=(spec)=>{
   const frames=Math.round(spec.rate*spec.seconds),align=spec.channels*spec.bits/8;
   const pcm=new Uint8Array(frames*align),view=new DataView(pcm.buffer);
   for(let k=0;k<frames;k++)for(let c=0;c<spec.channels;c++){
    const envelope=Math.min(1,k/(spec.rate*.005),(frames-1-k)/(spec.rate*.005));
    const v=.25*envelope*Math.sin(2*Math.PI*spec.frequencies[c]*k/spec.rate);
    if(spec.bits===8)pcm[k*align+c]=Math.round(128+127*v);
    else view.setInt16(k*align+c*2,Math.round(32767*v),true);
   }
   return {pcm,fmt:{rate:spec.rate,bits:spec.bits,channels:spec.channels,align}};
  };
 });
 async function volume(value){await page.locator('#s-vol').evaluate((el,value)=>{el.value=String(value);el.dispatchEvent(new Event('input',{bubbles:true}));},value);}
 async function record(name,spec,{masterVolume=100,deviceVolume=[1,1],mute=false,interrupt=null,queued=null,queuedJitterMs=0}={}){
  await volume(masterVolume);
  if(mute)await page.locator('#b-mute').click();
  await page.evaluate(()=>__audioCapture.start());
  await page.waitForTimeout(120);
  const submitted=await page.evaluate(async({name,spec,deviceVolume,queued,queuedJitterMs})=>{
   const h=100,first=toneFixture(spec);__audioTest.submit({op:'open',h,fmt:first.fmt});
   __audioTest.submit({op:'volume',h,l:deviceVolume[0],r:deviceVolume[1]});
   const target=performance.timeOrigin+performance.now()+40;
   __audioCapture.mark('fixture',{name,spec,deviceVolume,expectedTargetEpochMs:target});
   __audioTest.submit({op:'submit',h,pcm:first.pcm,targetEpochMs:target});
   if(queued){
    if(queuedJitterMs)await new Promise(resolve=>setTimeout(resolve,80));
    const second=toneFixture(queued);
    __audioTest.submit({op:'submit',h,pcm:second.pcm,targetEpochMs:target+(queuedJitterMs?spec.seconds*1000+queuedJitterMs:0)});
   }
   return __game.state();
  },{name,spec,deviceVolume,queued,queuedJitterMs});
  if(interrupt){
   await page.waitForTimeout(350);
   await page.evaluate(op=>{__audioCapture.mark('fixture-interrupt',{op});__audioTest.submit({op,h:100});},interrupt);
   await page.waitForTimeout(220);
  }else await page.waitForTimeout((spec.seconds+(queued?.seconds||0))*1000+220);
  const ended=await page.evaluate(()=>__game.state());
  if(interrupt==='close')assert(!ended.audio.devices.some(d=>d.handle===100));
  else assert.equal(ended.audio.devices.find(d=>d.handle===100).sources,0,'completed/reset sources are removed');
  const capture=await page.evaluate(()=>__audioCapture.stop());
  const webm=path.join(out,name+'.webm'),wav=path.join(out,name+'.wav');
  fs.writeFileSync(webm,Buffer.from(capture.base64,'base64'));
  execFileSync('ffmpeg',['-hide_banner','-loglevel','error','-y','-i',webm,'-c:a','pcm_s16le',wav]);
  await page.evaluate(()=>__audioTest.submit({op:'close',h:100}));
  const result={name,spec,masterVolume,deviceVolume,mute,interrupt,queued,queuedJitterMs,submitted,ended,mimeType:capture.mimeType,events:capture.events,
   webm:path.relative(root,webm),wav:path.relative(root,wav),webmSha256:hash(webm),wavSha256:hash(wav)};
  cases.push(result);fs.writeFileSync(path.join(out,name+'.json'),JSON.stringify(result,null,2)+'\n');
 }
 const stereo={rate:22050,bits:16,channels:2,seconds:.65,frequencies:[440,880]};
 await record('stereo16-full',stereo);
 await record('stereo16-half',stereo,{masterVolume:50});
 await record('stereo16-device-channels',stereo,{deviceVolume:[.25,.75]});
 await record('stereo16-muted',stereo,{mute:true});
 await record('stereo8-rate',{rate:11025,bits:8,channels:2,seconds:.65,frequencies:[330,660]});
 await record('mono8-upmix',{rate:11025,bits:8,channels:1,seconds:.65,frequencies:[220]});
 await record('queued-contiguous',{...stereo,seconds:.30},{queued:{...stereo,seconds:.30,frequencies:[550,1100]}});
 await record('delayed-queued-contiguous',{...stereo,seconds:.30},{queued:{...stereo,seconds:.30,frequencies:[550,1100]},queuedJitterMs:12});
 await record('reset-stops-sources',{...stereo,seconds:1.2},{interrupt:'reset'});
 await record('close-stops-sources',{...stereo,seconds:1.2},{interrupt:'close'});
 assert.deepEqual(errors,[]);
 const report={scope:'Real browser output of maintained main.js with synthetic known PCM; no original game or activity launched. Focus/pause tested separately by the root on the selected race.',
  browser:browser.version(),viewport:'800x360 DPR2',trustedAudioUnlock:true,startOverlayHiddenByFixture:true,
  files:[...served.entries()].map(([p,r])=>({path:p,sha256:r.sha256})).concat([{path:'tools/tests/audio-browser-output.mjs',sha256:hash(path.join(root,'tools/tests/audio-browser-output.mjs'))}]),cases,errors};
 fs.writeFileSync(path.join(out,'tested-main.js'),served.get('source/web/main.js').bytes);
 fs.writeFileSync(path.join(out,'captures.json'),JSON.stringify(report,null,2)+'\n');
 console.log(JSON.stringify({captures:cases.length,sourceErrors:errors.length,gameStarted:false,out}));
}finally{await browser.close();await new Promise(r=>server.close(r));}
