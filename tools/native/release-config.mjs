// Configuration lives in source. The hash list is produced by the web build
// outside the packaged tree, so it covers every file without including itself.
import assert from 'node:assert/strict';
import { editionCodes } from '../../electron/labels.mjs';
import { readFileSync } from 'node:fs';
import path from 'node:path';
import { fileURLToPath } from 'node:url';

export const project = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '../..');
export const release = JSON.parse(readFileSync(path.join(project, 'desktop/release.json'), 'utf8'));
assert.equal(release.schema, 2);
assert.match(release.version, /^\d+\.\d+\.\d+$/);
assert.equal(release.packagePath, 'dist/barbiepaardrijclub');
assert.deepEqual(release.editions, editionCodes, 'Desktop menu translations and release editions differ');
assert.equal(JSON.parse(readFileSync(path.join(project, 'package.json'), 'utf8')).version, release.version,
  'Application version differs from the desktop release descriptor');
export const runtimeRoot = path.join(project, release.packagePath);
export const manifestPath = path.join(project, 'dist', 'desktop-runtime.json');
export const outputRoot = path.join(project, 'native-builds', release.version);
export const evidenceRoot = path.join(project, 'evidence/native', release.version);
export const packagingEvidenceRoot = path.join(evidenceRoot, 'packaging');
