
/* ==== FUN_54441660 @ 54441660 ==== 
 * signature: undefined __cdecl FUN_54441660(int param_1)
 * body: 54441660-54441688
 */

void __cdecl FUN_54441660(int param_1)

{
  if (*(int *)(param_1 + 0xcc) != 0) {
    RLDDIPixmapUnlock(*(int *)(param_1 + 0xcc));
  }
  RLDDIPixmapUnlock(*(undefined4 *)(param_1 + 200));
  return;
}


