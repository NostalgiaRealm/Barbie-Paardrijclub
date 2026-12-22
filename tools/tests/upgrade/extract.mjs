#!/usr/bin/env node
// Reduce an already completed run. Only explicitly selected public fields
// leave the test directory. Never load a profile, screenshot or save payload.
import assert from 'node:assert/strict';
import { readFile, writeFile } from 'node:fs/promises';
import { join } from 'node:path';
import { partial } from './network.mjs';
import { site, version, routes } from './server.mjs';

const [dir,file]=process.argv.slice(2);
assert(dir && file,'Usage: node tools/tests/upgrade/extract.mjs RESULT-DIRECTORY NEW-SUMMARY.json');
const read=name=>readFile(join(dir,name),'utf8');
const run=JSON.parse(await read('report.json'));
const bases=routes(run.inputs?.revision);
assert(run.site===site && run.version===version && ['live','stage'].includes(run.mode),'wrong website or release');
assert(['passed','failed','running'].includes(run.status));
const stage=run.mode==='stage',gaps=[];
async function rows(name) {
  const data=await read(name+'.jsonl').catch(error=>{
    if(error.code!=='ENOENT') throw error;
    gaps.push('Missing '+name+' log');
    return '';
  });
  return data.split('\n').filter(Boolean).map(line=>JSON.parse(line));
}
const [browser,wire,server]=await Promise.all([rows('browser'),rows('wire'),stage?rows('server'):[]]);
const probes=server.filter(r=>r.probe),served=server.filter(r=>!r.probe);
const integer=n=>Number.isSafeInteger(n)?n:null;
const clean=(value,re)=>typeof value==='string' && re.test(value)?value:null;
const sha=v=>clean(v,/^[a-f0-9]{64}$/);
const date=v=>v && Number.isFinite(Date.parse(v))?new Date(v).toISOString():null;
const etag=v=>clean(v,/^(?:W\/)?"[a-f0-9]{1,16}-[a-f0-9]{1,16}"$/i);
const lastModified=v=>date(v)?new Date(v).toUTCString():null;
const sum=(list,field)=>list.reduce((n,r)=>n+(integer(r[field])||0),0);
const control=run.inputs?.['clean-control']===true;
if(control) {
  assert(!stage && !run.switched && !run.ready);
  assert(Object.keys(run.phases).every(p=>['clean-after','clean-restart'].includes(p)));
}
const names=control?['clean-after','clean-restart']:['returning-before','open-before','open-reloaded','open-continued','open-restart',
  'returning-after','returning-restart','clean-after','clean-restart'];
const phase=name=>names.includes(name)?name:null;
const assets=['index.html','game/files.json','src/web/main.js','src/web/worker.js','game/barbie.wasm'];
function publicPath(name) {
  if(typeof name!=='string') return null;
  const base=[bases.candidate,bases.previous].find(b=>name.startsWith(b));
  if(!base && bases.previous && !['','index.html'].includes(name)) return null;
  const path=base?name.slice(base.length):name;
  if(['','favicon.ico',...assets].includes(path) || /^data\/[a-f0-9]{64}\.bin$/.test(path) ||
    /^data\/(?:hd|cd\/Resources)\/(?:[A-Za-z0-9_-]+\.omt|SMK\/[A-Za-z0-9_-]+\.smk)$/i.test(path)) return name;
  return null;
}
const hashes=build=>Object.fromEntries(assets.map(k=>[k,sha(build?.[k])]));
const report={
  cleanControlOnly:control || undefined,
  mode:run.mode,site,version,bases,stableMedia:stage?!!run.inputs?.['stable-media']:true,status:run.status,
  started:date(run.started),switched:date(run.switched),finished:date(run.finished),
  browser:clean(run.browser,/^\d+(?:\.\d+){1,3}$/),previousRelease:clean(run.hashes.previous.releaseId,/^\d{8}T\d{6}Z$/),
  previousManifest:sha(run.hashes.previous.manifestSha256),
  sha256:{previous:hashes(run.hashes.previous),candidate:hashes(run.hashes.candidate)},
  phases:{},overlap:[],validatorTests:[],http:{},gaps,
};
if(run.status!=='passed') {
  report.stoppedAt=phase(run.current);
  gaps.push(run.status==='running'?'Run incomplete':/timeout/i.test(run.error)?'Timed out in recorded phase':'Check failed in recorded phase');
}
const prior={'open-reloaded':'open-before','open-restart':'open-continued','returning-after':'returning-before',
  'returning-restart':'returning-after','clean-restart':'clean-after'};
const markers=['preferences','signin','rider','movie','stable','horse','tack','pager','start-flag',
  'race-start','riding','finish','after-race','confirm','closed','failure'];
function saved(s) {
  return s?.rider?{riderPresent:true,horse:integer(s.horse),nameIndex:integer(s.horseName),
    volume:integer(s.volume),wins:integer(s.wins),secondPlaces:integer(s.seconds)}:null;
}
for(const label of names) {
  const step=run.phases[label];
  if(!step) { if(label!=='open-reloaded') gaps.push('No '+label+' phase'); continue; }
  const inPhase=list=>list.filter(r=>r.phase===label);
  const responses=inPhase(browser),events=inPhase(wire),network=inPhase(served);
  const ranged=responses.filter(r=>r.range && r.status===206);
  const invalid=responses.filter(r=>!r.verified && !r.limited).length;
  const missing=events.filter(r=>r.wireStatus==null && !r.cached && !r.disk).length;
  let trace=step.trace||[];
  // A single mutable trace spans the two halves of the uninterrupted tab.
  if(label==='open-continued') trace=trace.slice(Math.max(0,trace.findIndex(r=>r.event==='pager')));
  if(label===(run.phases['open-reloaded']?'open-reloaded':'open-before') && run.phases['open-continued'])
    trace=trace.slice(0,trace.findIndex(r=>r.event==='tack-save')+1);
  const before=run.phases[prior[label]]?.final;
  const entry=report.phases[label]={
    build:step.latest?'candidate':'previous',workers:integer(step.network?.workers?.length),
    uninterrupted:step.uninterrupted===true||undefined,
    verifiedWorker:label==='open-continued'?undefined:responses.some(r=>r.path===(step.latest?bases.candidate:bases.previous)+'src/web/worker.js' && r.verified),
    visited:trace.filter(r=>markers.includes(r.event)).map(r=>r.event),
    audioActive:trace.some(r=>r.audio==='running' && r.soundFrames?.some(n=>n>0)),
    audioErrors:trace.some(r=>r.soundErrors>0),cacheOnDisk:integer(step.diskCache?.bytes),
    beganWithoutRider:step.initial?!step.initial.rider:undefined,initial:saved(step.initial),exit:saved(step.final),
    network:{responses:responses.length,verified:responses.filter(r=>r.verified).length,
      decodedBytes:sum(responses,'bodyBytes'),ranges:ranged.length,
      declaredRangeBytes:ranged.reduce((n,r)=>n+(Number(r.contentLength)||0),0),actualRangeBytes:sum(ranged,'bodyBytes'),
      wireRecords:events.length,transferIncludingHeaders:sum(events,'transferBytes'),
      cacheHits:events.filter(r=>r.disk||r.cached).length,unknownWireStatus:missing,
      revalidated:stage?network.filter(r=>r.status===304).length:events.filter(r=>r.wireStatus===304).length,
      serverBodyBytes:stage?sum(network,'encodedBodyBytes'):undefined,
      alternateProofs:responses.filter(r=>r.verified&&r.proof).length,
      fullRangeResponses:(stage?network:responses).filter(r=>r.range&&r.status===200).length}
  };
  if (run.inputs?.revision==='r3' && step.latest) {
    const path=bases.candidate+'src/web/stable.png';
    const art=responses.find(r=>r.path===path && r.verified);
    const digest=sha(step.chooser?.sha256);
    if (!digest || digest!==art?.sha256 || step.chooser?.languages?.join(',')!=='nl,en,fr,es')
      gaps.push(label+' missing language or stable artwork verification');
    else entry.chooser={languages:['nl','en','fr','es'],path,sha256:digest};
  }
  if(before && step.initial) {
    entry.restored={sameRider:before.rider===step.initial.rider,sameSaveBytes:!!sha(before.hash)&&before.hash===step.initial.hash,
      samePreferences:JSON.stringify(step.initial.prefs)===JSON.stringify(before.prefs) && step.initial.volume===before.volume};
  }
  if(invalid || step.network?.errors?.length || responses.length!==step.network?.responses)
    gaps.push(label+' has unverified responses, errors or missing records');
  if(entry.network.fullRangeResponses) gaps.push(label+' received full bodies for ranged gameplay');
  if(entry.network.declaredRangeBytes!==entry.network.actualRangeBytes) gaps.push(label+' range length mismatch');
}
if(!stage && Object.values(report.phases).some(p=>p.network.unknownWireStatus))
  gaps.push('Chromium did not expose every HTTP wire status. Transfer bytes include response headers.');
const earlier=browser.filter(r=>['open-before','open-reloaded'].includes(r.phase));
const later=browser.filter(r=>r.phase==='open-continued');
for(const row of partial(earlier,later).filter(r=>r.newBytes>0)) {
  const identity=r=>({etag:etag(r.etag),lastModified:lastModified(r.lastModified)});
  const matches=r=>r.path===row.path && r.range && r.verified;
  const firstNew=later.find(r=>matches(r) && partial(earlier,[r]).some(p=>p.newBytes));
  report.overlap.push({path:publicPath(row.path),size:row.size,previouslyRead:row.read,newBytes:row.newBytes,
    before:identity(earlier.findLast(matches)),after:identity(later.find(matches)),
    firstNewRange:clean(firstNew?.range,/^bytes=\d+-\d+$/)});
}
if(later.length && !report.overlap.length) gaps.push('No previously unread intervals confirmed in retained media');
function example(r) {
  const interval=/^bytes=(\d+)-(\d+)$/.exec(r.range);
  const requestedBytes=interval?Number(interval[2])-Number(interval[1])+1:null;
  return {phase:phase(r.phase),path:publicPath(r.path),range:clean(r.range,/^bytes=\d+-\d+$/),
    ifRange:etag(r.ifRange)||lastModified(r.ifRange),ifNoneMatch:etag(r.ifNoneMatch),ifModifiedSince:lastModified(r.ifModifiedSince),
    status:integer(r.status),etag:etag(r.etag),lastModified:lastModified(r.lastModified),
    contentRange:clean(r.contentRange,/^bytes \d+-\d+\/\d+$/),
    requestedBytes,declaredLength:r.contentLength==null?null:integer(Number(r.contentLength)),
    verified:r.verified===true||undefined,
    decodedBytes:integer(r.bodyBytes),encodedBodyBytes:integer(r.encodedBodyBytes),
    expectedSHA256:sha(r.expectedSHA256),actualSHA256:sha(r.sha256||r.encodedSHA256),
    encoding:clean(r.encoding,/^(gzip|br|identity)$/),injectedMeta:integer(r.injectedMeta)||undefined};
}
function sample(name,list,predicate) {
  const row=list.find(r=>publicPath(r.path)!==null && predicate(r));
  if(row) report.http[name]=example(row);
}
sample('oldEntry',browser,r=>r.path===''&&r.phase==='returning-before');
sample('newEntry',browser,r=>r.path===''&&r.phase===(control?'clean-after':'open-restart'));
sample('oldRange',earlier,r=>r.range && r.verified);
sample('continuation',later,r=>r.range && r.verified && report.overlap.some(a=>a.path===r.path && a.firstNewRange===r.range));
sample('candidateRange',browser,r=>r.range && r.verified && r.path.startsWith(bases.candidate));
const validations=stage?served:wire.map(r=>({phase:r.phase,path:r.path,status:r.wireStatus,...r.sent,...r.received}));
sample('revalidation',validations,r=>r.status===304&&r.ifNoneMatch&&r.range);
if(!report.http.revalidation) sample('revalidation',validations,r=>r.status===304&&r.ifNoneMatch);
sample('conditionalRange',stage?served:browser,r=>r.status===206&&r.ifRange);
if(stage) for(const [path,item] of Object.entries(run.validators||{})) {
  if(!publicPath(path)||!item.old||!item.next) continue;
  const probe=probes.find(r=>r.path===path && r.range);
  report.validatorTests.push({path,old:{etag:etag(item.old.etag),lastModified:lastModified(item.old.modified),
    sha256:sha(item.old.hash),size:integer(item.old.size)},updated:{etag:etag(item.next.etag),
    lastModified:lastModified(item.next.modified),sha256:sha(item.next.hash),status:integer(item.next.status)},
    ifRange:probe?example(probe):undefined});
}
if(stage && report.validatorTests.length!==3) gaps.push('Incomplete staging validator probes');
await writeFile(file,JSON.stringify(report,null,2)+'\n',{flag:'wx'});
console.log(run.mode,run.status,Object.keys(report.phases).length,'phases',gaps.length,'gaps');
