// Binary photo/progress persistence, migration and transaction rollback in real Chromium.
import fs from 'node:fs';
import path from 'node:path';
import { createRequire } from 'node:module';
const root=path.resolve(import.meta.dirname,'../..');
const {chromium}=createRequire(path.join(root,'../A2 Racer 4/node_modules/package.json'))('playwright');
const browser=await chromium.launch({executablePath:'/usr/bin/google-chrome',headless:true});
try {
 const page=await browser.newPage();
 await page.goto('http://localhost:8099/barbiepaardrijclub/');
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
 fs.mkdirSync(path.join(root,'evidence/browser'),{recursive:true});
 fs.writeFileSync(path.join(root,'evidence/browser/storage.json'),JSON.stringify(report,null,2)+'\n');
 console.log(report);
} finally {await browser.close();}
