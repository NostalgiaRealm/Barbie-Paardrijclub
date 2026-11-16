
/* ==== FUN_54441670 @ 54441670 ==== 
 * signature: int __cdecl FUN_54441670(int param_1)
 * body: 54441670-544416ba
 */

int __cdecl FUN_54441670(int param_1)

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


