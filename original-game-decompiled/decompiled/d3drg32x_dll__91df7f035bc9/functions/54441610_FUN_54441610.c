
/* ==== FUN_54441610 @ 54441610 ==== 
 * signature: int __cdecl FUN_54441610(int param_1)
 * body: 54441610-5444165a
 */

int __cdecl FUN_54441610(int param_1)

{
  int iVar1;
  
  iVar1 = RLDDIPixmapLock(*(undefined4 *)(param_1 + 200));
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0xcc) != 0) {
      iVar1 = RLDDIPixmapLock(*(int *)(param_1 + 0xcc));
      if (iVar1 != 0) {
        RLDDIPixmapUnlock(*(undefined4 *)(param_1 + 200));
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}


