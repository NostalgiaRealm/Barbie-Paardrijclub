
/* ==== FUN_70005ee0 @ 70005ee0 ==== 
 * signature: undefined __stdcall FUN_70005ee0(int param_1)
 * body: 70005ee0-70005f99
 */

void FUN_70005ee0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x40);
  if (*(uint *)(param_1 + 0x40) <= *(uint *)(param_1 + 0x3c)) {
    uVar2 = *(uint *)(param_1 + 0x3c);
  }
  iVar1 = FUN_70005ed0(*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x24),uVar2,10000);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 0x2c) - iVar1;
  iVar1 = FUN_70005ed0(*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x24),*(uint *)(param_1 + 0x3c)
                       ,10000);
  *(int *)(param_1 + 0xc) = (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 4)) - iVar1;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 0x30);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x30);
  iVar1 = FUN_70005ed0(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x2c),*(uint *)(param_1 + 0x3c)
                       ,10000);
  *(int *)(param_1 + 0x14) = iVar1 + *(int *)(param_1 + 0x2c);
  iVar1 = FUN_70005ed0(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x2c),uVar2,10000);
  *(int *)(param_1 + 0x1c) = (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x14)) + iVar1;
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 < *(int *)(param_1 + 0x34)) {
    iVar1 = iVar1 + 1;
  }
  *(int *)(param_1 + 0x18) = iVar1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x18);
  return;
}


