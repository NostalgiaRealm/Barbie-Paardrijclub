// Isolated audio/video fixture: real original Smacker/Miles with a real worker clock.
import {createGame} from '../../source/host/runtime.js';
import {playNativeVideo} from './native-av-core.mjs';
import {RING} from '../../source/host/audio-ring.js';
self.onmessage=async()=>{
 try{
  const [wasm,meta,codeMap,bytes]=await Promise.all([
   fetch('/game/barbie.wasm').then(r=>r.arrayBuffer()).then(b=>WebAssembly.compile(b)),
   fetch('/game/barbie.meta.json').then(r=>r.json()),fetch('/game/barbie.codemap.bin').then(r=>r.arrayBuffer()),fetch('/original-intro.smk').then(r=>r.arrayBuffer())]);
  const start=performance.now(),cell=new Int32Array(new SharedArrayBuffer(4)),now=()=>performance.now()-start;
  const pause=ms=>{const end=performance.now()+ms;while(performance.now()<end)Atomics.wait(cell,0,0,end-performance.now());};
  const postAudio=(op,extra={})=>postMessage({type:'audio',op,...extra});
  const platform={nowMs:now,wallClockMs:()=>Date.now(),sleep:pause,waitForInput:pause,idle:()=>pause(1),wake:()=>{},log:s=>postMessage({type:'log',s}),
   screen:{width:640,height:480,pixels:new Uint8Array(640*480),palette:new Uint32Array(256),markDirty:()=>{},present:()=>{},paletteChanged:()=>{}},input:{poll:()=>null},
   audio:{directSound:{register:descriptor=>{const control=new Int32Array(descriptor.control);postMessage({type:'directsound',op:'register',...descriptor});const deadline=performance.now()+30000;while(Atomics.load(control,RING.READY)===0){if(performance.now()>deadline)throw new Error('AudioWorklet registration timed out');Atomics.wait(control,RING.READY,0,100);}if(Atomics.load(control,RING.READY)!==1||Atomics.load(control,RING.ERROR))throw new Error('AudioWorklet registration failed');},remove:id=>postMessage({type:'directsound',op:'remove',id})},latencyMs:20,open:(h,fmt)=>postAudio('open',{h,fmt}),submit:(h,pcm,delayMs=0)=>{const bytes=new Uint8Array(pcm);postMessage({type:'audio',op:'submit',h,pcm:bytes,targetEpochMs:performance.timeOrigin+performance.now()+delayMs},[bytes.buffer]);},reset:h=>postAudio('reset',{h}),close:h=>postAudio('close',{h}),setVolume:(l,r)=>postAudio('volume',{l,r})},
   text:{metrics:()=>({height:16,ascent:12,descent:4,aveWidth:8,maxWidth:8}),width:(f,s)=>s.length*8,raster:()=>({w:1,h:1,alpha:new Uint8Array(1)})},settings:new Map(),saveSettings:()=>{},persistFile:()=>{},messageBox:()=>1,beep:()=>{},showHelp:()=>{},canPrint:()=>false,printPage:()=>{},cursorChanged:()=>{},showDialog:()=>{},hideDialog:()=>{}};
  const game=await createGame({wasm,meta,codeMap:new Uint8Array(codeMap),platform,files:[]}),{m,host}=game;
  const module=name=>meta.modules.find(x=>x.file.toLowerCase()===name),address=(mod,name)=>mod.exports.find(x=>x[1]===name)[2];
  const miles=(name,args=[])=>m.call(address(module('mss32.dll'),name),args),smackCall=(name,args=[])=>m.call(address(module('smackw32.dll'),name),args);
  host.initializeModules();miles('_AIL_set_preference@8',[1,16]);if(miles('_AIL_quick_startup@20',[1,0,22050,16,2])!==1)throw new Error('Original Miles startup failed');
  const handles=host.heap.alloc(12,true);miles('_AIL_quick_handles@12',[handles,handles+4,handles+8]);smackCall('_SmackSoundUseMSS@4',[m.u32[handles>>>2]]);
  postMessage({type:'ready'});
  const result=playNativeVideo({game,m,host,smackCall,bytes,name:'Intro.smk',now,onFrame:f=>{
   const pixels=new Uint8Array(f.pixels),palette=new Uint8Array(f.palette);
   postMessage({type:'frame',frame:f.frame,width:f.width,height:f.height,readyMs:f.readyMs,decodedMs:f.decodedMs,epochMs:performance.timeOrigin+performance.now(),pixels,palette},[pixels.buffer,palette.buffer]);
  }});
  miles('_AIL_quick_shutdown@0');host.pollAsync();if([...host.threads.threads].some(t=>!t.exited))throw new Error('Miles worker did not stop');postMessage({type:'done',result});
 }catch(e){postMessage({type:'error',error:e.stack});}
};
