// Exercises the real recompiled Miles driver/mixer and its original callbacks.
// This is audio-only; it does not navigate an additional gameplay activity.
import fs from 'node:fs';
import path from 'node:path';
import {createHash} from 'node:crypto';
import assert from 'node:assert/strict';
import {createGame} from '../../source/host/runtime.js';
import {nativeRingPlatform} from './native-ring-platform.mjs';
const root=path.resolve(import.meta.dirname,'../..');
const meta=JSON.parse(fs.readFileSync(path.join(root,'public/game/barbie.meta.json'))),wasm=await WebAssembly.compile(fs.readFileSync(path.join(root,'public/game/barbie.wasm'))),codeMap=new Uint8Array(fs.readFileSync(path.join(root,'public/game/barbie.codemap.bin')));
const ledger=JSON.parse(fs.readFileSync(path.join(root,'original-game-decompiled/authored-content/native-evidence/expanded-asset-ledger.json')));
let clock=0,ringDevice=null;const formats=new Map(),chunks=[],events=[],logs=[],recentApi=[];
const driver=process.env.BARBIE_AUDIO_DRIVER==='ring'?'ring':'pcm';
const evidencePath=name=>'evidence/audio-host/'+name+(driver==='ring'?'-ring':'');
const advance=ms=>{clock+=Math.max(0,ms);if(clock>7200000)throw new Error('Native audio probe exceeded two virtual hours');ringDevice?.advance();};
const platform={log:s=>{logs.push(s);console.log(s);},nowMs:()=>{advance(.001);return clock;},wallClockMs:()=>Date.UTC(2026,10,13)+clock,sleep:advance,waitForInput:advance,idle:()=>advance(1),wake:()=>{},
 screen:{width:640,height:480,pixels:new Uint8Array(640*480),palette:new Uint32Array(256),markDirty:()=>{},present:()=>{},paletteChanged:()=>{}},input:{poll:()=>null},
 audio:{latencyMs:0,open:(h,f)=>formats.set(h,{...f}),submit:(h,pcm,delay)=>chunks.push({h,time:clock,delay,format:formats.get(h),pcm:Buffer.from(pcm)}),reset:h=>events.push({kind:'reset',h,time:clock}),close:h=>events.push({kind:'close',h,time:clock}),setVolume:(l,r)=>events.push({kind:'volume',l,r,time:clock})},
 text:{metrics:()=>({height:16,ascent:12,descent:4,aveWidth:8,maxWidth:8}),width:(f,s)=>s.length*8,raster:()=>({w:1,h:1,alpha:new Uint8Array(1)})},settings:new Map(),saveSettings:()=>{},persistFile:()=>{},messageBox:()=>1,beep:()=>{},showHelp:()=>{},canPrint:()=>false,printPage:()=>{},cursorChanged:()=>{},showDialog:()=>{},hideDialog:()=>{}};
if(driver==='ring'){ringDevice=nativeRingPlatform(platform.audio,formats,()=>clock);platform.audio.directSound=ringDevice.directSound;}
export const skipCatalog = process.env.SKIP_EDITION ? JSON.parse(fs.readFileSync(path.join(root,'game-inputs/catalog.json'))) : null;
const edition = skipCatalog?.editions[process.env.SKIP_EDITION];
if (skipCatalog) assert(edition?.edition, 'Unknown SKIP_EDITION');
const options = edition && {edition:edition.edition,strings:edition.strings};
const game=await createGame({wasm,meta,codeMap,platform,files:[],options}),{m,host}=game;
m.traceApi=id=>{recentApi.push(m.thunkNames[id]);if(recentApi.length>30)recentApi.shift();};
const module=meta.modules.find(x=>x.file.toLowerCase()==='mss32.dll'),smack=meta.modules.find(x=>x.file.toLowerCase()==='smackw32.dll');
const exp=(mod,name)=>{const x=mod.exports.find(e=>e[1]===name);assert(x,'Missing native export '+name);return x[2];};
const call=(name,args=[])=>m.call(exp(module,name),args),lastError=()=>m.cstr(call('_AIL_last_error@0'));

export {root,meta,ledger,game,m,host,platform,formats,chunks,events,logs,recentApi,module,smack,exp,call,lastError,driver,evidencePath,ringDevice};
export const time=()=>clock;
