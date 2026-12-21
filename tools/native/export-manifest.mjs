// Called at the end of npm run build. A fresh checkout needs no release snapshot.
import assert from 'node:assert/strict';
import { createHash } from 'node:crypto';
import { createReadStream } from 'node:fs';
import { lstat, readdir, rename, writeFile } from 'node:fs/promises';
import path from 'node:path';
import { manifestPath, release, runtimeRoot } from './release-config.mjs';

export async function hash(file) {
  const digest = createHash('sha256');
  for await (const chunk of createReadStream(file)) digest.update(chunk);
  return digest.digest('hex');
}

export async function files(root, prefix = '') {
  const result = [];
  for (const entry of await readdir(path.join(root, prefix), { withFileTypes: true })) {
    const relative = prefix ? `${prefix}/${entry.name}` : entry.name;
    assert.ok(!entry.name.startsWith('.') && !/[\\:\x00-\x1f]/.test(entry.name), `Unsafe export path: ${relative}`);
    if (entry.isDirectory()) result.push(...await files(root, relative));
    else {
      assert.ok(entry.isFile(), `Unexpected non-regular file: ${relative}`);
      result.push(relative);
    }
  }
  return result.sort();
}

export async function writeExportManifest(root = runtimeRoot, output = manifestPath) {
  assert.ok((await lstat(root)).isDirectory(), 'Expected a regular directory for the web export');
  const runtimeFiles = [];
  const names = await files(root);
  const folded = names.map(name => name.toLowerCase().normalize());
  assert.equal(new Set(folded).size, names.length, 'Case or Unicode collision in the desktop file list');
  for (const name of names) {
    const file = path.join(root, name);
    runtimeFiles.push({ path: name, size: (await lstat(file)).size, sha256: await hash(file) });
  }
  const manifest = { schema: 2, version: release.version, runtimeFiles };
  const temporary = `${output}.${process.pid}.tmp`;
  await writeFile(temporary, JSON.stringify(manifest, null, 2) + '\n');
  await rename(temporary, output);
  return manifest;
}
