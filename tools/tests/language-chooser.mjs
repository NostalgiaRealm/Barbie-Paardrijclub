#!/usr/bin/env node
// Disposable menus only. edition-browser.mjs continues through sign-in and speech.
import assert from 'node:assert/strict';
import {mkdir, readFile, writeFile} from 'node:fs/promises';
import {join} from 'node:path';
import {chromium, firefox, webkit} from 'playwright';

const [out, engine = 'chromium'] = process.argv.slice(2);
assert(out && ['chromium', 'firefox', 'webkit'].includes(engine),
  'Usage: node tools/tests/language-chooser.mjs OUTPUT [chromium|firefox|webkit]');
const url = new URL(process.env.GAME_URL || 'http://localhost:8099/barbiepaardrijclub/');
url.searchParams.delete('lang');
const names = {nl:'Nederlands', en:'English', fr:'Français', es:'Español'};
const play = {nl:'Spelen', en:'Play', fr:'Jouer', es:'Jugar'};
const choice = lang => `#language button[data-lang="${lang}"]`;
await mkdir(out, {recursive:true});
const launch = () => ({chromium, firefox, webkit})[engine].launch(engine === 'chromium' ?
  {executablePath:process.env.CHROME_BIN || '/usr/bin/google-chrome', chromiumSandbox:true, args:['--mute-audio']} :
  engine === 'webkit' ? {executablePath:process.env.WEBKIT_BIN} : {});
let browser = await launch();
const report = {engine, version:browser.version(), origin:url.origin, visits:[], layouts:[], errors:[]};
const resources = new Set();
let page;

async function open(hasTouch, width, height, attempt=0) {
  let response = false;
  page = await browser.newPage({viewport:{width,height}, hasTouch, deviceScaleFactor:1});
  page.setDefaultTimeout(12000);
  page.on('pageerror', e => report.errors.push(e.message));
  page.on('request', request => {
    const target = new URL(request.url());
    if (!/^https?:$/.test(target.protocol)) return;
    resources.add(target.pathname);
    if (target.origin !== url.origin || /\/(data\/|game\/(files\.|barbie\.)|worker\.js$)/.test(target.pathname))
      report.errors.push('Unexpected request before Play: ' + target.pathname);
  });
  page.on('response', r => {
    response = true;
    if (r.status() >= 400) report.errors.push(r.status() + ' ' + new URL(r.url()).pathname);
  });
  try {
    await page.goto(url.href, {timeout:20000});
  } catch (error) {
    // WPE occasionally never leaves about:blank on the first navigation
    // of a new window. Do not retry any page that received a response.
    if (engine !== 'webkit' || error.name !== 'TimeoutError' || response ||
        page.url() !== 'about:blank' || attempt >= 2) throw error;
    (report.uncommittedStarts ??= []).push({hasTouch,attempt,previousURL:page.url()});
    await page.context().close();
    return open(hasTouch,width,height,attempt+1);
  }
  await selected('nl', hasTouch ? 'phone' : 'desktop');
}

async function selected(lang, input) {
  await page.waitForFunction(code => document.documentElement.lang === code &&
    window.__game?.state().edition === code && document.querySelector('#play:enabled'), lang);
  const active = page.locator('#language button[aria-pressed="true"]');
  assert.equal(await active.getAttribute('data-lang'), lang);
  assert.equal((await page.locator('#play').innerText()).trim(), play[lang]);
  assert.equal(await page.evaluate(() => window.__game.state().running), false);
  report.visits.push({input,lang});
}

async function capture(name, width, height, touch = false) {
  await page.setViewportSize({width,height});
  await page.waitForFunction(() => [...document.querySelectorAll('#start img')].every(i => i.complete));
  await page.evaluate(async () => {
    await document.fonts.ready;
    await new Promise(done => requestAnimationFrame(() => requestAnimationFrame(done)));
  });
  const art = await page.locator('#start img').evaluateAll(imgs => imgs.map(i => ({
    file:i.currentSrc.startsWith('data:') ? 'inline' : new URL(i.currentSrc).pathname,
    width:i.naturalWidth, height:i.naturalHeight, visible:!!i.getClientRects().length,
  })));
  const footer = await page.locator('#separate').evaluate(el => {
    const hint = el.getBoundingClientRect();
    const scene = el.closest('.club').getBoundingClientRect();
    return hint.height > 0 && hint.bottom <= Math.min(innerHeight,scene.bottom)+1;
  });
  assert(footer, name + ' save hint clipped');
  const heading = await page.locator('#choose').evaluate(el => {
    const title = document.querySelector('.club h1').getBoundingClientRect();
    const label = el.getBoundingClientRect();
    const first = document.querySelector('#language').getBoundingClientRect();
    return title.left >= -1 && title.right <= innerWidth+1 && label.bottom <= first.top+1;
  });
  assert(heading, name + ' title or prompt overlaps the stalls');
  const controls = await page.locator('#language button[data-lang], #play').evaluateAll(buttons => buttons.map(b => {
    const {x,y,right,bottom,width,height} = b.getBoundingClientRect();
    const label = b.innerText.trim();
    // Measure text only. A decorative image can intentionally hang over a sign.
    const walker = document.createTreeWalker(b, NodeFilter.SHOW_TEXT);
    const labels = [];
    while (walker.nextNode()) {
      if (!walker.currentNode.data.trim()) continue;
      const range = document.createRange();
      range.selectNodeContents(walker.currentNode);
      labels.push(...range.getClientRects());
    }
    return {
      code:b.dataset.lang || b.id, label, width, height,
      visible:x >= -1 && y >= -1 && right <= innerWidth+1 && bottom <= innerHeight+1,
      fits:labels.length > 0 && labels.every(r => r.left >= x-1 && r.top >= y-1 && r.right <= right+1 && r.bottom <= bottom+1),
      hit:b.contains(document.elementFromPoint(x+width/2,y+height/2)),
    };
  }));
  report.layouts.push({name, width, height, art, controls});
  await page.screenshot({path:join(out, name + '.png'), scale:'css', animations:'disabled'});
  assert(art.some(i => i.visible) && art.every(i => i.width && i.height), name + ' artwork');
  assert.deepEqual(controls.map(c => c.code), [...Object.keys(names), 'play']);
  for (const c of controls) {
    assert(c.visible && c.fits && c.hit, name + ' ' + JSON.stringify(c));
    if (touch) assert(c.width >= 43.5 && c.height >= 43.5, name + ' target ' + c.code);
    if (c.code === 'play') continue;
    const namePattern = new RegExp(names[c.code], 'iu');
    assert.match(c.label, namePattern);
    assert.equal(await page.locator('#language').getByRole('button', {name:namePattern}).count(), 1);
  }
}

// Use the real backup controls in this isolated context. A marker exercises
// both the edition's registry and its file store without inventing a rider.
const marker = {
  game:'barbiepaardrijclub', version:1, edition:'nl',
  files:[['C:\\Games\\BarbiePaardrijclub\\chooser.tmp', Buffer.from('nl').toString('base64')]],
  settings:[['chooser','nl']],
};
async function seedDutch() {
  await page.click('#b-settings');
  await page.uncheck('#s-show-skip');
  page.once('dialog', d => d.accept());
  await Promise.all([
    page.waitForEvent('load'),
    page.setInputFiles('#save-file', {name:'fixture.json', mimeType:'application/json', buffer:Buffer.from(JSON.stringify(marker))}),
  ]);
  await selected('nl','import');
}

async function verifyBackup(lang) {
  await page.click('#b-settings');
  const [download] = await Promise.all([page.waitForEvent('download'), page.click('#s-export')]);
  const saved = JSON.parse(await readFile(await download.path(), 'utf8'));
  assert.equal(saved.edition, lang);
  assert.deepEqual(saved.settings, lang === 'nl' ? marker.settings : []);
  assert.deepEqual(saved.files, lang === 'nl' ? marker.files : []);
  assert.equal(saved.ui.showSkip, false, 'Skip visibility is shared across editions');
  await page.click('#s-close');
  report.visits.at(-1).backup = lang === 'nl' ? 'Dutch marker retained' : 'separate empty save';
}

try {
  await open(false, 1440, 900);
  await capture('desktop-landscape',1440,900);
  await capture('desktop-portrait',768,1024);
  await capture('desktop-small',640,480);
  await page.setViewportSize({width:1280,height:960});
  await seedDutch();
  await page.hover(choice('en'));
  await page.click(choice('en'));
  await selected('en','mouse');
  await verifyBackup('en');
  await page.focus(choice('en'));
  for (const code of ['fr','es','nl','en','fr']) {
    await page.keyboard.press('ArrowRight');
    assert.equal(await page.evaluate(() => document.activeElement.dataset.lang),code);
  }
  assert(await page.locator(choice('fr') + ':focus-visible').count());
  await capture('keyboard-focus',1280,960);
  await page.keyboard.press('Enter');
  await selected('fr','keyboard');
  await verifyBackup('fr');

  // Only the browser's physical input source is simulated. The page polls it.
  await page.focus(choice('fr'));
  await page.evaluate(() => {
    const pad = {index:0, connected:true, mapping:'standard', axes:[0,0,0,0],
      buttons:Array.from({length:17}, () => ({pressed:false,value:0}))};
    Object.defineProperty(navigator,'getGamepads',{value:() => [pad]});
  });
  const button = k => page.evaluate(index => {
    navigator.getGamepads()[0].buttons.forEach((b,i) => {b.pressed = i === index; b.value = +b.pressed;});
  }, k);
  await button(15);
  await page.waitForFunction(() => document.activeElement.dataset.lang === 'es');
  await button(-1);
  await capture('controller-focus',1280,960);
  await button(0);
  await selected('es','simulated D-pad and A');
  await verifyBackup('es');
  await page.goto(url.href, {timeout:30000});
  await selected('es','reopened without language parameter');
  await page.click(choice('nl'));
  await selected('nl','mouse return');
  await verifyBackup('nl');
  // Separate browser processes keep the phone run independent of the
  // imported desktop profile, including WebKit's network process.
  await browser.close();
  browser = await launch();

  await open(true, 360, 740);
  for (const [lang,width,height] of [['en',360,740],['fr',740,360],['es',320,568],['nl',568,320]]) {
    await page.tap(choice(lang));
    await selected(lang,'touch');
    await capture(`phone-${width}-${lang}`,width,height,true);
    if(lang==='es') await capture('phone-short-landscape',800,256,true);
  }
  await capture("touch-tablet",1024,768,true);
  await capture('phone-rotated-back',360,740,true);
  assert.deepEqual(report.errors,[]);
  report.status = 'passed';
} catch (error) {
  report.status = 'failed';
  report.errors.push(error.message);
  report.url = page?.url();
  await page?.screenshot({path:join(out,'failure.png')}).catch(() => {});
  throw error;
} finally {
  report.resources = [...resources].sort();
  await writeFile(join(out,'report.json'),JSON.stringify(report,null,2)+'\n');
  await browser.close();
}
