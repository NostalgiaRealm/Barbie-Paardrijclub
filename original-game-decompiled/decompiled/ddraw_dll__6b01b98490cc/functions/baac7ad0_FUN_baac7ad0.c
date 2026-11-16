
/* ==== FUN_baac7ad0 @ baac7ad0 ==== 
 * signature: undefined4 __stdcall FUN_baac7ad0(int * param_1)
 * body: baac7ad0-baac7b5a
 */

undefined4 FUN_baac7ad0(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar1 = param_1[1];
  *param_1 = *(int *)(*param_1 + 0x180);
  iVar2 = FUN_baac8b20(uVar1);
  param_1[1] = iVar2;
  iVar2 = MapLS(param_1[2]);
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    param_1[3] = -0x7ff8fff2;
    return 1;
  }
  uVar4 = 0xffffffff;
  if ((*(uint *)(uVar1 + 0x1c) & 0x40) == 0) {
    uVar4 = *(uint *)(uVar1 + 4);
    iVar2 = FUN_baac8b20(uVar4);
    *(int *)(uVar1 + 4) = iVar2;
    *(uint *)(uVar1 + 0x1c) = *(uint *)(uVar1 + 0x1c) | 0x40;
  }
  uVar3 = thunk_FUN_baac89d6();
  UnMapLS(param_1[2]);
  if (uVar4 != 0xffffffff) {
    *(uint *)(uVar1 + 4) = uVar4;
    *(uint *)(uVar1 + 0x1c) = *(uint *)(uVar1 + 0x1c) & 0xffffffbf;
  }
  return uVar3;
}


