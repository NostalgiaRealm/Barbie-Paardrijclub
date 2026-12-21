import test from 'node:test';
import assert from 'node:assert/strict';
import { mkdir, mkdtemp, rm, symlink, writeFile } from 'node:fs/promises';
import { join } from 'node:path';
import { tmpdir } from 'node:os';
import { partial } from './network.mjs';
import { interval, prefix, releases, staging, version } from './server.mjs';

test('strict single ranges and partially read media coverage',()=>{
  assert.deepEqual(interval('bytes=10-19',20),{start:10,end:19,length:10});
  assert.deepEqual(interval('bytes=10-',20),{start:10,end:19,length:10});
  for(const s of ['bytes=10-20','bytes=10-9','bytes=1-2,3-4']) assert.throws(()=>interval(s,20));
  const read=(start,end)=>({path:'test.bin',start,end,range:'bytes='+start+'-'+end,verified:true,fileSize:200});
  const first=[read(30,89),read(0,39),read(10,19),read(120,129)];
  assert.deepEqual(partial(first,[read(70,99),read(100,149),read(120,134)]),
    [{path:'test.bin',read:100,size:200,newBytes:50}]);
});

test('loopback TLS, retained URLs, entry replacement and stable/rotated validators',async t=>{
  const dir=await mkdtemp(join(process.env.TMPDIR||tmpdir(),'barbie-https-'));
  t.after(()=>rm(dir,{recursive:true,force:true}));
  const previous=join(dir,'old'),candidate=join(dir,'new');
  for(const root of [previous,candidate]) {
    await mkdir(join(root,'game'),{recursive:true});
    await mkdir(join(root,'src/web'),{recursive:true});
    await writeFile(join(root,'index.html'),'<html><head></head><body>'+root.slice(-3)+'</body></html>');
    await writeFile(join(root,'game/files.json'),JSON.stringify({version,files:[]}));
    for(const file of ['src/web/main.js','src/web/worker.js','game/barbie.wasm'])
      await writeFile(join(root,file),root.slice(-3));
  }
  await mkdir(join(previous,'data/cd/Resources'),{recursive:true});
  for(const file of ['race.omt','common.omt','applesort.omt'])
    await writeFile(join(previous,'data/cd/Resources',file),Buffer.alloc(10240,0x77));
  await symlink(previous,join(candidate,'link'));
  const builds=await releases(previous,candidate);
  assert.equal(await builds.asset(prefix+'link/index.html',true),null);
  assert.equal(await builds.asset(prefix+'../old/index.html',true),null);
  assert.equal(await builds.asset(prefix+'index.html',false),null);
  assert.equal(String(await (await builds.asset('src/web/main.js',true)).read()),'old');
  assert.match(String(await (await builds.asset('',true)).read()),/<head>\n<base href="\.\/v\/1\.1\.0\/">/);
  assert.doesNotMatch(String(await (await builds.asset(prefix+'index.html',true)).read()),/<base/);
  for(const stableMedia of [false,true]) {
    const srv=await staging(dir,builds,()=>'fixture',{stableMedia});
    try {
      const results=await srv.switchOnce();
      assert.equal(results['data/cd/Resources/race.omt'].ifRangeStatus,206);
      assert.equal(results['data/cd/Resources/'+(stableMedia?'applesort.omt':'common.omt')].ifRangeStatus,200);
      assert(srv.records.every(r=>r.phase==='fixture' && r.probe));
      assert(srv.records.some(r=>r.status===304 && r.encodedBodyBytes===0));
    } finally {await srv.close();}
  }
});
