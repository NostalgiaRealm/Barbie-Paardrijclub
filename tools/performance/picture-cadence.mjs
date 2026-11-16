// Supplemental image cadence only: observes original640x480 ImageData uploads.
// Keep this diagnostic outside the timed presentation benchmark.
export async function startPictureCadence(page){
 return page.evaluate(()=>{
  if(window.__pictureCadence)throw new Error('Picture observer already active');
  const original=CanvasRenderingContext2D.prototype.putImageData,rows=[],pending=[],start=performance.now();
  const wrapper=function(image,...args){
   if(image.width===640&&image.height===480){const row={t:performance.now()-start,frame:__game.state().frame};rows.push(row);pending.push(crypto.subtle.digest('SHA-256',image.data).then(b=>{row.sha256=Array.from(new Uint8Array(b),v=>v.toString(16).padStart(2,'0')).join('');}));}
   return original.call(this,image,...args);
  };
  CanvasRenderingContext2D.prototype.putImageData=wrapper;
  window.__pictureCadence={original,wrapper,rows,pending,start};return{start,display:__perf.info()};
 });
}
export async function stopPictureCadence(page){
 const result=await page.evaluate(async()=>{
  const c=window.__pictureCadence;if(!c)throw new Error('No picture observer');
  if(CanvasRenderingContext2D.prototype.putImageData!==c.wrapper)throw new Error('Picture observer replaced unexpectedly');
  CanvasRenderingContext2D.prototype.putImageData=c.original;delete window.__pictureCadence;
  const durationMs=performance.now()-c.start;await Promise.all(c.pending);
  return{durationMs,rows:c.rows,display:__perf.info()};
 });
 const changed=result.rows.filter((row,i)=>i===0||row.sha256!==result.rows[i-1].sha256);
 const bins=[];for(let i=0;i<Math.floor(result.durationMs/1000);i++)bins.push(changed.filter(r=>r.t>=i*1000&&r.t<(i+1)*1000).length);
 return{...result,changedCount:changed.length,changedPerSecond:changed.length*1000/result.durationMs,completeSecondBins:bins,limitation:'Supplemental diagnostic window; hashing is outside the timed composition benchmark. The observed image excludes the separately drawn browser pointer.'};
}
