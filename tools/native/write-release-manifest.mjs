import assert from 'node:assert/strict';
import { readFile, readdir, stat, writeFile } from 'node:fs/promises';
import path from 'node:path';
import { pathToFileURL } from 'node:url';
import { hash, project, verifyRuntime } from './verify-package.mjs';
import { release, runtimeRoot, outputRoot, requirePinnedRelease } from './release-config.mjs';

export async function writeReleaseManifest(runtime) {
  requirePinnedRelease();
  const metadata = JSON.parse(await readFile(path.join(project, 'package.json'), 'utf8'));
  const output = outputRoot;
  assert.equal(metadata.version, release.version);
  const artifactPattern = new RegExp(`^Barbie-Paardrijclub-${release.version.replaceAll('.', '\\.')}-(linux|win|mac)-(x64|x86_64|arm64)\\.(AppImage|tar\\.gz|exe|zip)$`);
  const artifacts = [], integrityReports = [], macSignatureChecks = [];
  for (const name of (await readdir(output)).sort()) {
    const artifact = artifactPattern.test(name);
    const integrity = /^integrity-(linux|win32|darwin)-(x64|arm64)\.json$/.test(name);
    if (!artifact && !integrity) continue;
    const file = path.join(output, name);
    const info = await stat(file);
    assert.ok(info.isFile());
    const record = { file: name, bytes: info.size, sha256: await hash(file) };
    if (integrity) {
      const report = JSON.parse(await readFile(file, 'utf8'));
      assert.equal(report.status, 'passed');
      assert.equal(report.applicationVersion, release.version);
      assert.equal(report.runtime.manifestSha256, release.manifestSha256);
      integrityReports.push(record);
      if (report.platform === 'darwin') {
        assert.equal(report.signing.status, 'passed');
        assert.equal(report.signing.signatureIntegrity.status, 'passed');
        macSignatureChecks.push({ arch: report.arch, status: 'passed',
          codePages: report.signing.signatureIntegrity.codePages,
          specialSlots: report.signing.signatureIntegrity.specialSlots,
          nestedCodeLinks: report.signing.signatureIntegrity.nestedCodeLinks,
          sealedResourceHashes: report.signing.resources.resourceHashes,
          signedBinaries: report.signing.binaries.length });
      }
    } else artifacts.push(record);
  }
  await writeFile(path.join(output, 'SHA256SUMS.txt'), artifacts.map(file => `${file.sha256}  ${file.file}\n`).join(''));
  await writeFile(path.join(output, 'release-manifest.json'), JSON.stringify({
    application: 'Barbie Paardrijclub', version: metadata.version,
    electronVersion: metadata.devDependencies.electron, electronBuilderVersion: metadata.devDependencies['electron-builder'],
    runtime: runtime ?? await verifyRuntime(runtimeRoot),
    releaseDescriptorSha256: await hash(path.join(project, 'desktop/release.json')),
    packageLockSha256: await hash(path.join(project, 'package-lock.json')),
    iconsManifestSha256: await hash(path.join(project, 'desktop/icons/manifest.json')),
    packaging: 'Offline desktop applications embedding the frozen browser game and Electron runtime.',
    signing: {
      windows: { kind: 'unsigned' },
      macOS: {
        kind: 'ad-hoc', signer: 'rcodesign 0.29.0', developerId: false, notarized: false,
        verification: 'Independent Mach-O CodeDirectory code-page/special-slot hashes, nested code links, JIT entitlements and sealed resource hashes verified on Linux.',
        verificationLimitation: 'Static integrity only. Apple codesign/Gatekeeper validation and macOS execution have not been performed.',
        rcodesignVerifyLimitation: 'The rcodesign 0.29.0 verify command incorrectly parses the intentionally empty ad-hoc CMS; independent signature checks are the acceptance gate.',
        architectures: macSignatureChecks,
      },
    },
    artifacts, integrityReports,
  }, null, 2) + '\n');
  return artifacts;
}

if (process.argv[1] && import.meta.url === pathToFileURL(path.resolve(process.argv[1])).href) {
  console.log(JSON.stringify(await writeReleaseManifest(), null, 2));
}
