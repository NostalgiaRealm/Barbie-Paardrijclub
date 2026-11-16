// DirectSound boundary for original Miles/OMedia code. It does not select cues or
// replace Miles sample/stream processing. Buffer memory and COM calls stay native.
import {RING,RING_FLAGS,createRingStorage,commitRingStorage,commitRingRegions,createRingControl,ringCommand,ringStatus,ringCursor} from './audio-ring.js';
export function installAudio(m, host) {
  const {u8,u16,u32,i32}=m,objects=new Map(),tables=new Map();let nextOutput=0xc000,nextStorage=1;
  const hardware=host.audio.directSound;
  const INVALID=0x80070057,NOIFACE=0x80004002;
  const outputFormat={tag:1,channels:2,rate:44100,align:4,bits:16};
  const emit=(type,data)=>host.onAudioEvent?.({type,time:host.nowMs(),...data});
  const fail=()=>INVALID;
  const com=(name,methods,state)=>{
    let table=tables.get(name);
    if(!table){
      table=m.lowAlloc(methods.length*4);tables.set(name,table);
      methods.forEach(([label,n],i)=>u32[(table+i*4)>>>2]=m.makeThunk(name+'.'+label,n*4,esp=>{
        const args=[];for(let k=0;k<n;k++)args.push(u32[(esp+4+k*4)>>>2]);
        const object=objects.get(args[0]);if(!object)throw new Error('Released '+name+' receiver');
        return object.methods[i][2](...args)|0;
      }));
    }
    const p=host.heap.alloc(4,true);u32[p>>>2]=table;state.methods=methods;state.p=p;state.refs=1;objects.set(p,state);return p;
  };
  const iid=p=>Array.from(u8.subarray(p,p+16)).map(x=>x.toString(16).padStart(2,'0')).join('');
  const query=(p,g,out)=>{
    if(!out)return INVALID;u32[out>>>2]=0;const object=objects.get(p),id=iid(g);
    const expected=object.type==='buffer'?'85fa9a278149ce11a5210020af0be560':'83fa9a278149ce11a5210020af0be560';
    if(id!=='0000000000000000c000000000000046'&&id!==expected)return NOIFACE;
    object.refs++;u32[out>>>2]=p;return 0;
  };
  const release=p=>{const b=objects.get(p);if(!b)return 0;if(--b.refs)return b.refs;if(b.ring){ringCommand(b.ring.control,[[RING.FLAGS,RING_FLAGS.CLOSED]]);hardware.remove(b.output);}else if(b.output){host.audio.reset(b.output);host.audio.close(b.output);}if(b.storage&&!--b.storage.refs)host.heap.release(b.storage.ptr);objects.delete(p);host.heap.release(p);return 0;};
  const fmt=p=>host.winmm.format(p);
  const playFrame=b=>{
    if(b.ring){b.playing=!!(ringStatus(b.ring.control)&RING_FLAGS.PLAYING);return b.frame=ringCursor(b.ring.control);}
    if(!b.playing||b.primary)return b.frame;
    const n=b.frame+(host.nowMs()-b.started)*b.frequency/1000;
    if(b.loop)return b.frames?n%b.frames:0;
    if(n>=b.frames){b.playing=false;b.frame=0;return 0;}return n;
  };
  const stop=b=>{if(b.playing)b.frame=playFrame(b);b.playing=false;if(b.ring)ringCommand(b.ring.control,[[RING.FLAGS,0]]);else host.audio.reset(b.output);b.queued=0;};
  const start=(b,flags)=>{
    playFrame(b);if(b.playing)return;
    b.loop=!!(flags&1);b.playing=true;b.started=host.nowMs();b.queued=0;
    if(b.ring)ringCommand(b.ring.control,[[RING.FLAGS,RING_FLAGS.PLAYING|(b.loop?RING_FLAGS.LOOPING:0)],[RING.PLAY_SERIAL,++b.playSerial]]);
    else pump(b);
  };
  const sample=(b,frame,ch)=>{
    if(!b.storage||!b.frames)return 0;frame=((frame%b.frames)+b.frames)%b.frames;
    const p=b.storage.ptr+frame*b.fmt.align+Math.min(ch,b.fmt.channels-1)*(b.fmt.bits/8);
    return b.fmt.bits===8?(u8[p]-128)/128:m.view.getInt16(p,true)/32768;
  };
  const pump=b=>{
    if(b.ring)return;
    if(!b.playing||b.primary)return;
    const now=host.nowMs();playFrame(b);if(!b.playing)return;
    // Refill in useful blocks; frequent native clock polls must not create one-
    // sample AudioBuffer nodes. Maintain the same 20 ms scheduling horizon.
    if(b.queued-now>10)return;
    let start=Math.max(now,b.queued),end=now+20;
    const duration=(b.frames-b.frame)*1000/b.frequency;
    if(!b.loop)end=Math.min(end,b.started+duration);
    const frames=Math.max(0,Math.floor((end-start)*44.1));if(!frames)return;
    const bytes=new Uint8Array(frames*4),v=new DataView(bytes.buffer);
    const gain=b.volume<=-10000?0:Math.pow(10,b.volume/2000);
    const gl=gain*(b.pan>0?Math.pow(10,-b.pan/2000):1),gr=gain*(b.pan<0?Math.pow(10,b.pan/2000):1);
    for(let k=0;k<frames;k++){
      const x=b.frame+((start-b.started)/1000+k/44100)*b.frequency,lo=Math.floor(x),mix=x-lo;
      for(let c=0;c<2;c++){const value=(sample(b,lo,c)*(1-mix)+sample(b,lo+1,c)*mix)*(c?gr:gl);v.setInt16(k*4+c*2,Math.max(-32768,Math.min(32767,Math.round(value*32768))),true);}
    }
    b.queued=start+frames/44.1;host.audio.submit(b.output,bytes,start-now);
    emit('dsound-submit',{buffer:b.p,source:b.storage.ptr,bytes:bytes.length,start,end:b.queued,format:outputFormat,pcm:bytes});
  };
  function makeBuffer(desc,copy) {
    const flags=copy?copy.flags:u32[(desc+4)>>>2],primary=!!(flags&1);
    const size=copy?copy.size:u32[(desc+8)>>>2],formatPtr=copy?0:u32[(desc+16)>>>2];
    const f=copy?{...copy.fmt}:formatPtr?fmt(formatPtr):{tag:1,channels:2,rate:22050,align:4,bits:16};
    if((flags&0x10)||!host.winmm.valid(f)||(!primary&&(!size||size%f.align)))return 0;
    const storage=primary?null:copy?copy.storage:{ptr:host.heap.alloc(size,true),refs:0};if(storage)storage.refs++;
    if(storage&&!copy&&f.bits===8)u8.fill(128,storage.ptr,storage.ptr+size);
    const b={type:'buffer',flags,primary,size,fmt:f,storage,frames:size/f.align,frequency:f.rate,volume:0,pan:0,frame:0,playing:false,loop:false,started:0,queued:0,output:nextOutput++,playSerial:0,seekSerial:0};
    if(hardware&&storage){
      if(!storage.shared){storage.shared=createRingStorage(size,nextStorage++);commitRingStorage(storage.shared,u8.subarray(storage.ptr,storage.ptr+size));}
      b.ring=createRingControl(f);
      hardware.register({id:b.output,control:b.ring.buffer,pcm:storage.shared.buffer,storageId:storage.shared.id,format:{...f}});
      if(Atomics.load(b.ring.control,RING.READY)!==1)throw new Error('DirectSound hardware registration did not acknowledge readiness');
    }else host.audio.open(b.output,outputFormat);
    const methods=[
      ['QueryInterface',3,query],['AddRef',1,p=>++objects.get(p).refs],['Release',1,release],
      ['GetCaps',2,(p,out)=>{if(u32[out>>>2]<20)return INVALID;u32[(out+4)>>>2]=b.flags;u32[(out+8)>>>2]=b.size;u32[(out+12)>>>2]=0;u32[(out+16)>>>2]=0;return 0;}],
      ['GetCurrentPosition',3,(p,play,write)=>{const position=Math.floor(playFrame(b))*b.fmt.align;if(play)u32[play>>>2]=position;if(write)u32[write>>>2]=b.size?(position+Math.ceil(b.frequency*.020)*b.fmt.align)%b.size:0;return 0;}],
      ['GetFormat',4,(p,out,n,written)=>{if(written)u32[written>>>2]=18;if(out){if(n<18)return INVALID;u16[out>>>1]=1;u16[(out+2)>>>1]=b.fmt.channels;u32[(out+4)>>>2]=b.fmt.rate;u32[(out+8)>>>2]=b.fmt.rate*b.fmt.align;u16[(out+12)>>>1]=b.fmt.align;u16[(out+14)>>>1]=b.fmt.bits;u16[(out+16)>>>1]=0;}return 0;}],
      ['GetVolume',2,(p,out)=>{i32[out>>>2]=b.volume;return 0;}],['GetPan',2,(p,out)=>{i32[out>>>2]=b.pan;return 0;}],['GetFrequency',2,(p,out)=>{u32[out>>>2]=b.frequency;return 0;}],
      ['GetStatus',2,(p,out)=>{playFrame(b);u32[out>>>2]=b.playing?(1|(b.loop?4:0)):0;return 0;}],['Initialize',3,()=>0x88780082],
      ['Lock',8,(p,offset,bytes,p1,n1,p2,n2,lockFlags)=>{
        if(!b.storage)return INVALID;if(lockFlags&1)offset=(Math.floor(playFrame(b))+Math.ceil(b.frequency*.02))*b.fmt.align%b.size;
        if(lockFlags&2){offset=0;bytes=b.size;}if(offset>=b.size||bytes>b.size||!p1||!n1)return INVALID;
        const first=Math.min(bytes,b.size-offset);u32[p1>>>2]=b.storage.ptr+offset;u32[n1>>>2]=first;
        if(bytes>first&&(!p2||!n2))return INVALID;if(p2)u32[p2>>>2]=bytes>first?b.storage.ptr:0;if(n2)u32[n2>>>2]=bytes-first;return 0;
      }],
      ['Play',4,(p,res,priority,flags)=>{start(b,flags);emit('dsound-play',{buffer:p,source:b.storage?.ptr,size:b.size,loop:b.loop,frequency:b.frequency});return 0;}],
      ['SetCurrentPosition',2,(p,bytes)=>{if(bytes>=b.size)return INVALID;const frame=Math.floor(bytes/b.fmt.align);if(b.ring){b.frame=frame;ringCommand(b.ring.control,[[RING.SEEK_FRAME,frame],[RING.SEEK_SERIAL,++b.seekSerial]]);}else{const playing=b.playing;stop(b);b.frame=frame;if(playing){b.playing=true;b.started=host.nowMs();pump(b);}}return 0;}],
      ['SetFormat',2,(p,address)=>{if(!b.primary)return INVALID;const f=fmt(address);if(!host.winmm.valid(f))return 0x88780064;b.fmt=f;b.frequency=f.rate;return 0;}],
      ['SetVolume',2,(p,value)=>{value|=0;if(value>0||value< -10000)return INVALID;b.volume=value;if(b.ring)ringCommand(b.ring.control,[[RING.VOLUME_DB,value]]);return 0;}],
      ['SetPan',2,(p,value)=>{value|=0;if(Math.abs(value)>10000)return INVALID;b.pan=value;if(b.ring)ringCommand(b.ring.control,[[RING.PAN_DB,value]]);return 0;}],
      ['SetFrequency',2,(p,value)=>{value=value||b.fmt.rate;if(value<100||value>200000)return INVALID;const f=playFrame(b);b.frame=f;b.started=host.nowMs();b.frequency=value;if(b.ring)ringCommand(b.ring.control,[[RING.FREQUENCY,value]]);else if(b.playing){host.audio.reset(b.output);b.queued=0;pump(b);}return 0;}],
      ['Stop',1,()=>{stop(b);emit('dsound-stop',{buffer:b.p});return 0;}],
      ['Unlock',5,(p,a,n,c,k)=>{if(!b.storage||a<b.storage.ptr||a+n>b.storage.ptr+b.size)return INVALID;if(k&&(c!==b.storage.ptr||k>b.size))return INVALID;if(b.storage.shared)commitRingRegions(b.storage.shared,[[a-b.storage.ptr,u8.subarray(a,a+n)],...(k?[[0,u8.subarray(c,c+k)]]:[])]);emit('dsound-unlock',{buffer:p,first:a,firstBytes:n,second:c,secondBytes:k});return 0;}],
      ['Restore',1,()=>0],
    ];
    return com('IDirectSoundBuffer',methods,b);
  }
  function create(guid,out,outer){
    if(!out||outer)return INVALID;
    const d={type:'device',level:1};
    const p=com('IDirectSound',[
      ['QueryInterface',3,query],['AddRef',1,p=>++objects.get(p).refs],['Release',1,release],
      ['CreateSoundBuffer',4,(p,desc,out,outer)=>{if(outer||!out||u32[desc>>>2]<20)return INVALID;const q=makeBuffer(desc);u32[out>>>2]=q;return q?0:INVALID;}],
      ['GetCaps',2,(p,out)=>{if(u32[out>>>2]<96)return INVALID;u8.fill(0,out+4,out+96);u32[(out+4)>>>2]=0xf0f;u32[(out+8)>>>2]=100;u32[(out+12)>>>2]=200000;return 0;}],
      ['DuplicateSoundBuffer',3,(p,src,out)=>{const b=objects.get(src);if(b?.type!=='buffer'||b.primary)return INVALID;u32[out>>>2]=makeBuffer(0,b);return 0;}],
      ['SetCooperativeLevel',3,(p,window,level)=>{if(level<1||level>4)return INVALID;d.level=level;return 0;}],
      ['Compact',1,()=>0],['GetSpeakerConfig',2,(p,out)=>{u32[out>>>2]=4;return 0;}],['SetSpeakerConfig',2,()=>0],['Initialize',2,()=>0x88780082],
    ],d);u32[out>>>2]=p;return 0;
  }
  m.api('DSOUND.DLL!DirectSoundCreate',3,create);
  // Original bundled DSOUND export directory: ordinal1 is DirectSoundCreate.
  m.api('DSOUND.DLL!#1',3,create);
  const description=m.lowAlloc(32),driver=m.lowAlloc(16);m.writeCStr(description,'Primary Sound Driver');m.writeCStr(driver,'Web Audio');
  const enumerate=(callback,context)=>{m.withNativeContext(()=>m.call(callback,[0,description,driver,context]));return 0;};
  m.api('DSOUND.DLL!DirectSoundEnumerateA',2,enumerate);
  // Machine.api registers optional named thunks for dynamic GetProcAddress too.
  host.addAsyncSource({poll:()=>{for(const b of objects.values())if(b.type==='buffer')pump(b);},nextDue:()=>{let due=Infinity;for(const b of objects.values())if(b.type==='buffer'&&b.playing&&!b.primary&&!b.ring)due=Math.min(due,Math.max(host.nowMs(),b.queued-10));return due;}});
  let legacy=0;const legacyDesc=m.lowAlloc(20);
  m.api('WINMM.DLL!PlaySoundA',3,(source,instance,flags)=>{
    if(!source){if(legacy){release(legacy);legacy=0;}return 1;}
    if(legacy){const prior=objects.get(legacy);if(prior&&playFrame(prior)!==undefined&&prior.playing&&(flags&0x10))return 0;release(legacy);legacy=0;}
    if(!(flags&4))throw new Error('Unexpected PlaySound source: original OMedia uses RIFF memory');
    if(source+12>u8.length||m.cstr(source).slice(0,4)!=='RIFF'||String.fromCharCode(...u8.subarray(source+8,source+12))!=='WAVE')return 0;
    const end=source+8+m.view.getUint32(source+4,true);if(end>u8.length)return 0;
    let format=0,data=0,length=0;
    for(let p=source+12;p+8<=end;){const n=m.view.getUint32(p+4,true);if(p+8+n>end)return 0;const tag=String.fromCharCode(...u8.subarray(p,p+4));if(tag==='fmt '&&n>=16)format=p+8;if(tag==='data'){data=p+8;length=n;}p+=8+n+(n&1);}
    if(!format||!data||!length)return 0;
    const desc=legacyDesc;u8.fill(0,desc,desc+20);u32[desc>>>2]=20;u32[(desc+8)>>>2]=length;u32[(desc+16)>>>2]=format;
    legacy=makeBuffer(desc);if(!legacy)return 0;const b=objects.get(legacy);u8.set(u8.subarray(data,data+length),b.storage.ptr);if(b.storage.shared)commitRingStorage(b.storage.shared,u8.subarray(b.storage.ptr,b.storage.ptr+length));start(b,flags&8?1:0);
    if(!(flags&1)){if(b.loop)throw new Error('Synchronous looping PlaySound cannot complete');while((playFrame(b),b.playing)){host.sleep(10);host.pollAsync();}}
    return 1;
  });
  host.directSound={objects,makeBuffer,create,pump};
}
