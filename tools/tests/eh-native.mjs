// Executes original C++ missing-resource code; no scene or gameplay is launched.
import fs from 'node:fs';
import path from 'node:path';
import assert from 'node:assert/strict';
import crypto from 'node:crypto';
import { fileURLToPath } from 'node:url';
import { createGame } from '../../source/host/runtime.js';
const root = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '../..');
const meta = JSON.parse(fs.readFileSync(path.join(root, 'public/game/barbie.meta.json')));
const wasmBytes = fs.readFileSync(path.join(root, 'public/game/barbie.wasm'));
const wasm = await WebAssembly.compile(wasmBytes);
const codeMap = new Uint8Array(fs.readFileSync(path.join(root, 'public/game/barbie.codemap.bin')));
let time = 0;
const logs = [];
const platform = {
  log: (s) => { logs.push(s); if (process.env.TRACE_EH) console.log(s); },
  nowMs: () => ++time, wallClockMs: () => 946684800000 + time,
  sleep: (n) => { time += n; }, waitForInput: (n) => { time += n; }, idle() {}, wake() {},
  screen: { width:640, height:480, pixels:new Uint8Array(640*480), palette:new Uint32Array(256), markDirty() {}, present() {}, paletteChanged() {} },
  input: { poll: () => null }, audio: { open() {}, submit() {}, reset() {}, close() {}, setVolume() {} },
  text: { metrics: () => ({ height:12, ascent:9, descent:3, internalLeading:0, aveWidth:6, maxWidth:8 }), width: (f,s) => s.length*6, raster: () => ({ w:1, h:1, alpha:new Uint8Array(1) }) },
  settings: new Map(), saveSettings() {}, persistFile() {}, messageBox: () => 1, beep() {}, showHelp() {},
  canPrint: () => false, printPage() {}, cursorChanged() {}, showDialog() {}, hideDialog() {}, notice() {},
};
const { m, host } = await createGame({ wasm, meta, codeMap, platform, files: [] });
host.traceEh = true;
const lifetime=[];
const nativeCall=m.call.bind(m);
const snapshot=(p)=>({object:p,field0:m.u32[p>>>2],field4:m.u32[(p+4)>>>2],textPointer:m.u32[(p+8)>>>2],text:m.cstr(m.u32[(p+8)>>>2]),length:m.u16[(p+12)>>>1],field16:m.u32[(p+16)>>>2]});
// Observe the bridge's actual native copy/destructor calls without replacing them.
m.call=(address,args=[],ecx=0,edx=0)=>{
  if(address===0x449c40){const before=snapshot(args[0]);const r=nativeCall(address,args,ecx,edx);const after=snapshot(ecx);
    assert.equal(after.text,before.text);assert.equal(after.length,before.length);
    for(const field of ['field0','field4','field16'])assert.equal(after[field],before[field]);
    assert.notEqual(after.textPointer,before.textPointer,'native by-value catch owns a distinct deep string copy');
    lifetime.push({operation:'native-copy',source:before,destination:after});return r;
  }
  if(address===0x413670){const before=snapshot(ecx);const r=nativeCall(address,args,ecx,edx);lifetime.push({operation:'native-thrown-destructor',value:before});return r;}
  return nativeCall(address,args,ecx,edx);
};
const alloc = (n) => host.heap.alloc(n, true);
const string = (s) => { const p=alloc(s.length+1); m.writeCStr(p,s); return p; };
// Exact prerequisites from original CRT entry007de5eb: heap and low-level I/O.
assert.equal(m.call(0x7e20d3,[0]),1);
m.call(0x7e1f28);
// 0044d290 only walks resource-manager+d4 until its empty-list sentinel. This
// fixture supplies precisely that original empty state, not a replacement loader.
const manager = alloc(0x100), sentinel = alloc(12);
m.u32[(manager+0xd4)>>>2]=sentinel; m.u32[sentinel>>>2]=sentinel; m.u32[(sentinel+4)>>>2]=sentinel;
const prefix = string('C:\\EHFixture\\'), name = string('missing.omt');
const initialSeh = m.u32[m.layout.TIB_BASE>>>2], initialEsp = m.esp;
function allocationState(){
  // Original CRT small-block heap: header array861a7c, count861a78, 20-byte
  // headers; header+10 points to group records, live count at144+204*group.
  // Native007e3dcf increments this count; native007e3aa4 decrements it on free.
  const regions=m.u32[0x861a78>>>2],headers=m.u32[0x861a7c>>>2];let smallBlocks=0;
  assert(regions<1024);
  for(let r=0;r<regions;r++){const data=m.u32[(headers+r*20+16)>>>2];for(let g=0;g<32;g++)smallBlocks+=m.u32[(data+0x144+g*0x204)>>>2];}
  return {hostHeapBytes:host.heap.bytesInUse,hostPageBottom:host.heap.pageBump,nativeSmallBlockRegions:regions,nativeSmallBlocks:smallBlocks,openHandles:host.handles.size};
}
const beforeFixture=allocationState();
const catchSchemas=[];
for(const fi of new Set(Object.values(meta.eh.stubs))){
  const n=m.u32[(fi+12)>>>2],table=m.u32[(fi+16)>>>2];
  for(let t=0;t<n;t++){const p=table+t*20,count=m.u32[(p+12)>>>2],handlers=m.u32[(p+16)>>>2];
    for(let h=0;h<count;h++){const hp=handlers+h*16,record={funcinfo:fi,adjectives:m.u32[hp>>>2],type:m.u32[(hp+4)>>>2],handler:m.u32[(hp+12)>>>2]};
      assert.equal(record.adjectives,0);assert.equal(record.type,0x800290);assert(m.isCode(record.handler));catchSchemas.push(record);}
  }
}
assert.equal(catchSchemas.length,10);assert(m.isCode(0x449c40)&&m.isCode(0x413670));
const results=[];
for(let i=0;i<16;i++) {
  const before=allocationState();
  const result=m.call(0x44d400,[prefix,name,0,0],manager);
  const after=allocationState();
  results.push({iteration:i,result,before,after,seh:m.u32[m.layout.TIB_BASE>>>2],esp:m.esp});
  assert.deepEqual(after,before,'native small-block live count, host allocation and open-handle counts are stable');
  assert.equal(result,0,'original outer missing-resource catch returns NULL');
  assert.equal(m.u32[m.layout.TIB_BASE>>>2],initialSeh,'native SEH chain restored');
  assert.equal(m.esp,initialEsp,'host caller stack restored');
}
assert.equal(host.ehStats.thrown,32);assert.equal(host.ehStats.caught,16);
assert.equal(lifetime.filter(x=>x.operation==='native-copy').length,32);
assert.equal(lifetime.filter(x=>x.operation==='native-thrown-destructor').length,32);
for(let i=0;i<16;i++){
  const group=lifetime.slice(i*4,i*4+4);
  assert.deepEqual(group.map(x=>x.operation),['native-copy','native-thrown-destructor','native-copy','native-thrown-destructor']);
  assert.equal(group[0].source.object,group[1].value.object);
  assert.equal(group[2].source.object,group[3].value.object);
  assert.notEqual(group[0].source.object,group[2].source.object,'native inner handler constructs a new thrown value');
}
const sha=(data)=>crypto.createHash('sha256').update(data).digest('hex');
const hashFiles=['source/host/eh.js','source/host/machine.js','public/game/barbie.meta.json','public/game/barbie.codemap.bin','tools/tests/eh-native.mjs','original-game-decompiled/original/disc/brc.exe'];
const result={result:'pass',scope:'original nested missing-resource exception path; precise empty resource-manager fixture; no scene/gameplay executed',build:{wasm:sha(wasmBytes),files:hashFiles.map(p=>({path:p,sha256:sha(fs.readFileSync(path.join(root,p)))}))},fixture:{manager,emptyList:sentinel,path:'C:\\EHFixture\\missing.omt',crtInitializers:['007e20d3(0)','007e1f28()'],outer:'0044d400',inner:'0044cd20',innerCatch:'0044cf22',outerCatch:'0044d6fc',continuation:'0044d5b9'},beforeFixture,catchSchemas,results,lifetime,stats:host.ehStats,logs,limits:['Ten catch schemas/callable entries checked; two original catch bodies executed.','This path throws a new copied OMediaError from the inner catch, rather than the null-object throw; shorthand.','No general structured exception or out-of-memory recovery claim.']};
const out=path.join(root,'evidence/host/eh-native.json');fs.mkdirSync(path.dirname(out),{recursive:true});fs.writeFileSync(out,JSON.stringify(result,null,2)+'\n');
console.log(JSON.stringify({result:'pass',iterations:results.length,stats:host.ehStats,deepCopies:32,thrownDestructors:32,allocationsBeforeAndAfter:beforeFixture,catchSchemas:catchSchemas.length,evidence:path.relative(root,out)}));
