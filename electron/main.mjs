// Offline desktop host. Original game code remains in the bundled Wasm/runtime.
import { app, BrowserWindow, Menu, dialog, ipcMain, protocol, session } from 'electron';
import { createPagePrinter } from './print.mjs';
import { desktopText } from './labels.mjs';
import { mkdirSync } from 'node:fs';
import path from 'node:path';
import { assertGameRuntime, createGameProtocolHandler } from './game-protocol.mjs';
import { APP_NAME, GAME_SCHEME, GAME_ORIGIN, MANUAL_PATH, RENDERER_PREFERENCES, gamePaths,
  isGameNavigation, isManualNavigation, isGameDownload, launchURL, userDataPath } from './runtime.mjs';

// Register before app.ready: workers, fetch, synchronous XHR and persistent
// IndexedDB all use the same secure, version-independent origin.
protocol.registerSchemesAsPrivileged([{ scheme: GAME_SCHEME, privileges: {
  standard: true, secure: true, supportFetchAPI: true, stream: true, corsEnabled: true,
} }]);
app.setName(APP_NAME);
try {
  const profile = userDataPath(app.getPath('appData'), process.env.BARBIE_USER_DATA);
  mkdirSync(profile, { recursive: true });
  app.setPath('userData', profile); app.setPath('sessionData', profile);
} catch (error) { console.error(error); app.exit(1); }

let mainWindow, manualWindow, runtimePaths, quitRequested = false;
let labels = desktopText('nl');
const startURL = launchURL(process.argv);
const delay = ms => new Promise(resolve => setTimeout(resolve, ms));
const bounded = (operation, ms) => Promise.race([operation, new Promise((_, reject) => {
  const timer = setTimeout(() => reject(new Error('Het spel reageert niet.')), ms); timer.unref();
})]);

function guardContents(window, navigation) {
  for (const name of ['will-navigate', 'will-redirect']) window.webContents.on(name, (event, url) => {
    if (!navigation(url)) event.preventDefault();
  });
  window.webContents.on('will-attach-webview', event => event.preventDefault());
}

function createManualWindow(paths) {
  if (manualWindow && !manualWindow.isDestroyed()) { manualWindow.show(); manualWindow.focus(); return; }
  const window = new BrowserWindow({ title: labels.manual + ' — ' + APP_NAME, icon: paths.icon,
    width: 900, height: 800, minWidth: 480, minHeight: 360, show: false,
    webPreferences: { ...RENDERER_PREFERENCES, plugins: true } });
  manualWindow = window;
  window.once('ready-to-show', () => window.show());
  window.on('closed', () => { if (manualWindow === window) manualWindow = null; });
  guardContents(window, isManualNavigation);
  window.webContents.setWindowOpenHandler(() => ({ action: 'deny' }));
  window.loadURL(GAME_ORIGIN + MANUAL_PATH).catch(error => {
    dialog.showErrorBox(APP_NAME, labels.manualError + '\n' + error.message);
    window.destroy();
  });
}

function attachGracefulClose(window) {
  let allowClose = false, closing = false;
  const nativeState = () => bounded(window.webContents.executeJavaScript(
    'window.__game ? window.__game.state() : {running:false}', true), 2500);
  const finish = () => {
    if (window.isDestroyed()) return;
    session.defaultSession.flushStorageData();
    allowClose = true; window.close();
  };
  window.on('close', event => {
    if (allowClose) return;
    event.preventDefault();
    if (closing) return;
    closing = true;
    (async () => {
      try {
        if (!(await nativeState()).running) { finish(); return; }
        if (window.isMinimized()) window.restore();
        window.show(); window.focus();
        // Resume the game before sending WM_CLOSE so pending saves can finish.
        // Frozen runtimes through 1.0.2 use focus and the original input events.
        await bounded(window.webContents.executeJavaScript(`
          if (window.__game.requestClose) {
            window.__game.requestClose();
          } else {
            window.dispatchEvent(new Event('focus'));
            window.__game.pushInput(6);
            window.__game.pushInput(7);
          }
        `, true), 2500);
        const deadline = Date.now() + 15000;
        while (!window.isDestroyed() && Date.now() < deadline) {
          await delay(100);
          if (!(await nativeState()).running) { finish(); return; }
        }
      } catch (error) { console.warn('Native close did not finish:', error.message); }
      if (window.isDestroyed()) return;
      const result = await dialog.showMessageBox(window, {
        type: 'question', title: APP_NAME,
        message: labels.close,
        detail: labels.detail,
        buttons: [labels.back, labels.forceQuit], defaultId: 0, cancelId: 0, noLink: true,
      });
      if (result.response === 1) finish();
      else { closing = false; quitRequested = false; window.focus(); }
    })().catch(error => { closing = false; quitRequested = false; console.error(error); });
  });
}

function createWindow(paths) {
  const window = new BrowserWindow({ title: APP_NAME, icon: paths.icon,
    width: 1100, height: 780, minWidth: 640, minHeight: 480, backgroundColor: '#000000', show: false,
    webPreferences: { ...RENDERER_PREFERENCES, preload: path.join(import.meta.dirname, 'preload.cjs') } });
  mainWindow = window;
  window.once('ready-to-show', () => window.show());
  window.on('closed', () => {
    if (mainWindow === window) mainWindow = null;
    if (manualWindow && !manualWindow.isDestroyed()) manualWindow.close();
  });
  window.on('page-title-updated', event => event.preventDefault());
  guardContents(window, isGameNavigation);
  window.webContents.setWindowOpenHandler(details => {
    if (isManualNavigation(details.url)) createManualWindow(paths);
    return { action: 'deny' };
  });
  attachGracefulClose(window);
  window.loadURL(startURL).catch(error => {
    dialog.showErrorBox(APP_NAME, 'Het spel kon niet worden geladen.\n' + error.message);
    window.destroy();
  });
}

function requestQuit() {
  quitRequested = true;
  if (mainWindow && !mainWindow.isDestroyed()) mainWindow.close();
  else app.quit();
}

function installMenu(paths) {
  const mac = process.platform === 'darwin';
  app.setAboutPanelOptions({ applicationName: APP_NAME, applicationVersion: app.getVersion(),
    version: app.getVersion(), iconPath: paths.icon });
  const about = { label: labels.about, click: () => app.showAboutPanel() };
  const quit = { label: labels.quit, accelerator: 'CommandOrControl+Q', click: requestQuit };
  Menu.setApplicationMenu(Menu.buildFromTemplate([
    mac ? { label: APP_NAME, submenu: [about, { type: 'separator' }, { role: 'services', label: labels.services },
      { type: 'separator' }, { role: 'hide', label: labels.hide }, { role: 'hideOthers', label: labels.hideOthers },
      { role: 'unhide', label: labels.showAll }, { type: 'separator' }, quit] } :
      { label: labels.game, submenu: [about, { type: 'separator' }, quit] },
    { label: labels.edit, submenu: [{ role: 'undo', label: labels.undo }, { role: 'redo', label: labels.redo },
      { type: 'separator' }, { role: 'cut', label: labels.cut }, { role: 'copy', label: labels.copy },
      { role: 'paste', label: labels.paste }, { role: 'selectAll', label: labels.selectAll }] },
    { label: labels.view, submenu: [{ label: labels.fullscreen, accelerator: mac ? 'Control+Command+F' : 'F11',
      click: () => { if (mainWindow) mainWindow.setFullScreen(!mainWindow.isFullScreen()); } }] },
    { label: labels.help, submenu: [{ label: labels.manual, click: () => createManualWindow(paths) }] },
    ...(mac ? [{ role: 'windowMenu', label: labels.window }] : []),
  ]));
}

if (!app.requestSingleInstanceLock()) {
  app.quit();
} else {
  app.on('second-instance', () => {
    if (mainWindow && !mainWindow.isDestroyed()) {
      if (mainWindow.isMinimized()) mainWindow.restore();
      mainWindow.show(); mainWindow.focus();
    } else if (runtimePaths) createWindow(runtimePaths);
  });
  app.on('before-quit', () => { quitRequested = true; });
  app.whenReady().then(async () => {
    const paths = gamePaths({ packaged: app.isPackaged, appPath: app.getAppPath(), resourcesPath: process.resourcesPath });
    await assertGameRuntime({ ...paths, version: app.getVersion() });
    protocol.handle(GAME_SCHEME, await createGameProtocolHandler(paths));
    const allowGamePermission = (contents, permission, details) => {
      if (!isGameNavigation(contents?.getURL())) return false;
      if (permission === 'fullscreen') return true;
      return permission === 'pointerLock' && contents === mainWindow?.webContents &&
        details.isMainFrame && isGameNavigation(details.requestingUrl);
    };
    session.defaultSession.setPermissionRequestHandler((contents, permission, callback, details) =>
      callback(allowGamePermission(contents, permission, details)));
    session.defaultSession.setPermissionCheckHandler((contents, permission, _origin, details) =>
      allowGamePermission(contents, permission, details));
    // The packaged game has no network dependency, updater or remote document.
    // File inputs use user-selected File objects; arbitrary file:// loads remain blocked.
    session.defaultSession.webRequest.onBeforeRequest({ urls: ['http://*/*', 'https://*/*', 'ws://*/*', 'wss://*/*', 'file://*/*'] },
      (_details, callback) => callback({ cancel: true }));
    session.defaultSession.on('will-download', (event, item, contents) => {
      if ((!isGameNavigation(contents?.getURL()) && !isManualNavigation(contents?.getURL())) || !isGameDownload(item.getURL())) {
        event.preventDefault(); return;
      }
      const fileName = path.basename(item.getFilename()).replace(/[\\/\u0000-\u001f\u007f]/g, '_') || 'barbiepaardrijclub';
      item.setSaveDialogOptions({ title: labels.save, defaultPath: path.join(app.getPath('downloads'), fileName) });
    });
    const isGameFrame = event => {
      const sender = mainWindow?.webContents;
      return sender && event.sender === sender && event.senderFrame === sender.mainFrame &&
        isGameNavigation(event.senderFrame.url);
    };
    const printPage = createPagePrinter(BrowserWindow, preview => dialog.showSaveDialog(preview, {
      title: labels.save, defaultPath: path.join(app.getPath('documents'), APP_NAME + '.pdf'),
      filters: [{ name: 'PDF', extensions: ['pdf'] }],
    }));
    ipcMain.handle('barbie:print', (event, bytes) =>
      isGameFrame(event) ? printPage(mainWindow, bytes) : 'failed');
    ipcMain.on('barbie:language', (event, language) => {
      if (!isGameFrame(event)) return;
      const next = desktopText(language);
      if (next === labels) return;
      labels = next;
      installMenu(paths);
    });
    runtimePaths = paths;
    installMenu(paths);
    createWindow(paths);
    app.on('activate', () => {
      if (!mainWindow || mainWindow.isDestroyed()) createWindow(paths);
    });
  }).catch(error => {
    console.error(error);
    dialog.showErrorBox(APP_NAME, 'Het spel kan niet starten.\n' + error.message); app.quit();
  });
  app.on('window-all-closed', () => {
    if (process.platform !== 'darwin' || quitRequested) app.quit();
  });
}
