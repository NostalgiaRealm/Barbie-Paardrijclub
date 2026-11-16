// Observer for the actual Windows Electron package under an isolated Wine process.
// It only enters original startup/options, not another gameplay activity.
import fs from 'node:fs';
import path from 'node:path';
import assert from 'node:assert/strict';
import crypto from 'node:crypto';
import {createRequire} from 'node:module';
import {execFileSync} from 'node:child_process';
import {evidenceRoot} from './release-config.mjs';
const root=path.resolve(import.meta.dirname,'../..');
const out=path.join(evidenceRoot,'windows');
const {chromium}=createRequire(path.join(root,'package.json'))('playwright');
const endpoint=process.argv[2];
assert(/^ws:\/\/127\.0\.0\.1:\d+\/devtools\/browser\//.test(endpoint),'Unexpected test browser endpoint');
const errors=[],consoleMessages=[],responses=[];
const report={scope:'Windows packaged Electron application under Wine: secure origin, worker/native startup, original options and captured startup audio only. This does not certify real Windows execution or physical speaker output.'};
let browser,page,cdp,capturing=false;
const sha=data=>crypto.createHash('sha256').update(data).digest('hex');
try {
 browser=await chromium.connectOverCDP(endpoint,{timeout:15000});
 report.browserVersion=browser.version();
 const context=browser.contexts()[0];
 for(let i=0;i<100;i++){
  page=context.pages().find(p=>p.url().startsWith('barbie://game/'));
  if(page)break;
  await new Promise(r=>setTimeout(r,100));
 }
 assert(page,'No packaged game page');
 page.on('pageerror',e=>errors.push(String(e)));
 page.on('console',m=>consoleMessages.push({type:m.type(),text:m.text()}));
 page.on('response',r=>{if(r.url().startsWith('barbie:'))responses.push({url:r.url(),status:r.status(),contentRange:r.headers()['content-range']});});
 cdp=await context.newCDPSession(page);
 await page.waitForFunction(()=>window.__game&&window.__perf&&document.querySelector('#play')&&!document.querySelector('#play').disabled,null,{timeout:20000});
 report.before=await page.evaluate(()=>({url:location.href,title:document.title,secure:isSecureContext,isolated:crossOriginIsolated,
  sharedArrayBuffer:typeof SharedArrayBuffer,nodeRequire:typeof require,nodeProcess:typeof process,state:__game.state(),display:__perf.info()}));
 assert(report.before.secure&&report.before.isolated&&report.before.sharedArrayBuffer==='function','Required isolated worker origin unavailable');
 assert.equal(report.before.nodeRequire,'undefined');assert.equal(report.before.nodeProcess,'undefined');
 await page.locator('#play').click();
 await page.waitForFunction(()=>__game.state().running&&__game.state().frame>0,null,{timeout:30000});
 await page.evaluate(()=>__audioCapture.start());capturing=true;
 report.started=await page.evaluate(()=>({state:__game.state(),log:__game.log.slice(-50)}));
 await new Promise(r=>setTimeout(r,9000));
 report.after=await page.evaluate(()=>({state:__game.state(),display:__perf.info(),log:__game.log.slice(-100)}));
 const audio=await page.evaluate(()=>__audioCapture.stop());capturing=false;
 const audioFile=path.join(out,'startup-audio.webm'),pcmFile=path.join(out,'startup-audio.f32');
 fs.writeFileSync(audioFile,Buffer.from(audio.base64,'base64'));
 fs.writeFileSync(path.join(out,'startup-audio-events.json'),JSON.stringify({mimeType:audio.mimeType,events:audio.events},null,2)+'\n');
 execFileSync('ffmpeg',['-y','-v','error','-i',audioFile,'-f','f32le','-ac','2','-ar','48000',pcmFile],{stdio:'pipe'});
 const pcm=fs.readFileSync(pcmFile);let sum=0,peak=0;for(let p=0;p<pcm.length;p+=4){const v=pcm.readFloatLE(p);assert(Number.isFinite(v));sum+=v*v;peak=Math.max(peak,Math.abs(v));}
 report.audio={bytes:fs.statSync(audioFile).size,sha256:sha(fs.readFileSync(audioFile)),durationSeconds:pcm.length/4/2/48000,rms:Math.sqrt(sum/(pcm.length/4)),peak,events:audio.events.length};
 assert(report.audio.durationSeconds>=8&&report.audio.rms>1e-5,'Startup output was short or silent');
 assert(report.after.state.running&&!report.after.state.paused&&report.after.state.frame>report.started.state.frame,'Native startup did not advance');
 assert(report.after.state.audio.directSound.every(d=>d.error===0),'DirectSound hardware reported error');
 assert.equal(errors.length,0,'Caught page errors');
 const image=await cdp.send('Page.captureScreenshot',{format:'png',fromSurface:true});fs.writeFileSync(path.join(out,'original-options.png'),Buffer.from(image.data,'base64'));
 report.status='passed';
} catch(error) {
 report.status='failed';report.error=String(error.stack||error);process.exitCode=1;
 if(page&&!page.isClosed()){
  report.failedPage={url:page.url(),body:await page.locator('body').innerText().catch(()=>'<unavailable>')};
  if(cdp){const image=await cdp.send('Page.captureScreenshot',{format:'png',fromSurface:true}).catch(()=>null);if(image)fs.writeFileSync(path.join(out,'failed-renderer.png'),Buffer.from(image.data,'base64'));}
 }
} finally {
 if(capturing&&page&&!page.isClosed())await page.evaluate(()=>__audioCapture.stop()).catch(()=>null);
 report.errors=errors;report.console=consoleMessages;report.responses=responses;
 fs.writeFileSync(path.join(out,'renderer.json'),JSON.stringify(report,null,2)+'\n');
 console.log(JSON.stringify({status:report.status,error:report.error,audio:report.audio},null,2));
 // The Python owner terminates only this isolated Wine prefix after its screenshot.
 if(browser)await browser.close();
}
