
/* ==== FUN_baac7d60 @ baac7d60 ==== 
 * signature: undefined __stdcall FUN_baac7d60(int * param_1)
 * body: baac7d60-baac7dbf
 */

void FUN_baac7d60(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = *param_1;
  uVar2 = param_1[1];
  uVar4 = 0xffffffff;
  *param_1 = *(int *)(iVar1 + 0x180);
  iVar3 = FUN_baac8b20(uVar2);
  param_1[1] = iVar3;
  if ((*(uint *)(uVar2 + 0x1c) & 0x40) == 0) {
    uVar4 = *(uint *)(uVar2 + 4);
    iVar3 = FUN_baac8b20(uVar4);
    *(int *)(uVar2 + 4) = iVar3;
    *(uint *)(uVar2 + 0x1c) = *(uint *)(uVar2 + 0x1c) | 0x40;
  }
  thunk_FUN_baac89d6();
  if (uVar4 != 0xffffffff) {
    *(uint *)(uVar2 + 4) = uVar4;
    *(uint *)(uVar2 + 0x1c) = *(uint *)(uVar2 + 0x1c) & 0xffffffbf;
  }
  *param_1 = iVar1;
  param_1[1] = uVar2;
  return;
}


