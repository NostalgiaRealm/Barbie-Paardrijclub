# Building and hosting Barbie Riding Club 1.1.0

## Build a playable copy

Use the tagged source from [GitHub](https://github.com/NostalgiaRealm/Barbie-Paardrijclub/tree/v1.1.0) or [GitLab](https://gitlab.com/Nostalgia_Realm/Barbie-Paardrijclub/-/tree/v1.1.0) with Node.js 24 and npm. Download the entire tree. A filtered checkout that omits large parts cannot build the game.

```sh
git clone --branch v1.1.0 --depth 1 https://github.com/NostalgiaRealm/Barbie-Paardrijclub.git
cd Barbie-Paardrijclub
npm ci
npm run build
node tools/tests/edition-content.mjs
node tools/native/verify-package.mjs --source
npm run serve
```

Open [localhost](http://localhost:8099/barbiepaardrijclub/). Choose Nederlands, English, Français or Español and press Play. The server is for local development. Stop it with Ctrl+C. Desktop packaging uses the same export and the [personal packaging instructions](native-builds.md). Installation downloads public, locked build dependencies. You need no hosting account, previous installation or original CD.

The build validates the shared files against [the catalog](../game-inputs/catalog.json), assembles the mapping for each language and bundles the page, the game worker and the DirectSound worklet. The content check reads each mounted game file through the range reader and compares it with its [original digest](../game-inputs/inventory.json). The desktop verification checks the resulting files against `dist/desktop-runtime.json`. Keep this manifest for local checks outside the public directory.

## Use another website

Publish **only the complete contents of `dist/barbiepaardrijclub/`**. Preserve case, paths and filenames. The example uses `/srv/www/club/` on the server and `https://your-host.example/club/` in the browser. The path can change because the loader resolves the game files relative to the bundled module. Redirect the path without its trailing slash and preserve queries such as `?lang=fr`. Use an HTTPS virtual host with a valid certificate. Localhost is the only HTTP case used in these instructions.

Inside an Nginx HTTPS server, one possible configuration is

```nginx
location = /club {
    return 308 /club/$is_args$args;
}
location /club/ {
    root /srv/www;
    index index.html;
    try_files $uri $uri/ =404;
    types {
        text/html html;
        text/css css;
        application/javascript js;
        application/json json;
        application/wasm wasm;
        text/plain txt;
        application/pdf pdf;
        image/x-icon ico;
        image/png png;
        audio/wav wav;
        application/octet-stream bin;
    }
    default_type application/octet-stream;
    add_header Cross-Origin-Opener-Policy same-origin always;
    add_header Cross-Origin-Embedder-Policy require-corp always;
    add_header Cross-Origin-Resource-Policy same-origin always;
    add_header Cache-Control no-cache always;
    etag on;
    gzip on;
    gzip_vary on;
    gzip_min_length 1024;
    gzip_comp_level 5;
    gzip_types application/wasm application/javascript application/json text/css text/plain;
}
```

Use static serving with single byte ranges enabled. Preserve the Content-Range and Content-Length of a 206 response. A range request for bytes 13–1024 on a large data file must yield 1,012 bytes. Keep binary packs free of HTTP-level transformations. The reader can handle an intact full response but that costs more bandwidth. Avoid application fallbacks that serve index.html for missing files. If using a content security policy, allow same-origin scripts and resources, Blob workers, the Blob audio worklet module and WebAssembly execution. Check isolation in the top-level window. Avoid third-party scripts and frames that do not support isolation.

To check the deployment, use the actual filename of a local data part.

```sh
site=https://your-host.example/club
part=$(find dist/barbiepaardrijclub/data -name '*.bin' | head -n 1)
curl --fail -I "$site/"
curl --fail -I "$site/game/barbie.wasm"
curl --fail -D - -o /dev/null -H 'Range: bytes=13-1024' "$site/data/$(basename "$part")"
```

Open a clean browser profile. Confirm the settings button works and the introduction has sound, create a rider, choose a horse, play, quit through the game and reopen the same URL. Check the rider and settings again. A new hostname, profile or port has a separate save store. Use the export and import controls to transfer a save within its original language.

## Updating

Keep a separate directory for each immutable build, for example `v/1.1.0/`. Put a copy of that version's index at the stable game URL and add `<base href="./v/1.1.0/">` immediately inside its head. Switch the stable index atomically. Retain the old version's files for running tabs and a rollback. When moving from an unversioned build, keep its non-HTML files at their old URLs. Keep validators on identical copies only after a byte comparison. Revalidate the index. Never reuse a version URL for new bytes.

[Upgrade rehearsal](../tools/tests/upgrade/README.md) describes the two-profile switch and clean control. [Maintainer deployment](hosting.md) is specific to Nostalgia Realm. [Verification](functional-parity.md) distinguishes checks on independent servers from checks on the live game.

## Verification for 1.1.0

The [independent-origin test](functional-parity.md#source-archive-and-separate-origin) used the public GitLab tag. The GitHub tag produced the same output. After building, run `node tools/tests/standalone.mjs temp_work/new-origin 8116` from the project root with Google Chrome, Playwright and FFmpeg available. Choose an unused directory and port. The test copies only the exported files and checks every hash, a real gameplay action, audio output, quitting and reopening.
