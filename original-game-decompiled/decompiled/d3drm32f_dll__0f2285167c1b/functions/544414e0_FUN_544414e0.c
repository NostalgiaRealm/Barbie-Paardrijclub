
/* ==== FUN_544414e0 @ 544414e0 ==== 
 * signature: undefined __cdecl FUN_544414e0(int param_1)
 * body: 544414e0-54441508
 */

void __cdecl FUN_544414e0(int param_1)

{
  if (*(int *)(param_1 + 0xcc) != 0) {
    RLDDIPixmapUnlock(*(int *)(param_1 + 0xcc));
  }
  RLDDIPixmapUnlock(*(undefined4 *)(param_1 + 200));
  return;
}


