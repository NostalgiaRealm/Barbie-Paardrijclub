
/* ==== RLDDIPixmapUnlock @ 522213e0 ==== 
 * signature: undefined __cdecl RLDDIPixmapUnlock(int param_1)
 * body: 522213e0-522213fb
 */

void __cdecl RLDDIPixmapUnlock(int param_1)

{
                    /* 0x13e0  21  RLDDIPixmapUnlock */
  if ((*(int *)(param_1 + 0x30) != 0) && (*(short *)(param_1 + 0x12) != 0)) {
    DDInternalUnlock(*(undefined4 *)(*(int *)(param_1 + 0x30) + 4));
  }
  return;
}


