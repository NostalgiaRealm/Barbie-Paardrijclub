
/* ==== FUN_baac77a0 @ baac77a0 ==== 
 * signature: undefined __stdcall FUN_baac77a0(int * param_1)
 * body: baac77a0-baac77f8
 */

void FUN_baac77a0(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = param_1[1];
  uVar3 = 0xffffffff;
  *param_1 = *(int *)(*param_1 + 0x180);
  iVar2 = FUN_baac8b20(uVar1);
  param_1[1] = iVar2;
  if ((*(uint *)(uVar1 + 0x1c) & 0x40) == 0) {
    uVar3 = *(uint *)(uVar1 + 4);
    iVar2 = FUN_baac8b20(uVar3);
    *(int *)(uVar1 + 4) = iVar2;
    *(uint *)(uVar1 + 0x1c) = *(uint *)(uVar1 + 0x1c) | 0x40;
  }
  thunk_FUN_baac89d6();
  if (uVar3 != 0xffffffff) {
    *(uint *)(uVar1 + 4) = uVar3;
    *(uint *)(uVar1 + 0x1c) = *(uint *)(uVar1 + 0x1c) & 0xffffffbf;
  }
  return;
}


