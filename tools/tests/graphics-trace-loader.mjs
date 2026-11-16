// Optional diagnostic preloader for run-headless.mjs. Observes API results only.
// node --import ./tools/tests/graphics-trace-loader.mjs tools/run-headless.mjs ...
import { Machine } from '../../source/host/machine.js';
const recent=[],known=new Map(); let printed=false;
const remember=(e)=>{recent.push(e);if(recent.length>80)recent.shift();};
const originalApi=Machine.prototype.api,originalThunk=Machine.prototype.makeThunk;
Machine.prototype.api=function(name,count,fn){const m=this;return originalApi.call(this,name,count,(...args)=>{
  const ret=fn(...args);
  if(/!(CreatePen|CreateSolidBrush|GetDC|GetDCEx|CreateCompatibleDC|CreateDCA)$/.test(name)){known.set(ret,{name,args});remember({name,args,ret});}
  if(/!(DeleteObject|DeleteDC|ReleaseDC|SelectObject)$/.test(name)){
    remember({name,args,ret});
    if(name.endsWith('!SelectObject')&&!ret&&!printed){printed=true;console.log('GRAPHICS_FAILURE '+JSON.stringify({name,args,ret,returnAddress:m.u32[m.esp>>>2],dcOrigin:known.get(args[0]),objectOrigin:known.get(args[1]),recent}));}
  }
  return ret;
});};
Machine.prototype.makeThunk=function(name,pop,fn){const m=this;if(!/IDirectDrawSurface::(GetDC|ReleaseDC)$/.test(name))return originalThunk.call(this,name,pop,fn);
  return originalThunk.call(this,name,pop,(esp,...rest)=>{const self=m.u32[(esp+4)>>>2],arg=m.u32[(esp+8)>>>2],ret=fn(esp,...rest);const hdc=name.endsWith('::GetDC')?m.u32[arg>>>2]:arg;remember({name,self,hdc,ret});if(name.endsWith('::GetDC')&&!ret)known.set(hdc,{name,self});return ret;});
};
