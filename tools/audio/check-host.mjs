// Boundary checks use documented WinMM/DirectSound semantics and the original
// Miles counter/list offsets, independently of the browser audio implementation.
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {installThreads} from '../../source/host/threads.js';
import {installWinmm} from '../../source/host/winmm.js';
import {installAudio} from '../../source/host/audio.js';
const memory=new ArrayBuffer(32*1024*1024),apis=new Map(),thunks=new Map(),native=new Map(),calls=[],outputs=[],freed=[];
let low=0x20000,heap=0x1000000,handle=0x100,thunk=0xf00000,clock=0,inAsync=false;
const module={file:'Mss32.dll',name:'MSS32',base:0x870000,preferredBase:0x20000000,sha256:'accfc15fa5924c5ddcc21025f35af908e4e7ed7576b664ab54d7137e45323e75'};
const m={u8:new Uint8Array(memory),u16:new Uint16Array(memory),u32:new Uint32Array(memory),i32:new Int32Array(memory),view:new DataView(memory),esp:0xe00000,layout:{TIB_BASE:0x10000},meta:{modules:[module]},
  api:(name,n,fn)=>apis.set(name,fn),lowAlloc:n=>{const p=low;low=(low+n+15)&~15;return p;},makeThunk:(name,pop,fn)=>{const p=thunk++;thunks.set(p,fn);return p;},
  call:(a,args=[])=>{calls.push({a,args});return native.has(a)?native.get(a)(...args):0;},exports:{g_ftop:new WebAssembly.Global({value:'i32',mutable:true},3),g_ftag:new WebAssembly.Global({value:'i32',mutable:true},0xaaaa),g_st0:new WebAssembly.Global({value:'f64',mutable:true},42),g_cw:new WebAssembly.Global({value:'i32',mutable:true},0x27f)},
  withNativeContext:fn=>{const values=Object.values(m.exports).map(g=>[g,g.value]);try{return fn();}finally{for(const[g,v]of values)g.value=v;}},
  cstr:p=>{let s='';while(m.u8[p])s+=String.fromCharCode(m.u8[p++]);return s;},writeCStr:(p,s)=>{for(const c of s)m.u8[p++]=c.charCodeAt(0);m.u8[p]=0;},
};
const sources=[],host={handles:new Map(),heap:{alloc:n=>{const p=heap;heap=(heap+n+15)&~15;return p;},release:p=>freed.push(p)},newHandle:o=>{const h=handle;handle+=4;host.handles.set(h,o);return h;},nowMs:()=>clock,
 addAsyncSource:s=>sources.push(s),pollAsync:()=>{if(inAsync)return;inAsync=true;try{for(const s of sources)s.poll();}finally{inAsync=false;}},nextAsyncDue:()=>Math.min(...sources.map(s=>s.nextDue())),sleep:ms=>{clock+=ms;host.pollAsync();},wake:()=>{},log:()=>{},postMessage:()=>{},audio:{open:(h,f)=>outputs.push({type:'open',h,f}),submit:(h,pcm,delay)=>outputs.push({type:'submit',h,pcm:pcm.slice(),delay}),reset:h=>outputs.push({type:'reset',h}),close:h=>outputs.push({type:'close',h}),setVolume:(l,r)=>outputs.push({type:'volume',l,r})},onAudioEvent:()=>{}};
installThreads(m,host);installWinmm(m,host);installAudio(m,host);
const api=(name,...args)=>apis.get(name.includes('!')?name:'KERNEL32.DLL!'+name)(...args),w=(name,...args)=>api('WINMM.DLL!'+name,...args),at=a=>(a+module.base-module.preferredBase)>>>0;
const alloc=n=>host.heap.alloc(n),store=(p,x)=>m.u32[p>>>2]=x;
const checks=[];function check(label,fn){fn();checks.push(label);}
check('Native timer counter, foreground suspension and private TIB/stack',()=>{
 const e=api('CreateEventA',0,1,0,0);store(at(0x2003d5bc),e);store(at(0x2003ea60),5);
 const duplicate=alloc(4);api('DuplicateHandle',0,0xfffffffe,0,duplicate,0,0,0);const foreground=m.u32[duplicate>>>2];
 let timerRuns=0;const savedESP=m.esp;store(m.layout.TIB_BASE,0x12345678);
 native.set(at(0x20001150),()=>{assert.equal(m.u32[at(0x20034054)>>>2],1);assert.equal(m.exports.g_ftop.value,timerRuns?1:0);assert.equal(m.exports.g_st0.value,timerRuns?123:0);m.exports.g_ftop.value=1;m.exports.g_st0.value=123;timerRuns++;assert.notEqual(api('GetCurrentThreadId'),1);assert.notEqual(m.esp,savedESP);assert.equal(api('SuspendThread',foreground),0);assert.equal(host.threads.main.suspended,1);assert.equal(api('ResumeThread',foreground),1);});
 const h=api('CreateThread',0,0,at(0x200012d0),0,0,0);assert.equal(host.handles.get(h).iterations,0);clock=4;host.pollAsync();assert.equal(host.handles.get(h).iterations,0);clock=5;host.pollAsync();assert.equal(host.handles.get(h).iterations,1);assert.equal(m.u32[at(0x20034054)>>>2],0);assert.equal(m.esp,savedESP);assert.equal(m.exports.g_ftop.value,3);assert.equal(m.exports.g_st0.value,42);assert.equal(m.u32[m.layout.TIB_BASE>>>2],0x12345678);
 assert.equal(api('SuspendThread',h),0);clock=20;host.pollAsync();assert.equal(host.handles.get(h).iterations,1);assert.equal(api('ResumeThread',h),1);host.pollAsync();assert.equal(host.handles.get(h).iterations,2);
 api('SetEvent',e);assert.equal(api('WaitForSingleObject',h,0),0);assert(host.handles.get(h).exited);
});
check('Native stream list and +0xbc service condition',()=>{
 const e=api('CreateEventA',0,1,0,0);store(at(0x2003e36c),e);const a=alloc(256),b=alloc(256),c=alloc(256);store(a+0xb8,b);store(b+0xb8,c);store(c+0xb8,0);store(a+0xbc,2);store(b+0xbc,1);store(c+0xbc,2);store(at(0x20036e1c),a);const seen=[];
 native.set(at(0x20008f90),(p,auto)=>{assert.equal(m.u32[at(0x20036e24)>>>2],1);assert.equal(auto,0);seen.push(p);});
 const h=api('CreateThread',0,0,at(0x20018af0),0,0,0);clock+=50;host.pollAsync();assert.deepEqual(seen,[a,c]);assert.equal(m.u32[at(0x20036e24)>>>2],0);api('SetEvent',e);host.pollAsync();assert(host.handles.get(h).exited);
 assert.throws(()=>api('CreateThread',0,0,0xdeadbeef,0,0,0),/Unsupported/);
});
check('Named mutex recursion and previous suspend count',()=>{
 const name=alloc(32);m.writeCStr(name,'game-instance');const h=api('CreateMutexA',0,1,name);const other=api('CreateMutexA',0,0,name);assert.equal(host.lastError,183);assert.equal(api('WaitForSingleObject',other,0),0);assert.equal(host.handles.get(h).depth,2);assert.equal(api('ReleaseMutex',h),1);assert.equal(api('ReleaseMutex',other),1);assert.equal(host.handles.get(h).owner,0);assert.equal(api('ReleaseMutex',h),0);
});
const format=alloc(20);m.u16[format>>>1]=1;m.u16[(format+2)>>>1]=1;store(format+4,22050);store(format+8,22050);m.u16[(format+12)>>>1]=1;m.u16[(format+14)>>>1]=8;
check('Wave PCM snapshot, preparation, completion and reset',()=>{
 const out=alloc(4),header=alloc(32),data=alloc(2205),callback=0x400100;const msgs=[];native.set(callback,(h,msg,user,p)=>msgs.push([h,msg,user,p]));
 assert.equal(w('waveOutOpen',out,0xffffffff,format,callback,123,0x30000),0);const h=m.u32[out>>>2];store(header,data);store(header+4,2205);m.u8.fill(129,data,data+2205);
 assert.equal(w('waveOutWrite',h,header,32),34);assert.equal(w('waveOutPrepareHeader',h,header,32),0);assert.equal(w('waveOutWrite',h,header,32),0);assert.equal(w('waveOutUnprepareHeader',h,header,32),33);assert.equal(w('waveOutClose',h),33);
 m.u8.fill(255,data,data+2205);assert.equal(outputs.at(-1).pcm[0],129);clock+=99;host.pollAsync();assert.equal(msgs.filter(x=>x[1]===0x3bd).length,0);clock+=1;host.pollAsync();assert.equal(msgs.filter(x=>x[1]===0x3bd).length,1);assert.equal(m.u32[(header+16)>>>2]&0x11,1);
 w('waveOutWrite',h,header,32);w('waveOutReset',h);assert.equal(msgs.filter(x=>x[1]===0x3bd).length,2);assert.equal(w('waveOutUnprepareHeader',h,header,32),0);assert.equal(w('waveOutClose',h),0);assert.equal(msgs.at(-1)[1],0x3bc);
 w('waveOutSetVolume',0,0x8000ffff);assert.equal(outputs.at(-1).l,1);assert.equal(outputs.at(-1).r,0x8000/65535);
});
check('Declared output latency occurs once across consecutive WaveOut buffers',()=>{
 host.audio.latencyMs=20;const out=alloc(4),header1=alloc(32),header2=alloc(32),data=alloc(441),start=clock;
 w('waveOutOpen',out,0,format,0,0,0);const h=m.u32[out>>>2];
 for(const header of [header1,header2]){store(header,data);store(header+4,441);w('waveOutPrepareHeader',h,header,32);w('waveOutWrite',h,header,32);}
 assert.equal(host.winmm.devices.get(h).queue[0].start,start+20);assert.equal(host.winmm.devices.get(h).queue[1].start,start+40);
 clock=start+39;host.pollAsync();assert.equal(m.u32[(header1+16)>>>2]&1,0);clock=start+40;host.pollAsync();assert.equal(m.u32[(header1+16)>>>2]&1,1);assert.equal(m.u32[(header2+16)>>>2]&1,0);
 clock=start+60;host.pollAsync();assert.equal(m.u32[(header2+16)>>>2]&1,1);w('waveOutClose',h);host.audio.latencyMs=0;
});
const com=(p,slot,...args)=>{const fn=thunks.get(m.u32[(m.u32[p>>>2]+slot*4)>>>2]);const sp=0xc0000;store(sp+4,p);args.forEach((x,i)=>store(sp+8+i*4,x));return fn(sp)>>>0;};
check('DirectSound wrapping lock, duplicate lifetime and actual PCM',()=>{
 const out=alloc(4);assert.equal(api('DSOUND.DLL!DirectSoundCreate',0,out,0),0);const device=m.u32[out>>>2],desc=alloc(20);store(desc,20);store(desc+4,0xe8);store(desc+8,2205);store(desc+16,format);assert.equal(com(device,3,desc,out,0),0);const b=m.u32[out>>>2];
 const pp=alloc(16);assert.equal(com(b,11,2200,10,pp,pp+4,pp+8,pp+12,0),0);assert.equal(m.u32[(pp+4)>>>2],5);assert.equal(m.u32[(pp+12)>>>2],5);
 const state=host.directSound.objects.get(b);m.u8.fill(192,state.storage.ptr,state.storage.ptr+2205);assert.equal(com(device,5,b,out),0);const dup=m.u32[out>>>2];assert.equal(host.directSound.objects.get(dup).storage,state.storage);
 assert.equal(com(b,2),0);assert(!freed.includes(state.storage.ptr));assert.equal(com(dup,12,0,0,1),0);const submit=outputs.at(-1);assert.equal(submit.type,'submit');assert.equal(new DataView(submit.pcm.buffer).getInt16(0,true),16384);assert.equal(com(dup,4,pp,pp+4),0);assert.equal(m.u32[pp>>>2],0);
 clock+=25;host.pollAsync();com(dup,4,pp,pp+4);assert(m.u32[pp>>>2]>0);com(dup,18);com(dup,2);assert(freed.includes(state.storage.ptr));com(device,2);
});
const report={status:'passed',checks,scope:'Host boundaries with controlled memory and native callback doubles. Native Wasm execution, scene cues and audible browser output are separate required checks.'};fs.writeFileSync(new URL('../../evidence/audio-host/boundaries.json',import.meta.url),JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify(report,null,2));
