// Shared DirectSound device protocol. The original native code owns guest PCM;
// only a genuine Unlock commits bytes to this device mirror. The renderer owns
// hardware cursor/status and never waits for the native/game thread.
export const AUDIO_RING_VERSION=1;
export const AUDIO_RING_CONTROL_BYTES=128;
export const AUDIO_RING_PCM_HEADER_BYTES=16;
export const RING=Object.freeze({VERSION:0,READY:1,COMMAND_SEQ:2,FLAGS:3,FREQUENCY:4,VOLUME_DB:5,PAN_DB:6,SEEK_SERIAL:7,SEEK_FRAME:8,STATUS:9,CURSOR_FRAME:10,CURSOR_FRACTION:11,APPLIED_COMMAND:12,RENDERED_FRAMES:13,SNAPSHOT_RETRIES:14,ERROR:15,PLAY_SERIAL:16,APPLIED_PLAY:17,END_COUNT:18,APPLIED_SEEK:19});
export const RING_FLAGS=Object.freeze({PLAYING:1,LOOPING:2,CLOSED:4});
export const PCM=Object.freeze({SEQUENCE:0,BYTES:1});
export function createRingStorage(size,id){
 const buffer=new SharedArrayBuffer(AUDIO_RING_PCM_HEADER_BYTES+size),header=new Int32Array(buffer,0,4);
 Atomics.store(header,PCM.BYTES,size);
 return {id,buffer,header,bytes:new Uint8Array(buffer,AUDIO_RING_PCM_HEADER_BYTES,size)};
}
export function commitRingStorage(storage,source,offset=0){
 return commitRingRegions(storage,[[offset,source]]);
}
export function commitRingRegions(storage,regions){
 for(const [offset,source] of regions)if(offset<0||offset+source.length>storage.bytes.length)throw new RangeError('DirectSound Unlock outside shared storage');
 Atomics.add(storage.header,PCM.SEQUENCE,1);
 for(const [offset,source] of regions)storage.bytes.set(source,offset);
 Atomics.add(storage.header,PCM.SEQUENCE,1);
}
export function createRingControl(format){
 const buffer=new SharedArrayBuffer(AUDIO_RING_CONTROL_BYTES),control=new Int32Array(buffer);
 Atomics.store(control,RING.VERSION,AUDIO_RING_VERSION);Atomics.store(control,RING.FREQUENCY,format.rate);
 return {buffer,control};
}
export function ringCommand(control,changes){
 Atomics.add(control,RING.COMMAND_SEQ,1);
 for(const [slot,value] of changes)Atomics.store(control,slot,value);
 const sequence=Atomics.add(control,RING.COMMAND_SEQ,1)+1;
 return sequence;
}
export function ringStatus(control){
 if(Atomics.load(control,RING.FLAGS)&RING_FLAGS.CLOSED)return 0;
 if(!(Atomics.load(control,RING.FLAGS)&RING_FLAGS.PLAYING))return 0;
 // A newly accepted Play is pending until the next hardware quantum. Natural
 // completion thereafter is exclusively the renderer's STATUS, not wall time.
 if(Atomics.load(control,RING.PLAY_SERIAL)!==Atomics.load(control,RING.APPLIED_PLAY))return Atomics.load(control,RING.FLAGS)&3;
 return Atomics.load(control,RING.STATUS)&3;
}
export function ringCursor(control){
 if(Atomics.load(control,RING.SEEK_SERIAL)!==Atomics.load(control,RING.APPLIED_SEEK))return Atomics.load(control,RING.SEEK_FRAME)>>>0;
 return Atomics.load(control,RING.CURSOR_FRAME)>>>0;
}
