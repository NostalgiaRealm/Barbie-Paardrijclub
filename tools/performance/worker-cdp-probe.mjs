// Isolated capability probe; never connects to the task's game browser.
import fs from 'node:fs';
import path from 'node:path';
import {createRequire} from 'node:module';
const root=path.resolve(import.meta.dirname,'../..');
const {chromium}=createRequire(path.join(root,'../A2 Racer 4/node_modules/package.json'))('playwright');
const browser=await chromium.launch({executablePath:'/usr/bin/google-chrome',headless:true});
try {
 const page=await browser.newPage();await page.goto('about:blank');
 const workerPromise=page.waitForEvent('worker');
 await page.evaluate(()=>{globalThis.probe=new Worker(URL.createObjectURL(new Blob(['onmessage=()=>postMessage(1)'])),{name:'barbie-cpu-calibration'});});
 const worker=await workerPromise;
 const cdp=await browser.newBrowserCDPSession();
 const version=await cdp.send('Browser.getVersion');
 const targets=await cdp.send('Target.getTargets');
 const target=targets.targetInfos.find(x=>x.type==='worker'&&x.url===worker.url());
 if(!target)throw new Error('Missing owned worker target');
 const {sessionId}=await cdp.send('Target.attachToTarget',{targetId:target.targetId,flatten:false});
 let id=0;const pending=new Map();
 cdp.on('Target.receivedMessageFromTarget',e=>{if(e.sessionId!==sessionId)return;const message=JSON.parse(e.message);if(message.id){pending.get(message.id)?.(message);pending.delete(message.id);}});
 async function send(method,params={}){const n=++id;const p=new Promise(resolve=>pending.set(n,resolve));await cdp.send('Target.sendMessageToTarget',{sessionId,message:JSON.stringify({id:n,method,params})});return p;}
 const results=[];
 for(const [method,params] of [['Runtime.enable',{}],['Runtime.evaluate',{expression:'1+1',returnByValue:true}],['Emulation.setCPUThrottlingRate',{rate:8}],['Schema.getDomains',{}]])results.push({method,response:await send(method,params)});
 const result={version,target,results};
 fs.mkdirSync(path.join(root,'evidence/performance/worker-throttle'),{recursive:true});
 fs.writeFileSync(path.join(root,'evidence/performance/worker-throttle/cdp-probe.json'),JSON.stringify(result,null,2)+'\n');console.log(JSON.stringify(result,null,2));
} finally {await browser.close();}
