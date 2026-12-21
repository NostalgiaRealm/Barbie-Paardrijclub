// Single-request ESM entry points. The worker and AudioWorklet can now be
// downloaded through the same gate as the game data, then loaded as blobs.
import { readFile, writeFile } from 'node:fs/promises';
import { join } from 'node:path';
import { build } from 'esbuild';

const root = new URL('../', import.meta.url);

export async function bundleEntry(name) {
  const notices = name === 'worker' ? await Promise.all(['@noble/hashes','fflate'].map(async name =>
    name + '\n' + await readFile(new URL('node_modules/'+name+'/LICENSE', root), 'utf8'))) : [];
  const result = await build({
    absWorkingDir: import.meta.dirname + '/..',
    entryPoints: [`source/web/${name}.js`],
    bundle: true, write: false, format: 'esm', platform: 'browser', target: 'es2022',
    charset: 'utf8', banner: { js: notices.length ? `/* ${notices.join('\n')}\n*/` : '' },
  });
  return result.outputFiles[0].contents;
}

export async function bundle(dist) {
  for (const name of ['main', 'worker', 'directsound-worklet']) {
    await writeFile(join(dist, 'src/web', name + '.js'), await bundleEntry(name));
  }
}
