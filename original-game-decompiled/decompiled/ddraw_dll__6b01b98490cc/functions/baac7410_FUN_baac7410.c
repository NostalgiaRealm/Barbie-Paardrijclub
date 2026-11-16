
/* ==== FUN_baac7410 @ baac7410 ==== 
 * signature: undefined __stdcall FUN_baac7410(int * param_1)
 * body: baac7410-baac74d8
 */

void FUN_baac7410(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_8;
  
  iVar1 = *param_1;
  uVar2 = param_1[1];
  uVar5 = 0xffffffff;
  *param_1 = *(int *)(iVar1 + 0x180);
  iVar3 = FUN_baac8b20(uVar2);
  param_1[1] = iVar3;
  if ((*(uint *)(uVar2 + 0x1c) & 0x40) == 0) {
    uVar5 = *(uint *)(uVar2 + 4);
    iVar3 = FUN_baac8b20(uVar5);
    *(int *)(uVar2 + 4) = iVar3;
    *(uint *)(uVar2 + 0x1c) = *(uint *)(uVar2 + 0x1c) | 0x40;
  }
  uVar4 = param_1[2];
  if (uVar4 == 0) {
    uVar4 = 0;
  }
  else {
    iVar3 = FUN_baac8b20(uVar4);
    param_1[2] = iVar3;
    if ((*(uint *)(uVar4 + 0x1c) & 0x40) == 0) {
      local_8 = *(uint *)(uVar4 + 4);
      iVar3 = FUN_baac8b20(local_8);
      *(int *)(uVar4 + 4) = iVar3;
      *(uint *)(uVar4 + 0x1c) = *(uint *)(uVar4 + 0x1c) | 0x40;
    }
    else {
      local_8 = 0xffffffff;
    }
  }
  thunk_FUN_baac89d6();
  if (uVar5 != 0xffffffff) {
    *(uint *)(uVar2 + 4) = uVar5;
    *(uint *)(uVar2 + 0x1c) = *(uint *)(uVar2 + 0x1c) & 0xffffffbf;
  }
  if ((uVar4 != 0) && (local_8 != 0xffffffff)) {
    *(uint *)(uVar4 + 4) = local_8;
    *(uint *)(uVar4 + 0x1c) = *(uint *)(uVar4 + 0x1c) & 0xffffffbf;
  }
  param_1[1] = uVar2;
  *param_1 = iVar1;
  param_1[2] = uVar4;
  return;
}


