// Verify how this installed Chrome's CPU emulation affects page and worker work.
import fs from 'node:fs';
import path from 'node:path';
import { createRequire } from 'node:module';
const root=path.resolve(import.meta.dirname,'../..');
const {chromium}=createRequire(path.join(root,'../A2 Racer 4/node_modules/package.json'))('playwright');
const browser=await chromium.launch({executablePath:'/usr/bin/google-chrome',headless:true});
try {
 const context=await browser.newContext();const page=await context.newPage();
 await page.goto('about:blank');
 await page.evaluate(()=>{
   const source='onmessage=()=>{const s=performance.now();let x=1;for(let i=0;i<50000000;i++)x=(Math.imul(x,1664525)+1013904223)|0;postMessage({ms:performance.now()-s,x});}';
   window.testWorker=new Worker(URL.createObjectURL(new Blob([source],{type:'text/javascript'})));
   window.workerRun=()=>new Promise(resolve=>{testWorker.onmessage=e=>resolve(e.data);testWorker.postMessage(1);});
 });
 const cdp=await context.newCDPSession(page); const samples=[];
 for(const rate of [1,8,1,8]) {
   await cdp.send('Emulation.setCPUThrottlingRate',{rate});
   const worker=[];for(let i=0;i<4;i++)worker.push(await page.evaluate(()=>workerRun()));
   const main=[];for(let i=0;i<4;i++)main.push(await page.evaluate(()=>{const s=performance.now();let x=1;for(let i=0;i<50000000;i++)x=(Math.imul(x,1664525)+1013904223)|0;return {ms:performance.now()-s,x};}));
   samples.push({rate,worker,main});
 }
 const result={browser:browser.version(),method:'Chrome DevTools Emulation.setCPUThrottlingRate',iterations:50000000,samples};
 fs.mkdirSync(path.join(root,'evidence/performance'),{recursive:true});
 fs.writeFileSync(path.join(root,'evidence/performance/cpu-emulation-scope.json'),JSON.stringify(result,null,2)+'\n');
 console.log(JSON.stringify(result));
} finally {await browser.close();}
