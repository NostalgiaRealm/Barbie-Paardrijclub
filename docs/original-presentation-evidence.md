# Original display and presentation evidence

The original uses a 640×480 logical scene, normally in an 8-bit DirectDraw display mode, and preserves separate cooperative task, scene-timer, movie, and presentation clocks. A page flip can delay subsequent drawing; it is not a fixed simulation tick. This static investigation ran no gameplay and measured no original frame rate.

Source is the supplied `brc.exe`, SHA-256 `8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782`. Addresses are original image virtual addresses. `original-game-decompiled/inventory/presentation/evidence.json` binds 56 inspected exports, original function-byte ranges, eight original VMTs, and the local public DirectDraw header used to identify COM slots/constants. The adjacent `original-disassembly/` files derive directly from the original bytes. Reproduce with `re-python tools/analysis/presentation_evidence.py`; the original hash is checked before and after. Exported C remains reconstructed pseudocode: some signatures/stack variables are imperfect, so creation/presentation arguments below were checked against native pushes and stores.

## Creation and actual buffers

`0044a910` reads `Use DirectDraw` with default 1 and invokes `0047bb30(3)` when enabled. The latter replaces the default GDI graphics manager with `0049f760` (VMT `007f6360`), which creates DirectDraw. The default singleton path `0046c780 → 0046bef0` instead constructs VMT `007f5178` and a DISPLAY device context. Thus the GDI implementation is a real original fallback.

Mode selection `0044b8e0` reads `BackPageSysMem` with default 0 and prefers 640×480×8; its larger/higher-depth fallback selection is described in `runtime-architecture-evidence.md`. Manager mode switch `0049fff0` calls the original IDirectDraw interface:

| Native call | Verified operation |
|---|---|
| `004a0415`, COM+0x50 | `SetCooperativeLevel(window,0x11)` when a display mode is selected: FULLSCREEN\|EXCLUSIVE. With no selected mode it passes 8/NORMAL. |
| `004a0430`, COM+0x54 | `SetDisplayMode(width,height,bpp)` from the selected mode's signed 16-bit fields +2,+4,+6. This is the original three-argument IDirectDraw method, not IDirectDraw2's five-argument version. |
| End of `0049fff0` | Pumps `0045c390` until GetTickCount has advanced 1000 ms after mode setup. This is a mode-transition settling interval, not the recurring game clock. |

Manager+0x3c=`004a0810` lazily allocates a 0x9c-byte drawing surface with constructor `00474000(primary=1)`, then requests buffering via surface+0xb0=`00475d80(1)`, and invokes creation+0x0c=`004744c0(width,height,0,0,0)`. Manager+0x34=`004a08b0` makes an offscreen object with primary flag 0. Surface VMT is `007f5620`.

The surface object has original COM pointers at +0x40 (primary/front) and +0x3c (current drawing/back). It records width/height at +0x56/+0x58, bpp at +0x54, primary flag +0x5a, requested/available buffering +0x5c, and separate-copy fallback +0x62. These names describe the observed operations, not recovered original class/member names.

`004744c0` builds the original 108-byte DDSURFACEDESC and calls IDirectDraw+0x18/CreateSurface. Its concrete alternatives are:

| Path | Descriptor flags and caps |
|---|---|
| Buffered primary | flags `0x21` = CAPS\|BACKBUFFERCOUNT; count 1; caps `0x6218` = PRIMARYSURFACE\|COMPLEX\|FLIP\|3DDEVICE\|VIDEOMEMORY. The system-memory alternative is `0x2a18`, replacing VIDEOMEMORY with SYSTEMMEMORY. |
| Unbuffered primary | flags 1/CAPS; caps `0x2200` = PRIMARYSURFACE\|3DDEVICE. |
| Offscreen/dedicated fallback back page | flags 7 = CAPS\|HEIGHT\|WIDTH; caps `0x2040` = OFFSCREENPLAIN\|3DDEVICE, or `0x2840` adding SYSTEMMEMORY. |
| Optional preserved software copy | caps `0x840` = OFFSCREENPLAIN\|SYSTEMMEMORY, flags 7, stored at object+0x48. |

After successful complex creation, GetAttachedSurface(COM+0x30) requests cap 4/BACKBUFFER into +0x3c. If buffering cannot be created, the code retries simpler configurations. If buffering was originally requested but the final primary is single-buffered, it attempts a separate offscreen drawing page and sets +0x62=1. GetCaps(COM+0x38) checks SYSTEMMEMORY to record the actual memory class. A successful system-memory primary sets manager+0x38, which also influences the presenter decision. Cap 3DDEVICE merely makes a surface usable for that purpose; it does not establish that the race is a new 3D renderer.

## Presentation and wait ordering

The application owns buffered presenter VMT `007f5bf0`, constructed by `0047c5f0` during `0044a910`. Its +0x24 is the output surface and +0x2c is the software/offscreen page used when the output lacks native buffering. Presenter+0x28=`0047ceb0` returns the output's back page when available, otherwise the separate page. Presenter+0x44=`0047cb50` sends finished drawing to the display.

The scene-view constructor `0047a4d0` appends the view to its node's +0x28 list and obtains its draw observer through node VMT+8=`0045ca90 → 00494f70`. The observer VMT `007f5f50` +4=`00495070`. An accepted node update `0045d270` performs view pre-update callbacks, object updates, view post-update callbacks, and flushes the deferred presentation queue:

1. View VMT `007f5928` +0x18=`0047a840` invokes its observer+4 after scene update work.
2. `00495070` gets the drawing surface from presenter+0x28. It repeatedly polls surface+0x80 until true **before** acquiring drawing access and performing observer+0x1c=`00495160` (or alternate+0x20 drawing).
3. `00495160` prepares dirty regions, invokes native object drawing, and queues presentation with node+0x30=`0045d450`. No native sprite/blitter code should be replaced by guessed browser animation.
4. Node+0x40=`0045d360` drains that queue through presenter+0x44=`0047cb50` and releases/clears its rectangle lists.
5. For a buffered output, `0047cb50` calls surface+0x7c(0) when both manager flags +0x1c and +0x38 are zero. Otherwise it calls surface+0x88 with the dirty-rectangle list. For an unbuffered output, it copies the separate drawing page through native surface methods, using the whole rectangle or clipped dirty rectangles.

The DirectDraw surface methods are precise:

| Surface method | Actual COM operation and timing |
|---|---|
| +0x78=`00475da0` | Returns true only when +0x3c is nonzero and differs from +0x40. This identifies separate drawing/front storage. |
| +0x7c=`00475dc0` | At `00475e28`, calls front COM+0x2c `Flip(NULL,1)` = DDFLIP_WAIT. For +0x62 copy fallback, `00475e1a` calls front COM+0x1c `BltFast(0,0,back,fullRect,0x10)` = DDBLTFAST_WAIT. |
| Same method, nonzero argument | After submission, `00475e49..00475e5f` loops on surface+0x80 until completion. The ordinary queued presenter passes **0**, whereas application WM_PAINT path `0044b320` passes **1** after forced redraw. Fade-transition `0044dcc0` also has explicit waited presentations. |
| +0x80=`00475e70` | For a genuine flipping surface, calls front COM+0x48 `GetFlipStatus(2)` = DDGFS_ISFLIPDONE at `00475eb1`, returning true only on DD_OK. Inactive, unbuffered, or copy-fallback paths return true without this flip poll. |
| +0x88=`00475f10` | Copies full or individually clipped dirty rectangles from back to front with BltFast(...,0x10/WAIT), then clears +0x5e. It does not issue Flip. |
| +0x24=`00475ac0` | Rectangle fill through COM+0x14/Blt with flags `0x01000400` = DDBLT_WAIT\|DDBLT_COLORFILL. RGB input is converted to the surface's palette/16-bit/32-bit format first. |

DDFLIP_WAIT means the call waits until a flip can be set up; the explicit GetFlipStatus poll is the separate completion condition. The active draw observer can therefore block at the next accepted scene drawing pass, while non-drawing cooperative visits still occur independently. The polling loops do not call Sleep or pump window messages. Browser display callbacks should not be substituted for the complete cooperative dispatcher.

All three presentation routines check inactive global `008253b8` for primary surfaces. DDERR_SURFACELOST (`0x887601c2`) calls recovery `00476180`: Restore front, separate back and optional extra surface; copy the preserved page back where present; or temporarily use the preserved software page if restoring the display fails. It records invalid/lost state when neither recovery route works. Silent success for an unrecovered surface would hide a native control-flow branch.

No explicit IDirectDraw::WaitForVerticalBlank call was found in these traced methods. A bounded original-instruction scan of function entries `0046b000..004a1500` found three indirect call sites with displacement +0x58, all resolved as engine methods (device factory, palette destructor, drawing-surface method), not that DirectDraw COM method. This does **not** assert whole-program absence of every dynamically loaded or aliased vertical-blank call. The positive pacing evidence is Flip/WAIT and GetFlipStatus, not an invented refresh-rate constant. Actual driver/display refresh and observed callback counts remain runtime measurements.

## Palette and GDI semantics

`0049fd60` lazily creates a 256-entry IDirectDrawPalette for an 8-bit mode with flags `0x44` = DDPCAPS_8BIT\|DDPCAPS_ALLOW256. It obtains the initial system entries and sets each entry's flag byte to `0x40`. Creation attaches the palette with IDirectDrawSurface+0x7c to both front and back when distinct. Manager+0x38=`0049fdf0` replaces its 256 entries using palette COM+0x18/SetEntries. Palette driver `004c49e0` uses VMT `007f6900`; +4=`004c4a30` converts engine 16-bit RGB components into PALETTEENTRY bytes, applies the native end-entry rules, and calls SetEntries. Movie and transition code can change the palette without replacing the indexed pixel buffer. A browser palette implementation must recolor those existing pixels.

GDI-backed surface constructor `00471300` has VMT `007f5468`: +0x78 returns false, +0x7c and +0x88 are no-ops, and +0x80 returns true. That is intentional for this original surface class; presentation occurs through copy operations instead. Copy methods `004716a0` and `004716f0` delegate to native software blitters and, where their GDI-access flag is enabled, `00493b90` and `00493ed0`. Those helpers acquire source/destination HDCs and call BitBlt. The normal ROP is `0x00cc0020`/SRCCOPY; a specific monochrome-to-high-depth conversion uses `0x00330008`/NOTSRCCOPY. `00494170` chooses BitBlt for an equal-size transfer or StretchBlt for a scaled transfer. This matters for print/export and different pixel formats as well as the on-screen fallback.

The presentation abstraction should preserve native bitmap storage/pitch, palette mutation, dirty rectangles, source/destination coordinates, color-key and ROP behavior, and buffer ownership. Host rendering can convert the final indexed image for the browser, but native code must continue choosing what and when to draw. Separate presentation counters from task visits and accepted scene updates in the later **race-only** measurement. None of the evidence here justifies declaring 25, 30, or 60 FPS to be the universal original simulation rate.
