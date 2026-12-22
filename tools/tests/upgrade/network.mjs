// Passive Playwright + DevTools observers. No routing, interception, cache
// overrides, extra downloads or injected application code.
import assert from 'node:assert/strict';
import { appendFileSync } from 'node:fs';
import { join } from 'node:path';
import { interval, sha, site } from './server.mjs';
import { cleanRead } from './clean-range.mjs';

const relative = url => decodeURIComponent(url.slice(site.length));
const selected = (headers, name) => Object.entries(headers).find(([key])=>key.toLowerCase()===name)?.[1] ?? null;
const validator = h => ({etag:selected(h,'etag'),lastModified:selected(h,'last-modified'),
  contentRange:selected(h,'content-range'),contentLength:selected(h,'content-length')});
const conditional = h => ({range:selected(h,'range'),ifRange:selected(h,'if-range'),
  ifNoneMatch:selected(h,'if-none-match'),ifModifiedSince:selected(h,'if-modified-since')});

function checkEntry(body,expected) {
  // The host inserts its own social preview meta tags immediately before
  // </head>. Accept only those tags, only there. Compare all remaining bytes.
  if (body.equals(expected)) return 0;
  const html = body.toString('utf8');
  const raw = expected.toString('utf8');
  const split = raw.indexOf('</head>');
  assert(split>0 && html.startsWith(raw.slice(0,split)) && html.endsWith(raw.slice(split)),'wrong game HTML');
  const inserted = html.slice(split,html.length-(raw.length-split));
  const tag = /<meta (?:name="(?:description|twitter:[\w:-]+)"|property="og:[\w:-]+") content="[^"]*"\s*\/?>/gi;
  assert.equal(inserted.replace(tag,'').trim(),'','unexpected injected HTML');
  return (inserted.match(tag)||[]).length;
}

// The old game copies the chosen horse's original bitmaps to its installed
// Resources/DesktopHorse folder at exit. Read that exact accepted copy if
// the worker closes before DevTools can return the final short transfer.
async function copiedBitmap(page,path) {
  const match=/^data\/cd\/Resources\/DesktopHorse\/[^/]+\/([a-z0-9]+\.bmp)$/i.exec(path);
  if(!match) return null;
  await page.waitForFunction(()=>!window.__game.state().running,null,{timeout:6000});
  return page.evaluate(async filename=>{
    const read=req=>new Promise((resolve,reject)=>{
      req.onsuccess=()=>resolve(req.result);
      req.onerror=()=>reject(req.error);
    });
    const db=await read(indexedDB.open('barbiepaardrijclub.files.v1'));
    try {
      const store=db.transaction('files','readonly').objectStore('files');
      const tail='\\RESOURCES\\DESKTOPHORSE\\'+filename.toUpperCase();
      const key=(await read(store.getAllKeys())).find(name=>name.toUpperCase().endsWith(tail));
      if(!key) return null;
      const data=await read(store.get(key));
      const hash=await crypto.subtle.digest('SHA-256',data);
      return {length:data.byteLength,hash:Array.from(new Uint8Array(hash),n=>n.toString(16).padStart(2,'0')).join('')};
    } finally {db.close();}
  },match[1]);
}

// In particular distinguish a 304 with a usable cached 200/206 from a real
// 200 on the wire. Chromium normally reports the usable status to Playwright.
async function observeCDP(page, output, phase, errors, closing) {
  const cdp = await page.context().newCDPSession(page);
  const observed = new Map(), pending = new Map(), finished = [];
  const streams = new WeakMap();
  const networkOptions = {maxTotalBufferSize:72*1024*1024,maxResourceBufferSize:40*1024*1024};
  let id = 0;
  function workerCommand(sessionId,method,params={}) {
    const n = ++id;
    const message = JSON.stringify({method,params,id:n});
    return new Promise((resolve,reject)=>{
      pending.set(n,{resolve,reject,sessionId});
      cdp.send('Target.sendMessageToTarget',{sessionId,message}).catch(e=>{pending.delete(n);reject(e);});
    });
  }
  function consume(session,method,event) {
    // Chromium can send a worker's ExtraInfo over the parent page session,
    // with the same network request id. Join those before logging the row.
    const key = event.requestId;
    let r = observed.get(key);
    if (!r) {
      r = {id:event.requestId,source:session?'worker':'page',at:Date.now(),phase:phase(),decoded:0,encoded:0};
      observed.set(key,r);
    }
    switch(method) {
      case 'Network.requestWillBeSent':
        if (event.request.url.startsWith(site)) {
          r.source=session?'worker':'page';
          r.path=relative(event.request.url);
          r.request=conditional(event.request.headers);
        }
        break;
      case 'Network.requestWillBeSentExtraInfo': r.sent=conditional(event.headers);break;
      case 'Network.requestServedFromCache': r.cached=true;break;
      case 'Network.responseReceived':
        // A blob worker can make its first request before a second CDP
        // session sees requestWillBeSent. Preserve the actual response URL
        // so the larger inspector buffer can still read the complete Wasm.
        if (r.path===undefined && event.response.url.startsWith(site)) {
          r.source=session?'worker':'page';
          r.path=relative(event.response.url);
          r.request=r.sent||conditional(event.response.requestHeaders||{});
          r.lateRequestObserver=true;
        }
        r.disk=event.response.fromDiskCache??false;
        r.status=event.response.status;
        r.response=validator(event.response.headers);
        r.protocol=event.response.protocol;
        if(session && ((closing() && r.status===206) || r.path?.endsWith('.wasm'))) {
          // Read the already-delivered part and stream subsequent chunks.
          // This second passive observer survives the race between the last
          // XHR and termination of the game's worker. Keep only the digest.
          const buffered=workerCommand(session,'Network.streamResourceContent',{requestId:event.requestId})
            .then(({bufferedData})=>Buffer.from(bufferedData,'base64')).catch(()=>null);
          streams.set(r,{buffered,chunks:[]});
        }
        break;
      case 'Network.responseReceivedExtraInfo':
        r.wireStatus=event.statusCode;
        r.received=validator(event.headers);
        break;
      case 'Network.dataReceived':
        if(event.data && streams.has(r)) streams.get(r).chunks.push(Buffer.from(event.data,'base64'));
        r.decoded+=event.dataLength; r.encoded+=event.encodedDataLength;break;
      case 'Network.loadingFinished': {
        r.transferBytes=event.encodedDataLength;
        if(r.path!==undefined) {
          finished.push(r);
          if(streams.has(r)) {
            const {buffered,chunks}=streams.get(r);
            streams.delete(r);
            r.streamed=buffered.then(first=>{
              if(!first) return null;
              const body=Buffer.concat([first,...chunks]);
              return {length:body.length,hash:sha(body)};
            });
          }
          // The wasm is larger than Playwright's default inspector buffer.
          if(r.path.endsWith('.wasm')) {
            const params={requestId:event.requestId};
            const response = session ? workerCommand(session,'Network.getResponseBody',params) :
              cdp.send('Network.getResponseBody',params);
            r.wasmBody=response.then(({body,base64Encoded})=>Buffer.from(body,base64Encoded?'base64':'utf8'))
              .catch(()=>null);
          }
        }
        break;
      }
    }
  }
  const events=['requestWillBeSent','requestWillBeSentExtraInfo','requestServedFromCache','responseReceived',
    'responseReceivedExtraInfo','dataReceived','loadingFinished'];
  for(const name of events) cdp.on('Network.'+name,e=>consume('','Network.'+name,e));
  cdp.on('Target.attachedToTarget',({sessionId,targetInfo})=>{
    if(targetInfo.type!=='worker') return;
    workerCommand(sessionId,'Network.enable',networkOptions)
      .catch(e=>errors.push('Worker network observer: '+e.message))
      .finally(()=>workerCommand(sessionId,'Runtime.runIfWaitingForDebugger')
        .catch(e=>errors.push('Could not resume observed worker: '+e.message)));
  });
  cdp.on('Target.detachedFromTarget',({sessionId})=>{
    for (const [id,command] of pending) if(command.sessionId===sessionId) {
      pending.delete(id);
      command.reject(new Error('Worker detached'));
    }
  });
  cdp.on('Target.receivedMessageFromTarget',({sessionId,message})=>{
    const {id,method,params,result,error} = JSON.parse(message);
    if(id) {
      const command=pending.get(id);
      pending.delete(id);
      if (error) command?.reject(new Error(error.message));
      else command?.resolve(result);
    } else if (method.startsWith('Network.') && params.requestId) consume(sessionId,method,params);
  });
  await cdp.send('Network.enable',networkOptions);
  await cdp.send('Target.setAutoAttach',{autoAttach:true,waitForDebuggerOnStart:true,
    flatten:false,filter:[{type:'worker'},{exclude:true}]});
  // ExtraInfo can arrive on the page session after loadingFinished on the
  // worker. Wait until the context closes before serializing these records.
  function flush() {
    for (const {streamed,wasmBody,...row} of finished)
      appendFileSync(output,JSON.stringify(row)+'\n');
  }
  return {finished,flush};
}

export async function watch(page,{builds,out,phase,latest,stage}) {
  const base=latest?builds.bases.candidate:builds.bases.previous;
  const ctx=page.context();
  const records = [],workers = [],errors = [],pending = new Set();
  // The last read at Stoppen can be a revalidation of a smaller slice of
  // a range we already checked. Retain the first 256 KiB of each verified range, scoped
  // to this page and worker, never across profiles or reloads.
  const cachedPrefixes = new WeakMap();
  let exiting=false;
  const {finished:wire,flush} = await observeCDP(page,join(out,'wire.jsonl'),phase,errors,()=>exiting);
  const recordError = e=>errors.push(e.message||String(e));
  page.on('pageerror',recordError);
  page.on('crash',()=>recordError('Renderer crash'));
  page.on('worker',worker=>{
    const item={url:worker.url(),phase:phase(),at:Date.now()};
    workers.push(item);
    worker.on('close',()=>{item.closed=Date.now();});
  });
  ctx.on('requestfailed',request=>{
    if(request.url().startsWith(site)) recordError(request.failure()?.errorText+' '+relative(request.url()));
  });
  async function check(response,record) {
    const request = response.request();
    // Collect immediately. The native application can terminate the
    // dedicated worker in the same event loop turn as its last read.
    const bytes=response.body().catch(error=>({error}));
    // allHeaders() may be the wire's 304 header set while .status() and
    // .body() are the effective cached 206. Pair like with like here. CDP
    // records the wire metadata (including any 304) separately.
    const headers=response.headers();
    const [req,peer] = await Promise.all([request.allHeaders(),response.serverAddr()]);
    const {path,status} = record;
    assert(path==='' || path==='index.html' || path.startsWith(base),'unexpected asset base '+path);
    const file=await builds.asset(path,latest);
    assert(file && file.updated===latest,'mixed or unrecognized asset '+path);
    assert(!response.fromServiceWorker(),'unexpected service worker');
    if(stage && peer) assert.equal(peer.ipAddress,'127.0.0.1','staging escaped loopback');
    const reqHeaders = conditional(req);
    const range = request.headers().range || reqHeaders.range;
    Object.assign(record,{...reqHeaders,range, ...validator(headers),cacheControl:headers['cache-control'],
      encoding:headers['content-encoding']??null,fileSize:file.size});
    if (status===429 || status===503) {record.limited=true;return;}
    assert.equal(status,range?206:200,'unexpected response '+status+' for '+path+' '+range);
    const span=interval(range,file.size);
    if(range) {
      assert.equal(record.contentRange,'bytes '+span.start+'-'+span.end+'/'+file.size);
      assert.equal(Number(record.contentLength),span.length);
      assert.equal(record.encoding,null);
      record.start=span.start; record.end=span.end;
    } else {
      assert.equal(record.contentRange,null);
      if(file.original.startsWith('data/')) assert(file.size<1024*1024,'unexpected whole archive '+path);
    }
    const [body,sizes,expected] = await Promise.all([
      bytes.then(async result=>{
        if(!result.error) return result;
        const e=result.error;
        if(range && /closed|unavailable|target detached/i.test(e.message)) {
          // A worker can close before the CDP completion reaches the page.
          if(exiting) await new Promise(resolve=>setTimeout(resolve,300));
          // A worker can consume the response and terminate before Chrome
          // hands its buffer to DevTools. Require a completed browser read
          // and an independent hash of this exact unencoded server transfer.
          const matches=r=>r.path===path && r.phase===record.phase && r.status===206;
          const completed=wire.findLast(r=>matches(r) && r.request.range===range);
          const sent=stage?.records.findLast(r=>matches(r) && !r.probe && r.range===range);
          if(completed && completed.decoded===span.length && completed.response.contentRange===record.contentRange &&
              completed.response.etag===record.etag) {
            const capture=await completed.streamed;
            if(capture?.length===span.length) {
              record.proof='completed CDP load and streamed browser SHA-256';
              return capture;
            }
            if(exiting && !stage && completed.wireStatus===206 && base) {
              const retained=await cleanRead(out,record,wire,base);
              if(retained) {
                record.proof='completed CDP load and exact fresh Chrome disk range SHA-256';
                return retained;
              }
            }
            if(exiting && completed.wireStatus===304 && completed.encoded===0 &&
               record.etag && !record.etag.startsWith('W/') &&
               completed.sent?.ifNoneMatch===record.etag && completed.received?.etag===record.etag &&
               completed.received.lastModified===record.lastModified && completed.sent.range===range) {
              const prior=records.findLast(r=>r.path===path && r.verified && r.etag===record.etag &&
                r.lastModified===record.lastModified && r.start===span.start &&
                (r.range===range || cachedPrefixes.get(r)?.length>=span.length));
              if(prior) {
                const hash=prior.range===range ? prior.sha256 :
                  sha(cachedPrefixes.get(prior).subarray(0,span.length));
                record.proof='CDP 304, same strong validator and previously verified browser bytes';
                record.reusedRange=prior.range;
                return {length:completed.decoded,hash};
              }
            }
            if(exiting && span.length===file.size) {
              const accepted=await copiedBitmap(page,path);
              if(accepted?.length===span.length) {
                record.proof='completed CDP load and SHA-256 of exact bitmap copied by native game';
                return accepted;
              }
            }
          }
          if(completed && sent && completed.decoded===span.length && !sent.encoding &&
            sent.encodedBodyBytes===span.length && sent.contentRange===record.contentRange &&
            sent.etag===record.etag && completed.response.contentRange===record.contentRange) {
            record.proof='completed CDP load and exact server SHA-256 after worker termination';
            return {length:completed.decoded,hash:sent.encodedSHA256};
          }
        }
        if(!path.endsWith('.wasm')) throw e;
        // Worker and page observers can see the final event in either order.
        await new Promise(resolve=>setTimeout(resolve,300));
        const row = wire.findLast(r=>r.path===path && r.phase===record.phase);
        const other = await row?.wasmBody;
        if(!other?.length && row?.decoded===span.length) {
          const capture=await row.streamed;
          if(capture?.length===span.length) {
            record.proof='completed CDP load and streamed browser SHA-256';
            return capture;
          }
        }
        if(!other?.length && stage && row?.decoded===span.length && row.wireStatus===200 &&
           row.status===200 && !range && !row.disk && /evicted from inspector cache/i.test(e.message)) {
          // A worker attached after the request began can lose the inspector
          // buffer. Require a completed browser transfer and the digest of
          // the exact gzip response decoded by the independent staging host.
          const sent=stage.records.filter(r=>!r.probe && r.phase===record.phase && r.path===path && r.status===200);
          if(sent.length===1 && sent[0].wasmSHA256 && sent[0].etag===row.received.etag &&
             sent[0].lastModified===row.received.lastModified && sent[0].encodedBodyBytes===Number(row.received.contentLength)) {
            record.proof='completed CDP load and SHA-256 of decoded staging Wasm response';
            return {length:row.decoded,hash:sent[0].wasmSHA256};
          }
        }
        if(!other?.length) throw e;
        return other;
      }),request.sizes(),file.read(span.start,span.length)]);
    record.bodyBytes=body.length;
    record.encodedBodyBytes=sizes.responseBodySize>=0?sizes.responseBodySize:null;
    record.headerBytes=sizes.responseHeadersSize;
    record.sha256=body.hash??sha(body);record.expectedSHA256=sha(expected);
    if(file.original==='index.html') record.injectedMeta=checkEntry(body,expected);
    else {
      assert.equal(body.length,span.length,'wrong body length '+path);
      assert.equal(record.sha256,record.expectedSHA256,'wrong body '+path+' '+range);
    }
    record.verified=true;
    if(range && Buffer.isBuffer(body))
      cachedPrefixes.set(record,Buffer.from(body.subarray(0,262144)));
  }
  ctx.on('response',response=>{
    if(!/^https?:/.test(response.url())) return;
    if(!response.url().startsWith(site)) {recordError('external HTTP request');return;}
    const r={phase:phase(),at:Date.now(),path:relative(response.url()),status:response.status()};
    records.push(r);
    const op=check(response,r).catch(e=>{
      r.failure=e.message; recordError(r.path+' '+e.message);
    }).finally(()=>{
      pending.delete(op);
      appendFileSync(join(out,'browser.jsonl'),JSON.stringify(r)+'\n');
    });
    pending.add(op);
  });
  async function drain() {
    let timer;
    try {
      await Promise.race([Promise.all([...pending]),new Promise((resolve,reject)=>{
        timer=setTimeout(()=>reject(new Error('Network checks did not settle')),25000);
      })]);
    } finally { clearTimeout(timer); }
    assert.deepEqual(errors,[]);
    const required = ['src/web/main.js','src/web/worker.js','game/files.json','game/barbie.wasm'];
    for(const name of required) {
      const path=base+name;
      assert(records.some(r=>r.path===path && r.verified),'missing response '+path);
    }
    assert(records.some(r=>r.range && r.verified),'no media ranges');
    assert.equal(workers.length,1,'unexpected worker restart');
    assert(wire.some(r=>r.path.endsWith('.js')),'CDP browser transfer log unavailable');
  }
  return {records,wire,workers,errors,drain,flush,beginExit:()=>{exiting=true;}};
}

// Count each byte at most once even when the game requests the same block again.
function coverage(records) {
  let total=0,last=-1;
  for(const {start,end} of [...records].sort((a,b)=>a.start-b.start)){
    total+=Math.max(0,end-Math.max(last,start-1));
    last=Math.max(last,end);
  }
  return total;
}

export function partial(records,after=[]) {
  const grouped = Map.groupBy(records.filter(r=>r.range && r.verified),r=>r.path);
  const details = [];
  for(const [path,ranges] of grouped){
    const read=coverage(ranges),size=ranges[0].fileSize;
    if(read>=size) continue;
    const added=after.filter(r=>r.path===path && r.range && r.verified);
    details.push({path,read,size,newBytes:coverage(ranges.concat(added))-read});
  }
  return details.sort((a,b)=>b.newBytes-a.newBytes || b.size-a.size);
}

export function summary(observer,phase) {
  const rows = observer.records.filter(r=>r.phase===phase);
  const wire = observer.wire.filter(r=>r.phase===phase);
  return {responses:rows.length,verified:rows.filter(r=>r.verified).length,ranges:rows.filter(r=>r.range).length,
    limited:rows.filter(r=>r.limited).length,decodedBytes:rows.reduce((n,r)=>n+(r.bodyBytes||0),0),
    wireRecords:wire.length,transferBytes:wire.reduce((n,r)=>n+r.transferBytes,0),
    disk:wire.filter(r=>r.disk).length,cached:wire.filter(r=>r.cached).length,
    revalidated:wire.filter(r=>r.wireStatus===304).length,workers:observer.workers,errors:observer.errors};
}
