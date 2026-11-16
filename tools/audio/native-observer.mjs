// Read-only instrumentation. Expectations come from extracted original inventories,
// not the host's audio tables. Build with --trace AUDIO_TRACE_ADDRESSES.
import {createHash} from 'node:crypto';
export const AUDIO_TRACE_ADDRESSES=[0x44c2a0,0x44f550,0x44f830,0x44fa00,0x44f410,0x44f780,0x44f4c0,0x44f810];
export function observeNativeAudio({m,host},ledger,scenes=[]) {
  const module=m.meta.modules.find(x=>(x.file||x.path||x.name||'').split(/[\\/]/).at(-1).toLowerCase()==='brc.exe');
  if(!module||module.sha256!=='8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782')throw new Error('Audio observer requires the verified original brc.exe');
  const delta=module.delta??(module.base-module.preferredBase);
  if(!Number.isInteger(delta)||!Number.isInteger(module.base)||!Number.isInteger(module.preferredBase)||module.base-module.preferredBase!==delta)throw new Error('Invalid main-module relocation metadata');
  const loaded=p=>(p+delta)>>>0,original=p=>(p-delta)>>>0;
  const traceAddresses=AUDIO_TRACE_ADDRESSES.map(loaded);
  if(traceAddresses.some(p=>!m.isCode(p)))throw new Error('Audio observer trace entry missing from native code map');
  const records=[],loads=new Map(),wave=ledger.assets.filter(x=>x.kind==='WAVE');
  const sha=bytes=>createHash('sha256').update(bytes).digest('hex');
  const word=p=>m.u32[p>>>2],short=p=>m.view.getInt16(p,true),string=p=>p?m.cstr(p):null;
  const sceneNames=new Map(scenes.map(x=>{
    const vtable=parseInt(x.primary_vtable||x.vtable,16),name=x.command_name||x.scene;
    if(!Number.isInteger(vtable)||!name)throw new Error('Invalid original scene association');
    return [loaded(vtable),name];
  }));
  const currentScene=app=>{const p=word(app+0xec);return {object:p,vtable:p?word(p):0,name:p?sceneNames.get(word(p))||null:null};};
  const archives=app=>{
    const sentinel=word(app+0xd4),out=[],visited=new Set();
    for(let p=word(sentinel);p&&p!==sentinel;p=word(p)){
      if(visited.has(p)||out.length>256)throw new Error('Invalid native archive-list snapshot');visited.add(p);
      const r=word(p+8);out.push({record:r,archiveObject:word(r+0xc),path:string(word(r+0x10)),references:word(r)});
    }return out;
  };
  const matchAsset=(path,id)=>wave.filter(x=>x.member_id===id&&x.source_archive.split('/').at(-1).toLowerCase()===path?.split(/[\\/]/).at(-1).toLowerCase());
  const record=data=>{const row={ordinal:records.length,time:host.nowMs(),...data};records.push(row);return row;};
  const previous=m.onTrace;
  m.onTrace=(address,esp,eax,ecx,edx)=>{
    if(!traceAddresses.includes(address)){previous?.(address,esp,eax,ecx,edx);return;}
    address=original(address);
    const args=n=>Array.from({length:n},(_,i)=>word(esp+4+i*4));
    if(address===0x44c2a0){
      const a=args(10);record({type:'native-dispatch-request',native:address,returnAddress:word(esp),callId:word(esp)?'native:'+(original(word(esp))-5).toString(16).padStart(8,'0'):null,application:ecx,scene:currentScene(ecx),name:string(a[0]),channel:(a[1]<<16)>>16,queue:a[2],preempt:a[3],playCount:a[4],pin:a[5]&65535,volume:(a[6]<<16)>>16,pan:(a[7]<<16)>>16,startPositionMs:(a[8]<<16)>>16,streaming:a[9]&65535,archiveOrder:archives(ecx)});
    }else if(address===0x44f550||address===0x44f830){
      const [app,archive,id]=args(3),order=archives(app),selected=order.find(x=>x.archiveObject===archive);
      const row=record({type:'native-source-selected',native:address,soundObject:ecx,name:string(word(ecx+0xc)),application:app,scene:currentScene(app),archiveObject:archive,memberId:id,path:selected?.path||null,archiveOrder:order,originalAssetIds:matchAsset(selected?.path,id).map(x=>x.id),streaming:address===0x44f830});loads.set(ecx,row);
    }else if(address===0x44fa00){
      const [holder,sizePtr,rate]=args(3),data=word(holder),n=word(sizePtr),soundObject=holder-0x18;
      if(word(data)===0x46464952&&data+n<=m.u8.length){
        const riffSize=word(data+4)+8;const hash=sha(m.u8.subarray(data,data+Math.min(n,riffSize)));
        record({type:'native-original-RIFF-before-rate-conversion',soundObject,name:loads.get(soundObject)?.name,size:n,targetRate:rate,riffSha256:hash,selectedSourceOrdinal:loads.get(soundObject)?.ordinal,matchingOriginalAssetIds:wave.filter(x=>x.riff_sha256===hash).map(x=>x.id)});
      }
    }else{
      record({type:address===0x44f410||address===0x44f780?'native-play-enter':'native-stop-enter',native:address,soundObject:ecx,name:string(word(ecx+0xc)),selectedSourceOrdinal:loads.get(ecx)?.ordinal,volume:short(ecx+6),pan:short(ecx+8),startPositionMs:short(ecx+10),playCount:word(ecx+0x24),stateFlags:word(ecx+0x28),note:'Entry records do not assert a successful native return or audible output.'});
    }
  };
  const priorAudio=host.onAudioEvent;
  host.onAudioEvent=e=>{const {pcm,...data}=e;record({...data,type:'host-'+e.type,pcmSha256:pcm?sha(pcm):undefined});priorAudio?.(e);};
  return {records,archives,currentScene,requiredTraceAddresses:traceAddresses,module:{file:module.file,sha256:module.sha256,base:module.base,preferredBase:module.preferredBase,delta},summary:()=>({records:records.length,dispatchRequests:records.filter(x=>x.type==='native-dispatch-request').length,selectedSources:records.filter(x=>x.type==='native-source-selected').length,unmatchedSelectedSources:records.filter(x=>x.type==='native-source-selected'&&!x.originalAssetIds.length),scope:'Observed native requests, archive/member selection, original RIFF hashes, play/stop entries and PCM output. Reachability completeness and audible browser timing require separate checks.'})};
}
