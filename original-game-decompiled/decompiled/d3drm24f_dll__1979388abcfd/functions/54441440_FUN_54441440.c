
/* ==== FUN_54441440 @ 54441440 ==== 
 * signature: int __cdecl FUN_54441440(int param_1)
 * body: 54441440-544414d6
 */

int __cdecl FUN_54441440(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  iVar1 = RLDDIPixmapLock(*(undefined4 *)(param_1 + 200));
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0xcc) != 0) {
      iVar1 = RLDDIPixmapLock(*(int *)(param_1 + 0xcc));
      if (iVar1 != 0) {
        RLDDIPixmapUnlock(*(undefined4 *)(param_1 + 200));
        return iVar1;
      }
    }
    iVar2 = (**(code **)(iVar2 + 0x13c))(*(undefined4 *)(iVar2 + 0x140),0x27,0,param_1 + 0x348);
    if (iVar2 != 0) {
      RLDDIPixmapUnlock(*(undefined4 *)(param_1 + 200));
      RLDDIPixmapUnlock(*(undefined4 *)(param_1 + 0xcc));
      return -0x7789ff01;
    }
    iVar1 = 0;
  }
  return iVar1;
}


