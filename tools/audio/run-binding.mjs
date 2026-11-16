// Bind validation to the exact runtime and independent source evidence tested.
import fs from 'node:fs';
import path from 'node:path';
import {createHash} from 'node:crypto';
export function audioRunBinding(root) {
 const files=[
  'public/game/barbie.wasm','public/game/barbie.meta.json','public/game/barbie.codemap.bin',
  'source/web/directsound-worklet.js',
  ...fs.readdirSync(path.join(root,'source/host')).filter(x=>x.endsWith('.js')).map(x=>'source/host/'+x),
  ...fs.readdirSync(path.join(root,'tools/audio')).filter(x=>x.endsWith('.mjs')).map(x=>'tools/audio/'+x),
  'tools/game-files.mjs',
  ...fs.readdirSync(path.join(root,'original-game-decompiled/authored-content/native-evidence')).filter(x=>x.startsWith('expanded-')&&x.endsWith('.json')).map(x=>'original-game-decompiled/authored-content/native-evidence/'+x),
 ];
 return {nodeVersion:process.version,platform:process.platform,architecture:process.arch,files:[...new Set(files)].sort().map(file=>({path:file,sha256:createHash('sha256').update(fs.readFileSync(path.join(root,file))).digest('hex')}))};
}
