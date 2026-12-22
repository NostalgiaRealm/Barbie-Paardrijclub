import test from 'node:test';
import assert from 'node:assert/strict';
import { mkdir, mkdtemp, rm, symlink, writeFile } from 'node:fs/promises';
import { join } from 'node:path';
import { tmpdir } from 'node:os';
import { partial } from './network.mjs';
import { interval, prefix, previousRuntime, releases, routes, sha, staging, version } from './server.mjs';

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

test('only known web revisions can select a previous build',()=>{
  assert.equal(previousRuntime(),'release-print-preview/runtime');
  assert.equal(previousRuntime('r2'),'release-1.1.0/runtime');
  assert.equal(previousRuntime('r3'),'release-1.1.0-r2/runtime');
  assert.throws(()=>routes('r4'),/Unsupported web revision/);
});

for(const [revision,base,releaseId,next] of [
  ['r2','v/1.1.0/','20261221T222221Z','v/1.1.0-r2/'],
  ['r3','v/1.1.0-r2/','20261221T235025Z','v/1.1.0-r3/'],
]) test(revision+' retains the packaged predecessor URLs and checks its actual packs',async t=>{
  const dir=await mkdtemp(join(tmpdir(),'barbie-'+revision+'-'));
  t.after(()=>rm(dir,{recursive:true,force:true}));
  const previous=join(dir,'old/runtime'),candidate=join(dir,'new');
  const old=join(previous,base);
  const index='<head></head>', entry='<head>\n<base href="./'+base+'"></head>';
  const manifest={releaseId,versionPath:base,runtimeFiles:[]};
  async function add(path,data) {
    manifest.runtimeFiles.push({path,sha256:sha(data)});
    await writeFile(join(previous,path),data);
  }
  for(const root of [old,candidate]) {
    for(const folder of ['game','src/web','data']) await mkdir(join(root,folder),{recursive:true});
    await writeFile(join(root,'index.html'),index);
    for(const f of ['src/web/main.js','src/web/worker.js','game/barbie.wasm'])
      if(root===old) await add(base+f,'first');
      else await writeFile(join(root,f),'correction');
  }
  await add('index.html',entry);
  await mkdir(join(previous,'src/web'),{recursive:true});
  await add('src/web/main.js','legacy');
  const png=Buffer.from('89504e470d0a1a0a','hex');
  if(revision==='r3') {
    await mkdir(join(previous,prefix,'src/web'),{recursive:true});
    await add(prefix+'src/web/main.js','original');
    await writeFile(join(candidate,'src/web/stable.png'),png);
  }
  const packs=[],files=[];
  for(const name of ['race.omt','common.omt','trlAnims.omt']) {
    const bytes=Buffer.alloc(10240,packs.length),sha256=sha(bytes),url='data/'+sha256+'.bin';
    await add(base+url,bytes);
    files.push({path:'D:\\Resources\\'+name,segments:[[packs.length,0,bytes.length]]});
    packs.push({sha256,url});
  }
  const catalog=JSON.stringify({version,files,packs});
  await add(base+'game/files.json',catalog);
  await writeFile(join(candidate,'game/files.json'),catalog);
  const path=join(previous,'../manifest.json');
  await writeFile(path,JSON.stringify(manifest));
  const builds=await releases(previous,candidate,revision);
  assert.deepEqual(builds.bases,{previous:base,candidate:next});
  assert.equal(builds.identities.previous.releaseId,releaseId);
  assert.equal(builds.identities.previous['src/web/main.js'],sha('first'));
  assert.equal(builds.identities.candidate['src/web/main.js'],sha('correction'));
  assert.equal(await builds.asset(next+'src/web/main.js',false),null);
  assert.equal(String(await (await builds.asset('',false)).read()),entry);
  assert.equal(String(await (await builds.asset('',true)).read()),entry.replace(base,next));
  assert.equal(String(await (await builds.asset('src/web/main.js',true)).read()),'legacy');
  assert.equal(String(await (await builds.asset(base+'src/web/main.js',true)).read()),'first');
  if(revision==='r3') assert.equal(String(await (await builds.asset(prefix+'src/web/main.js',true)).read()),'original');
  for(const stableMedia of [false,true]) {
    const srv=await staging(dir,builds,()=>'fixture',{stableMedia});
    try {
      const art=next+'src/web/stable.png';
      if(revision==='r3') assert.equal((await srv.request(art)).status,404);
      const results=await srv.switchOnce();
      assert.equal(results[base+packs[0].url].ifRangeStatus,206);
      assert.equal(results[base+packs[stableMedia?2:1].url].ifRangeStatus,200);
      if(revision==='r3') {
        const result=await srv.request(art);
        assert.equal(result.status,200);
        assert.equal(result.header('Content-Type'),'image/png');
        assert.deepEqual(result.data,png);
        assert.equal((await srv.request(base+'src/web/stable.png')).status,404);
      }
    } finally {await srv.close();}
  }
  await writeFile(path,JSON.stringify({...manifest,releaseId:'wrong'}));
  await assert.rejects(releases(previous,candidate,revision),/Unexpected previous release/);
  await writeFile(path,JSON.stringify(manifest));
  await writeFile(join(old,'src/web/main.js'),'different');
  await assert.rejects(releases(previous,candidate,revision),/snapshot differs/);
});

test('fresh-control disk evidence needs the exact game URL, interval and checksum', async () => {
  const {sparseRange}=await import('./clean-range.mjs');
  const {crc32}=await import('node:zlib');
  const url='https://localhost/pack.bin', key=Buffer.from('test '+url);
  const header=Buffer.alloc(24);
  header.writeBigUInt64LE(0xfcfb6d1ba7725c30n);
  header.writeUInt32LE(key.length,12);
  const part=(start,bytes)=>{
    const row=Buffer.alloc(32);
    row.writeBigUInt64LE(0xeb97bf016553676bn);
    row.writeBigUInt64LE(BigInt(start),8);
    row.writeBigUInt64LE(BigInt(bytes.length),16);
    row.writeUInt32LE(crc32(bytes),24);
    return Buffer.concat([row,bytes]);
  };
  const make=(offset=6)=>Buffer.concat([header,key,part(4,Buffer.from('ab')),part(offset,Buffer.from('cd'))]);
  const span={start:4,end:7};
  assert.equal(sparseRange(make(),url,span).toString(),'abcd');
  assert.equal(sparseRange(make(),url+'x',span),undefined);
  for (const n of [5,7]) assert.throws(()=>sparseRange(make(n),url,span));
  const corrupted=make();corrupted[corrupted.length-1]^=1;
  assert.throws(()=>sparseRange(corrupted,url,span));
  assert.throws(()=>sparseRange(make().subarray(0,-1),url,span));
});
