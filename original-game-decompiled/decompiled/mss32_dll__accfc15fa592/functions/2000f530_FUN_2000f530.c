
/* ==== FUN_2000f530 @ 2000f530 ==== 
 * signature: undefined __stdcall FUN_2000f530(int param_1, undefined4 param_2)
 * body: 2000f530-2000f588
 */

void FUN_2000f530(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  if (0 < *(int *)(param_1 + 0x38)) {
    iVar2 = 0;
    do {
      if ((*(int *)(*(int *)(param_1 + 0x34) + 8 + iVar2) != 1) && (*(int *)(param_1 + 0xc0) == 0))
      {
        _AIL_lock_0();
        FUN_2000e7c0(*(int *)(param_1 + 0x34) + iVar2);
        _AIL_unlock_0();
      }
      iVar2 = iVar2 + 0x91c;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x38));
  }
  return;
}


