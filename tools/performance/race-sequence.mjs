// Repeat only the selected, already-active native race. No scene/state writes.
import fs from 'node:fs';
import path from 'node:path';
const sleep=ms=>new Promise(r=>setTimeout(r,ms));
function assertDisplay(state){const d=state.display;if(d.canvas[0]!==1600||d.canvas[1]!==720||d.dpr!==2||d.ui.res!=='auto'||d.ui.scale!==100||state.viewport[0]!==800||state.viewport[1]!==360)throw new Error(`Required full-resolution profile changed:${JSON.stringify(state)}`);}
const captureState=page=>page.evaluate(()=>({display:__perf.info(),game:__game.state(),viewport:[innerWidth,innerHeight],clock:performance.now(),log:__game.log.slice(-20)}));
function cadence(times,duration){const intervals=times.slice(1).map((t,i)=>t-times[i]);const ordered=intervals.toSorted((a,b)=>a-b);const q=p=>ordered.length?ordered[Math.min(ordered.length-1,Math.floor((ordered.length-1)*p))]:null;const start=times[0]??0;const bins=[];for(let i=0;i<Math.floor((duration-1000)/1000);i++)bins.push(times.filter(t=>t>=start+i*1000&&t<start+(i+1)*1000).length);return{count:times.length,perSecond:times.length*1000/duration,intervalsMs:{p50:q(.5),p95:q(.95),p99:q(.99),maximum:ordered.at(-1)??null},completeOneSecondBins:bins,minimumOneSecondCount:bins.length?Math.min(...bins):null};}
export async function runRaceSequence({page,cdp,out,profile,throttle=null}){
 fs.mkdirSync(out,{recursive:true});const before=await captureState(page);assertDisplay(before);
 const screenshot=async name=>{const shot=await cdp.send('Page.captureScreenshot',{format:'png',fromSurface:true});fs.writeFileSync(path.join(out,name),Buffer.from(shot.data,'base64'));};
 await screenshot('before.png');
 const events=[{t:1,key:'ArrowUp',action:'down'},{t:5,key:'Enter',action:'tap'},{t:8,key:'Enter',action:'tap'},{t:11,key:'Enter',action:'tap'},{t:14,key:'ArrowUp',action:'up'},{t:16,key:'ArrowDown',action:'down'},{t:20,key:'ArrowDown',action:'up'}];
 const trace=[];let audioStarted=false,perfStarted=false,hardwareStarted=false,start;
 const logPath=path.join(out,'live-browser-events.jsonl');
 const log=(event,detail)=>fs.appendFileSync(logPath,JSON.stringify({epochMs:Date.now(),event,detail})+'\n');
 const onError=e=>log('pageerror',String(e)),onCrash=()=>log('page-crash'),onClose=()=>log('page-close');
 page.on('pageerror',onError);page.on('crash',onCrash);page.on('close',onClose);
 try{
  await page.evaluate(()=>{__audioCapture.start();__perf.start();const started=performance.now();window.__raceHardwareSamples=[];const sample=()=>__raceHardwareSamples.push({wallMs:performance.now()-started,state:__game.state()});sample();window.__raceHardwareTimer=setInterval(sample,1000);});audioStarted=perfStarted=hardwareStarted=true;start=performance.now();
  for(const e of events){await sleep(Math.max(0,e.t*1000-(performance.now()-start)));const row={...e,invokedMs:performance.now()-start};if(e.action==='tap'){await page.keyboard.down(e.key);await sleep(40);await page.keyboard.up(e.key);}else await page.keyboard[e.action](e.key);row.completedMs=performance.now()-start;trace.push(row);fs.writeFileSync(path.join(out,'live-input-trace.json'),JSON.stringify({profile,before,start,trace},null,2)+'\n');}
  await sleep(Math.max(0,24000-(performance.now()-start)));
  const perf=await page.evaluate(()=>__perf.stop());perfStarted=false;
  const hardware=await page.evaluate(()=>{clearInterval(__raceHardwareTimer);const samples=__raceHardwareSamples;delete window.__raceHardwareTimer;delete window.__raceHardwareSamples;return samples;});hardwareStarted=false;fs.writeFileSync(path.join(out,'hardware-timeline.json'),JSON.stringify(hardware,null,2)+'\n');
  const after=await captureState(page);assertDisplay(after);
  const audio=await page.evaluate(()=>__audioCapture.stop());audioStarted=false;
  fs.writeFileSync(path.join(out,'audio.webm'),Buffer.from(audio.base64,'base64'));fs.writeFileSync(path.join(out,'audio-events.json'),JSON.stringify({mimeType:audio.mimeType,events:audio.events},null,2)+'\n');
  await screenshot('after.png');
  const summary={profile,before,after,throttle,elapsedInputMs:performance.now()-start,events:trace,perf,draws:cadence(perf.drawTimesMs,perf.durationMs),nativeUpdates:cadence(perf.nativeUpdateTimesMs,perf.durationMs),audio:{bytes:Buffer.from(audio.base64,'base64').length,events:audio.events.length},limitations:['Actual canvas composition cadence and changed native image cadence are reported separately.','Screenshots are outside the timed window; audio capture and matched1Hz hardware telemetry are active in both profiles.','Input timestamps are browser-automation invocation/completion times, not native callback execution timestamps.']};
  fs.writeFileSync(path.join(out,'measurement.json'),JSON.stringify(summary,null,2)+'\n');return summary;
 } catch(error){fs.writeFileSync(path.join(out,'interruption.json'),JSON.stringify({profile,error:String(error),trace,before,pageClosed:page.isClosed()},null,2)+'\n');throw error;
 } finally {
  if(!page.isClosed()){
   await page.keyboard.up('ArrowUp');await page.keyboard.up('ArrowDown');await page.keyboard.up('Enter');
   if(perfStarted)await page.evaluate(()=>__perf.stop());
   if(hardwareStarted)await page.evaluate(()=>{clearInterval(window.__raceHardwareTimer);delete window.__raceHardwareTimer;delete window.__raceHardwareSamples;});
   if(audioStarted){const audio=await page.evaluate(()=>__audioCapture.stop());fs.writeFileSync(path.join(out,'interrupted-audio.webm'),Buffer.from(audio.base64,'base64'));}
  }
  page.off('pageerror',onError);page.off('crash',onCrash);page.off('close',onClose);
 }
}
