
/* ==== FUN_baac7800 @ baac7800 ==== 
 * signature: undefined __stdcall FUN_baac7800(int * param_1)
 * body: baac7800-baac78ad
 */

void FUN_baac7800(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint local_4;
  
  uVar1 = param_1[1];
  uVar4 = 0xffffffff;
  *param_1 = *(int *)(*param_1 + 0x180);
  iVar3 = FUN_baac8b20(uVar1);
  param_1[1] = iVar3;
  if ((*(uint *)(uVar1 + 0x1c) & 0x40) == 0) {
    uVar4 = *(uint *)(uVar1 + 4);
    iVar3 = FUN_baac8b20(uVar4);
    *(int *)(uVar1 + 4) = iVar3;
    *(uint *)(uVar1 + 0x1c) = *(uint *)(uVar1 + 0x1c) | 0x40;
  }
  uVar2 = param_1[2];
  iVar3 = FUN_baac8b20(uVar2);
  param_1[2] = iVar3;
  if ((*(uint *)(uVar2 + 0x1c) & 0x40) == 0) {
    local_4 = *(uint *)(uVar2 + 4);
    iVar3 = FUN_baac8b20(local_4);
    *(int *)(uVar2 + 4) = iVar3;
    *(uint *)(uVar2 + 0x1c) = *(uint *)(uVar2 + 0x1c) | 0x40;
  }
  else {
    local_4 = 0xffffffff;
  }
  thunk_FUN_baac89d6();
  if (uVar4 != 0xffffffff) {
    *(uint *)(uVar1 + 4) = uVar4;
    *(uint *)(uVar1 + 0x1c) = *(uint *)(uVar1 + 0x1c) & 0xffffffbf;
  }
  if (local_4 != 0xffffffff) {
    *(uint *)(uVar2 + 4) = local_4;
    *(uint *)(uVar2 + 0x1c) = *(uint *)(uVar2 + 0x1c) & 0xffffffbf;
  }
  return;
}


