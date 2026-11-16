// Virtual audio hardware for complete native-driver validation. The maintained
// AudioWorklet kernel runs in 128-frame quanta; guest/native code still executes
// unchanged. Real independent browser-thread playback is checked separately.
import {DirectSoundRenderer} from '../../source/web/directsound-worklet.js';
export function nativeRingPlatform(audio,formats,now){
 const rate=44100,id=0xd000,renderer=new DirectSoundRenderer(rate),left=new Float32Array(128),right=new Float32Array(128);
 const format={tag:1,channels:2,rate,align:4,bits:16};formats.set(id,format);
 let rendered=0,quanta=0,activeQuanta=0;
 const directSound={register:d=>renderer.attach({...d,h:d.id}),remove:h=>renderer.remove(h)};
 function advance(){
  const target=Math.floor(now()*rate/1000);
  while(rendered+128<=target){
   const audible=[...renderer.buffers.values()].some(b=>b.playing||(Atomics.load(b.control,3)&1));
   renderer.render(left,right);quanta++;
   if(audible){
    const pcm=new Uint8Array(128*4),v=new DataView(pcm.buffer);
    for(let k=0;k<128;k++)for(let c=0;c<2;c++)v.setInt16(k*4+c*2,Math.max(-32768,Math.min(32767,Math.round((c?right[k]:left[k])*32768))),true);
    audio.submit(id,pcm,rendered*1000/rate-now());activeQuanta++;
   }
   rendered+=128;
  }
 }
 return {directSound,advance,renderer,summary:()=>({driver:'same-browser-AudioWorklet-renderer',rate,quantumFrames:128,quanta,activeQuanta,liveBuffers:renderer.buffers.size,liveStorages:renderer.storages.size})};
}
