// Copy only the assembled export to another site root. Use no other game host.
import {chromium} from 'playwright';
import fs from 'node:fs/promises';
import {constants} from 'node:fs';
import {join,resolve} from 'node:path';
import {spawn,execFileSync} from 'node:child_process';
import assert from 'node:assert/strict';
import {gameRoute,saveState,mobile} from './upgrade/game.mjs';
import {files,hash} from '../native/export-manifest.mjs';
const folder=resolve(process.argv[2]);
const port=Number(process.argv[3]||8116);
const root=join(folder,'site');
const gameRoot=join(root,'club');
const url='http://127.0.0.1:'+port+'/club/?debug';
const manifest=JSON.parse(await fs.readFile('dist/desktop-runtime.json'));
await fs.mkdir(root,{recursive:true});
await fs.cp('dist/barbiepaardrijclub',gameRoot,{recursive:true,mode:constants.COPYFILE_FICLONE,errorOnExist:true,force:false});
assert.deepEqual(await files(gameRoot),manifest.runtimeFiles.map(f=>f.path));
for (const f of manifest.runtimeFiles)assert.equal(await hash(join(gameRoot,f.path)),f.sha256);
const report={url,files:manifest.runtimeFiles.length,manifest:await hash('dist/desktop-runtime.json'),
  status:'running',requests:0,ranges:0,errors:[],visits:[]};
const server=spawn(process.execPath,['tools/serve.mjs','--root',root,'--port',String(port),'--host','127.0.0.1'],{stdio:['ignore','pipe','inherit']});
let ctx,game;
const save=()=>fs.writeFile(join(folder,'report.json'),JSON.stringify(report,null,2)+'\n');
try {
  await new Promise((ok,fail)=>{server.stdout.once('data',ok);server.once('exit',code=>fail(new Error('Server exited '+code)));});
  let previous;
  for(const fresh of [true,false]){
    ctx=await chromium.launchPersistentContext(join(folder,'profile'),{
      executablePath:process.env.CHROME_BIN||'/usr/bin/google-chrome',...mobile,chromiumSandbox:true,
      args:['--mute-audio','--host-resolver-rules=MAP * ~NOTFOUND, EXCLUDE 127.0.0.1']});
    const p=ctx.pages()[0];
    ctx.on('response',r=>{
      if(!/^https?:/.test(r.url()))return;
      ++report.requests;
      if(r.status()===206)++report.ranges;
      if(!r.url().startsWith(url.split('?')[0])||r.status()>=400)report.errors.push([r.url(),r.status()]);
    });
    p.on('pageerror',err=>report.errors.push(err.message));
    const visit={fresh};
    game=gameRoute(p,{out:folder,prefix:fresh?'new':'return',name:'Fen'});
    visit.trace=game.trace;report.visits.push(visit);
    await p.goto(url);
    report.browser=await p.evaluate(()=>navigator.userAgent);
    const original=await saveState(p);
    if(fresh)assert(!original.rider);else assert.deepEqual(original,previous);
    await game.start({fresh});
    await p.evaluate(()=>window.__audioCapture.start());
    await game.toTackroom({fresh});
    const recording=await p.evaluate(()=>window.__audioCapture.stop());
    const pcm=execFileSync('ffmpeg',['-v','error','-i','pipe:0','-ac','2','-ar','24000','-f','f32le','pipe:1'],
      {input:Buffer.from(recording.base64,'base64'),maxBuffer:48*1024*1024});
    const samples=new Float32Array(pcm.buffer,pcm.byteOffset,pcm.byteLength/4);
    visit.rms=Math.sqrt(samples.reduce((t,x)=>t+x*x,0)/samples.length);
    assert(visit.rms>0.0001);
    previous=visit.final=await game.exit();
    assert.equal(previous.rider,'Fen');assert.equal(previous.horse,1);assert.equal(previous.horseName,0);assert.equal(previous.volume,70);
    await ctx.close();ctx=null;
    await save();
  }
  assert(report.ranges>0);assert.deepEqual(report.errors,[]);
  report.status='passed';
} catch(e) {
  report.status='failed';report.error=e.stack;
  await game?.shot('failure').catch(()=>{});throw e;
} finally {
  await save();await ctx?.close();server.kill();
}
