// Focused execution of original selector/owner methods against controlled records.
// These fixtures prove field/event -> native dispatch behavior, not scene reachability.
import assert from 'node:assert/strict';
export function checkNativeSelectors({m,host,app,native,observer,groups,semantics,scriptCues,frameCues,allCalls}) {
 const u32=m.u32,word=p=>u32[p>>>2],put=(p,v)=>u32[p>>>2]=v>>>0,short=(p,v)=>m.view.setInt16(p,v,true),g=id=>groups.find(x=>x.id===id);
 const rows=[],originalScene=word(app+0xec),node=host.heap.alloc(0x1000,true),sceneBytes=m.u8.slice(originalScene,originalScene+0xc4);
 m.u8.set(sceneBytes,node);put(node+0x178,0);put(node+0x188,0);put(node+0x1b8,app);
 const requestEvents=begin=>observer.records.slice(begin).filter(x=>x.type==='native-dispatch-request');
 const clear=()=>{for(let c=0;c<16;c++)native(0x44c550,[c]);native(0x44c7a0,[1]);native(0x44c7a0,[1]);};
 const run=(kind,input,fn,expected,clearBefore=true)=>{if(clearBefore)clear();const begin=observer.records.length;fn();const requests=requestEvents(begin);assert.deepEqual(requests.map(x=>x.name?.toLowerCase()),expected.map(x=>x.toLowerCase()),kind+' '+JSON.stringify(input));rows.push({kind,input,expectedNames:expected,requests:requests.map(x=>({name:x.name,channel:x.channel,queue:x.queue,preempt:x.preempt,playCount:x.playCount,volume:x.volume,pan:x.pan,streaming:x.streaming,callId:x.callId}))});return requests;};
 const cstr=s=>{const p=host.heap.alloc(s.length+1,true);m.writeCStr(p,s);return p;};
 // Keep the original generator active: choose seeds, do not replace rand().
 const rng=s=>{s=(Math.imul(s,0x343fd)+0x269ec3)>>>0;return [s,(s>>>16)&0x7fff];};
 const seedFor=pred=>{for(let s=0;s<1000000;s++){const [s1,a]=rng(s),[,b]=rng(s1);if(pred(a,b))return s;}throw new Error('No original RNG seed for fixture');};
 const seed=s=>put(0x808898,s);
 const oldHorse=word(app+0x280),oldNames=Array.from({length:4},(_,i)=>word(app+0x288+i*4));
 try {
  for(let horse=0;horse<4;horse++)for(const variant of g('horse-name-generated').variants){
   put(app+0x280,horse);put(app+0x288+horse*4,variant.horse_name_index);
   const r=run('horse-name-generated',{horse,horseNameIndex:variant.horse_name_index},()=>native(0x41e5e0,[],node),[variant.name]);assert.equal(r[0].channel,14);assert.equal(r[0].queue,1);
  }
  const tail=cstr('pause');put(app+0x280,0);
  for(const v of g('horse-name-generated').variants){put(app+0x288,v.horse_name_index);run('horse-name-then-queue',{horseNameIndex:v.horse_name_index},()=>native(0x41d7a0,[tail],node),[v.name,'pause']);}
  host.heap.release(tail);
  // Original producer writes all 8x5 slots, including data-only trail row7.
  native(0x439840,[],node);
  for(const v of g('trail-generated-movement').variants){
   const p=node+0x4bc+(v.trail_index*5+v.gait_index)*10;assert.equal(m.cstr(p),v.name);
   put(node+0x400,v.trail_index);put(node+0x3b4,v.gait_index);short(node+0x3b8,0);
   run('trail-generated-movement',{trail:v.trail_index,gait:v.gait_index,factorySceneReachable:v.trail_index<7},()=>native(0x439a10,[],node),[v.name]);
   run('trail-movement-already-active',{trail:v.trail_index,gait:v.gait_index},()=>native(0x439a10,[],node),[],false);
   native(0x439a70,[],node);native(0x44c7a0,[1]);assert.equal(m.view.getInt16(node+0x3b8,true),0);
  }
  for(const v of g('trail-generated-movement').variants)native(0x44c6c0,[node+0x4bc+(v.trail_index*5+v.gait_index)*10,0]);
  // Original pager event handler; owner has initialized inherited Node fields and explicit HCNode inputs.
  const pager=host.heap.alloc(0x80,true),event=host.heap.alloc(0x30,true),anim=host.heap.alloc(0x140,true);put(pager+8,node);put(event+8,anim);put(event+0x20,2);
  for(let row=0;row<3;row++)for(let replay=0;replay<2;replay++){
   put(pager+0x3c,row);short(pager+0x60,0);short(0x809908+row*2,replay);put(anim+0x11c,0x237);
   const expected=g('pager-answer').variants[row+replay*3].name;
   run('pager-answer',{row,replay,event:0x237},()=>native(0x4066c0,[event],pager),['click',expected]);assert.equal(m.view.getInt16(0x809908+row*2,true),0);
  }
  for(let row=0;row<3;row++){put(pager+0x3c,row);short(pager+0x60,0);put(anim+0x11c,0x238);run('pager-no',{row,event:0x238},()=>native(0x4066c0,[event],pager),['click',g('pager-no').variants[row].name]);assert.equal(m.view.getInt16(0x809908+row*2,true),1);}
  for(const v of g('pager-replay').variants){const p=cstr(v.name);put(pager+0x34,p);put(anim+0x11c,0x239);run('pager-replay',{name:v.name},()=>native(0x4066c0,[event],pager),[v.name]);host.heap.release(p);}
  put(anim+0x11c,0x237);short(pager+0x60,1);run('pager-active-event-negative',{},()=>native(0x4066c0,[event],pager),[]);
  put(event+0x20,1);run('pager-wrong-event-type',{},()=>native(0x4066c0,[event],pager),[]);put(event+0x20,2);
  const item=host.heap.alloc(0x40,true);put(item+0x24,node);put(anim+0x11c,0x80eb);
  for(let sequence=0;sequence<7;sequence++){put(anim+0xd8,sequence);const name=g('inventory-delete-response').variants[sequence].name;run('inventory-delete-response',{sequence},()=>native(0x417e10,[event],item),name?[name]:[]);}
  for(let parity=0;parity<2;parity++){put(anim+0xd8,7);seed(seedFor(a=>a%2===parity));run('inventory-delete-random-response',{parity},()=>native(0x417e10,[event],item),[parity?'db03069':'db03070']);}
  const obstacle=g('trail-obstacle-comment'),oldObstacle=word(0x804670),oldDifficulty=word(app+0x3d0);put(app+0x3d0,1);put(node+0x400,0);
  for(const v of obstacle.variants.filter(x=>x.selected_by_observed_initializer))for(let roll=0;roll<3;roll++){
   put(0x804670,v.index);seed(seedFor(a=>a%9===roll));run('trail-obstacle-comment',{index:v.index,roll},()=>native(0x430930,[],node),roll===2&&!v.name?[]:['pause',roll===0?'db03068':roll===1?'db3067':v.name]);
  }
  put(0x804670,16);run('trail-obstacle-sentinel-negative',{},()=>native(0x430930,[],node),[]);put(0x804670,oldObstacle);put(app+0x3d0,oldDifficulty);

  // Race commentary: run the real RNG from enumerated seeds, all six cases,
  // both opponent identities and both leader comparisons. DelayVoice still runs.
  const race=g('race-commentary').variants.map(x=>x.name);put(app+0x280,0);put(app+0x288,10);
  for(let choice=0;choice<6;choice++)for(let first=0;first<6;first++)for(let leader=0;leader<2;leader++)for(let opponent=0;opponent<2;opponent++){
   put(node+0x1cc,0x1234);put(node+0x1e4,leader?0x1234:0x5678);put(node+0x200,opponent);
   const chosenSeed=seedFor((a,b)=>a%6===first&&b%6===choice);seed(chosenSeed);let expected;
   if(choice===0)expected=[race[leader?(first%3):3]];
   else if(choice===1)expected=[g('horse-name-generated').variants[10].name,race[first%2?4:5]];
   else if(choice===2)expected=[race[first%2?4:5]];
   else if(choice===3)expected=[race[opponent?(first%2?8:9):(first%2?6:7)]];
   else if(choice===4)expected=[race[10]];
   else expected=[race[11+opponent*2+(first%2?0:1)]];
   run('race-commentary',{choice,firstRemainder:first,leader:!!leader,opponent,seed:chosenSeed},()=>native(0x4260e0,[],node),expected);
   assert.equal(m.cstr(word(node+0x180)),'db9059');assert.equal(word(node+0x184),5000);
   native(0x447590,[0x802c30],node);
  }
  // Rabbit-trail frame thresholds and once-only flags from native 4457f0.
  const oldComment=m.view.getInt16(0x80477e,true),oldLevel=word(app+0x268),horse=host.heap.alloc(0x120,true),frames=host.heap.alloc(0x400,true);
  put(node+0x2d4,horse);put(horse+0xf0,frames);put(node+0x400,4);short(0x80477e,1);put(0x80a294,1);put(0x80a298,4);
  const thresholds=[
   [0x80a29c,5,'00806ae0'],[0x80a29e,60,'00806ad8'],[0x80a2a4,word(0x7f3e7c+4*12)-40,'00806ae8'],
   [0x80a2a2,160,'00806b00'],[0x80a2b2,word(0x7f3e80+4*12)-40,'00806ae8'],[0x80a2a0,290,'00806af8'],
   [0x80a2b6,word(0x7f3e84+4*12)-40,'00806ae8'],[0x80a2a6,400,'00806af0'],[0x80a2aa,450,'00806ae0'],
   [0x80a2ac,500,'00806ad8'],[0x80a2b0,550,'00806b00'],[0x80a2ae,600,'00806af8'],[0x80a2b4,650,'00806af0']];
  for(let level=0;level<2;level++)for(const [flag,threshold,table] of thresholds){
   put(app+0x268,level);for(let p=0x80a29c;p<=0x80a2b8;p+=2)short(p,1);short(flag,0);short(node+0x17c,0);put(frames+0x374,threshold);
   run('rabbit-frame-threshold-negative',{level,flag,threshold},()=>native(0x4457f0,[],node),[]);
   put(frames+0x374,threshold+1);short(node+0x17c,0);
   run('rabbit-frame-voice',{level,flag,frame:threshold+1,table},()=>native(0x4457f0,[],node),[g('rabbit-voice-'+table).variants[level].name]);assert.equal(m.view.getInt16(flag,true),1);
   short(node+0x17c,0);run('rabbit-once-only-negative',{level,flag},()=>native(0x4457f0,[],node),[]);
  }
  for(let level=0;level<2;level++){put(app+0x268,level);run('rabbit-approach-warning',{level},()=>native(0x445bc0,[],node),[g('rabbit-voice-00806ae8').variants[level].name]);}
  for(const gate of ['wrong-trail','disabled-commentary','difficulty2','speech-active','horse-inactive']){
   put(node+0x400,gate==='wrong-trail'?3:4);short(0x80477e,gate==='disabled-commentary'?0:1);put(app+0x268,gate==='difficulty2'?2:0);short(node+0x17c,gate==='speech-active'?1:0);short(horse+0xfe,gate==='horse-inactive'?1:0);short(0x80a29c,0);put(frames+0x374,6);
   run('rabbit-gate-negative',{gate},()=>native(0x4457f0,[],node),[]);
  }
  short(0x80477e,oldComment);put(app+0x268,oldLevel);host.heap.release(horse);host.heap.release(frames);

  const photo=host.heap.alloc(0x90,true);put(photo+0x10,node);put(photo+0x50,anim);put(anim+0x11c,0x347d);
  for(const v of g('photo-mode-help').variants){put(anim+0xd8,v.index);run('photo-mode-help',{sequence:v.index,event:0x347d},()=>native(0x4185b0,[event],photo),[v.name]);}
  const bag=host.heap.alloc(0x140,true),listItem=host.heap.alloc(12,true),button=host.heap.alloc(0x50,true);put(bag+8,node);put(bag+0xb8,button);put(bag+0x44,listItem);put(anim+0x11c,0x80ea);
  for(const v of g('inventory-item-description').variants){put(listItem+8,v.index);run('inventory-item-description',{index:v.index,listConstructorSelects:v.list_constructor_selects_index,event:0x80ea},()=>native(0x416070,[event],bag),v.name?[v.name]:[]);}
  const sign=host.heap.alloc(0xb0,true);put(sign+0x10,node);
  for(const v of g('trail-sign-hover').variants){const p=cstr(v.name);put(sign+0xa0,p);short(sign+0x18,0);short(sign+0xa4,0);run('trail-sign-arm',{name:v.name},()=>native(0x405240,[],sign),[]);assert.equal(m.view.getInt16(sign+0xa4,true),1);short(sign+0x18,1);run('trail-sign-hover',{name:v.name},()=>native(0x405240,[],sign),[v.name]);assert.equal(m.view.getInt16(sign+0xa4,true),0);run('trail-sign-already-used-negative',{name:v.name},()=>native(0x405240,[],sign),[]);host.heap.release(p);}
  const eventScript=cstr('audio-check');
  for(const v of semantics.script_voice_event_calls){const p=cstr('voice '+v.sound_lookup_name);run('authored-owner-voice',{archive:v.archive,script:v.script_name,offset:v.instruction_offset},()=>native(0x41dbd0,[eventScript,p],node),[v.sound_lookup_name]);host.heap.release(p);}
  for(const v of semantics.explicit_non_audio_event_calls){const name=v.arguments.event.literal,p=cstr(name);run('leapfrog-owner-non-audio',{archive:v.archive,script:v.script_name,offset:v.instruction_offset,event:name},()=>native(0x420bd0,[eventScript,p],node),[]);host.heap.release(p);}
  for(const name of [...new Set(allCalls.filter(c=>c.kind==='music-stream').flatMap(c=>c.expanded_names))]){const p=cstr(name),r=run('music-stream-forward',{name},()=>native(0x4136d0,[p]),[name]);assert.equal(r[0].channel,13);assert.equal(r[0].streaming,1);assert.equal(r[0].playCount,0);host.heap.release(p);}
  const delayed=cstr('db9059');put(node+0x180,delayed);run('delayed-voice-forward',{name:'db9059'},()=>native(0x41db80,[0x802c30],node),['db9059']);assert.equal(word(node+0x180),0);run('delayed-voice-cleared-negative',{},()=>native(0x41db80,[0x802c30],node),[]);host.heap.release(delayed);
  const ctx=host.heap.alloc(0x80,true),value=host.heap.alloc(0x60,true),vm=host.heap.alloc(0xb0,true);put(ctx+0x24,app);put(ctx+0x38,vm);
  const scriptCases=scriptCues.flatMap(c=>typeof c.arguments.sound.literal==='string'?[{...c,name:c.arguments.sound.literal}]:semantics.race_start_sound.table.map(v=>({...c,name:v.name,horse:v.index})));
  for(const c of scriptCases)for(const stringTag of [0,1]){
   const a=c.arguments;assert(c.name.length<32);m.u8.fill(0,value,value+0x60);put(value+0x4c,stringTag);m.writeCStr(value+(stringTag===1?0xc:0x2c),c.name);short(ctx+0x54,0);short(vm+0x98,0);put(ctx+0x58,0);
   const r=run('authored-SCR-sound-bridge',{archive:c.archive,script:c.script_name,offset:c.instruction_offset,horse:c.horse,stringTag,wait:a.wait.literal},()=>native(0x456560,[value,a.wait.literal,a.channel.literal,a.volume.literal,a.queue.literal,a.preempt.literal],ctx),[c.name]);
   assert.equal(r[0].channel,a.channel.literal);assert.equal(r[0].volume,a.volume.literal);assert.equal(r[0].queue,a.queue.literal);assert.equal(r[0].preempt,a.preempt.literal);
   const missing=semantics.race_start_sound.table.some(v=>v.name===c.name)||c.name.toLowerCase()==='mysteryf';
   if(missing)assert.equal(m.view.getInt16(ctx+0x54,true),0,'Missing authored cue must not wait');
   else if(a.wait.literal){assert.equal(m.view.getInt16(ctx+0x54,true),1,'SCR wait flag '+c.name);assert.equal(m.view.getInt16(vm+0x98,true),1);assert.equal(word(ctx+0x58),0x6a);}
  }
  const animation=host.heap.alloc(0x160,true),frame=host.heap.alloc(0x60,true);put(animation+0xd4,frame);put(animation+0x114,node);put(node+0x90,app);
  for(const c of frameCues){const p=cstr(c.sound_name);put(frame+0x48,p);put(frame+0x34,0x10);run('authored-HCAn-audio-bit',{archive:c.source_archive,animation:c.animation_name,sequence:c.sequence_index,frame:c.frame_index},()=>native(0x452f30,[],animation),[c.sound_name]);put(frame+0x34,0);run('authored-HCAn-audio-bit-cleared-negative',{animation:c.animation_name,frame:c.frame_index},()=>native(0x452f30,[],animation),[]);host.heap.release(p);}
  for(const p of [photo,bag,listItem,button,sign,eventScript,ctx,value,vm,animation,frame])host.heap.release(p);

  const nativeGraphic=name=>{const p=cstr(name),object=native(0x41d020,[p,0],node);host.heap.release(p);assert(object,'Original animation '+name);return object;};
  const pagerFull=host.heap.alloc(0x90,true),pagerInput=pagerFull+0xc;
  put(pagerFull+0x14,node);put(pagerFull+0x18,nativeGraphic('pagerOut'));put(pagerFull+0x1c,nativeGraphic('christieLCDOut'));put(pagerFull+0x20,nativeGraphic('teresaLCDOut'));put(pagerFull+0x24,nativeGraphic('pagerRaceOut'));
  // Keep hidden so native layout has no visible repaint side effects.
  put(word(pagerFull+0x18)+0x48,0);
  for(const [command,row]of [[0x3417,0],[0x3418,2],[0x3419,1]])for(let character=0;character<2;character++){
   put(pagerInput+0x58,command);put(pagerInput+0x38,character);
   run('pager-introduction-followup',{command,row,character},()=>native(0x4062f0,[],pagerInput),[g('pager-introduction').variants[row].name,g('pager-followup').variants[row].name]);assert.equal(word(pagerInput+0x3c),row);
  }

  // Native stable idle method uses the adjusted Node+12 interface and genuine
  // original animations for its sequence/hide calls.
  const stable=host.heap.alloc(0x1000,true);m.u8.set(m.u8.subarray(node,node+0xc4),stable);put(stable+0x1b8,app);
  put(stable+0x1cc,nativeGraphic('MouthFlapStable'));put(stable+0x1c0,nativeGraphic('bstallwalk'));put(stable+0x1c4,nativeGraphic('barbieAmbient'));put(stable+0x258,1);
  const heads=['headdap','headwhite','headpaint','headpal'];heads.forEach((name,i)=>put(stable+0x220+i*4,nativeGraphic(name)));
  for(let action=0;action<4;action++)for(let variation=0;variation<4;variation++){
   const chosenSeed=seedFor((a,b)=>a%7===action&&b%4===variation);seed(chosenSeed);put(0x803d14,0);const expected=g('stable-idle-horse-variation').variants[(variation+5)%4].name;
   run('stable-idle-horse-variation',{action,variation,seed:chosenSeed},()=>native(0x42abd0,[],stable+0xc),[expected]);
  }
  put(0x803d14,Math.floor(host.nowMs()));run('stable-idle-time-gate-negative',{},()=>native(0x42abd0,[],stable+0xc),[]);
  put(stable+0x1fc,nativeGraphic('nameplates'));
  for(let horse=0;horse<4;horse++)for(const v of g('horse-name-generated').variants){
   const page=Math.floor(v.horse_name_index/6),row=v.horse_name_index%6,y=[84,120,155,192,226,260][row];put(app+0x280,horse);put(stable+0x204,page);
   run('stable-name-coordinate-selection',{horse,page,row,y,horseNameIndex:v.horse_name_index},()=>assert.equal(native(0x42b210,[0,y],stable),1),['pickname',v.name,'spause']);assert.equal(word(app+0x288+horse*4),v.horse_name_index);
  }
  for(const y of [83,115,119,151,154,186,191,223,225,257,259,291])run('stable-name-coordinate-negative',{y},()=>assert.equal(native(0x42b210,[0,y],stable),0),[]);
  host.heap.release(stable);
  const raceObject=host.heap.alloc(0x1000,true),raceName=cstr('race'),oldChallenge=word(app+0x3c8);put(app+0x280,0);put(app+0x3c8,1);
  run('race-ambient-constructor',{raceChallenge:1},()=>native(0x422e90,[app,raceName],raceObject),[g('race-ambient').variants[1].name]);

  put(app+0xec,raceObject);
  for(let variation=0;variation<3;variation++){
   short(raceObject+0x234,0);short(raceObject+0x236,1);short(raceObject+0x238,0);short(raceObject+0x23a,0);short(raceObject+0x23c,0);put(raceObject+0x244,Math.floor(host.nowMs()));put(raceObject+0x248,word(raceObject+0x244));seed(seedFor(a=>a%3===variation));
   run('race-start-random-voice',{variation},()=>native(0x424540,[],raceObject+0xc),[g('race-start-random-voice').variants[variation].name]);
  }
  const companionStart=cstr('raceCStart');
  for(let surface=0;surface<2;surface++){
   put(raceObject+0x1fc,surface);put(raceObject+0x22c,0);short(raceObject+0x280,1);
   run('race-companion-movement',{surface},()=>native(0x426520,[companionStart],raceObject),[g('race-companion-movement').variants[surface].name]);
   run('race-companion-unchanged-negative',{surface},()=>native(0x426520,[companionStart],raceObject),[]);
   put(raceObject+0x22c,0);short(raceObject+0x280,0);run('race-companion-disabled-negative',{surface},()=>native(0x426520,[companionStart],raceObject),[]);
  }

  const previousCue=cstr('audio-test-previous'),horseObject=word(raceObject+0x1cc),companionObject=word(raceObject+0x1e0),float=(p,v)=>m.view.setFloat32(p,v,true);
  for(const phase of ['finish-approach','normal'])for(let surface=0;surface<2;surface++)for(const speed of [199,200,249,250,299,300]){
   short(raceObject+0x234,0);short(raceObject+0x236,1);short(raceObject+0x238,0);short(raceObject+0x23a,1);short(raceObject+0x25a,0);short(raceObject+0x25c,0);short(raceObject+0x280,0);short(raceObject+0x262,3);put(raceObject+0x1e4,0);put(raceObject+0x1fc,surface);put(raceObject+0x228,previousCue);short(raceObject+0x24c,phase==='normal'?speed-10:speed);put(raceObject+0x1c0,0);put(raceObject+0x1c4,0);put(raceObject+0x248,0);put(app+0x268,0);short(0x80a0b8,0);short(0x80a0ba,0);
   float(word(raceObject+0x94)+0x40,phase==='normal'?1000:11600);float(horseObject+4,phase==='normal'?1000:11600);float(companionObject+4,phase==='normal'?900:11500);
   const gait=speed<200?0:speed<250?1:speed<300?2:3,expected=g('race-player-movement').variants[gait*2+surface].name;
   run('race-player-movement',{phase,surface,speed},()=>native(0x424540,[],raceObject+0xc),[expected]);
  }
  // The jump helper sets gait10 before returning success. Exercise the real
  // caller with both prior gait states; the later redundant trot dispatch stays
  // skipped. Original RaceNode player and companion remain distinct objects.
  for(let surface=0;surface<2;surface++)for(const previousGait of [10,12])for(const companionJump of [false,true])for(const obstacleType of [0,1]){
   native(0x447590,[0x803ad4],raceObject);native(0x447590,[0x803ac8],raceObject);
   put(raceObject+0x1fc,surface);short(raceObject+0x1c8,1);short(raceObject+0x25a,0);short(raceObject+0x258,0);put(raceObject+0x254,previousGait);put(raceObject+0x204,obstacleType);put(raceObject+0x224,0);put(raceObject+0x220,1);float(raceObject+0x208,1000);float(horseObject+4,100);float(companionObject+4,companionJump?900:0);float(word(raceObject+0x94)+0x40,0);
   run('race-redundant-trot-negative',{surface,previousGait,companionJump,obstacleType,originalTargets:{gaitSetter:word(word(raceObject)+0x18),viewportSpeed:word(word(word(raceObject+0x94))+8),horseSpeed:word(word(horseObject+0x1c)+8),raceVtable:word(raceObject),horse:horseObject,companion:companionObject}},()=>assert.equal(native(0x425380,[250],raceObject)&0xffff,220),[]);assert.equal(word(raceObject+0x254),10);
  }
  host.heap.release(previousCue);
  host.heap.release(companionStart);put(app+0xec,originalScene);

  const raceAlternate=host.heap.alloc(0x1000,true);put(app+0x3c8,2);
  run('race-ambient-constructor',{raceChallenge:2},()=>native(0x422e90,[app,raceName],raceAlternate),[g('race-ambient').variants[0].name]);
  put(app+0x3c8,oldChallenge);host.heap.release(raceName);

  // Full original TrailNode constructor, then its original trail loader and
  // resume/update path. No selector is replaced or manually invoked mid-body.
  const trailObject=host.heap.alloc(0x1000,true),trailName=cstr('appleW'),oldMission=word(app+0x3d0),oldAmbient=m.view.getInt16(0x80477c,true),oldMusic=m.view.getInt16(0x80477a,true);
  put(app+0x280,0);put(app+0x284,0);short(app+0x314,1);put(app+0x3d0,0);
  run('trail-constructor',{trail:0},()=>native(0x4317a0,[app,trailName,0],trailObject),[g('trail-ambient').variants[1].name,'trailMusic']);put(app+0xec,trailObject);
  short(0x80477a,0);short(0x80477c,1);
  for(let trail=0;trail<7;trail++){
   put(trailObject+0x400,trail);put(trailObject+0x3b0,5);put(app+0x3d0,0);const ambient=[1,4,2,2,2,3,4][trail];
   run('trail-ambient-load',{trail,mission:0},()=>native(0x438200,[],trailObject),[g('trail-ambient').variants[ambient].name]);
   short(trailObject+0x330,0);put(trailObject+0x3c4,1);put(0x80a300,0);put(trailObject+0x1c8,Math.floor(host.nowMs()));
   run('trail-ambient-resume',{trail,mission:0},()=>native(0x435d70,[],trailObject+0xc),[g('trail-ambient').variants[ambient].name]);
  }
  put(app+0x3d0,4);put(trailObject+0x3b0,5);
  run('trail-ambient-load',{trail:6,mission:4},()=>native(0x438200,[],trailObject),[g('trail-ambient').variants[0].name]);
  short(trailObject+0x330,0);put(trailObject+0x3c4,1);put(trailObject+0x1c8,Math.floor(host.nowMs()));
  run('trail-ambient-resume',{trail:6,mission:4},()=>native(0x435d70,[],trailObject+0xc),[g('trail-ambient').variants[0].name]);
  short(0x80477c,0);put(trailObject+0x3c4,1);
  run('trail-ambient-disabled-negative',{},()=>native(0x435d70,[],trailObject+0xc),[]);
  short(0x80477c,oldAmbient);short(0x80477a,oldMusic);put(app+0x3d0,oldMission);put(app+0xec,originalScene);host.heap.release(trailName);
  host.heap.release(pagerFull);
  for(const p of [pager,event,anim,item])host.heap.release(p);
  clear();
 }finally{put(app+0x280,oldHorse);oldNames.forEach((v,i)=>put(app+0x288+i*4,v));host.heap.release(node);}
 return {scope:'Controlled original selector/owner method execution; initialized inherited Node fields plus explicitly populated method inputs. This is not observation of entering each complete scene.',rows,summary:{cases:rows.length,kinds:[...new Set(rows.map(x=>x.kind))]}};
}
