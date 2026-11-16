// One pinned browser candidate is shared by every desktop packager/verifier.
import assert from 'node:assert/strict';
import { readFileSync, lstatSync } from 'node:fs';
import path from 'node:path';
import { fileURLToPath } from 'node:url';

export const project = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '../..');
export const release = JSON.parse(readFileSync(path.join(project, 'desktop/release.json'), 'utf8'));
assert.deepEqual(Object.keys(release).sort(), ['manifestSha256', 'packagePath', 'runtimeFiles', 'schema', 'version']);
assert.equal(release.schema, 1);
assert.match(release.version, /^\d+\.\d+\.\d+$/);
assert.match(release.packagePath, /^release(?:-[a-z0-9]+)*$/);
assert.equal(JSON.parse(readFileSync(path.join(project, 'package.json'), 'utf8')).version, release.version,
  'Application version differs from the desktop release descriptor');
export const packageRoot = path.join(project, release.packagePath);
export const runtimeRoot = path.join(packageRoot, 'runtime');
export const manifestPath = path.join(packageRoot, 'manifest.json');
export const outputRoot = path.join(project, 'native-builds', release.version);
export const evidenceRoot = path.join(project, 'evidence/native', release.version);
export const packagingEvidenceRoot = path.join(evidenceRoot, 'packaging');

export function requirePinnedRelease() {
  assert.equal(typeof release.manifestSha256, 'string', 'Pin the validated browser candidate before desktop packaging');
  assert.match(release.manifestSha256, /^[a-f0-9]{64}$/);
  assert.ok(Number.isInteger(release.runtimeFiles) && release.runtimeFiles > 0, 'Pin the exact runtime file count');
  for (const file of [packageRoot, runtimeRoot, manifestPath]) {
    assert.ok(!lstatSync(file).isSymbolicLink(), `Release path must not be a symlink: ${file}`);
  }
  assert.ok(lstatSync(packageRoot).isDirectory() && lstatSync(runtimeRoot).isDirectory());
  assert.ok(lstatSync(manifestPath).isFile());
  return release;
}
