// Cooperative adapters for exactly two original Miles OS-wait loop shells.
// All timer callbacks, mixing and AIL_service_stream remain original native code.
// Native proof and limits: docs/native-thread-evidence.md; docs/audio-host.md.
const WAIT_OBJECT_0 = 0, WAIT_TIMEOUT = 0x102, WAIT_FAILED = 0xffffffff;
const CURRENT = 0xfffffffe;

export function installThreads(m, host) {
  const {u8, u32} = m, K = 'KERNEL32.DLL!';
  const module = m.meta.modules.find(x => /mss32\.dll$/i.test(x.file || x.path || x.name));
  if (!module) throw new Error('Miles module metadata missing');
  if (module.sha256 !== 'accfc15fa5924c5ddcc21025f35af908e4e7ed7576b664ab54d7137e45323e75') throw new Error('Miles wait adapters require the verified original module');
  const delta=module.delta ?? (module.base-module.preferredBase);
  if(!Number.isFinite(delta))throw new Error('Miles module relocation metadata is invalid');
  const at = p => (p + delta) >>> 0;
  const main = {type:'thread', id:1, priority:0, suspended:0, exited:false, tls:new Map()};
  const threads = new Set(); let current = main, nextId = 2, active = false;
  const critical = new Map(), tlsSlots = new Set(); let nextTls = 0;
  const getThread = h => h === CURRENT ? current : host.handles.get(h);
  const fail = (code=6, result=WAIT_FAILED) => { host.lastError=code; return result; };
  const plans = new Map([
    [at(0x200012d0), {kind:'Miles timer', event:at(0x2003d5bc), interval:()=>u32[at(0x2003ea60)>>>2], counter:at(0x20034054), run:()=>m.call(at(0x20001150))}],
    [at(0x20018af0), {kind:'Miles stream', event:at(0x2003e36c), interval:()=>50, counter:at(0x20036e24), run:()=>{
      for (let p=u32[at(0x20036e1c)>>>2]; p; p=u32[(p+0xb8)>>>2]) {
        if (u32[(p+0xbc)>>>2]===2) m.call(at(0x20008f90),[p,0]);
      }
    }}],
  ]);
  const done = t => {
    for (const e of host.handles.values()) if (e.type === 'mutex' && e.owner === t.id) {
      e.owner = 0; e.depth = 0; e.abandoned = true;
    }
    t.exited = true; t.exitCode = 0; t.due = Infinity;
    if (t.stack) { host.heap.release(t.stack); t.stack = 0; }
    // Open handles retain the exit status independently of the scheduler.
    threads.delete(t);
  };
  const consumeEvent = h => {
    const e=host.handles.get(h);
    if (!e || e.type!=='event') return null;
    if (!e.set) return false;
    if (!e.manual) e.set=false;
    return true;
  };
  function enter(t, fn) {
    const saved=current, esp=m.esp, tib=m.layout.TIB_BASE;
    const oldTib=u8.slice(tib,tib+64);
    current=t; m.esp=t.stack+t.stackSize-16;
    u8.set(t.tib,tib);u32[(tib+0x24)>>>2]=t.id;
    const execute=()=>{
      const globals=Object.entries(m.exports||{}).filter(([name,value])=>name.startsWith('g_')&&value instanceof WebAssembly.Global);
      if(!t.nativeGlobals){
        t.nativeGlobals=new Map(globals.map(([name,value])=>[name,name==='g_cw'?value.value:typeof value.value==='bigint'?0n:0]));
        if(t.nativeGlobals.has('g_ftag'))t.nativeGlobals.set('g_ftag',0xffff);
      }
      for(const [name,value]of globals)value.value=t.nativeGlobals.get(name);
      try{return fn();}finally{for(const [name,value]of globals)t.nativeGlobals.set(name,value.value);}
    };
    try { return m.withNativeContext ? m.withNativeContext(execute) : execute(); }
    finally { t.tib=u8.slice(tib,tib+64);u8.set(oldTib,tib);m.esp=esp;current=saved; }
  }
  const poll = () => {
    if(active || current!==main || [...critical.values()].some(c=>c.owner===main.id && c.depth))return;
    active=true;
    try {
      const now=host.nowMs();
      for(const t of threads) {
        if(t.exited || t.suspended)continue;
        const signaled=consumeEvent(u32[t.plan.event>>>2]);
        if(signaled===null)throw new Error(t.plan.kind+' wait event is invalid');
        if(signaled){done(t);continue;}
        if(now<t.due)continue;
        enter(t,()=>{
          const c=t.plan.counter;u32[c>>>2]=(u32[c>>>2]+1)>>>0;
          try { if(u32[c>>>2]===1)t.plan.run(); }
          finally { u32[c>>>2]=(u32[c>>>2]-1)>>>0; }
        });
        // Native loop waits again after the callback, with the current preference.
        t.due=host.nowMs()+Math.max(1,t.plan.interval());t.iterations++;
      }
    } finally {active=false;}
  };
  host.addAsyncSource({poll,nextDue:()=>{
    let due=Infinity;
    for(const t of threads)if(!t.exited&&!t.suspended){
      const e=host.handles.get(u32[t.plan.event>>>2]);due=Math.min(due,e?.set?host.nowMs():t.due);
    }
    return due;
  }});
  m.api(K+'CreateThread',6,(security,stackSize,entry,param,flags,outId)=>{
    const plan=plans.get(entry);
    if(!plan)throw new Error('Unsupported native thread entry 0x'+entry.toString(16));
    if(flags&~4) return fail(87,0);
    const size=Math.max(stackSize,256*1024),stack=host.heap.alloc(size,true);
    const t={type:'thread',id:nextId++,priority:0,suspended:flags&4?1:0,exited:false,exitCode:259,tls:new Map(),plan,entry,param,stack,stackSize:size,tib:new Uint8Array(64),iterations:0,due:host.nowMs()+Math.max(1,plan.interval())};
    const v=new DataView(t.tib.buffer);v.setUint32(0,0xffffffff,true);v.setUint32(4,stack+size,true);v.setUint32(8,stack,true);v.setUint32(0x18,m.layout.TIB_BASE,true);
    const h=host.newHandle(t);t.handle=h;threads.add(t);if(outId)u32[outId>>>2]=t.id;return h;
  });
  m.api(K+'GetCurrentThread',0,()=>CURRENT);
  m.api(K+'GetCurrentThreadId',0,()=>current.id);
  m.api(K+'GetThreadPriority',1,h=>{const t=getThread(h);return t?.type==='thread'?t.priority:fail(6,0x7fffffff);});
  m.api(K+'SetThreadPriority',2,(h,p)=>{const t=getThread(h);if(t?.type!=='thread')return fail(6,0);t.priority=p|0;return 1;});
  m.api(K+'SuspendThread',1,h=>{const t=getThread(h);if(t?.type!=='thread'||t.exited)return fail();if(t.suspended>=127)return fail(87);return t.suspended++;});
  m.api(K+'ResumeThread',1,h=>{const t=getThread(h);if(t?.type!=='thread'||t.exited)return fail();const prev=t.suspended;if(prev)t.suspended--;return prev;});
  m.api(K+'GetExitCodeThread',2,(h,p)=>{const t=getThread(h);if(t?.type!=='thread')return fail(6,0);u32[p>>>2]=t.exited?t.exitCode:259;return 1;});
  m.api(K+'ExitThread',1,()=>{throw new Error('Unexpected ExitThread outside the two native wait-loop returns');});
  m.api(K+'DuplicateHandle',7,(sp,h,tp,out,access,inherit,options)=>{
    const obj=h===CURRENT?current:host.handles.get(h);
    if(!obj||!out)return fail(6,0);u32[out>>>2]=host.newHandle(obj);
    if(options&1)host.handles.delete(h);return 1;
  });
  m.api(K+'CreateEventA',4,(sec,manual,initial,name)=>{
    if(name){const n=m.cstr(name);for(const [h,e]of host.handles)if(e.type==='event'&&e.name===n){host.lastError=183;return host.newHandle(e);}}
    return host.newHandle({type:'event',set:!!initial,manual:!!manual,name:name?m.cstr(name):null});
  });
  host.signalEvent=h=>{const e=host.handles.get(h);if(e?.type!=='event')return fail(6,0);e.set=true;host.wake?.();return 1;};
  m.api(K+'SetEvent',1,host.signalEvent);
  m.api(K+'ResetEvent',1,h=>{const e=host.handles.get(h);if(e?.type!=='event')return fail(6,0);e.set=false;return 1;});
  m.api(K+'CreateMutexA',3,(sec,initial,name)=>{
    const n=name?m.cstr(name):null;
    if(n)for(const e of host.handles.values())if(e.name===n){if(e.type!=='mutex')return fail(6,0);host.lastError=183;return host.newHandle(e);}
    host.lastError=0;return host.newHandle({type:'mutex',name:n,owner:initial?current.id:0,depth:initial?1:0,abandoned:false});
  });
  m.api(K+'ReleaseMutex',1,h=>{const e=host.handles.get(h);if(e?.type!=='mutex')return fail(6,0);if(e.owner!==current.id)return fail(288,0);if(!--e.depth)e.owner=0;return 1;});
  m.api(K+'WaitForSingleObject',2,(h,ms)=>{
    const object=host.handles.get(h);if(!object||!['event','thread','mutex'].includes(object.type))return fail();
    const ready=()=>{if(object.type==='mutex'){if(object.owner&&object.owner!==current.id)return null;const code=object.abandoned?0x80:0;object.owner=current.id;object.depth++;object.abandoned=false;return code;}return(object.type==='thread'?object.exited:consumeEvent(h))?0:null;};
    const end=ms===0xffffffff?Infinity:host.nowMs()+ms;
    for(;;){host.pollAsync();const result=ready();if(result!==null)return result;if(host.nowMs()>=end)return WAIT_TIMEOUT;
      const due=Math.min(end,host.nextAsyncDue());
      if(!Number.isFinite(due))throw new Error('Unresolvable infinite native wait');
      host.sleep(Math.max(1,due-host.nowMs()));
    }
  });
  m.api(K+'InitializeCriticalSection',1,p=>{critical.set(p,{owner:0,depth:0});return 0;});
  m.api(K+'DeleteCriticalSection',1,p=>{critical.delete(p);return 0;});
  m.api(K+'EnterCriticalSection',1,p=>{const c=critical.get(p);if(!c)throw new Error('Unknown critical section');if(c.depth&&c.owner!==current.id)throw new Error('Native critical section contention outside supported cooperative wait boundary');c.owner=current.id;c.depth++;return 0;});
  m.api(K+'LeaveCriticalSection',1,p=>{const c=critical.get(p);if(!c||c.owner!==current.id||!c.depth)throw new Error('Unbalanced native critical section');if(!--c.depth)c.owner=0;return 0;});
  m.api(K+'TlsAlloc',0,()=>{const slot=nextTls++;tlsSlots.add(slot);return slot;});
  m.api(K+'TlsFree',1,slot=>{if(!tlsSlots.delete(slot))return fail(87,0);main.tls.delete(slot);for(const t of threads)t.tls.delete(slot);return 1;});
  m.api(K+'TlsGetValue',1,slot=>{host.lastError=tlsSlots.has(slot)?0:87;return current.tls.get(slot)||0;});
  m.api(K+'TlsSetValue',2,(slot,v)=>{if(!tlsSlots.has(slot))return fail(87,0);current.tls.set(slot,v);return 1;});
  let callbackThread;
  host.threads={main,threads,poll,get current(){return current;},at,runCallback(fn){
    if(current!==main)return fn();
    if(!callbackThread){const size=256*1024,stack=host.heap.alloc(size,true);callbackThread={type:'thread',id:nextId++,priority:0,suspended:0,exited:false,tls:new Map(),stack,stackSize:size,tib:new Uint8Array(64)};const v=new DataView(callbackThread.tib.buffer);v.setUint32(0,0xffffffff,true);v.setUint32(4,stack+size,true);v.setUint32(8,stack,true);v.setUint32(0x18,m.layout.TIB_BASE,true);}
    return enter(callbackThread,fn);
  }};
}
