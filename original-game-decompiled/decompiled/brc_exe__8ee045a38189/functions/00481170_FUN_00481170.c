
/* ==== FUN_00481170 @ 00481170 ==== 
 * signature: undefined __fastcall FUN_00481170(int param_1)
 * body: 00481170-004811c4
 */

void __fastcall FUN_00481170(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(int *)(param_1 + -0x28) = (int)&PTR_FUN_007f5dc0;
  iVar1 = *(int *)(param_1 + -0x28);
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 4) + -0x24 + param_1) = &PTR_FUN_007f5db0;
  iVar2 = *(int *)(*(int *)(param_1 + -0x24) + 4);
  *(int *)(param_1 + -0x28 + iVar2) = iVar2 + -0x24;
  (**(code **)(iVar1 + 8))();
  *(int *)(param_1 + -0x14) = *(int *)(param_1 + -0x14) + 1;
  (**(code **)(iVar1 + 4))();
  *(int *)(param_1 + -0x14) = *(int *)(param_1 + -0x14) + -1;
  if (*(int *)(param_1 + -0x1c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + -0x1c) + 0xc) = 0;
  }
  return;
}


