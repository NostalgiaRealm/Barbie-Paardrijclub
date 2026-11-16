
/* ==== FUN_baac7bc0 @ baac7bc0 ==== 
 * signature: undefined __stdcall FUN_baac7bc0(int * param_1)
 * body: baac7bc0-baac7c18
 */

void FUN_baac7bc0(int *param_1)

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
  FUN_baac89d4();
  if (uVar3 != 0xffffffff) {
    *(uint *)(uVar1 + 4) = uVar3;
    *(uint *)(uVar1 + 0x1c) = *(uint *)(uVar1 + 0x1c) & 0xffffffbf;
  }
  return;
}


