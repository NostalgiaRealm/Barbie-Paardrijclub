import path from 'node:path';

export const APP_NAME = 'Barbie Paardrijclub';
export const GAME_SCHEME = 'barbie';
export const GAME_ORIGIN = 'barbie://game';
export const GAME_BASE = '/barbiepaardrijclub/';
export const MANUAL_PATH = GAME_BASE + 'game/Handleiding.pdf';

export function gamePaths({ packaged, appPath, resourcesPath }) {
  return {
    root: packaged ? path.join(resourcesPath, 'game', 'barbiepaardrijclub') : path.join(appPath, 'dist', 'barbiepaardrijclub'),
    icon: path.join(appPath, 'desktop', 'icons', 'icon.png'),
  };
}

export function userDataPath(appData, override) {
  if (override !== undefined) {
    if (!path.isAbsolute(override)) throw new Error('BARBIE_USER_DATA must be an absolute directory path.');
    return path.normalize(override);
  }
  // No release version or executable path: upgrades retain the same IndexedDB origin/profile.
  return path.join(appData, APP_NAME);
}

export function launchURL(argv) {
  return GAME_ORIGIN + GAME_BASE + (argv.includes('--game-debug') ? '?debug&log' : '');
}

export function isGameURL(value) {
  try {
    const url = new URL(value);
    return url.protocol === GAME_SCHEME + ':' && url.hostname === 'game' && !url.port && !url.username && !url.password;
  } catch { return false; }
}

export function isGameNavigation(value) {
  if (!isGameURL(value)) return false;
  return [GAME_BASE, GAME_BASE + 'index.html'].includes(new URL(value).pathname);
}

export function isManualNavigation(value) {
  return isGameURL(value) && new URL(value).pathname === MANUAL_PATH;
}

export function isGameDownload(value) {
  return typeof value === 'string' && (value.startsWith('blob:' + GAME_ORIGIN + '/') || isManualNavigation(value));
}

export const RENDERER_PREFERENCES = Object.freeze({
  nodeIntegration: false, nodeIntegrationInWorker: false, nodeIntegrationInSubFrames: false,
  contextIsolation: true, sandbox: true, webSecurity: true, allowRunningInsecureContent: false,
  webviewTag: false, spellcheck: false, autoplayPolicy: 'no-user-gesture-required',
});
