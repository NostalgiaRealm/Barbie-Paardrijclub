// The public URL is resolved inside this disposable Chromium process only.
// Never rewrite, link, chmod or touch any of the release directories.
import assert from 'node:assert/strict';
import { execFileSync } from 'node:child_process';
import { createHash, createPublicKey } from 'node:crypto';
import { appendFileSync } from 'node:fs';
import { lstat, mkdtemp, open, readFile, realpath, rm } from 'node:fs/promises';
import https from 'node:https';
import { extname, join, resolve, sep } from 'node:path';
import { gzip, gunzipSync } from 'node:zlib';
import { promisify } from 'node:util';
import { verifiedRange } from '../../../source/web/downloads.js';

export const site = 'https://games.nostalgiarealm.com/barbiepaardrijclub/';
export const version = '1.1.0';
export const prefix = 'v/' + version + '/';
// Each same-version update has an immutable base. Check the immediately
// preceding package even when it also contains files from older versions.
const revisions = new Map([
  ['r2',{previous:version,releaseId:'20261221T222221Z'}],
  ['r3',{previous:version+'-r2',releaseId:'20261221T235025Z'}],
]);
function predecessor(revision) {
  assert(revisions.has(revision),'Unsupported web revision');
  return revisions.get(revision);
}
export function previousRuntime(revision) {
  return revision===undefined ? 'release-print-preview/runtime'
    : 'release-'+predecessor(revision).previous+'/runtime';
}
export function routes(revision) {
  if(revision===undefined) return {previous:'',candidate:prefix};
  return {previous:'v/'+predecessor(revision).previous+'/',candidate:'v/'+version+'-'+revision+'/'};
}
export const sha = bytes => createHash('sha256').update(bytes).digest('hex');
const { hostname, pathname } = new URL(site);
const compress = promisify(gzip);
const mime = {
  '.html':'text/html; charset=utf-8', '.js':'application/javascript', '.css':'text/css',
  '.json':'application/json','.wasm':'application/wasm','.ico':'image/x-icon','.txt':'text/plain',
  '.wav':'audio/wav', '.png':'image/png', '.pdf':'application/pdf',
};

export async function releases(previous, candidate, revision) {
  const bases=routes(revision);
  // The standalone edition comparison needs only the new release.
  const roots = await Promise.all([previous||candidate,candidate].map(p=>realpath(p)));
  if(previous) assert.notEqual(roots[0],roots[1]);
  const entries = new Map();
  async function asset(path, switched) {
    // All old paths remain available, including after the switch. Only the
    // entry page changes. /v/.../index.html must work without the base tag.
    const packaged = path.startsWith(bases.candidate);
    const entry = path === '' || path === 'index.html';
    if (packaged && !switched) return null;
    const updated = packaged || (entry && switched);
    const diskPath = (packaged ? path.slice(bases.candidate.length) : path) || 'index.html';
    if (diskPath.split('/').some(s=>!s || s==='.' || s==='..' || s.includes('\\'))) return null;
    const original = !updated && diskPath.startsWith(bases.previous)
      ? diskPath.slice(bases.previous.length) : diskPath;
    const root = roots[Number(updated)];
    const file = resolve(root,diskPath);
    const key = updated+'/'+(entry?'entry':diskPath);
    if (entries.has(key)) return entries.get(key);
    if (!file.startsWith(root+sep)) return null;
    const stat = await lstat(file).catch(()=>null);
    if (!stat?.isFile() || await realpath(file)!==file) return null;
    let size = stat.size;
    let index;
    if (entry && updated) {
      const raw = await readFile(file,'utf8');
      assert(raw.includes('<head>') && !raw.includes('<base '));
      index = Buffer.from(raw.replace('<head>', '<head>\n<base href="./'+bases.candidate+'">'));
      size = index.length;
    }
    const result = {
      path, size, updated, original, modified:Math.floor(stat.mtimeMs/1000),
      async read(start=0,length=size) {
        assert(start>=0 && length>0 && start+length<=size,'Invalid asset interval '+path);
        if (index) return index.subarray(start,start+length);
        if (length===size) return readFile(file);
        const h = await open(file,'r');
        try {
          const buf = Buffer.alloc(length);
          let offset = 0;
          while (offset<length) {
            const { bytesRead } = await h.read(buf,offset,length-offset,start+offset);
            assert(bytesRead,'Incomplete file '+path);
            offset += bytesRead;
          }
          return buf;
        } finally { await h.close(); }
      },
    };
    entries.set(key,result);
    return result;
  }
  const identities = {};
  for (const [label,latest] of [['previous',false],['candidate',true]]) {
    if(!previous && !latest) continue;
    const paths = ['index.html','game/files.json','src/web/main.js','src/web/worker.js','game/barbie.wasm'];
    const pathFor=file=>file==='index.html'?file:bases[label]+file;
    const hashes = {};
    for (const file of paths) {
      const source = await asset(pathFor(file),latest);
      assert(source,'Missing '+label+' '+file);
      const bytes = await source.read();
      if(bases[label] && file==='game/files.json') assert.equal(JSON.parse(bytes).version,version);
      if(bases[label] && file==='index.html')
        assert(bytes.includes('<base href="./'+bases[label]+'">'),'Incorrect '+label+' entry base');
      hashes[file] = sha(bytes);
    }
    if(!latest) {
      const release=await readFile(join(roots[0],'..','manifest.json')).catch(e=>{
        if(e.code!=='ENOENT'||revision) throw e;
      });
      if(release) {
        const info=JSON.parse(release);
        if(revision) {
          assert.equal(info.versionPath,bases.previous);
          assert.equal(info.releaseId,predecessor(revision).releaseId,'Unexpected previous release');
        }
        for(const file of paths) {
          const listed=info.runtimeFiles.find(item=>item.path===pathFor(file));
          assert.equal(listed?.sha256,hashes[file],'old snapshot differs from its manifest: '+file);
        }
        hashes.releaseId=info.releaseId;
        hashes.manifestSha256=sha(release);
      }
    }
    identities[label] = hashes;
  }
  if(previous) assert.notEqual(identities.previous['index.html'],identities.candidate['index.html']);
  return { asset, identities, bases };
}

export function interval(range,size) {
  if (!range) return {start:0,end:size-1,length:size};
  const match = /^bytes=(\d+)-(\d*)$/i.exec(range);
  assert(match,'Unsupported Range '+range);
  const start = Number(match[1]);
  const end = match[2] ? Number(match[2]) : size-1;
  assert(start>=0 && start<=end && end<size,'Invalid range '+range+' of '+size);
  return {start,end,length:end-start+1};
}

async function ephemeralCertificate(out) {
  const dir = await mkdtemp(join(out,'tls-'));
  try {
    const certFile = join(dir,'cert.pem');
    const keyFile = join(dir,'key.pem');
    execFileSync('openssl',['req','-x509','-newkey','rsa:2048','-nodes','-days','2','-subj','/CN='+hostname,
      '-addext','subjectAltName=DNS:'+hostname,'-keyout',keyFile,'-out',certFile],{stdio:'pipe'});
    const key = await readFile(keyFile);
    const cert = await readFile(certFile);
    const spki = createHash('sha256').update(createPublicKey(key).export({format:'der',type:'spki'})).digest('base64');
    return {key,cert,spki};
  } finally { await rm(dir,{recursive:true}); }
}

async function validatorPaths(builds,stableMedia) {
  const base=builds.bases.previous;
  if(!base) return {
    stable:'data/cd/Resources/race.omt',
    changed:'data/cd/Resources/'+(stableMedia?'applesort.omt':'common.omt'),
  };
  // Select the actual packs from the *previous* Dutch edition. The first
  // pack of common.omt is read before and after the switch. trlAnims.omt
  // is outside the race and can rotate while the used packs stay stable.
  const index=JSON.parse(await (await builds.asset(base+'game/files.json',false)).read());
  const pathFor=name=>{
    const file=index.files.find(f=>f.path==='D:\\Resources\\'+name);
    const pack=index.packs[file?.segments?.[0]?.[0]];
    assert(pack && /^[0-9a-f]{64}$/.test(pack.sha256) && pack.url==='data/'+pack.sha256+'.bin');
    return base+pack.url;
  };
  const stable=pathFor('race.omt');
  const changed=pathFor(stableMedia?'trlAnims.omt':'common.omt');
  assert.notEqual(changed,stable);
  return {changed,stable};
}

export async function staging(out, builds, currentPhase, {stableMedia=false}={}) {
  // A second rehearsal can keep the live route's validators stable while
  // still exercising stale If-Range on a disjoint, unvisited archive.
  const {changed,stable}=await validatorPaths(builds,stableMedia);
  const tls = await ephemeralCertificate(out);
  const records = [];
  let switched = !builds.identities.previous;
  const entryDate = Math.floor(Date.now()/1000)-10;
  async function serve(req,res) {
    const target = new URL(req.url,site);
    const path = decodeURIComponent(target.pathname.slice(pathname.length));
    const file = target.pathname.startsWith(pathname) && await builds.asset(path,switched);
    if (!file || !['HEAD','GET'].includes(req.method)) {res.writeHead(404);res.end();return;}
    const range = req.headers.range || null;
    const ifRange = req.headers['if-range'] || null;
    const ifNoneMatch = req.headers['if-none-match'] || null;
    const ifModifiedSince = req.headers['if-modified-since'] || null;
    // Independent HTTP metadata over read-only files. No inode times change.
    const time = path==='' || path==='index.html' ? entryDate+Number(switched)
      : file.modified-Number(!switched && path===changed);
    const lastModified = new Date(time*1000).toUTCString();
    const type = mime[extname(file.original)] || 'application/octet-stream';
    const gzipOK = file.size>1024 && /^(text\/|application\/(wasm|javascript|json))/.test(type)
      && /\bgzip\b/.test(req.headers['accept-encoding'] || '') && !range;
    const etag = (gzipOK?'W/':'')+'"'+time.toString(16)+'-'+file.size.toString(16)+'"';
    const headers = {
      'Cross-Origin-Opener-Policy':'same-origin','Cross-Origin-Embedder-Policy':'require-corp',
      'Cross-Origin-Resource-Policy':'same-origin','Cache-Control':'no-cache','Accept-Ranges':'bytes',
      'Content-Type':type,ETag:etag,'Last-Modified':lastModified,Vary:'Accept-Encoding',
    };
    let status=200;
    if (ifNoneMatch ? ifNoneMatch.split(/,\s*/).includes(etag) : ifModifiedSince===lastModified) status=304;
    else if (range && (!ifRange || ifRange===etag || ifRange===lastModified)) status=206;
    let contentRange = null;
    let span;
    try { span=interval(status===206?range:null,file.size); }
    catch {
      res.writeHead(416,{...headers,'Content-Range':'bytes */'+file.size});res.end();return;
    }
    if (status===206) headers['Content-Range']=contentRange='bytes '+span.start+'-'+span.end+'/'+file.size;
    let body;
    if(status!==304 && req.method!=='HEAD') {
      body = await file.read(span.start,span.length);
      if(gzipOK) { body=await compress(body,{level:5}); headers['Content-Encoding']='gzip'; }
    }
    if(status!==304) headers['Content-Length']=String(body?.length ?? span.length);
    const record = {phase:currentPhase(),at:Date.now(),path,method:req.method,
      probe:req.headers['user-agent']==='local-validator-probe',range,ifRange,ifNoneMatch,ifModifiedSince,
      status,contentRange,etag,lastModified,encodedBodyBytes:body?.length||0,encoding:headers['Content-Encoding']||null,
      // Hash the actual compressed reply after decoding it independently.
      wasmSHA256:body && type==='application/wasm' && status===200 ? sha(gzipOK?gunzipSync(body):body) : undefined,
      encodedSHA256:body?sha(body):null};
    res.once('finish',()=>{
      records.push(record);
      appendFileSync(join(out,'server.jsonl'),JSON.stringify(record)+'\n');
    });
    res.writeHead(status,headers);
    res.end(body);
  }
  const server = https.createServer({key:tls.key,cert:tls.cert}, (req,res)=>{
    serve(req,res).catch(e=>{ console.error(e);res.destroy(e); });
  });
  await new Promise((ok,fail)=>{ server.once('error',fail);server.listen(0,'127.0.0.1',ok); });
  const {port} = server.address();
  async function request(path, headers={}) {
    return new Promise((ok,fail)=>{
      https.get({host:'127.0.0.1',port,servername:hostname,path:pathname+path,ca:tls.cert,
        headers:{Host:hostname,'User-Agent':'local-validator-probe',...headers}},response=>{
        const parts = [];
        response.on('data',d=>parts.push(d));
        response.on('end',()=>ok({status:response.statusCode,data:Buffer.concat(parts),
          header:name=>response.headers[name.toLowerCase()] ?? null}));
        response.on('error',fail);
      }).on('error',fail);
    });
  }
  const checks = {};
  async function switchOnce() {
    assert(!switched);
    const paths = [changed,stable,'index.html'];
    const before = new Map();
    for(const path of paths) {
      const res = await request(path);
      assert.equal(res.status,200);
      const hash=sha(res.data);
      if(builds.bases.previous && path!=='index.html')
        assert.equal(path,builds.bases.previous+'data/'+hash+'.bin','Old media pack hash mismatch');
      before.set(path,{etag:res.header('ETag'),modified:res.header('Last-Modified'),hash,size:res.data.length});
    }
    switched = true;
    for(const path of paths) {
      const old = before.get(path);
      const now = await request(path,{'If-None-Match':old.etag});
      const next = {etag:now.header('ETag'),modified:now.header('Last-Modified'),status:now.status};
      const currentHash = sha((await request(path)).data);
      checks[path] = {old,next:{...next,hash:currentHash}};
      assert.equal(now.status,path===stable?304:200);
      assert.equal(old.etag===next.etag,path===stable);
      assert.equal(old.modified===next.modified,path===stable);
      assert.equal(old.hash===currentHash,path!=='index.html');
      if(path==='index.html') continue;
      const start = 1024, len = 8192;
      const ranged = await request(path,{Range:'bytes='+start+'-'+(start+len-1),'If-Range':old.etag});
      checks[path].ifRangeStatus = ranged.status;
      const expected = await (await builds.asset(path,true)).read(start,len);
      if(path===stable) {
        assert.equal(ranged.status,206);
        assert.equal(ranged.header('Content-Range'),'bytes 1024-9215/'+old.size);
        assert(ranged.data.equals(expected));
      } else {
        assert.equal(ranged.status,200);
        const slice = verifiedRange(ranged,{size:old.size,sha256:old.hash},start,len,sha);
        assert(slice.equals(expected),'wrong bytes after full response');
      }
    }
    return checks;
  }
  const args = ['--no-proxy-server','--disable-quic','--ignore-certificate-errors-spki-list='+tls.spki,
    '--host-resolver-rules=MAP '+hostname+':443 127.0.0.1:'+port+', MAP * ~NOTFOUND'];
  return { args, records, request, switchOnce, close:()=>new Promise(ok=>{server.close(ok);server.closeAllConnections();}) };
}
