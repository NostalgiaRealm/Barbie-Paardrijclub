
/* ==== FUN_544416c0 @ 544416c0 ==== 
 * signature: undefined __cdecl FUN_544416c0(int param_1)
 * body: 544416c0-544416e8
 */

void __cdecl FUN_544416c0(int param_1)

{
  if (*(int *)(param_1 + 0xcc) != 0) {
    RLDDIPixmapUnlock(*(int *)(param_1 + 0xcc));
  }
  RLDDIPixmapUnlock(*(undefined4 *)(param_1 + 200));
  return;
}


