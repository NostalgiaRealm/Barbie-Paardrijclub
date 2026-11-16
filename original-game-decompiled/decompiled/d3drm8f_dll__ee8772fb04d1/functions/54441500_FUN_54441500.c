
/* ==== FUN_54441500 @ 54441500 ==== 
 * signature: undefined __cdecl FUN_54441500(int param_1)
 * body: 54441500-54441528
 */

void __cdecl FUN_54441500(int param_1)

{
  if (*(int *)(param_1 + 0xcc) != 0) {
    RLDDIPixmapUnlock(*(int *)(param_1 + 0xcc));
  }
  RLDDIPixmapUnlock(*(undefined4 *)(param_1 + 200));
  return;
}


