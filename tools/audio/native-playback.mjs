// Execute the original brc channel scheduler against real Miles output.
// Only the owning scene's notification sink is a test double; no sound or
// scheduler function, source lookup, mixer, worker or timer is replaced.
import assert from 'node:assert/strict';
export function checkNativePlayback({m,host,app,native,observer}) {
 const word=p=>m.u32[p>>>2],put=(p,v)=>m.u32[p>>>2]=v>>>0;
 const names=new Map(),cstr=s=>{if(!names.has(s)){const p=host.heap.alloc(s.length+1,true);m.writeCStr(p,s);names.set(s,p);}return names.get(s);};
 const channel=14,count=()=>word(app+0x54+channel*8),events=[],rows=[];
 const clear=()=>{for(let c=0;c<16;c++)native(0x44c550,[c]);native(0x44c7a0,[1]);native(0x44c7a0,[1]);};
 clear();
 const oldScene=word(app+0xec),sink=host.heap.alloc(4,true),vt=host.heap.alloc(0x100,true);
 m.u8.set(m.u8.subarray(word(oldScene),word(oldScene)+0x100),vt);put(sink,vt);
 put(vt+0x80,m.makeThunk('AudioCheck.SceneSoundNotification',8,esp=>{events.push({name:m.cstr(word(esp+4)),completed:word(esp+8),time:host.nowMs()});return 0;}));put(app+0xec,sink);
 const dispatch=(name,{queue=0,preempt=0,loops=1,volume=112,pan=63,seek=0,stream=0}={})=>native(0x44c2a0,[cstr(name),channel,queue,preempt,loops,0,volume,pan,seek,stream]);
 const tick=ms=>{for(let t=0;t<ms;t+=5){host.sleep(Math.min(5,ms-t));native(0x44c7a0,[1]);}};
 const drain=(limit=30000)=>{const start=host.nowMs();while(count()&&host.nowMs()-start<limit)tick(5);assert.equal(count(),0,'Original channel did not drain');return host.nowMs()-start;};
 const plays=begin=>observer.records.slice(begin).filter(x=>x.type==='native-play-enter').map(x=>x.name.toLowerCase());
 const begin=()=>{clear();events.length=0;return observer.records.length;};
 try {
  let start=begin();assert.equal(dispatch('DB9059'),1);assert.equal(dispatch('spause',{queue:1,preempt:1}),1);assert.equal(count(),2);assert.deepEqual(plays(start),['db9059']);
  const queueElapsed=drain();assert.deepEqual(plays(start),['db9059','spause']);assert.deepEqual(events.map(e=>[e.name.toLowerCase(),e.completed]),[['db9059',1],['spause',1]]);assert(queueElapsed>1500&&queueElapsed<1900);
  rows.push({case:'voice-queue-and-queue-over-preempt',elapsedMs:queueElapsed,plays:plays(start),notifications:[...events]});

  start=begin();assert.equal(dispatch('DB9003'),1);tick(100);assert.equal(dispatch('DB9059'),0);assert.equal(count(),1);assert.deepEqual(plays(start),['db9003']);
  assert.equal(dispatch('DB9059',{preempt:1}),1);drain();assert.deepEqual(plays(start),['db9003','db9059']);assert.deepEqual(events.map(e=>[e.name.toLowerCase(),e.completed]),[['db9003',0],['db9059',1]]);
  rows.push({case:'busy-reject-and-voice-interruption',plays:plays(start),notifications:[...events]});

  start=begin();assert.equal(dispatch('DB9059'),1);tick(100);assert.equal(dispatch('DB9059',{preempt:1}),1);assert.equal(count(),1);drain();assert.deepEqual(plays(start),['db9059','db9059']);assert.deepEqual(events.map(e=>e.completed),[0,1]);
  rows.push({case:'replay-restarts-without-channel-stacking',plays:plays(start),notifications:[...events]});

  start=begin();assert.equal(dispatch('DB9059',{loops:0,volume:37,pan:0,seek:200}),1);const active=native(0x44c740,[cstr('DB9059')]);assert(active);assert.equal(m.view.getInt16(active+6,true),37);assert.equal(m.view.getInt16(active+8,true),0);assert.equal(m.view.getInt16(active+10,true),200);
  tick(2400);assert.equal(count(),1);assert.equal(events.length,0);native(0x44c510,[cstr('DB9059')]);native(0x44c7a0,[1]);assert.equal(count(),0);assert.equal(events.length,1);assert.equal(events[0].completed,0);native(0x44c510,[cstr('DB9059')]);assert.equal(events.length,1);
  rows.push({case:'native-infinite-loop-gain-pan-seek-and-single-stop',loops:0,volume:37,pan:0,seekMs:200,heldMs:2400,plays:plays(start),notifications:[...events]});

  start=begin();assert.equal(dispatch('gameMusic',{stream:1,loops:0,volume:50,pan:127,seek:500}),1);tick(17000);assert.equal(count(),1);assert.equal(events.length,0);native(0x44c550,[channel]);native(0x44c7a0,[1]);assert.equal(count(),0);assert.equal(events.length,1);assert.equal(events[0].completed,0);
  rows.push({case:'native-stream-music-loop-transition-stop',streaming:true,loops:0,heldMs:17000,volume:50,pan:127,seekMs:500,plays:plays(start),notifications:[...events]});
 }finally{clear();put(app+0xec,oldScene);host.heap.release(sink);host.heap.release(vt);for(const p of names.values())host.heap.release(p);}
 return {scope:'Real original brc scheduling, original Miles playback and output with a test-only scene notification sink. Verifies shared contracts, not each scene notification handler or browser speakers.',status:'passed',rows};
}
