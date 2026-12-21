// Independent Dutch follow-up to the fresh profile in upgrade/game.mjs.
// Use real screen taps and drags. Observe native scene logs, browser controls,
// audio counters and the original saves. Never set game or profile state.
import assert from 'node:assert/strict';
import { mkdir, mkdtemp, writeFile } from 'node:fs/promises';
import { join, resolve } from 'node:path';
import { pathToFileURL } from 'node:url';
import { chromium } from 'playwright';
import { gameRoute, mobile, saveState } from './upgrade/game.mjs';

export async function trail(page, game) {
  const wait = ms => page.waitForTimeout(ms);
  const scene = () => page.evaluate(() => {
    const log = window.__game.log.join(' ');
    return [...log.matchAll(/Node\s+"([^"]+)"\s+created in/gi)].at(-1)?.[1]?.toLowerCase();
  });
  const note = (event, data) => game.trace.push({ event, ...data });
  const visit = async (label, expected) => {
    await game.settle(1700);
    const start = await game.state(), node = await scene();
    assert.equal(start.audio, 'running', label + ' has no active audio context');
    await wait(650);
    note('node', { label, node });
    const after = await game.shot(label);
    if (expected) assert.equal(node, expected, 'Unexpected scene at ' + label);
    assert(after.running && !after.paused, 'No active game at ' + label);
    assert(after.soundFrames.some((n,i) => n > (start.soundFrames[i] || 0)), label + ' has no advancing audio device');
    return after;
  };
  const button = action => page.locator('.ride-' + action);
  const move = async (action, speed) => {
    await button(action).tap({ timeout:4000 });
    await page.waitForFunction(speed => window.__game.state().controls?.speed === speed, speed, { timeout:5000 });
    note('ride', { action, speed });
  };
  async function enter(node, dx, y) {
    for (let i=0; i<3; i++) {
      if (await scene() === node) break;
      assert.equal(await scene(), 'tackroom', 'Expected tackroom before ' + node);
      const comb = await game.combX();
      assert(comb, 'Missing comb in tackroom');
      await game.tap(comb+dx,y,1200);
      await game.settle(1500);
    }
    await visit(node, node);
  }
  async function back(label) {
    // Native 0041c860 dispatches the back action on a release near either edge.
    await game.until('tack',{ press:[631,180], interval:3000 });
    await visit('after-' + label, 'tackroom');
  }

  // 0042c610 / 0042d600 register the board and comb as independent hotspots.
  await enter('bulletinboard', -78,232);
  await back('bulletinboard');
  await enter('grooming', 0,207);
  // A miss must leave the tool available. 00413f30 announces the brush with
  // DB02053. Retry on the brush itself and stroke the horse using one finger.
  await game.tap(54,73,650);
  assert.notEqual((await game.state()).scene?.cue?.toLowerCase(), 'db02053');
  await game.shot('grooming-miss');
  let picked = false;
  for (const [x,y] of [[550,255],[540,245],[531,259]]) {
    await game.tap(x,y,170);
    if (await page.waitForFunction(() => window.__game.state().cutscene?.scene?.cue?.toLowerCase() === 'db02053',
      null,{timeout:1600}).catch(e => { if(e.name !== 'TimeoutError') throw e; return false; })) {
      picked = true;
      break;
    }
  }
  assert(picked,'The native grooming brush did not respond');
  await game.shot('brush-selected');
  await game.settle();
  const box = await page.locator('#cursor-clip').boundingBox();
  const cdp = await page.context().newCDPSession(page);
  try {
    for (let i=0; i<=12; i++) {
      const x = 172 + i*14, y = 224 + Math.sin(i/2)*45;
      await cdp.send('Input.dispatchTouchEvent',{ type:i?'touchMove':'touchStart',
        touchPoints:[{ x:box.x+x*box.width/640, y:box.y+y*box.height/480, id:1 }] });
      await wait(85);
    }
    await cdp.send('Input.dispatchTouchEvent',{type:'touchEnd',touchPoints:[]});
  } finally { await cdp.detach(); }
  await game.shot('brush-stroke');
  await game.settle();
  await back('grooming');

  // Native mapappleIn. On a first ride 00405590 may send DB9011 and take
  // the introductory trail instead. Record the actual scene after the tap.
  await game.tap(402,449,1400);
  await game.settle();
  await game.shot('map');
  await game.tap(442,299,2100);
  await game.settle();
  if ((await game.state()).kind !== 'trail') await game.tap(631,179);
  await page.waitForFunction(() => window.__game.state().controls?.kind === 'trail', null,{timeout:55000});
  const first = await visit('riding');
  assert.equal(first.kind,'trail');
  assert.equal(await page.locator('.ride-button:visible').count(),6);
  await move('faster',first.speed+1);
  await move('slower',first.speed);
  await game.hold('slower',1750);
  await wait(340);
  const floor = await game.shot('slowest');
  assert.equal(floor.speed,2);
  await button('slower').tap();
  await wait(350);
  assert.equal((await game.state()).speed,2,'Rider went below minimum speed');
  await move('faster',3);
  await move('slower',2);
  await button('jump').tap();
  await wait(1250);
  await game.shot('moving-after-retry');
  async function stop() {
    await button('stop').tap({timeout:5000});
    await page.waitForFunction(() => window.__game.state().controls?.kind === 'stopped',null,{timeout:25000});
    await game.settle(1500);
  }
  await stop();
  await game.shot('stopped');
  await page.setViewportSize({width:360,height:800});
  await wait(800);
  await game.shot('portrait');
  await button('stop').tap({timeout:4000});
  await page.waitForFunction(() => window.__game.state().controls?.kind === 'trail',null,{timeout:20000});
  await wait(850);
  const again = await game.shot('riding-again');
  assert(again.speed>0);
  await page.setViewportSize(mobile.viewport);
  await wait(700);
  await stop();
  await game.until('tack',{press:[110,450],interval:4500});
  await visit('after-trail','tackroom');
  // Exercise an actual cancel and retry, without claiming a timed race loss.
  await game.until('confirm',{press:[583,450]});
  await game.tap(413,261,750);
  await game.until('tack');
  await game.shot('exit-cancelled');
  return game.exit();
}

async function main() {
  const target = new URL(process.argv[2] || 'http://127.0.0.1:8099/barbiepaardrijclub/');
  target.searchParams.set('debug','');
  const out = resolve(process.argv[3] || 'temp_work/trail-' + Date.now());
  await mkdir(out,{recursive:true});
  const profile = await mkdtemp(join(out,'profile-'));
  const name = 'Lina', errors = [];
  const report = { url:target.href, status:'running', errors, scope:'Chrome touch emulation with muted output. Audio counters measure playback progress.' };
  let context, page, game;
  async function open(fresh) {
    context = await chromium.launchPersistentContext(profile,{
      executablePath:process.env.CHROME_BIN || '/usr/bin/google-chrome',
      ...mobile, headless:true, chromiumSandbox:true, locale:'nl-NL', args:['--mute-audio'],
    });
    page = context.pages()[0] || await context.newPage();
    page.on('pageerror', e => errors.push(e.message));
    page.on('response', r => { if(r.status()>=400) errors.push(r.status()+' '+r.url()); });
    game = gameRoute(page,{ out, name, prefix:fresh?'fresh':'reopen' });
    report[fresh?'firstRun':'relaunch'] = game.trace;
    await page.goto(target.href,{timeout:60000});
    await game.start({fresh});
  }
  try {
    await open(true);
    report.first = await game.toTackroom({fresh:true});
    assert.equal(report.first.firstTrail,0,'The rider has already visited a trail');
    report.saved = await trail(page,game);
    assert.equal(report.saved.firstTrail,1,'The first trail was not recorded');
    await context.close();
    await open(false);
    report.reopened = await saveState(page);
    for(const key of ['rider','horse','horseName','wins','seconds','firstTrail','volume','hash'])
      assert.equal(report.reopened[key],report.saved[key],key+' changed across relaunch');
    const rider = await game.toTackroom({fresh:false});
    assert.equal(rider.rider,name);
    assert.equal(rider.horse,1);
    assert.equal(rider.horseName,0);
    await game.exit();
    assert.deepEqual(errors,[]);
    report.status = 'passed';
  } catch(e) {
    report.status = 'failed'; report.error = e.stack;
    await game?.shot('failed').catch(()=>{});
    if (page && !page.isClosed()) report.recent = await page.evaluate(()=>window.__game?.log.slice(-65)).catch(()=>[]);
    throw e;
  } finally {
    await context?.close();
    await writeFile(join(out,'report.json'),JSON.stringify(report,null,2)+'\n');
    console.log(report.status,out);
  }
}
if (process.argv[1] && import.meta.url === pathToFileURL(process.argv[1]).href) await main();
