// Only the bundled game document can ask the main process for the OS dialog.
// The main process validates the sender and limits the request to one PNG page.
const { contextBridge, ipcRenderer } = require('electron');

if (process.isMainFrame) {
  contextBridge.exposeInMainWorld('barbieDesktop', {
    printPage: bytes => ipcRenderer.invoke('barbie:print', bytes),
  });
  window.addEventListener('DOMContentLoaded', () => {
    const update = () => ipcRenderer.send('barbie:language', document.documentElement.lang);
    new MutationObserver(update).observe(document.documentElement, { attributeFilter: ['lang'] });
    update();
  }, { once: true });
}
