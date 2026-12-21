import assert from 'node:assert/strict';
import { createHash } from 'node:crypto';
import { readFile, readdir, lstat } from 'node:fs/promises';
import path from 'node:path';
import { pathToFileURL } from 'node:url';
import { extractFile, listPackage } from '@electron/asar';
import { assertGameRuntime } from '../../electron/game-protocol.mjs';
import { project, release, manifestPath, runtimeRoot } from './release-config.mjs';
import { files, hash } from './export-manifest.mjs';

export { project, files, hash };

export async function verifyRuntime(root, manifestFile = manifestPath) {
  assert.ok((await lstat(root)).isDirectory() && (await lstat(manifestFile)).isFile(), 'Run npm run build first');
  const body = await readFile(manifestFile);
  const manifestSha256 = createHash('sha256').update(body).digest('hex');
  if (process.env.BARBIE_EXPORT_SHA256) {
    assert.equal(manifestSha256, process.env.BARBIE_EXPORT_SHA256, 'Web export changed during packaging');
  }
  const manifest = JSON.parse(body);
  assert.equal(manifest.schema, 2);
  assert.equal(manifest.version, release.version, 'Rebuild the web export for this desktop release');
  const entries = manifest.runtimeFiles;
  assert.deepEqual(await files(root), entries.map(file => file.path), 'Runtime file list differs from the web export');
  const hashes = new Map(entries.map(file => [file.path, file.sha256]));
  await assertGameRuntime({ root, editions: release.editions, version: release.version, hashes });
  const tree = createHash('sha256');
  let bytes = 0;
  for (const entry of entries) {
    const filename = path.join(root, entry.path);
    assert.equal((await lstat(filename)).size, entry.size, `Runtime size differs: ${entry.path}`);
    const digest = await hash(filename);
    assert.equal(digest, entry.sha256, `Runtime bytes differ: ${entry.path}`);
    tree.update(`${entry.path}\0${digest}\n`);
    bytes += entry.size;
  }
  return { files: entries.length, bytes, treeSha256: tree.digest('hex'), editions: release.editions, manifestSha256 };
}

export async function verifyDesktopPackage(resources) {
  const game = path.join(resources, 'game');
  assert.deepEqual(await readdir(game), ['barbiepaardrijclub'], 'Unexpected sibling of the packaged game');
  const runtime = await verifyRuntime(path.join(game, 'barbiepaardrijclub'));
  const archive = path.join(resources, 'app.asar');
  const wrapper = ['desktop/icons/icon.png', ...(await files(path.join(project, 'electron'))).map(name => `electron/${name}`)];
  const allowed = new Set(['/package.json']);
  const wrapperFiles = [];
  for (const name of wrapper) {
    const parts = name.split('/');
    while (parts.length) { allowed.add(`/${parts.join('/')}`); parts.pop(); }
    const expected = await readFile(path.join(project, name));
    assert.deepEqual(extractFile(archive, path.normalize(name)), expected, `Packaged wrapper differs: ${name}`);
    wrapperFiles.push({ path: name, sha256: createHash('sha256').update(expected).digest('hex') });
  }
  assert.deepEqual(listPackage(archive).map(name => name.replaceAll('\\', '/')).sort(), [...allowed].sort(), 'Unexpected files in app.asar');
  const metadata = JSON.parse(extractFile(archive, 'package.json'));
  const sourceMetadata = JSON.parse(await readFile(path.join(project, 'package.json'), 'utf8'));
  assert.equal(metadata.name, 'barbiepaardrijclub');
  assert.equal(metadata.main, 'electron/main.mjs');
  assert.equal(metadata.version, release.version);
  assert.equal(sourceMetadata.version, metadata.version);
  assert.equal(metadata.devDependencies, undefined, 'Development dependencies must not ship');
  assert.equal(metadata.dependencies, undefined, 'The wrapper has no runtime npm dependencies');
  return { status: 'passed', runtime, wrapperFiles, asarSha256: await hash(archive), applicationVersion: metadata.version };
}

if (process.argv[1] && import.meta.url === pathToFileURL(path.resolve(process.argv[1])).href) {
  console.log(JSON.stringify(process.argv[2] === '--source'
    ? await verifyRuntime(runtimeRoot)
    : await verifyDesktopPackage(path.resolve(process.argv[2])), null, 2));
}
