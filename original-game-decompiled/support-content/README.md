# Installation and help content

These outputs recover declarative support content separately from native functions and gameplay scripts. No action in these files has been executed by the recovery tools. Original inputs remain under `original/`.

`inf-actions.json` preserves all 1,328 non-comment statements in 33 original INF files, with original line numbers, section names, source hashes and readable copies under `inf/`. These files describe autorun, DirectX registration and localized controller configuration. The original instructions are already text, so their copies are not called decompiled native code. Localized byte encodings are decoded according to the supplied language variants and checked by an exact encode-back comparison; original byte copies remain authoritative.

`uninstall-log.json` decodes every byte of installed `unins000.dat`: a 448-byte version-7 header, two checksum-framed blocks and 59 records. The header CRC and both block CRCs match. Every length-delimited record and field ends exactly at its declared boundary. The actions comprise one installation start, one end, 14 directory/file-group deletions, 37 file deletions and six registry-key deletions. The binary timestamps retain their original bytes and decoded SYSTEMTIME fields. There are no run, user-defined or embedded compiled-code records in this log.

Native installer routine `0x004589f4` writes the 448-byte header, ten-byte record header and data fields; `0x00458c1c` checks the header identity and CRC over the first 444 bytes using `0x00450990`. The [upstream Inno uninstall-log implementation](https://github.com/jrsoftware/issrc/blob/8d4c694aa9aed4cd7655eb4fa42dd067bf43d339/Projects/Src/Setup.UninstallLog.pas) was used as a format cross-check, not substituted for this older binary. The reference copy and provenance are under `tools/analysis/inno-reference/` at the project root.

`manual-javascript.txt` and `manual-embedded-files.txt` record Poppler's read-only checks of the supplied PDF: no JavaScript and zero embedded files. The original manual and its text extraction are retained separately; it is documentation/media, not native or authored game code.

`winhelp/` contains separate format-specific recovery of `DirectX/dijoy.hlp`, including readable text and navigation macros. Consult its coverage report for the complete stream/record reconciliation and tool corrections; a successful initial tool exit alone is not a completion claim.

Reproduce the INF, uninstall-log and PDF checks from the project root:

```bash
python3 original-game-decompiled/scripts/recover_support_content.py
```

These support outputs do not establish gameplay or audio parity, and they are never included in the browser release.
