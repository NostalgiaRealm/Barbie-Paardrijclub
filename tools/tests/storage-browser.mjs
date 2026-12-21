// Binary photo/progress persistence, migration and transaction rollback in real Chromium.
import fs from 'node:fs';
import path from 'node:path';
import { chromium } from 'playwright';
const root=path.resolve(import.meta.dirname,'../..');
const browser=await chromium.launch({executablePath:process.env.CHROME_BIN || '/usr/bin/google-chrome',headless:true});
try {
 const page=await browser.newPage();
 // The released main bundle inlines storage.js. Serve its maintained source
 // alone to exercise IndexedDB without starting a game or requiring a server.
 await page.route('https://fixture.invalid/**', route => {
   if (new URL(route.request().url()).pathname === '/src/web/storage.js')
     return route.fulfill({ contentType:'text/javascript', path:path.join(root,'source/web/storage.js') });
   return route.fulfill({ contentType:'text/html', body:'<!doctype html><title>Storage test</title>' });
 });
 await page.goto('https://fixture.invalid/');
 const result=await page.evaluate(async()=>{
  const {GameStorage}=await import('./src/web/storage.js');
  const storage=new GameStorage('barbie-storage-fixture');
  const digest=async bytes=>Array.from(new Uint8Array(await crypto.subtle.digest('SHA-256',bytes)),v=>v.toString(16).padStart(2,'0')).join('');
  const assert=(value,message)=>{if(!value)throw new Error(message);};
  const bytes=Uint8Array.from({length:8*1024*1024+17},(_,i)=>(i*31+(i>>>16))&255);
  await storage.write('PHOTO.BRC',bytes); storage.close();
  const read=(await storage.files())[0];
  assert(read[0]==='PHOTO.BRC'&&await digest(read[1])===await digest(bytes),'large photo bytes changed after reopening');
  const prefix='barbie-fixture-legacy:';
  localStorage.setItem(prefix+'SAVE.BRC',btoa(String.fromCharCode(0,255,128,31)));
  localStorage.setItem(prefix+'PHOTO.BRC',btoa('old copy'));
  await storage.migrateLegacy(prefix);
  const migrated=new Map(await storage.files());
  assert(await digest(migrated.get('PHOTO.BRC'))===await digest(bytes),'legacy copy replaced newer data');
  assert([...migrated.get('SAVE.BRC')].join(',')==='0,255,128,31','legacy bytes changed');
  assert(!Object.keys(localStorage).some(k=>k.startsWith(prefix)),'legacy keys retained after successful migration');
  let rejected=false;
  try {await storage.replace([['NEW.BRC',new Uint8Array([9])],[undefined,new Uint8Array([4])]]);} catch {rejected=true;}
  assert(rejected,'invalid replacement unexpectedly committed');
  const preserved=new Map(await storage.files());
  assert(preserved.size===2&&await digest(preserved.get('PHOTO.BRC'))===await digest(bytes),'failed replacement destroyed progress');
  await storage.write('SAVE.BRC',null);
  assert((await storage.files()).length===1,'file delete failed');
  await storage.replace([['RESTORED.BRC',new Uint8Array([3,2,1])]]);
  const restored=await storage.files();
  assert(restored.length===1&&restored[0][0]==='RESTORED.BRC'&&[...restored[0][1]].join(',')==='3,2,1','replacement failed');
  await storage.replace([]);storage.close();
  return {bytes:bytes.length,sha256:await digest(bytes),reopen:true,legacyMigration:true,newerDataPreserved:true,failedReplacementAtomic:true,delete:true,replace:true};
 });
 const report={browser:browser.version(),...result};
 const out=process.env.STORAGE_OUT || path.join(root,'evidence/browser');
 fs.mkdirSync(out,{recursive:true});
 fs.writeFileSync(path.join(out,'storage.json'),JSON.stringify(report,null,2)+'\n');
 console.log(report);
} finally {await browser.close();}
