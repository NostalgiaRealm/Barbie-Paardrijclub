// Device-independent loading constraint. A single shared output queue includes
// all worker reads. Only serves the specified local export on loopback.
import http from 'node:http';
import fs from 'node:fs';
import path from 'node:path';
import { gzipSync } from 'node:zlib';
import { setTimeout as sleep } from 'node:timers/promises';
const root=fs.realpathSync(process.argv[2]||'dist/barbiepaardrijclub');
const port=Number(process.argv[3]||8112);
const base='/barbiepaardrijclub/';
const bps=Number(process.env.DOWNLOAD_BPS||2000000);
const delay=Number(process.env.LATENCY_MS||90);
const types={'.html':'text/html; charset=utf-8','.css':'text/css','.js':'application/javascript',
  '.json':'application/json','.txt':'text/plain','.wasm':'application/wasm','.ico':'image/x-icon','.pdf':'application/pdf'};
const zipped=new Map();
let available=0;
const server=http.createServer(async(req,res)=>{
  const at=performance.now();
  const url=decodeURIComponent(new URL(req.url,'http://localhost').pathname);
  let name=url.slice(base.length)||'index.html';
  const file=path.resolve(root,name);
  if(!url.startsWith(base)||!file.startsWith(root+'/')||!fs.statSync(file,{throwIfNoEntry:false})?.isFile()
     || !fs.realpathSync(file).startsWith(root+'/')) return res.writeHead(404).end();
  const meta=fs.statSync(file);
  const etag='"'+Math.floor(meta.mtimeMs).toString(16)+'-'+meta.size.toString(16)+'"';
  const headers={'Content-Type':types[path.extname(name)]||'application/octet-stream',
    'Cross-Origin-Opener-Policy':'same-origin','Cross-Origin-Embedder-Policy':'require-corp',
    'Cross-Origin-Resource-Policy':'same-origin','Accept-Ranges':'bytes','Cache-Control':'no-cache',
    ETag:etag,'Last-Modified':meta.mtime.toUTCString(),Vary:'Accept-Encoding'};
  const r=/^bytes=(\d+)-(\d*)$/.exec(req.headers.range||'');
  let status=200, data;
  if(req.headers['if-none-match']===etag && !r){
    status=304;data=Buffer.alloc(0);
  }else if(r&&(!req.headers['if-range']||[etag,headers['Last-Modified']].includes(req.headers['if-range']))){
    const from=Number(r[1]),to=Math.min(meta.size-1,r[2]?Number(r[2]):Infinity);
    if(from>to) return res.writeHead(416,{'Content-Range':'bytes */'+meta.size}).end();
    const fd=fs.openSync(file,'r');
    data=Buffer.alloc(to-from+1);
    try { fs.readSync(fd,data,0,data.length,from); } finally { fs.closeSync(fd); }
    headers['Content-Range']='bytes '+from+'-'+to+'/'+meta.size;status=206;
  }else if(/gzip/.test(req.headers['accept-encoding']||'') && /\.(?:html|wasm|js|css|json)$/.test(name)){
    if(!zipped.has(name)) zipped.set(name,gzipSync(fs.readFileSync(file),{level:5}));
    data=zipped.get(name);headers['Content-Encoding']='gzip';
  }else data=fs.readFileSync(file);
  if(status!==304) headers['Content-Length']=data.length;
  await sleep(delay);
  res.writeHead(status,headers);
  let bytes=0;
  if(req.method!=='HEAD') for(let i=0;i<data.length;i+=32768){
    const block=data.subarray(i,i+32768);
    available=Math.max(available,performance.now())+block.length*1000/bps;
    await sleep(Math.max(0,available-performance.now()));
    if(res.destroyed) break;
    res.write(block);bytes+=block.length;
  }
  res.end();
  console.log(JSON.stringify({at:Date.now(),name,status,range:req.headers.range,bytes,ms:Math.round(performance.now()-at),bps,delay}));
});
server.listen(port,'127.0.0.1');
