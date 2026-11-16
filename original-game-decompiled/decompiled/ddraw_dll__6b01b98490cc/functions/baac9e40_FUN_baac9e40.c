
/* ==== FUN_baac9e40 @ baac9e40 ==== 
 * signature: undefined4 __stdcall FUN_baac9e40(int param_1)
 * body: baac9e40-baac9ea3
 */

undefined4 FUN_baac9e40(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  FUN_baacc690(*(int *)(param_1 + 4));
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if ((*(uint *)(iVar1 + 0x20) & 0x800) != 0) {
      if (((*(uint *)(*(int *)(iVar1 + 4) + 0x24) & 1) == 0) &&
         (*(int *)(*(int *)(iVar1 + 4) + 0x14) != 0)) {
        FUN_baac90f0(iVar1);
      }
      uVar2 = 1;
    }
    if (((*(int **)(param_1 + 4))[7] & 0x2000000U) != 0) {
      *(undefined4 *)(*(int *)(**(int **)(param_1 + 4) + 8) + 0x30) = 0;
    }
  }
  return uVar2;
}


