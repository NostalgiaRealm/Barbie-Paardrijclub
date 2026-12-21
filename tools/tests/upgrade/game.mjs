// Real touchscreen input in a disposable Dutch game. This module observes
// state and persisted files but never writes IndexedDB or native memory.
import assert from 'node:assert/strict';
import { mkdir, writeFile } from 'node:fs/promises';
import { join } from 'node:path';

export const mobile = { viewport: { width:844, height:390 }, isMobile:true, hasTouch:true, deviceScaleFactor:2 };

export async function saveState(page) {
  return page.evaluate(async () => {
    const volume = Number(document.querySelector('#s-vol').value);
    const dbName = 'barbiepaardrijclub.files.v1';
    if (!(await indexedDB.databases()).some(db => db.name === dbName)) return { volume };
    const read = request => new Promise((resolve,reject) => {
      request.onsuccess = () => resolve(request.result);
      request.onerror = () => reject(request.error);
    });
    const db = await read(indexedDB.open(dbName));
    try {
      const files = db.transaction('files','readonly').objectStore('files');
      const [keys,values] = await Promise.all([read(files.getAllKeys()),read(files.getAll())]);
      const find = pattern => values[keys.findIndex(key => pattern.test(key))];
      const prefs = Array.from(find(/\\PREFS\\PREFERENCES\.OMT$/i) || []);
      const data = find(/\\SAVEGAME0\.BRC$/i);
      if (!data) return { volume, prefs };
      if (data.byteLength !== 0x150) throw new Error('Unexpected original save size');
      // Native save spans app+270..3bf. See 00409de0 (profile), 0042b830
      // (white horse, name selector) and 00423e40 (race result).
      const view = new DataView(data.buffer, data.byteOffset, data.byteLength);
      const word = pos => view.getInt32(pos, true);
      const horse = word(0x10);
      return {
        rider: new TextDecoder('windows-1252').decode(data.slice(0,12)).split('\0')[0],
        horse, horseName: horse >= 0 && horse < 4 ? word(0x18+4*horse) : null,
        wins: word(0x9c), seconds: word(0xa0), prefs, volume,
        firstTrail: view.getUint16(0xa4, true), // 004317a0 saves app+314 on first entry.
        hash: Array.from(new Uint8Array(await crypto.subtle.digest('SHA-256', data)),
          n => n.toString(16).padStart(2, '0')).join(''),
      };
    } finally { db.close(); }
  });
}

// Average colours of small, stationary patches of the Dutch scene artwork.
// Use these for scenes without a published game control state, allowing for
// the indexed palette, cursor, motion and different output resolutions.
function onScreen(screen) {
  const canvas = document.querySelector('#screen');
  const fit = Math.min(canvas.width/640,canvas.height/480);
  const c = document.createElement('canvas');
  c.width=640; c.height=480;
  const ctx = c.getContext('2d',{willReadFrequently:true});
  ctx.drawImage(canvas,(canvas.width-fit*640)/2,(canvas.height-fit*480)/2,fit*640,fit*480,0,0,640,480);
  const rgb = (x,y) => {
    const pixels = ctx.getImageData(x-7,y-7,14,14).data;
    const sums = [0,0,0];
    for(let i=0;i<pixels.length;i+=4) for(let j=0;j<3;j++) sums[j]+=pixels[i+j];
    return sums.map(n => Math.round(n/196));
  };
  const near = (x,y,r,g,b,d=42) => rgb(x,y).every((c,i) => Math.abs(c-[r,g,b][i]) < d);
  switch(screen){
    case 'preferences': return near(33,320,229,39,119,55) && near(490,411,229,39,119,55) && near(26,397,229,39,119,55);
    case 'rider': {
      // The selection opens a large white card in the centre. The native
      // name widget is only exposed when editing a new rider.
      const patch=ctx.getImageData(184,123,270,190).data;
      let light=0;
      for(let i=0;i<patch.length;i+=4)
        if(patch[i]>195 && patch[i+1]>190 && patch[i+2]>195) light++;
      return light>30000;
    }
    case 'stable': return near(45,220,100,29,30) && near(110,390,170,130,87) &&
      near(340,390,168,130,87) && near(350,72,11,9,5);
    case 'list': return near(82,168,168,190,239) && near(135,85,169,190,239) && near(315,377,239,198,79);
    case 'tack':
    case 'comb': {
      if(screen==='tack' && near(70,240,231,223,189) && near(130,320,93,28,29) &&
          near(460,285,92,27,29) && near(322,274,204,198,191,70)) return true;
      // The room can finish the introductory camera pan at a different
      // position. Locate the purple comb and test the wall and horse relative
      // to it. The bottom toolbar stays in fixed screen coordinates.
      const patch=ctx.getImageData(0,175,230,60).data;
      let sum=0, count=0;
      for(let i=0;i<patch.length;i+=4) {
        const r=patch[i], g=patch[i+1], b=patch[i+2];
        if(r>50 && b>r+15 && r>g+18) { sum+=(i/4)%230; count++; }
      }
      const x=Math.round(sum/count);
      if(screen==='comb') return count>300 ? x : null;
      return count>300 && near(x+248,285,92,27,29) && near(x+110,274,204,198,191,70) &&
        near(520,413,168,135,97);
    }
    case 'pager': return near(306,270,4,163,4,70) && near(315,320,137,10,10,65) && near(270,210,162,26,166,60);
    case 'flag': {
      const patch = ctx.getImageData(450,215,135,118).data;
      let pink = 0;
      for(let i=0;i<patch.length;i+=4)
        if(patch[i]>135 && patch[i]>patch[i+1]+55 && patch[i+2]>patch[i+1]+32) pink++;
      return pink>380 && near(558,380,224,220,201,60);
    }
    // The question extends further right in English. Match the top margin
    // and the flowers, which are common to all four editions.
    case 'confirm': return near(273,260,248,243,227) && near(213,263,104,192,94,74) &&
      near(413,261,211,97,90,74) && near(455,135,242,235,227);
    default: throw new Error('Unknown screen ' + screen);
  }
}

export function gameRoute(page, { out, name='Mira', prefix='game' } = {}) {
  const trace = [];
  let raceBaseline;
  const begin = Date.now();
  function note(event,info={}) { trace.push({ ms:Date.now()-begin, event, ...info }); }
  const wait = ms => page.waitForTimeout(ms);
  const state = () => page.evaluate(() => {
    const s = window.__game.state();
    const voices = s.audio.directSound;
    return { running:s.running, paused:s.paused, kind:s.controls?.kind, name:s.controls?.name,
      scene:s.cutscene?.scene, speed:s.controls?.speed, memory:s.memory,
      loading:!!document.querySelector('#download:not([hidden])'),
      audio:s.audio.context, soundFrames:voices.map(v=>v.renderedFrames),
      soundErrors:voices.filter(v=>v.error).length, crash:window.__crash?.message };
  });
  const image = async tag => {
    if (!out) return;
    await mkdir(out,{recursive:true});
    await page.screenshot({path:join(out,prefix+'-'+tag+'.png'),scale:'css',timeout:12000});
    await writeFile(join(out,prefix+'-steps.json'),JSON.stringify(trace,null,2)+'\n');
  };
  const shot = async tag => {
    const s = await state();
    note(tag,s);
    await image(tag);
    assert(!s.crash,s.crash);
    assert.equal(s.soundErrors,0,'DirectSound device error');
    return s;
  };
  async function tap(x,y,ms=0) {
    const box = await page.locator('#cursor-clip').boundingBox();
    assert(box,'game viewport is unavailable');
    await page.touchscreen.tap(box.x+x*box.width/640,box.y+y*box.height/480);
    note('tap',{x,y});
    if(ms) await wait(ms);
  }
  async function advance(scene) {
    if (!scene) return;
    // A real screen tap targets both logos and spoken lines. The line can
    // finish while Playwright waits for a moving skip button to become stable.
    if((await state()).scene?.token!==scene.token) return;
    await tap(320,220);
    note('skip',{scene});
    await page.waitForFunction(t=>window.__game.state().cutscene?.scene?.token!==t || window.__crash,
      scene.token,{timeout:16000});
    await wait(160);
  }
  async function skip(name) {
    const handle = await page.waitForFunction(name=>{
      const c=window.__game.state().cutscene?.scene;
      return c?.name===name && c;
    },name,{timeout:45000});
    await advance(await handle.jsonValue());
    await handle.dispose();
  }
  async function settle(quietMs=750,limit=30000) {
    const end=Date.now()+limit;
    let last=Date.now();
    while(Date.now()<end) {
      const s=await state();
      assert(s.running && !s.crash,s.crash || 'Unexpected exit during dialogue');
      if (s.loading) last=Date.now();
      else if (s.scene?.kind==='dialogue') { await advance(s.scene); last=Date.now(); }
      else if(Date.now()-last>=quietMs) return;
      await wait(160);
    }
    throw new Error('Dialogue did not settle');
  }
  async function until(screen,{press,limit=50000,interval=1800}={}) {
    let next=0,attempt=0;
    const end=Date.now()+limit;
    while(Date.now()<end) {
      const s=await state();
      assert(s.running && !s.crash,s.crash || 'Unexpected exit before '+screen);
      if (s.scene?.kind==='dialogue' || ['Introductie op de binnenplaats','Uitleg van de zadelkamer'].includes(s.scene?.name)) {
        await advance(s.scene);
      } else if((screen!=='rider' || s.name===undefined) && await page.evaluate(onScreen,screen)) {
        await settle();
        if (await page.evaluate(onScreen,screen)) return;
      } else if(press && !s.scene && Date.now()>next) {
        const point=Array.isArray(press[0]) ? press[attempt++ % press.length] : press;
        await tap(...point);
        next=Date.now()+interval;
      }
      await wait(220);
    }
    throw new Error('Expected '+screen+' screen');
  }
  async function start({fresh=true}={}) {
    assert(await page.evaluate(()=>isSecureContext && crossOriginIsolated && typeof SharedArrayBuffer==='function'));
    await page.locator('#play:enabled').waitFor();
    await page.tap('#play');
    for(const n of ['Mattel','Human Code','Barbie Software']) await skip(n);
    await wait(2400);
    await settle();
    await shot('preferences');
    if(fresh){
      await page.tap('#b-settings');
      await page.locator('#s-vol').focus();
      await page.keyboard.press('End');
      for(let i=0;i<6;i++) await page.keyboard.press('ArrowLeft');
      assert.equal(await page.inputValue('#s-vol'),'70');
      await page.tap('#s-close');
      await tap(109,356,480);
      await settle();
      // Set the native Desktop Horse option to "nee". Leaving it on asks
      // Windows to prepare a companion app after the game exits.
      await tap(183,432,480);
      await settle();
    } else assert.equal(await page.inputValue('#s-vol'),'70','saved master volume');
    await tap(530,370);
    await page.waitForFunction(()=>window.__game.state().controls?.kind==='signin',null,{timeout:35000});
    await wait(1200);
    await settle();
    await shot('signin');
  }
  async function toTackroom({fresh=true}={}) {
    if(fresh){
      await tap(300,215);
      await page.locator('.ride-text-panel input').fill(name,{timeout:6000});
      await page.tap('.ride-text-confirm');
      await page.waitForFunction(n=>window.__game.state().controls?.name===n,name,{timeout:8000});
    } else {
      await until('rider',{press:[[150,90],[42,36],[106,70]],interval:1700,limit:24000});
    }
    await settle();
    await shot('rider');
    await tap(440,450);
    await page.waitForFunction(()=>window.__game.state().cutscene?.scene?.name==='Introductie',null,{timeout:35000});
    await wait(1050);
    await shot('movie');
    await skip('Introductie');
    if(fresh){
      await until('stable');
      // Complete the original camera pan and wait for the click targets.
      await wait(1800);
      await shot('stable');
      await until('list',{press:[218,237],interval:4500});
      await shot('horse');
      await tap(120,113,800);
      await settle();
      await tap(140,315);
    }
    await until('tack',{limit:90000});
    await wait(1300);
    await settle();
    await shot('tack');
    const save=await saveState(page);
    note('tack-save',save);
    return save;
  }
  async function hold(action,ms) {
    const r=await page.locator('.ride-'+action).boundingBox();
    assert(r,'missing '+action+' button');
    const session=await page.context().newCDPSession(page);
    try {
      await session.send('Input.dispatchTouchEvent',{type:'touchStart',touchPoints:[{x:r.x+r.width/2,y:r.y+r.height/2,id:1}]});
      await wait(ms);
      await session.send('Input.dispatchTouchEvent',{type:'touchEnd',touchPoints:[]});
      note('hold',{action,duration:ms});
    } finally { await session.detach(); }
  }
  async function race() {
    const before=await saveState(page);
    raceBaseline=(before.wins||0)+(before.seconds||0);
    await until('pager',{press:[310,450],interval:2400});
    await shot('pager');
    await until('flag',{press:[308,277],interval:7000});
    await shot('start-flag');
    await tap(514,273);
    await page.waitForFunction(()=>window.__game.state().controls?.kind==='race',null,{timeout:45000});
    const initial=await shot('race-start');
    await hold('faster',3800);
    const faster=await shot('riding');
    assert(faster.speed>initial.speed,'rider did not accelerate');
    assert(faster.audio==='running' && faster.soundFrames.some(n=>n>0),'no native audio output');
    const untilMs=Date.now()+145000;
    while(Date.now()<untilMs){
      const s=await state();
      if(s.kind!=='race') break;
      if(s.speed<250) await hold('faster',1000);
      if(await page.locator('.ride-jump').isVisible()) await page.tap('.ride-jump',{timeout:2500});
      await wait(1770);
    }
    await wait(3500);
    const finish=await shot('finish');
    assert(finish.running && finish.kind!=='race','race did not finish');
    await until('tack',{press:[110,450],interval:5000});
    await shot('after-race');
    const save=await saveState(page);
    note('race-save',save);
    return save;
  }
  async function exit() {
    await until('confirm',{press:[583,450],interval:1800});
    await shot('confirm');
    await tap(214,265);
    await page.waitForFunction(()=>!window.__game.state().running,null,{timeout:30000});
    const end=await shot('closed');
    assert(!end.soundFrames.length,'audio devices still registered on exit');
    const save=await saveState(page);
    if(raceBaseline!==undefined) assert.equal(save.wins+save.seconds,raceBaseline+1,'race result not saved on exit');
    return save;
  }
  // The left margin closes either activity. Another press there in the
  // tack room takes the rider to the stable. Wait for the native callback
  // even when the camera is still panning across the room.
  async function returnToTack() {
    const node=()=>page.evaluate(()=>window.__game.log.findLast(s=>/Node\s+"[^"]+"\s+created in/i.test(s))
      ?.match(/Node\s+"([^"]+)"\s+created in/i)?.[1]?.toLowerCase());
    const previous=await node();
    assert(['grooming','bulletinboard'].includes(previous),'Unexpected scene '+previous);
    for(let i=0;i<3 && (await node())===previous;i++){
      const box=await page.locator('#cursor-clip').boundingBox();
      if (previous==='grooming') {
        // 004143f0 puts away the held brush as the pointer reaches the
        // right edge. Allow the game to restore its normal exit cursor.
        await page.mouse.move(box.x+631*box.width/640,box.y+180*box.height/480);
        await wait(550);
      }
      if (await node()===previous) await tap(previous==='grooming'?631:7,180,250);
      await page.mouse.move(box.x+box.width/2,box.y+box.height/2);
      await wait(2600);
      await settle(1800);
    }
    assert.equal(await node(),'tackroom');
    await shot('back-from-'+previous);
  }
  const combX = () => page.evaluate(onScreen,'comb');
  return { start,toTackroom,race,exit,shot,tap,state,skip,settle,until,hold,trace,combX,returnToTack };
}
