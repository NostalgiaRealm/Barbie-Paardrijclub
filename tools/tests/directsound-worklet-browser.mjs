// Isolated browser, maintained page and actual Worklet/device/master graph.
// No original game startup, profile, dist build, or other browser is touched.
import assert from 'node:assert/strict';
import fs from 'node:fs';
import http from 'node:http';
import path from 'node:path';
import crypto from 'node:crypto';
import { chromium } from 'playwright';
import { bundleEntry } from '../bundle.mjs';
import {execFileSync} from 'node:child_process';
const root=path.resolve(import.meta.dirname,'../..'),out=process.env.AUDIO_WORKLET_OUT || path.join(root,'evidence/audio-host/directsound-worklet/browser');fs.mkdirSync(out,{recursive:true});
const worklet=await bundleEntry('directsound-worklet');
const sha=b=>crypto.createHash('sha256').update(b).digest('hex'),served=new Map();
const server=http.createServer((req,res)=>{const url=new URL(req.url,'http://fixture');let file;if(url.pathname==='/')file=path.join(root,'public/index.html');else if(url.pathname.startsWith('/src/'))file=path.join(root,'source',url.pathname.slice(5));if(!file||!file.startsWith(root+path.sep)||!fs.existsSync(file)){res.writeHead(404);res.end();return;}const bytes=url.pathname==='/src/web/directsound-worklet.js'?worklet:fs.readFileSync(file);served.set(path.relative(root,file),sha(bytes));res.writeHead(200,{'Content-Type':file.endsWith('.html')?'text/html':file.endsWith('.js')?'text/javascript':file.endsWith('.css')?'text/css':'application/octet-stream','Cross-Origin-Opener-Policy':'same-origin','Cross-Origin-Embedder-Policy':'require-corp','Cross-Origin-Resource-Policy':'same-origin','Cache-Control':'no-store'});res.end(bytes);});
await new Promise(r=>server.listen(0,'127.0.0.1',r));const browser=await chromium.launch({executablePath:process.env.CHROME_BIN || '/usr/bin/google-chrome',headless:true});const cases=[];let errors=[];
try{
 const context=await browser.newContext({viewport:{width:800,height:360},deviceScaleFactor:2}),page=await context.newPage();page.on('pageerror',e=>errors.push(String(e)));
 await page.goto(`http://127.0.0.1:${server.address().port}/?debug&audio-test`);
 await page.waitForFunction(()=>window.__audioTest&&window.__audioCapture);
 await page.evaluate(()=>document.querySelector('#start').hidden=true);
 const mute=page.locator('#b-mute');
 for (const [step,muted] of [false,true,false].entries()) {
   if(step) await mute.click();
   assert.equal(await mute.getAttribute('aria-pressed'),String(muted));
   assert.equal(await mute.locator('.sound-waves').isVisible(),!muted);
   assert.equal(await mute.locator('.sound-off').isVisible(),muted);
 }
 await page.evaluate(async()=>{
  await __audioTest.prepareDirectSound();window.protocol=await import('/src/host/audio-ring.js');
  window.fixture={id:100,make(spec){const frames=Math.round(spec.rate*spec.seconds),format={rate:spec.rate,bits:spec.bits,channels:spec.channels,align:spec.bits*spec.channels/8},bytes=new Uint8Array(frames*format.align),dv=new DataView(bytes.buffer);for(let i=0;i<frames;i++)for(let c=0;c<spec.channels;c++){const freq=spec.split&&i>=frames/2?spec.split[c]:spec.frequencies[c],v=.25*Math.sin(2*Math.PI*freq*i/spec.rate);if(spec.bits===8)bytes[i*format.align+c]=Math.round(128+128*v);else dv.setInt16(i*format.align+c*2,Math.round(32768*v),true);}return {format,bytes};},start(spec){const {createRingStorage,commitRingStorage,createRingControl}=protocol,{format,bytes}=this.make(spec);this.id++;this.s=createRingStorage(bytes.length,this.id);commitRingStorage(this.s,bytes);const c=createRingControl(format);this.c=c.control;this.format=format;this.playSerial=0;this.seekSerial=0;__audioTest.directSoundMessage({op:'register',id:this.id,storageId:this.s.id,pcm:this.s.buffer,control:c.buffer,format});},command(values){protocol.ringCommand(this.c,values.map(([key,value])=>[protocol.RING[key],value]));},play(loop=true){this.command([['FLAGS',loop?3:1],['PLAY_SERIAL',++this.playSerial]]);},stop(){this.command([['FLAGS',0]]);},seek(frame){this.command([['SEEK_FRAME',frame],['SEEK_SERIAL',++this.seekSerial]]);},state(){return Object.fromEntries(Object.entries(protocol.RING).map(([k,v])=>[k,Atomics.load(this.c,v)]));},remove(){__audioTest.directSoundMessage({op:'remove',id:this.id});}};
 });
 assert.equal((await page.evaluate(()=>__game.state())).running,false);
 const clock=await page.evaluate(()=>__audioTest.audioClock());
 async function setVolume(v){await page.locator('#s-vol').evaluate((el,v)=>{el.value=String(v);el.dispatchEvent(new Event('input',{bubbles:true}));},v);}
 async function capture(name,spec,opts={},actions=null){
  await setVolume(opts.master??100);await page.evaluate(lr=>__audioTest.submit({op:'volume',h:0,l:lr[0],r:lr[1]}),opts.globalLR??[1,1]);if(opts.mute)await page.locator('#b-mute').click();
  await page.evaluate(()=>__audioCapture.start());await page.waitForTimeout(100);await page.evaluate(spec=>fixture.start(spec),spec);await page.waitForFunction(()=>fixture.state().READY===1);const before=await page.evaluate(()=>fixture.state());
  await page.evaluate(opts=>{if(opts.frequency)fixture.command([['FREQUENCY',opts.frequency]]);if(opts.volume||opts.pan)fixture.command([['VOLUME_DB',opts.volume??0],['PAN_DB',opts.pan??0]]);__audioCapture.mark('fixture-play',{name:opts.name});fixture.play(opts.loop);},{...opts,name,loop:!!opts.loop});
  let extra={};if(actions)extra=await actions(page);else await page.waitForTimeout((opts.loop?.7:spec.seconds*spec.rate/(opts.frequency??spec.rate)+.15)*1000);
  const beforeStop=await page.evaluate(()=>fixture.state());
  if(!opts.loop&&!actions){assert.equal(beforeStop.STATUS,0);assert.equal(beforeStop.END_COUNT,1);assert.equal(beforeStop.CURSOR_FRAME,0);const expected=Math.ceil(spec.seconds*spec.rate*clock.sampleRate/(opts.frequency??spec.rate));assert(Math.abs(beforeStop.RENDERED_FRAMES-expected)<=1,`${name} consumed ${beforeStop.RENDERED_FRAMES}, expected ${expected}`);}
  await page.evaluate(()=>{__audioCapture.mark('fixture-stop');fixture.stop();});await page.waitForTimeout(80);const stopped=await page.evaluate(()=>fixture.state());assert.equal(stopped.STATUS,0);await page.evaluate(()=>fixture.remove());await page.waitForFunction(()=>fixture.state().READY===-1);await page.waitForTimeout(60);
  const capture=await page.evaluate(()=>__audioCapture.stop());if(opts.mute)await page.locator('#b-mute').click();const file=path.join(out,name);fs.writeFileSync(file+'.webm',Buffer.from(capture.base64,'base64'));execFileSync('ffmpeg',['-v','error','-y','-i',file+'.webm','-acodec','pcm_s16le',file+'.wav']);
  cases.push({name,spec,options:opts,before,beforeStop,stopped,extra,events:capture.events,wav:path.relative(root,file+'.wav'),wavSha256:sha(fs.readFileSync(file+'.wav')),webmSha256:sha(fs.readFileSync(file+'.webm'))});
 }
 const stereo={bits:16,channels:2,rate:11025,seconds:.6,frequencies:[400,600]};
 await capture('stereo16-nonloop',stereo);
 await capture('mono8-nonloop',{bits:8,channels:1,rate:22050,seconds:.6,frequencies:[500]});
 await capture('stereo8-nonloop',{...stereo,bits:8,rate:22050});
 await capture('mono16-nonloop',{bits:16,channels:1,rate:44100,seconds:.6,frequencies:[700]});
 await capture('frequency-double',{...stereo,rate:22050,seconds:.2,frequencies:[300,450]},{loop:true,frequency:44100});
 await capture('buffer-gain-pan',{...stereo,seconds:.2},{loop:true,volume:-602,pan:-602});
 await capture('global-left-right',{...stereo,seconds:.2},{loop:true,globalLR:[.25,.75]});
 await capture('master-quarter',{...stereo,seconds:.2},{loop:true,master:25});
 await capture('master-mute',{...stereo,seconds:.2},{loop:true,mute:true});
 await capture('loop-page-stall',{...stereo,rate:44100,seconds:.2},{loop:true},async p=>{await p.waitForTimeout(250);const block=await p.evaluate(()=>{const before=fixture.state(),begin=performance.now();__audioCapture.mark('fixture-main-block-start');while(performance.now()-begin<100){}const after=fixture.state(),elapsed=performance.now()-begin;__audioCapture.mark('fixture-main-block-end');return {before,after,elapsed};});assert(block.after.RENDERED_FRAMES-block.before.RENDERED_FRAMES>=clock.sampleRate*.075);assert.equal(block.after.STATUS,3);await p.waitForTimeout(650);return {block};});
 await capture('stop-seek-reset-resume',{bits:16,channels:1,rate:22050,seconds:2,frequencies:[400],split:[800]},{loop:true},async p=>{await p.waitForTimeout(300);await p.evaluate(()=>{__audioCapture.mark('fixture-pause');fixture.stop();});await p.waitForTimeout(40);const first=await p.evaluate(()=>fixture.state());await p.waitForTimeout(180);const frozen=await p.evaluate(()=>fixture.state());assert.equal(first.CURSOR_FRAME,frozen.CURSOR_FRAME);assert.equal(first.RENDERED_FRAMES,frozen.RENDERED_FRAMES);await p.evaluate(()=>{fixture.seek(22050);__audioCapture.mark('fixture-seek-resume',{frame:22050});fixture.play(true);});await p.waitForTimeout(350);const resumed=await p.evaluate(()=>fixture.state());assert.equal(resumed.APPLIED_SEEK,1);assert(resumed.CURSOR_FRAME>=22050);await p.evaluate(()=>{fixture.stop();fixture.seek(0);});await p.waitForTimeout(30);const reset=await p.evaluate(()=>fixture.state());assert.equal(reset.CURSOR_FRAME,0);assert.equal(reset.STATUS,0);assert.equal(reset.APPLIED_SEEK,2);return {first,frozen,resumed,reset};});
 await capture('unlock-mirror-busy-writer',{bits:16,channels:1,rate:22050,seconds:.2,frequencies:[400]},{loop:true},async p=>{await p.waitForTimeout(300);const before=await p.evaluate(()=>{const v=fixture.make({bits:16,channels:1,rate:22050,seconds:.2,frequencies:[800]});Atomics.add(fixture.s.header,protocol.PCM.SEQUENCE,1);fixture.s.bytes.set(v.bytes);__audioCapture.mark('fixture-unlock-begin');return fixture.state();});await p.waitForTimeout(120);const busy=await p.evaluate(()=>fixture.state());assert(busy.SNAPSHOT_RETRIES>before.SNAPSHOT_RETRIES);assert(busy.RENDERED_FRAMES>before.RENDERED_FRAMES);await p.evaluate(()=>{Atomics.add(fixture.s.header,protocol.PCM.SEQUENCE,1);__audioCapture.mark('fixture-unlock-commit');});await p.waitForTimeout(400);return {before,busy};});
 assert.equal(errors.length,0,errors.join('\n'));assert.equal((await page.evaluate(()=>__game.state())).audio.directSound.length,0);assert.equal((await page.evaluate(()=>__game.state())).running,false);
 const report={schema:1,pass:true,scope:'Actual maintained main graph and independent AudioWorklet, controlled PCM only; no gameplay. Captures independently measured by measure-directsound-worklet.py.',browser:browser.version(),clock,scriptSha256:sha(fs.readFileSync(import.meta.filename)),served:Object.fromEntries(served),errors,cases};fs.writeFileSync(path.join(out,'captures.json'),JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify({pass:true,cases:cases.length,clock}));
}finally{await browser.close();await new Promise(r=>server.close(r));}
