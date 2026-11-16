// Isolated actual Intro native decoder -> browser audio graph and frame canvas.
import fs from 'node:fs';import path from 'node:path';import http from 'node:http';import assert from 'node:assert/strict';import {createHash} from 'node:crypto';import {createRequire} from 'node:module';import {execFileSync} from 'node:child_process';
const root=path.resolve(import.meta.dirname,'../..'),out=path.join(root,'evidence/audio-host/browser-av-ring');fs.mkdirSync(out,{recursive:true});
const {chromium}=createRequire(path.join(root,'../A2 Racer 4/node_modules/package.json'))('playwright');
const sha=b=>createHash('sha256').update(b).digest('hex'),served=new Map();
const server=http.createServer((req,res)=>{
 const pathname=new URL(req.url,'http://fixture').pathname;
 const relative=pathname==='/'?'public/index.html':pathname.startsWith('/src/')?'source/'+pathname.slice(5):pathname.startsWith('/tools/audio/')?pathname.slice(1):pathname.startsWith('/source/host/')?pathname.slice(1):pathname.startsWith('/game/')?'public'+pathname:pathname==='/original-intro.smk'?'original-game-decompiled/original/disc/Resources/SMK/Intro.smk':null;
 const file=relative?path.resolve(root,relative):null;if(!file||!file.startsWith(root+path.sep)||!fs.existsSync(file)){res.writeHead(404);res.end();return;}
 const bytes=fs.readFileSync(file);served.set(relative,sha(bytes));res.writeHead(200,{'Content-Type':file.endsWith('.html')?'text/html':/\.(m?js)$/.test(file)?'text/javascript':file.endsWith('.css')?'text/css':file.endsWith('.wasm')?'application/wasm':'application/octet-stream','Cross-Origin-Opener-Policy':'same-origin','Cross-Origin-Embedder-Policy':'require-corp','Cross-Origin-Resource-Policy':'same-origin','Cache-Control':'no-store'});res.end(bytes);
});
await new Promise(r=>server.listen(0,'127.0.0.1',r));const browser=await chromium.launch({executablePath:'/usr/bin/google-chrome',headless:true});
try{
 const context=await browser.newContext({viewport:{width:1000,height:600}}),page=await context.newPage(),errors=[];page.on('pageerror',e=>errors.push(e.stack));
 await page.goto(`http://127.0.0.1:${server.address().port}/?debug&audio-test`);await page.waitForFunction(()=>window.__audioTest&&window.__audioCapture);
 await page.evaluate(()=>{document.querySelector('#start').hidden=true;});await page.locator('#b-mute').click();await page.locator('#b-mute').click();
 assert.equal((await page.evaluate(()=>__game.state())).audio.context,'running');
 await page.evaluate(async()=>{
  await __audioTest.prepareDirectSound();
  __audioCapture.start();const canvas=document.createElement('canvas');canvas.width=640;canvas.height=480;canvas.style.cssText='position:fixed;top:0;left:0;z-index:9999;width:640px;height:480px';document.body.append(canvas);const ctx=canvas.getContext('2d');
  window.avFixture={frames:[],done:false,error:null};const worker=new Worker('/tools/audio/browser-av-worker.mjs',{type:'module'});avFixture.worker=worker;
  worker.onmessage=({data:d})=>{
   if(d.type==='audio')__audioTest.submit(d);
   else if(d.type==='directsound')__audioTest.directSoundMessage(d);
   else if(d.type==='frame'){
    const image=ctx.createImageData(d.width,d.height);for(let i=0;i<d.pixels.length;i++){const p=d.pixels[i]*3,j=i*4;image.data[j]=d.palette[p];image.data[j+1]=d.palette[p+1];image.data[j+2]=d.palette[p+2];image.data[j+3]=255;}ctx.putImageData(image,0,0);
    const record={frame:d.frame,readyMs:d.readyMs,decodedMs:d.decodedMs,workerEpochMs:d.epochMs,presentEpochMs:performance.timeOrigin+performance.now()};avFixture.frames.push(record);__audioCapture.mark('native-frame-present',record);
   }else if(d.type==='done'){avFixture.result=d.result;avFixture.done=true;__audioCapture.mark('native-video-done');}
   else if(d.type==='error'){avFixture.error=d.error;avFixture.done=true;}
  };worker.postMessage({});
 });
 await page.waitForFunction(()=>avFixture.frames.length>50||avFixture.done,{},{timeout:60000});await page.screenshot({path:path.join(out,'intro-native-frame.png')});
 await page.waitForFunction(()=>avFixture.done,{},{timeout:120000});const data=await page.evaluate(async()=>{const capture=await __audioCapture.stop();avFixture.worker.terminate();return {capture,frames:avFixture.frames,result:avFixture.result,error:avFixture.error,state:__game.state()};});
 assert(!data.error,data.error);assert.equal(data.frames.length,420);assert.deepEqual(errors,[]);assert.equal(data.state.running,false);
 const webm=path.join(out,'intro.webm'),wav=path.join(out,'intro.wav');fs.writeFileSync(webm,Buffer.from(data.capture.base64,'base64'));delete data.capture.base64;execFileSync('ffmpeg',['-v','error','-y','-i',webm,'-c:a','pcm_s16le',wav]);
 const report={status:'passed',scope:'Original native Smacker/Miles Intro playback in an isolated real-time browser worker, actual maintained shared-ring DirectSound AudioWorklet graph and visible decoded frame canvas. Registration uses the hardware READY handshake. No game/activity is launched; physical speakers and full campaign video behavior are not claimed.',browser:browser.version(),files:[...served].map(([path,sha256])=>({path,sha256})),...data,webmSha256:sha(fs.readFileSync(webm)),wavSha256:sha(fs.readFileSync(wav)),errors};
 fs.writeFileSync(path.join(out,'capture.json'),JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify({status:'passed',frames:data.frames.length,browser:browser.version()}));
}finally{await browser.close();await new Promise(r=>server.close(r));}
