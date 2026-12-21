import { APP_NAME, RENDERER_PREFERENCES } from './runtime.mjs';
import { writeFile } from 'node:fs/promises';

// The game renders a single 8 × 10½ inch page at 300 dpi. Always open the OS
// dialog. The game's own menus and overlays never enter the print document.
const PNG = Buffer.from([137, 80, 78, 71, 13, 10, 26, 10]);
const maxBytes = 32 * 1024 * 1024;

function imagePage(data) {
  if (!(data instanceof Uint8Array) || data.byteLength < 33 || data.byteLength > maxBytes) return null;
  const png = Buffer.from(data.buffer, data.byteOffset, data.byteLength);
  if (!png.subarray(0, 8).equals(PNG) || png.readUInt32BE(8) !== 13 || png.toString('latin1', 12, 16) !== 'IHDR') return null;
  const width = png.readUInt32BE(16), height = png.readUInt32BE(20);
  if (Math.max(width, height) !== 3150 || Math.min(width, height) !== 2400) return null;
  return { png, landscape: width > height };
}

function printDocument(landscape) {
  return `<!doctype html><meta charset="utf-8">
    <meta http-equiv="Content-Security-Policy" content="default-src 'none'; style-src 'unsafe-inline'; img-src data:">
    <title>${APP_NAME}</title>
    <style>
      @page { size: ${landscape ? 'landscape' : 'portrait'}; margin: 10mm }
      html, body, img { margin: 0; width: 100%; height: 100%; overflow: hidden }
      img { display: block; object-fit: contain }
    </style>
    <img alt="">`;
}

export function createPagePrinter(BrowserWindow, choosePDF) {
  let printing = false;
  return async function printPage(owner, data) {
    if (printing) return 'busy';
    const page = imagePage(data);
    if (!page || owner.isDestroyed()) return 'failed';
    printing = true;
    let preview;
    try {
      preview = new BrowserWindow({
        parent: owner, modal: true, show: false, title: APP_NAME,
        width: page.landscape ? 840 : 640, height: page.landscape ? 640 : 840,
        webPreferences: { ...RENDERER_PREFERENCES },
      });
      if (process.platform !== 'darwin') preview.removeMenu();
      const contents = preview.webContents;
      contents.setWindowOpenHandler(() => ({ action: 'deny' }));
      contents.on('will-navigate', event => event.preventDefault());
      const closed = new Promise(resolve => {
        preview.once('closed', () => resolve('cancelled'));
        contents.once('render-process-gone', () => resolve('failed'));
      });
      const print = async () => {
        await preview.loadURL('data:text/html;charset=utf-8,' + encodeURIComponent(printDocument(page.landscape)));
        // A full-size PNG may exceed Chromium's URL length limit. Send the
        // encoded image separately and wait for its pixels before printing.
        await contents.executeJavaScript(`(async () => {
          const image = document.querySelector('img');
          image.src = 'data:image/png;base64,${page.png.toString('base64')}';
          await image.decode();
        })()`);
        if (preview.isDestroyed() || owner.isDestroyed()) return 'cancelled';
        preview.show();
        const status = await new Promise(resolve => {
          contents.print({
            silent: false, printBackground: true, color: true,
            landscape: page.landscape, usePrinterDefaultPageSize: true,
          }, (ok, reason) => {
            resolve(ok ? 'printed' : /cancel/i.test(reason) ? 'cancelled'
              : /enumerate printers|no printers|no default printer/i.test(reason) ? 'no-printer' : 'failed');
          });
        });
        if (status !== 'no-printer') return status;
        // On systems without a default printer Electron can reject the job
        // before any OS dialog opens. Offer an explicit PDF save instead.
        if (preview.isDestroyed() || owner.isDestroyed()) return 'cancelled';
        const { canceled, filePath } = await choosePDF(preview);
        if (canceled || !filePath || preview.isDestroyed() || owner.isDestroyed()) return 'cancelled';
        const pdf = await contents.printToPDF({ printBackground: true, landscape: page.landscape, pageSize: 'A4' });
        await writeFile(filePath, pdf);
        return 'printed';
      };
      return await Promise.race([closed, print()]);
    } catch (error) {
      console.error('Unable to print game page:', error.message);
      return 'failed';
    } finally {
      printing = false;
      if (preview && !preview.isDestroyed()) preview.destroy();
      if (!owner.isDestroyed()) owner.focus();
    }
  };
}
