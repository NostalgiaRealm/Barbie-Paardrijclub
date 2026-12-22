// Linux-only, startup and interactive printing in a private Xvfb/D-Bus session.
// Only the PDF save dialog is accepted. No real printer is used.
import { _electron, firefox } from 'playwright';
import assert from 'node:assert/strict';
import { execFile, execFileSync, spawnSync } from 'node:child_process';
import { promisify } from 'node:util';
import fs from 'node:fs';
import path from 'node:path';
import { tmpdir } from 'node:os';
import { project, release } from './release-config.mjs';
import { hash } from './export-manifest.mjs';
import { desktopText } from '../../electron/labels.mjs';

const [target = '--source', mode, language = 'nl'] = process.argv.slice(2);
const startup = mode === '--startup';
const rider = startup ? null : mode;
const web = target === '--firefox';
if (target === '--help') {
  console.log('node tools/native/check-linux-print.mjs [--source|/path/to/AppImage|/path/to/extracted/executable] [Dutch-save.json | --startup nl|en|fr|es]');
  console.log('GAME_URL=http://localhost:8099/barbiepaardrijclub/ node tools/native/check-linux-print.mjs --firefox Dutch-save.json');
  process.exit();
}
assert.equal(process.platform, 'linux');
assert.ok(release.editions.includes(language));
if (web) assert.ok(rider, 'The browser print route requires a disposable Dutch rider');
const parent = path.join(project, 'temp_work/110-desktop');
if (!process.env.BARBIE_PRINT_RUN) {
  fs.mkdirSync(parent, { recursive: true });
  const dir = fs.mkdtempSync(path.join(parent, 'print-'));
  console.log(dir);
  const home = path.join(dir, 'home');
  const runtime = fs.mkdtempSync(path.join(tmpdir(), 'brc-print-'));
  for (const name of ['', 'Documents', 'Downloads', 'Desktop', '.config', '.cache'])
    fs.mkdirSync(path.join(home, name), { mode: 0o700 });
  fs.writeFileSync(path.join(home, '.config/user-dirs.dirs'), 'XDG_DOCUMENTS_DIR="$HOME/Documents"\n');
  for (const gtk of ['gtk-3.0', 'gtk-4.0']) {
    const config = path.join(home, '.config', gtk);
    fs.mkdirSync(config, { mode: 0o700 });
    fs.writeFileSync(path.join(config, 'settings.ini'), '[Settings]\ngtk-print-backends=file\ngtk-enable-animations=false\n');
  }
  const env = {
    ...process.env, HOME: home, XDG_CONFIG_HOME: path.join(home, '.config'),
    XDG_CACHE_HOME: path.join(home, '.cache'), XDG_RUNTIME_DIR: runtime,
    XDG_DATA_HOME: path.join(home, '.local/share'), XDG_SESSION_TYPE: 'x11',
    BARBIE_PRINT_RUN: dir, BARBIE_USER_DATA: path.join(home, 'profile'),
    GTK_PRINT_BACKENDS: 'file', GIO_USE_VFS: 'local', GTK_USE_PORTAL: '0', GDK_BACKEND: 'x11',
    CUPS_SERVER: path.join(dir, 'unconnected.sock'), GSETTINGS_BACKEND: 'memory',
    LANG: 'C.UTF-8', LC_ALL: 'C.UTF-8', LANGUAGE: 'en',
    OMP_THREAD_LIMIT: '1', MAGICK_THREAD_LIMIT: '1',
  };
  if (web) {
    env.BARBIE_FIREFOX_EXE = firefox.executablePath();
    // Firefox needs a real audio backend even with its output muted.
    // The test's private runtime directory contains no sound server.
    const pulse = path.join(process.env.XDG_RUNTIME_DIR || '/nonexistent', 'pulse/native');
    if (fs.existsSync(pulse)) env.PULSE_SERVER = 'unix:' + pulse;
  }
  for (const name of ['DBUS_SESSION_BUS_ADDRESS', 'WAYLAND_DISPLAY', 'LPDEST', 'PRINTER', 'ELECTRON_RUN_AS_NODE', 'NO_AT_BRIDGE'])
    delete env[name];
  fs.writeFileSync(path.join(dir, 'xauth'), '', { mode: 0o600 });
  const result = spawnSync('xvfb-run', ['-a', '-f', path.join(dir, 'xauth'), '-s',
    '-screen 0 1280x960x24 -nolisten tcp', 'dbus-run-session', '--', process.execPath,
    import.meta.filename, ...(web ? [target,path.resolve(rider)] : process.argv.slice(2))],
    { cwd: web ? path.join(home,'Documents') : process.cwd(), stdio: 'inherit', env });
  fs.rmSync(runtime, { recursive: true, force: true, maxRetries: 8, retryDelay: 150 });
  if (result.error) throw result.error;
  process.exit(result.status ?? 1);
}

const out = process.env.BARBIE_PRINT_RUN;
assert.equal(path.dirname(out), parent);
assert.equal(process.env.HOME, path.join(out, 'home'));
assert.equal(process.env.XAUTHORITY, path.join(out, 'xauth'));
assert.equal(process.env.GTK_PRINT_BACKENDS, 'file');
assert.equal(process.env.CUPS_SERVER, path.join(out, 'unconnected.sock'));
assert.ok(!fs.existsSync(process.env.CUPS_SERVER));
const source = target === '--source';
const executablePath = web ? process.env.BARBIE_FIREFOX_EXE :
  source ? path.join(project, 'node_modules/electron/dist/electron') : path.resolve(target);
const site = web ? new URL(process.env.GAME_URL || 'http://localhost:8099/barbiepaardrijclub/') : null;
if (web) site.searchParams.set('debug', '');
const result = {
  status: 'incomplete', version: release.version, executable: path.basename(executablePath),
  sha256: await hash(executablePath), source, started: new Date().toISOString(),
  printing: startup ? 'none' : (web ? 'Firefox Save to PDF' : 'System Save PDF') +
    ' only, isolated profile and private display, CUPS disabled',
  mode: startup ? 'offline startup to sign-in' : rider ? 'Dutch game, imported disposable rider, touch emulation' : 'generated color chart via desktop bridge',
  printResults: [], errors: [],
};
const file = name => path.join(out, name);
const wait = ms => new Promise(resolve => setTimeout(resolve, ms));
const picture = name => execFileSync('import', ['-window', 'root', file(name + '.png')]);
const appImage = executablePath.endsWith('.AppImage');
if (appImage) {
  // AppImage runtime flags must precede the inspector arguments Playwright adds.
  fs.writeFileSync(file('launch'), '#!/bin/sh\nexec "$BARBIE_APPIMAGE" --appimage-extract-and-run "$@"\n', { mode: 0o700 });
}
const app = web ? await firefox.launch({
  executablePath, headless: false, firefoxUserPrefs: {
    'media.volume_scale': '0.0', 'print.enabled': true, 'print.always_print_silent': false,
    'print.prefer_system_dialog': false, 'print_printer': 'Mozilla Save to PDF',
    'browser.download.dir': path.join(process.env.HOME, 'Documents'),
    'browser.download.folderList': 2, 'widget.use-xdg-desktop-portal.file-picker': 0,
  },
}) : await _electron.launch({
  executablePath: appImage ? file('launch') : executablePath,
  args: [...(source ? [project] : []), '--game-debug', '--ozone-platform=x11', '--mute-audio',
    '--disable-features=UsePortalForPrinting,UsePortalForFilePicker'],
  env: { ...process.env, BARBIE_APPIMAGE: executablePath }, chromiumSandbox: true, timeout: 90000,
});
const page = web ? await app.newPage({ viewport: { width: 1160, height: 812 }, hasTouch: true }) : await app.firstWindow();
page.on('pageerror', err => result.errors.push(err.message));
page.on('console', msg => { if (msg.type() === 'error') result.errors.push(msg.text().slice(0, 240)); });
page.context().on('request', req => {
  if (/^https?:/.test(req.url()) && new URL(req.url()).origin !== site?.origin)
    result.errors.push('External request ' + req.url());
});

async function dialog(name, cancel = false) {
  // The native save dialog is outside the renderer DOM. Fail closed if its file
  // destination cannot be confirmed on the private display.
  await promisify(execFile)('python3', [path.join(project, 'tools/native/print-destination.py'),
    name, cancel ? 'cancel' : 'pdf', web ? 'firefox' : 'electron'], { timeout: 45000 });
  await page.waitForFunction(() => document.hasFocus() && !window.__game.state().paused &&
    window.printResult !== 'pending', null, { timeout: 10000 });
  if (rider) await page.waitForFunction(() => __game.state().audio.context === 'running', null,
    { timeout: 8000 });
  const state = await page.evaluate(() => {
    const { audio, running } = __game.state();
    return { running, context: audio.context, failed: window.__crash?.message, result: window.printResult };
  });
  assert.ok(!state.failed, state.failed);
  if (rider) {
    assert.ok(state.running);
    assert.equal(state.context, 'running');
  } else assert.equal(state.result, cancel ? 'cancelled' : 'printed');
  result.printResults.push({ name, cancel, state, ...JSON.parse(fs.readFileSync(file(name + '.json'))) });
  await wait(650);
}

async function chart() {
  await page.evaluate(async () => {
    const canvas = document.createElement('canvas');
    canvas.width = 3150; canvas.height = 2400;
    const context = canvas.getContext('2d');
    for (const [i, color] of ['#ff0000', '#00ff00', '#0000ff'].entries()) {
      context.fillStyle = color;
      context.fillRect(i * 1050, 0, 1050, 2400);
    }
    const png = await new Promise(resolve => canvas.toBlob(resolve));
    window.printResult = 'pending';
    window.barbieDesktop.printPage(new Uint8Array(await png.arrayBuffer())).then(value => { window.printResult = value; });
  });
}

async function chooseLanguage() {
  // Use only the controls from the installed game. Switch away and back
  // when checking Dutch so the saved-rider path tests that transition too.
  const labels = { nl: 'Nederlands', en: 'English', fr: 'Français', es: 'Español' };
  const route = language === 'nl' ? ['en', 'nl'] : [language];
  const buttons = page.locator('#language button[data-lang]');
  assert.equal(await buttons.count(), release.editions.length);
  const chooser = result.chooser = { route, labels: [], artwork: [] };
  for (const code of release.editions) {
    const option = page.locator(`#language button[data-lang="${code}"]`);
    assert.ok(await option.isVisible() && await option.isEnabled(), code);
    assert.ok((await option.textContent()).includes(labels[code]), code);
    chooser.labels.push(labels[code]);
  }
  for (const code of route) {
    await page.locator(`#language button[data-lang="${code}"]`).click();
    await page.waitForFunction(lang => document.documentElement.lang === lang &&
      window.__game?.state().edition === lang && !document.querySelector('#play').disabled, code);
    const active = page.locator('#language button[aria-pressed="true"]');
    assert.equal(await active.getAttribute('data-lang'), code);
  }
  chooser.artwork = await page.locator('#start img.stable:visible').evaluate(async image => {
    await image.decode();
    return { file: new URL(image.currentSrc).pathname.split('/').pop(),
      width: image.naturalWidth, height: image.naturalHeight };
  });
  assert.equal(chooser.artwork.file, 'stable.png');
  assert.ok(chooser.artwork.width && chooser.artwork.height, 'Stable artwork did not decode');
  await page.waitForFunction(() => document.getElementById('pick').readyState >= 2, null, { timeout: 5000 });
  chooser.selectionSound = await page.locator('#pick').evaluate(sound => ({
    file: new URL(sound.currentSrc).pathname.split('/').pop(), seconds: sound.duration,
  }));
  assert.equal(chooser.selectionSound.file, 'pickname.wav');
  assert.ok(chooser.selectionSound.seconds > 0 && Number.isFinite(chooser.selectionSound.seconds));
  await page.evaluate(async () => { await document.fonts.ready; });
  await wait(450);
  result.language = language;
  result.menu = await app.evaluate(({ Menu }) => Menu.getApplicationMenu().items[0].label);
  assert.equal(result.menu, desktopText(language).game);
  result.play = (await page.locator('#play').textContent()).trim();
  assert.equal(result.play, { nl: 'Spelen', en: 'Play', fr: 'Jouer', es: 'Jugar' }[language]);
  result.title = await page.title();
  picture('launcher');
  chooser.screenshotSha256 = await hash(file('launcher.png'));
}

async function checkDialogue() {
  // Observe the actual master mix when the native voice queue starts.
  // The host output is muted. This does not test a physical speaker.
  const voice = await page.waitForFunction(() => {
    const scene = __game.state().cutscene?.scene;
    return scene?.kind === 'dialogue' && scene.cue;
  }, null, { timeout: 20000 });
  const cue = await voice.jsonValue();
  await page.evaluate(() => __audioCapture.start());
  await wait(2000);
  const recording = await page.evaluate(() => __audioCapture.stop());
  const data = Buffer.from(recording.base64, 'base64');
  fs.writeFileSync(file('dialogue.webm'), data);
  const pcm = execFileSync('ffmpeg', ['-v', 'error', '-threads', '1', '-i', 'pipe:0',
    '-ac', '2', '-ar', '24000', '-f', 'f32le', 'pipe:1'], { input: data });
  const samples = new Float32Array(pcm.buffer, pcm.byteOffset, pcm.byteLength / 4);
  const rms = Math.sqrt(samples.reduce((sum, value) => sum + value * value, 0) / samples.length);
  result.dialogue = { cue, seconds: samples.length / 48000, rms, sha256: await hash(file('dialogue.webm')) };
  assert.ok(result.dialogue.seconds >= 1 && rms > 1e-5, 'Short or silent dialogue recording');
}

async function inGame() {
  if (!web) await chooseLanguage();
  if (rider) {
    const { files } = JSON.parse(fs.readFileSync(rider));
    await page.evaluate(rows => {
      for (const [name, data] of rows) localStorage.setItem('barbiepaardrijclub.file:' + name, data);
    }, files);
  } else {
    await app.evaluate(({ BrowserWindow }) => BrowserWindow.getAllWindows()[0].setSize(900, 690));
    await page.waitForFunction(() => innerWidth === 900);
    result.resized = await page.evaluate(() => [innerWidth, innerHeight]);
    await page.locator('#b-full').click({ timeout: 3500 });
    await page.waitForFunction(() => !!document.fullscreenElement, null, { timeout: 3500 });
    await page.locator('#b-full').click({ timeout: 3500 });
    await page.waitForFunction(() => !document.fullscreenElement, null, { timeout: 3500 });
    result.fullscreenRoundTrip = true;
  }
  const cdp = web ? null : await page.context().newCDPSession(page);
  if (cdp) await cdp.send('Emulation.setTouchEmulationEnabled', { enabled: true, maxTouchPoints: 5 });
  const touch = async (x, y) => {
    if (web) return page.touchscreen.tap(x, y);
    await cdp.send('Input.dispatchTouchEvent', { type: 'touchStart', touchPoints: [{ x, y, id: 1 }] });
    await wait(60);
    await cdp.send('Input.dispatchTouchEvent', { type: 'touchEnd', touchPoints: [] });
  };
  const tap = async (x, y, ms = 0) => {
    const a = await page.locator('#cursor-clip').boundingBox();
    await touch(a.x + x * a.width / 640, a.y + y * a.height / 480);
    await wait(ms);
  };
  async function skip(name) {
    await page.waitForFunction(n => __game.state().cutscene?.scene?.name === n, name, { timeout: 25000 });
    const token = await page.evaluate(() => __game.state().cutscene.scene.token);
    await tap(320, 220, 100);
    await page.waitForFunction(t => __game.state().lastSkipResult?.accepted && __game.state().lastSkipResult.token === t,
      token, { timeout: 7000 });
  }
  async function settle(quietMs) {
    const deadline = Date.now() + 20000;
    let quiet = Date.now();
    while (Date.now() < deadline) {
      const scene = await page.evaluate(() => __game.state().cutscene?.scene);
      if (scene?.kind === 'dialogue' || scene?.name === 'Introductie op de binnenplaats') {
        await tap(320, 220, 100);
        await page.waitForFunction(t => __game.state().cutscene?.scene?.token !== t,
          scene.token, { timeout: 9000 });
        quiet = Date.now();
      } else if (Date.now() - quiet > quietMs) return;
      await wait(140);
    }
    throw new Error('Dialogue did not settle');
  }
  const play = await page.locator('#play').boundingBox();
  await touch(play.x + play.width / 2, play.y + play.height / 2);
  for (const name of ['Mattel', 'Human Code', 'Barbie Software']) await skip(name);
  if (startup) await checkDialogue();
  await settle(2600); await tap(530, 370);
  await page.waitForFunction(() => __game.state().controls?.kind === 'signin', null, { timeout: 30000 });
  if (startup) {
    await settle(1000);
    picture('signin');
    result.lastScreen = await page.evaluate(() => {
      const { edition, controls, running, paused, audio } = __game.state();
      return { edition, controls: controls?.kind, running, paused, audio: audio.context, crash: !!window.__crash };
    });
    assert.deepEqual(result.lastScreen, { edition: language, controls: 'signin', running: true,
      paused: false, audio: 'running', crash: false });
    return;
  }
  await settle(1400); await tap(150, 90); await settle(800); await tap(440, 450);
  await skip('Introductie'); await settle(5500);
  picture('tack-room');
  await tap(210, 449); await settle(2900); await tap(157, 268); await settle(2900);
  await tap(562, 144); await settle(2900);
  picture('book-screen');
  result.beforePrint = await page.evaluate(() => __game.state().audio.context);
  for (const cancel of [true, false]) {
    await tap(409, 373); await settle(1000); await tap(250, 260);
    await dialog(cancel ? 'cancel' : 'book', cancel);
    await settle(2000);
  }
  await tap(590, 52); await settle(1600); await tap(194, 130); await settle(850);
  await tap(410, 373); await settle(1300);
  picture('photo-screen');
  await tap(194, 355); await settle(1000); await tap(250, 260);
  await dialog('photo');
  await tap(113, 450, 1800);
  picture('after-photo');
  assert.ok(await page.evaluate(() => __game.state().running && !__game.state().paused && !window.__crash));
}

try {
  if (web) {
    result.browser = { engine: 'Firefox', version: app.version(), url: site.href };
    result.requests = {};
    page.context().on('response', r => {
      result.requests[r.status()] = (result.requests[r.status()] || 0) + 1;
      if (r.status() >= 400) result.errors.push('HTTP ' + r.status() + ' ' + r.url());
    });
    await page.goto(site.href);
  }
  await page.locator('#play:enabled').waitFor({ timeout: 20000 });
  if (!web) {
    result.desktop = await app.evaluate(({ app, BrowserWindow }) => {
      const preferences = BrowserWindow.getAllWindows()[0].webContents.getLastWebPreferences();
      return { version: app.getVersion(), packaged: app.isPackaged, sandbox: preferences.sandbox, node: preferences.nodeIntegration };
    });
    assert.deepEqual(result.desktop, { version: release.version, packaged: !source, sandbox: true, node: false });
  }
  assert.ok(await page.evaluate(() => crossOriginIsolated));
  assert.equal(await page.evaluate(() => typeof window.barbieDesktop?.printPage === 'function'), !web);
  if (rider || startup) await inGame();
  else {
    await chart(); await dialog('cancel', true);
    await chart(); await dialog('chart');
  }
  assert.deepEqual(result.errors, []);
  result.status = 'passed';
} catch (error) {
  picture('failure');
  result.error = String(error.stack || error);
  process.exitCode = 1;
} finally {
  result.finished = new Date().toISOString();
  fs.writeFileSync(file('report.json'), JSON.stringify(result, null, 2) + '\n');
  console.log(result);
  // A failed assertion might leave an open system dialog in the isolated
  // process. Never send a confirmation key to close a print dialog.
  if (!web && result.status !== 'passed') {
    await app.evaluate(({ app }) => app.exit(1)).catch(() => {});
  } else {
    await app.close();
  }
}
