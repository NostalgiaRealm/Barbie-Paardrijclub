// Measures the exact device kernel separately from game/page CPU emulation.
import fs from 'node:fs';
import path from 'node:path';
import http from 'node:http';
import {createRequire} from 'node:module';
import {createHash} from 'node:crypto';
import {startWorkerThrottle} from './worker-throttle.mjs';
const root=path.resolve(import.meta.dirname,'../..'),out=path.join(root,'evidence/performance/worklet-cost');fs.mkdirSync(out,{recursive:true});
const {chromium}=createRequire(path.join(root,'../A2 Racer 4/node_modules/package.json'))('playwright');
const helper=`import {DirectSoundRenderer} from '/source/web/directsound-worklet.js';
import {createRingStorage,commitRingStorage,createRingControl,ringCommand,RING,RING_FLAGS} from '/source/host/audio-ring.js';
export function fixture(voices){const renderer=new DirectSoundRenderer(48000),messages=[],controls=[],storages=[];
 for(let i=0;i<voices;i++){const bits=i%2?16:8,channels=i%3?1:2,format={tag:1,rate:i%2?44100:22050,bits,channels,align:bits/8*channels};const storage=createRingStorage(32768,i+1),pcm=new Uint8Array(32768);for(let j=0;j<pcm.length;j++)pcm[j]=(j*73+i*17)&255;commitRingStorage(storage,pcm);const c=createRingControl(format);ringCommand(c.control,[[RING.FLAGS,3],[RING.FREQUENCY,format.rate],[RING.PLAY_SERIAL,1]]);const message={h:i+1,format,storageId:i+1,pcm:storage.buffer,control:c.buffer};renderer.attach(message);messages.push(message);controls.push(c.control);storages.push(storage);}
 return {renderer,messages,controls,storages};}
export function benchmark(voices,quanta=12000,commits=false){const f=fixture(voices),left=new Float32Array(128),right=new Float32Array(128);for(let i=0;i<500;i++)f.renderer.render(left,right);const start=performance.now();for(let i=0;i<quanta;i++){if(commits)for(const s of f.storages)commitRingStorage(s,s.bytes);f.renderer.render(left,right);}const elapsed=performance.now()-start;return {voices,quanta,commits,elapsedMs:elapsed,msPerQuantum:elapsed/quanta,quantumBudgetMs:128/48000*1000,budgetFraction:elapsed/quanta/(128/48000*1000),checksum:left.reduce((a,b)=>a+b,0),frames:f.controls.map(c=>Atomics.load(c,RING.RENDERED_FRAMES))};}
`;
const worker=`import {benchmark} from '/fixture.mjs';globalThis.run=benchmark;globalThis.busy=()=>{let x=1;const t=performance.now();for(let i=0;i<50000000;i++)x=(Math.imul(x,1664525)+1013904223)|0;return {ms:performance.now()-t,x};};`;
const pageSource=`<!doctype html><button id="start">Audio</button><script type="module">import {fixture} from '/fixture.mjs';import {RING} from '/source/host/audio-ring.js';window.startAudio=async(voices)=>{const context=new AudioContext({sampleRate:48000,latencyHint:'interactive'});await context.audioWorklet.addModule('/source/web/directsound-worklet.js');const node=new AudioWorkletNode(context,'barbie-directsound',{numberOfInputs:0,numberOfOutputs:1,outputChannelCount:[2]});const fixtureData=fixture(voices),messages=[];node.port.onmessage=e=>messages.push(e.data);node.connect(context.destination);for(const m of fixtureData.messages)node.port.postMessage({op:'attach',...m});await context.resume();window.audio={context,node,fixtureData,messages};await new Promise(r=>setTimeout(r,400));return {rate:context.sampleRate,state:context.state,messages};};window.audioStats=()=>({time:audio.context.currentTime,state:audio.context.state,frames:audio.fixtureData.controls.map(c=>Atomics.load(c,RING.RENDERED_FRAMES)),errors:audio.fixtureData.controls.map(c=>Atomics.load(c,RING.ERROR)),messages:audio.messages});window.ready=true;</script>`;
const server=http.createServer((req,res)=>{res.setHeader('Cross-Origin-Opener-Policy','same-origin');res.setHeader('Cross-Origin-Embedder-Policy','require-corp');res.setHeader('Cache-Control','no-store');let body;if(req.url==='/'){res.setHeader('Content-Type','text/html');body=pageSource;}else{res.setHeader('Content-Type','text/javascript');if(req.url==='/fixture.mjs')body=helper;else if(req.url==='/kernel-worker.js')body=worker;else{const allowed=['/source/web/directsound-worklet.js','/source/host/audio-ring.js'];if(!allowed.includes(req.url)){res.writeHead(404);res.end();return;}body=fs.readFileSync(path.join(root,req.url));}}res.end(body);});
await new Promise(r=>server.listen(0,'127.0.0.1',r));const url=`http://127.0.0.1:${server.address().port}`;
const browser=await chromium.launch({executablePath:'/usr/bin/google-chrome',headless:true,args:['--autoplay-policy=no-user-gesture-required']});let throttle;
const report={scope:'Exact production DirectSoundRenderer kernel in an isolated Chrome worker at calibrated compute slowdown, plus actual unthrottled AudioWorklet thread CPU. This does not claim CDP throttles the AudioWorklet thread.',bindings:Object.fromEntries(['source/web/directsound-worklet.js','source/host/audio-ring.js','tools/performance/worklet-cost.mjs'].map(p=>[p,createHash('sha256').update(fs.readFileSync(path.join(root,p))).digest('hex')])),samples:[],calibration:[]};
try{
 const page=await browser.newPage(),cdp=await browser.newBrowserCDPSession();report.version=await cdp.send('Browser.getVersion');await page.goto(url);await page.waitForFunction(()=>window.ready);
 const pending=page.waitForEvent('worker');await page.evaluate(()=>window.testWorker=new Worker('/kernel-worker.js',{type:'module'}));const w=await pending;await w.evaluate(()=>typeof run);
 const med=a=>a.toSorted((a,b)=>a-b)[Math.floor(a.length/2)];
 const base=[];for(let i=0;i<5;i++)base.push(await w.evaluate(()=>busy()));report.calibration.push({mode:'baseline',samples:base});const baseMs=med(base.slice(1).map(x=>x.ms));
 for(const voices of [4,16,32])for(const commits of [false,true])report.samples.push({mode:'normal',...await w.evaluate(({voices,commits})=>run(voices,12000,commits),{voices,commits})});
 let rate=6.5;
 for(let attempt=0;attempt<4;attempt++){
  throttle=await startWorkerThrottle(browser,{rate,runUs:500,expectedWorkerUrl:'/kernel-worker.js'});const warm=[];for(let i=0;i<4;i++)warm.push(await w.evaluate(()=>busy()));const factor=med(warm.slice(1).map(x=>x.ms))/baseMs;const row={attempt,rate,factor,samples:warm};report.calibration.push(row);
  if(factor>=7.6&&factor<=8.4){report.controllerRate=rate;report.measuredSlowdown=factor;break;}
  row.stop=await throttle.stop();throttle=null;rate*=8/factor;if(attempt===3)throw new Error('No verified8x calibration');
 }
 for(const voices of [4,16,32])for(const commits of [false,true])report.samples.push({mode:'worker-compute8',...await w.evaluate(({voices,commits})=>run(voices,12000,commits),{voices,commits})});
 report.throttleStop=await throttle.stop();throttle=null;
 for(const voices of [4,16,32])for(const commits of [false,true])for(let trial=0;trial<3;trial++)report.samples.push({mode:'normal-final',trial,...await w.evaluate(({voices,commits})=>run(voices,12000,commits),{voices,commits})});
 await page.evaluate(()=>testWorker.terminate());
 await page.click('#start');report.audioStart=await page.evaluate(()=>startAudio(16));
 const threadSnapshot=async()=>{const {processInfo}=await cdp.send('SystemInfo.getProcessInfo');const threads=[];for(const p of processInfo.filter(p=>['renderer','audio service','utility'].includes(p.type)))try{for(const t of fs.readdirSync(`/proc/${p.id}/task`)){const dir=`/proc/${p.id}/task/${t}`,comm=fs.readFileSync(dir+'/comm','utf8').trim();if(/audio|worklet/i.test(comm))threads.push({pid:p.id,tid:Number(t),type:p.type,comm,schedstat:fs.readFileSync(dir+'/schedstat','utf8').trim().split(/\s+/).map(Number)});}}catch{}return threads;};
 const start={wall:performance.now(),audio:await page.evaluate(()=>audioStats()),threads:await threadSnapshot()};await new Promise(r=>setTimeout(r,5000));const end={wall:performance.now(),audio:await page.evaluate(()=>audioStats()),threads:await threadSnapshot()};
 report.actualWorklet={start,end,durationMs:end.wall-start.wall,threads:end.threads.map(e=>{const s=start.threads.find(s=>s.pid===e.pid&&s.tid===e.tid);const cpuMs=s?(e.schedstat[0]-s.schedstat[0])/1e6:null,frames=end.audio.frames[0]-start.audio.frames[0],quanta=frames/128;return {...e,cpuMs,quanta,meanCpuMsPerQuantum:cpuMs===null?null:cpuMs/quanta,meanEightfoldBudgetFraction:cpuMs===null?null:(cpuMs*8/quanta)/(128/48000*1000)};})};
 await page.evaluate(()=>audio.context.close());report.status='measured';
}catch(e){report.status='failed';report.error=e.stack;process.exitCode=1;}finally{if(throttle)report.failureThrottleStop=await throttle.stop();await browser.close();await new Promise(r=>server.close(r));}
report.bindingsUnchanged=Object.entries(report.bindings).every(([p,h])=>createHash('sha256').update(fs.readFileSync(path.join(root,p))).digest('hex')===h);fs.writeFileSync(path.join(out,'report.json'),JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify(report,null,2));
