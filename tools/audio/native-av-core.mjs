// Audio-only original Smacker/Miles playback. Native SmackWait owns deadlines.
export function playNativeVideo({game,m,host,smackCall,bytes,name,now,onFrame}) {
 const file='C:\\native-av-check.smk';game.vfs.add(file,new Uint8Array(bytes),{readOnly:true});
 const filename=host.heap.alloc(128,true);m.writeCStr(filename,file);
 const movie=smackCall('_SmackOpen@12',[filename,0xfe000,0xffffffff]);
 if(!movie)throw new Error('SmackOpen failed '+name);
 const word=p=>m.u32[p>>>2],width=word(movie+4),height=word(movie+8),frames=word(movie+12),pixels=host.heap.alloc(width*height,true);
 if(!frames||frames>10000||width*height>2000000)throw new Error('Invalid original SMK dimensions');
 smackCall('_SmackToBuffer@28',[movie,0,0,width,height,pixels,0]);
 const began=now(),timestamps=[];
 for(let frame=0;frame<frames;frame++){
  while(smackCall('_SmackWait@4',[movie]))host.sleep(1);
  const ready=now();smackCall('_SmackDoFrame@4',[movie]);const decoded=now();
  timestamps.push({frame,readyMs:ready-began,decodedMs:decoded-began,nativeFrame:word(movie+0x374)});
  onFrame?.({name,frame,width,height,readyMs:ready-began,decodedMs:decoded-began,pixels:m.u8.subarray(pixels,pixels+width*height),palette:m.u8.subarray(movie+0x6c,movie+0x6c+768)});
  if(frame+1<frames)smackCall('_SmackNextFrame@4',[movie]);
 }
 for(let i=0;i<40;i++)host.sleep(5);
 const ended=now();smackCall('_SmackClose@4',[movie]);host.heap.release(pixels);host.heap.release(filename);
 return {name,width,height,frames,began,ended,elapsedMs:ended-began,timestamps};
}
