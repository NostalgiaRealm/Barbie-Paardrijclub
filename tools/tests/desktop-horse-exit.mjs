// Leave the companion enabled and use the real game's exit command.
import assert from 'node:assert/strict';
import {chromium} from 'playwright';
import {mkdir,writeFile} from 'node:fs/promises';
import {join} from 'node:path';
import {gameRoute,mobile} from './upgrade/game.mjs';

const [out,lang='en',origin='http://localhost:8099/barbiepaardrijclub/']=process.argv.slice(2);
const url=new URL(origin);
url.searchParams.set('lang',lang);
url.searchParams.set('debug','');
const shortcuts={nl:'snelkoppeling',en:'shortcut',fr:'raccourci',es:'acceso directo'};
const skipLabels={nl:'Knop Overslaan tonen',en:'Show Skip button',fr:'Afficher le bouton Passer',es:'Mostrar el botón Saltar'};
const browser=await chromium.launch({channel:'chrome',headless:true,chromiumSandbox:true,args:['--mute-audio']});
const page=await browser.newPage(mobile);
const report={lang,errors:[]};
page.on('pageerror',e=>report.errors.push(e.message));
const game=gameRoute(page,{out,prefix:lang});
try {
  await mkdir(out,{recursive:true});
  await page.goto(url.href);
  await page.locator('#play:enabled').waitFor();
  await page.tap('#b-settings');
  const box=page.locator('#s-show-skip');
  report.label=(await box.locator('..').innerText()).trim();
  assert.equal(report.label,skipLabels[lang]);
  await page.tap('#s-close');
  await page.tap('#play');
  for(const name of ['Mattel','Human Code','Barbie Software']) await game.skip(name);
  await page.waitForTimeout(2600);
  await game.settle();
  await game.shot('options');
  await game.tap(530,370);
  await page.waitForFunction(()=>window.__game.state().controls?.kind==='signin',null,{timeout:25000});
  await page.waitForTimeout(1200);
  await game.settle();
  await game.until('confirm',{press:[583,450],interval:1800});
  await game.tap(214,265);
  await page.locator('#notice').waitFor({timeout:10000});
  await game.shot('notice');
  report.notice=await page.locator('#notice-text').innerText();
  assert(report.notice.includes(shortcuts[lang]));
  if(lang!=='nl') assert.doesNotMatch(report.notice,/Bureaubladpaard|paardrijspel/i);
  await page.tap('#notice-close');
  await page.locator('#play:enabled').waitFor({timeout:12000});
  await page.tap('#play');
  await game.skip('Mattel');
  assert.deepEqual(report.errors,[]);
  report.restarted=true;
  report.status='passed';
} catch(error) {
  await game.shot('failure').catch(()=>{});
  report.status='failed';
  throw error;
} finally {
  await writeFile(join(out,'report.json'),JSON.stringify(report,null,2)+'\n');
  await browser.close();
}
