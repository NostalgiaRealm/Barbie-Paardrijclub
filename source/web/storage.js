// Original save/photo bytes live in IndexedDB, avoiding localStorage's small text quota.
// UI preferences and the small emulated registry remain in their existing separate store.
export class GameStorage {
  constructor(name = 'barbiepaardrijclub.files.v1') { this.name = name; this.db = null; }
  async open() {
    if (this.db) return this;
    this.db = await new Promise((resolve, reject) => {
      const request = indexedDB.open(this.name, 1);
      request.onupgradeneeded = () => request.result.createObjectStore('files');
      request.onsuccess = () => resolve(request.result);
      request.onerror = () => reject(request.error);
      request.onblocked = () => reject(new Error('Sluit andere tabbladen van dit spel en probeer opnieuw.'));
    });
    this.db.onversionchange = () => { this.db.close(); this.db = null; };
    return this;
  }
  transaction(mode, work) {
    if (!this.db) throw new Error('De spelopslag is nog niet geopend.');
    return new Promise((resolve, reject) => {
      const transaction = this.db.transaction('files', mode);
      transaction.oncomplete = () => resolve();
      transaction.onerror = transaction.onabort = () => reject(transaction.error || new Error('Opslaan afgebroken.'));
      try { work(transaction.objectStore('files')); }
      catch (error) { transaction.abort(); reject(error); }
    });
  }
  async files() {
    await this.open(); const records = [];
    await this.transaction('readonly', (store) => {
      const request = store.openCursor();
      request.onsuccess = () => { const cursor = request.result; if (!cursor) return;
        records.push([cursor.key, new Uint8Array(cursor.value)]); cursor.continue(); };
    });
    return records;
  }
  async write(path, data) {
    await this.open();
    await this.transaction('readwrite', (store) => data === null ? store.delete(path) : store.put(data, path));
  }
  async replace(records) {
    await this.open();
    await this.transaction('readwrite', (store) => { store.clear(); for (const [path, data] of records) store.put(data, path); });
  }
  async migrateLegacy(prefix, storage = localStorage) {
    const known = new Set((await this.files()).map(([path]) => path));
    const migrated = [];
    for (const key of Object.keys(storage)) {
      if (!key.startsWith(prefix)) continue;
      if (!known.has(key.slice(prefix.length))) {
        const raw = atob(storage.getItem(key));
        await this.write(key.slice(prefix.length), Uint8Array.from(raw, (ch) => ch.charCodeAt(0)));
      }
      migrated.push(key);
    }
    for (const key of migrated) storage.removeItem(key);
  }
  close() { this.db?.close(); this.db = null; }
}
