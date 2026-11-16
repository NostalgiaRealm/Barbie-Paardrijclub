
/* ==== FUN_7000e400 @ 7000e400 ==== 
 * signature: undefined4 __stdcall FUN_7000e400(int param_1)
 * body: 7000e400-7000e43b
 */

undefined4 FUN_7000e400(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  while (((uVar1 = *(uint *)(param_1 + 0x20 + iVar2 * 4), -1 < (int)uVar1 &&
          (*(uint *)(param_1 + 8 + iVar2 * 4) <= uVar1)) &&
         (*(uint *)(param_1 + 0x50 + iVar2 * 4) < 100))) {
    iVar2 = iVar2 + 1;
    if (5 < iVar2) {
      return 0;
    }
  }
  return 0x80070057;
}


