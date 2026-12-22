#!/usr/bin/env node
// Compare physical game data, independent block compression and actual HTTPS
// transfers separately. Do not equate savings in one of these with the others.
import assert from 'node:assert/strict';
import { mkdir, readFile, stat, writeFile } from 'node:fs/promises';
import { cpus } from 'node:os';
import { dirname, join, resolve } from 'node:path';
import { parseArgs } from 'node:util';
import { brotliCompressSync, brotliDecompressSync, constants, gzipSync, gunzipSync } from 'node:zlib';
import { inflateSync } from 'fflate';
import { encodePack } from '../pack.mjs';
import { verifiedRange } from '../../source/web/downloads.js';
import { gameRoute, mobile } from './upgrade/game.mjs';
import { interval, prefix, releases, sha, site, staging } from './upgrade/server.mjs';

const {values:options}=parseArgs({options:{
  mode:{type:'string',default:'sizes'},out:{type:'string'},
  candidate:{type:'string',default:'dist/barbiepaardrijclub'},all:{type:'boolean'},
}});
assert(['sizes','browser','inventory'].includes(options.mode) && options.out,
  'Usage: node tools/tests/edition-compression.mjs --mode sizes|browser|inventory --out NEW-DIRECTORY [--all]');
const out=resolve(options.out),root=resolve(options.candidate);
const originalRoot=resolve(import.meta.dirname,'../../game-inputs');
const catalog=JSON.parse(await readFile(join(originalRoot,'catalog.json')));
const originals=new Map(catalog.packs.map(p=>[p.sha256,p]));
await mkdir(dirname(out),{recursive:true});
await mkdir(out,{mode:0o700});
const editions=['nl','en','fr','es'];
const manifests=new Map(),packs=new Map();
const report={mode:options.mode,node:process.version,platform:process.platform,started:new Date().toISOString(),
  status:'running',inputs:{},editions:{}};
const save=()=>writeFile(join(out,'report.json'),JSON.stringify(report,null,2)+'\n');
const pct=(saved,total)=>Number((100*saved/total).toFixed(3));
const sum=(values,key)=>values.reduce((n,x)=>n+x[key],0);
const url=code=>'game/files'+(code==='nl'?'':'.'+code)+'.json';

// Sweep disjoint spans of each pack. Many paths can reference a single span,
// even within one language. Catalogues list EXEs and DLLs without their bytes.
function union(entries) {
  let total=0;
  for(const ranges of Map.groupBy(entries,r=>r.url).values()) {
    let edge=0;
    for(const {start,end} of ranges.sort((a,b)=>a.start-b.start)) {
      total+=Math.max(0,end-Math.max(edge,start));
      edge=Math.max(end,edge);
    }
  }
  return total;
}
async function inventory() {
  const prior=[],seen=new Set();
  for(const code of editions) {
    const bytes=await readFile(join(root,url(code)));
    const data=JSON.parse(bytes);
    assert.equal(data.edition,code);
    report.inputs[code]={manifest:url(code),sha256:sha(bytes),bytes:bytes.length};
    manifests.set(code,data);
    for(const p of data.packs) {
      assert.equal(p.url,'data/'+p.sha256+'.bin');
      assert.match(p.sha256,/^[a-f0-9]{64}$/);
      const original=originals.get((p.decoded||p).sha256);
      assert.equal(original?.size,(p.decoded||p).size);
      assert.deepEqual(original.blocks,(p.decoded||p).blocks);
      if(!packs.has(p.url)) assert.equal((await stat(join(root,p.url))).size,p.size);
      else assert.deepEqual(packs.get(p.url),p);
      packs.set(p.url,p);
    }
    const files=data.files.filter(f=>f.mode==='range' && f.path.startsWith('D:'));
    const spans=files.flatMap(f=>f.segments.map(([index,start,length])=>{
      const pack=data.packs[index];
      assert(start>=0 && length>0 && start+length<=(pack.decoded||pack).size);
      return {url:pack.url,start,end:start+length};
    }));
    const discBytes=sum(files,'size');
    assert.equal(spans.reduce((s,x)=>s+x.end-x.start,0),discBytes);
    const independentBytes=union(spans);
    const before=union(prior);
    prior.push(...spans);
    const additionalBytes=union(prior)-before;
    let wholeDuplicates=0;
    for(const f of files) {
      if(seen.has(f.sha256)) wholeDuplicates+=f.size;
      seen.add(f.sha256);
    }
    report.editions[code]={discBytes,independentBytes,additionalBytes,
      reusedBytes:independentBytes-additionalBytes,wholeDuplicates,files:files.length};
  }
  const all=Object.values(report.editions);
  const raw=sum(all,'discBytes'),independent=sum(all,'independentBytes');
  const shared=sum([...packs.values()].map(p=>p.decoded||p),'size');
  const stored=sum([...packs.values()],'size');
  assert.equal(packs.size,originals.size);
  assert.equal(sum(all,'additionalBytes'),shared,'unreferenced data in shared packs');
  const whole=sum(all,'wholeDuplicates');
  report.sharing={
    scope:'Disc resources only, uncompressed. Each original path counted once per disc. '+
      'Excludes aliases, listed-only executables, runtime and catalogues. Independent store estimate retains intra-edition deduplication.',
    order:editions,discBytes:raw,packs:packs.size,sharedBytes:shared,
    separateStoresEstimate:independent,crossEditionSavings:independent-shared,
    crossEditionPercent:pct(independent-shared,independent),wholeFileSavings:whole,
    extraSegmentSavings:raw-shared-whole,totalSavings:raw-shared,totalPercent:pct(raw-shared,raw),
    exportedBytes:stored,compressionSavings:shared-stored,compressionPercent:pct(shared-stored,shared),
    compressedBlocks:[...packs.values()].reduce((s,p)=>s+(p.decoded?
      p.blocks.filter((h,i)=>h!==p.decoded.blocks[i]).length:0),0),
    totalBlocks:[...packs.values()].reduce((s,p)=>s+p.blocks.length,0),
    largestPacks:[...packs.values()].sort((a,b)=>b.size-a.size).slice(0,3).map(p=>({url:p.url,size:p.size})),
  };
}

function sample() {
  if(options.all) return [...packs.values()].map(p=>({url:p.url,source:'all'}));
  const sources=[
    ['nl','common.omt'],['nl','preferences.omt'],['nl','signin.omt'],
    ['nl','RabbitE.smk'],['en','Intro.smk'],['fr','signin.omt'],['es','common.omt'],
  ];
  return sources.map(([code,name])=>{
    const m=manifests.get(code);
    const f=m.files.find(f=>f.path.toLowerCase().endsWith('\\'+name.toLowerCase()));
    const [index]=[...f.segments].sort((a,b)=>b[2]-a[2])[0];
    return {url:m.packs[index].url,source:code+'/'+name};
  }).filter((p,i,list)=>list.findIndex(x=>x.url===p.url)===i);
}

const formats={
  raw:[data=>data,data=>Buffer.from(data)],
  gzip1:[data=>gzipSync(data,{level:1}),gunzipSync],
  gzip5:[data=>gzipSync(data,{level:5}),gunzipSync],
  brotli4:[data=>brotliCompressSync(data,{params:{[constants.BROTLI_PARAM_QUALITY]:4}}),brotliDecompressSync],
};
function measured(fn,bytes) {
  const cpu=process.cpuUsage(),start=performance.now();
  const result=fn(bytes);
  const ms=performance.now()-start;
  const cost=process.cpuUsage(cpu);
  return {result,ms,cpuMs:(cost.user+cost.system)/1000};
}
async function sizes() {
  const block=262144;
  const result=report.compression={block,all:!!options.all,cpu:cpus()[0]?.model,
    scope:'Whole physical packs containing each named file’s largest span. Independent 256 KiB blocks. '+
      'Raw decode is a copy. Timings are local Node CPU and elapsed milliseconds. No archive index, network, browser or installer costs.',
    packs:[],totals:{}};
  for(const p of sample()) {
    console.log('Measuring',p.source,p.url);
    const pack=packs.get(p.url);
    const original=originals.get((pack.decoded||pack).sha256);
    const file=await readFile(join(originalRoot,original.sha256+'.bin'));
    const delivered=await readFile(join(root,p.url));
    const decoded=verifiedRange({status:200,data:delivered,header:()=>null},pack,0,file.length,sha,inflateSync);
    assert(file.equals(decoded),'export does not restore source bytes');
    const row={...p,bytes:file.length,exportedBytes:delivered.length,blocks:Math.ceil(file.length/block),formats:{}};
    const chosen=measured(raw=>encodePack(raw,original),file);
    if(pack.decoded) assert(delivered.equals(chosen.result.data),'non-reproducible packed bytes');
    const stored=chosen.result;
    const stats={bytes:stored.data.length,encodeMs:chosen.ms,encodeCPU:chosen.cpuMs,decodeMs:0,decodeCPU:0,
      maxDecodeMs:0,largestBlock:0,percentSaved:pct(file.length-stored.data.length,file.length)};
    for(let i=0;i<row.blocks;i++) {
      const part=file.subarray(i*block,(i+1)*block);
      const start=stored.pack.offsets?.[i] ?? i*block;
      const end=stored.pack.offsets?.[i+1] ?? start+part.length;
      const stream=stored.data.subarray(start,end);
      const decode=stream.length===part.length ? value=>Buffer.from(value)
        : value=>inflateSync(value,{out:new Uint8Array(part.length)});
      const data=measured(decode,stream);
      assert(part.equals(data.result));
      stats.decodeMs+=data.ms; stats.decodeCPU+=data.cpuMs;
      stats.maxDecodeMs=Math.max(stats.maxDecodeMs,data.ms);
      stats.largestBlock=Math.max(stats.largestBlock,stream.length);
    }
    row.formats.deflate5=stats;
    for(const [name,[encode,decode]] of Object.entries(formats)) {
      const stats={bytes:0,encodeMs:0,encodeCPU:0,decodeMs:0,decodeCPU:0,maxDecodeMs:0,largestBlock:0};
      for(let offset=0;offset<file.length;offset+=block) {
        const part=file.subarray(offset,offset+block);
        const encoded=measured(encode,part);
        const decoded=measured(decode,encoded.result);
        assert(decoded.result.equals(part),name+' round trip failed');
        stats.bytes+=encoded.result.length;
        stats.encodeMs+=encoded.ms; stats.encodeCPU+=encoded.cpuMs;
        stats.decodeMs+=decoded.ms; stats.decodeCPU+=decoded.cpuMs;
        stats.maxDecodeMs=Math.max(stats.maxDecodeMs,decoded.ms);
        stats.largestBlock=Math.max(stats.largestBlock,encoded.result.length);
      }
      stats.percentSaved=pct(file.length-stats.bytes,file.length);
      row.formats[name]=stats;
    }
    result.packs.push(row);
    await save();
  }
  const raw=sum(result.packs,'bytes');
  for(const format of ['deflate5',...Object.keys(formats)]) {
    const items=result.packs.map(p=>p.formats[format]);
    const bytes=sum(items,'bytes');
    result.totals[format]={bytes,percentSaved:pct(raw-bytes,raw),encodeMs:sum(items,'encodeMs'),
      encodeCPU:sum(items,'encodeCPU'),decodeMs:sum(items,'decodeMs'),decodeCPU:sum(items,'decodeCPU'),
      maxDecodeMs:Math.max(...items.map(r=>r.maxDecodeMs))};
  }
  result.processPeakRSSKiB=process.resourceUsage().maxRSS;
}

async function browser() {
  const {chromium}=await import('playwright');
  const builds=await releases(null,root);
  let phase='init';
  const server=await staging(out,builds,()=>phase);
  const errors=[],logical=[],prior=[];
  const data=report.switches={scope:'One clean persistent Chrome profile with normal caching, muted output and touch emulation. '+
    'All transferred byte totals are server response bodies, after encoding and excluding headers. '+
    'Includes chooser and page reloads. No connection or CPU throttle.',site,hashes:builds.identities.candidate,errors,visits:[]};
  let ctx;
  try {
    ctx=await chromium.launchPersistentContext(join(out,'private-profile'),{...mobile,headless:true,
      executablePath:process.env.CHROME_BIN || '/usr/bin/google-chrome',chromiumSandbox:true,locale:'nl-NL',
      args:['--mute-audio',...server.args]});
    const page=ctx.pages()[0]||await ctx.newPage();
    data.browser=ctx.browser()?.version() || await page.evaluate(()=>navigator.userAgent);
    page.on('pageerror',e=>errors.push(e.message));
    page.on('crash',()=>errors.push('Renderer crashed'));
    // The name is acknowledged before the worker has fetched the spoken
    // response. Finish that transfer before navigating to the next edition.
    const active=new Set();
    let lastNetwork=Date.now();
    ctx.on('request',r=>{
      if(!r.url().startsWith(site)) return;
      lastNetwork=Date.now();
      active.add(r);
    });
    for (const event of ['requestfinished','requestfailed']) ctx.on(event,r=>{
      if(active.delete(r)) lastNetwork=Date.now();
    });
    ctx.on('requestfailed',r=>{if(r.url().startsWith(site)) errors.push(r.url()+' '+r.failure()?.errorText);});
    ctx.on('response',r=>{
      if(!/^https?:/.test(r.url())) return;
      if(!r.url().startsWith(site+prefix)) {
        if(!r.url().startsWith(site)) errors.push('Unexpected source');
        return;
      }
      const path=r.url().slice((site+prefix).length);
      const range=r.request().headers().range;
      const row={phase,url:path,status:r.status(),range};
      if(r.status()>=400) errors.push('HTTP '+r.status()+' '+path);
      if(path.startsWith('data/')) {
        const pack=packs.get(path);
        if(!pack||!range||r.status()!==206) { errors.push('Unexpected media '+path); return; }
        const {start,end,length}=interval(range,pack.size);
        if(r.headers()['content-range']!=='bytes '+start+'-'+end+'/'+pack.size) errors.push('Bad Content-Range '+path);
        Object.assign(row,{start,end:end+1,length});
      }
      logical.push(row);
    });
    for(const code of [...editions,'nl']) {
      phase=data.visits.length+'-'+code;
      console.log('Language',phase);
      const visit={phase,code};
      data.visits.push(visit);
      const began=Date.now();
      const response=await page.goto(site,{timeout:60000});
      assert.equal((await response.serverAddr())?.ipAddress,'127.0.0.1');
      await page.locator('#play:enabled').waitFor();
      if(await page.getAttribute('#language [aria-pressed=true]', 'data-lang')!==code) {
        await page.tap(`#language button[data-lang="${code}"]`);
        await page.waitForFunction(c=>window.__game?.state().edition===c && document.documentElement.lang===c,code);
      }
      assert.equal(await page.getAttribute('#language [aria-pressed=true]', 'data-lang'),code);
      assert.equal(await page.evaluate(()=>document.baseURI),site+prefix);
      const game=gameRoute(page,{out,prefix:phase});
      const play=Date.now();
      await page.tap('#play');
      for(const name of ['Mattel','Human Code','Barbie Software']) await game.skip(name);
      await page.waitForTimeout(2400);
      await game.settle();
      // Decline the Windows-only desktop companion, which otherwise
      // starts a second prompt during a normal exit.
      await game.tap(183,432,480);
      await game.settle();
      const menu=Date.now();
      await game.tap(530,370);
      await page.waitForFunction(()=>window.__game.state().controls?.kind==='signin',null,{timeout:25000});
      visit.menuToSignInMs=Date.now()-menu;
      await page.waitForTimeout(1200);
      await game.settle();
      await game.tap(300,215);
      await page.locator('.ride-text-panel input').fill('Mira',{timeout:6000});
      await page.tap('.ride-text-confirm');
      await page.waitForFunction(()=>window.__game.state().controls?.name==='Mira',null,{timeout:7500});
      visit.playToInputMs=Date.now()-play;
      visit.chooserAndNavigationMs=play-began;
      await game.settle(1600);
      const state=await game.shot('input');
      assert(state.audio==='running' && state.soundFrames.some(n=>n>0));
      // Stop streaming through the normal exit control before switching
      // editions. A forced navigation can cut off a pending audio read.
      try {
        await game.until('confirm',{press:[583,450],interval:1800});
        assert.equal((await game.state()).kind,'other');
        await game.tap(413,261,750);
        await page.waitForFunction(()=>window.__game.state().controls?.name==='Mira',
          null,{timeout:6000});
        assert.equal(await page.locator('.ride-text-panel:visible').count(),0);
        await game.settle();
        await game.exit();
        visit.exitCancelAndRetry=true;
      } catch (error) {
        await game.shot('exit-failed');
        throw error;
      }
      const deadline=Date.now()+15000;
      while(active.size || Date.now()-lastNetwork<2100) {
        assert(Date.now()<deadline,'media did not settle before language change '+[...active.keys()].map(r=>r.url()+' '+r.headers().range));
        await page.waitForTimeout(100);
      }
      assert.deepEqual(errors,[]);
      const rows=logical.filter(r=>r.phase===phase);
      assert.deepEqual(rows.filter(r=>/^game\/files/.test(r.url)).map(r=>r.url),[url(code)]);
      const allowed=new Set(manifests.get(code).packs.map(p=>p.url));
      const requested=rows.filter(r=>r.length);
      assert(requested.length && requested.every(r=>allowed.has(r.url)),'loaded unselected edition data');
      const sent=server.records.filter(r=>!r.probe && r.phase===phase);
      const media=sent.filter(r=>r.path.startsWith(prefix+'data/'));
      assert(media.every(r=>r.status===206 || r.status===304),'unnecessary full media download');
      const requestedBytes=sum(requested,'length');
      const mediaBytes=sum(media,'encodedBodyBytes');
      const before=union(prior),distinctBytes=union(requested);
      prior.push(...requested);
      const newBytes=union(prior)-before;
      Object.assign(visit,{serverRequests:sent.length,transferredBytes:sum(sent,'encodedBodyBytes'),
        revalidated:sent.filter(r=>r.status===304).length,rangeRequests:requested.length,
        requestedBytes,distinctBytes,repeatedFromEarlierVisits:distinctBytes-newBytes,
        serverMediaRequests:media.length,mediaBytes,mediaBodyBytesAvoided:requestedBytes-mediaBytes});
      await writeFile(join(out,'requests.json'),JSON.stringify(logical,null,2)+'\n');
      await save();
    }
    assert(data.visits.slice(1).every(v=>v.repeatedFromEarlierVisits>0),'no common intervals');
    // Count only savings greater than any duplications inside the visit.
    assert(data.visits.slice(1).every(v=>v.mediaBytes<v.distinctBytes),'no measurable cross-edition media reuse');
  } finally {await ctx?.close();await server.close();}
}

try {
  await inventory();
  console.log(report.sharing);
  if(options.mode==='sizes') await sizes();
  if(options.mode==='browser') await browser();
  report.status='passed';
} catch(error) {
  report.status='failed';
  report.error=error.stack;
  process.exitCode=1;
  console.error(error);
} finally {
  report.finished=new Date().toISOString();
  await save();
}
