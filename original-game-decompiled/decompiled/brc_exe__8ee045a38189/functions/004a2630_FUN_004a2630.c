
/* ==== FUN_004a2630 @ 004a2630 ==== 
 * signature: undefined __fastcall FUN_004a2630(int param_1)
 * body: 004a2630-004a271e
 */

void __fastcall FUN_004a2630(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_007eeb67;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(int *)(param_1 + -0x88) = (int)&PTR_FUN_007f64d0;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x84) + 4) + -0x84 + param_1) = &PTR_FUN_007f64c0;
  iVar1 = *(int *)(*(int *)(param_1 + -0x84) + 4);
  *(int *)(param_1 + -0x88 + iVar1) = iVar1 + -0x84;
  local_4 = 4;
  (**(code **)(*(int *)(param_1 + -0x88) + 8))();
  local_4._0_1_ = 3;
  FUN_007dd9e0(*(LPVOID *)(param_1 + -0x40));
  puVar2 = *(undefined4 **)(param_1 + -0x48);
  puVar3 = *(undefined4 **)(param_1 + -0x4c);
  local_4._0_1_ = 2;
  for (; puVar3 != puVar2; puVar3 = puVar3 + 0x18) {
    (**(code **)*puVar3)(0);
  }
  FUN_007dd9e0(*(LPVOID *)(param_1 + -0x4c));
  local_4._0_1_ = 1;
  FUN_007dd9e0(*(LPVOID *)(param_1 + -0x58));
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_007dd9e0(*(LPVOID *)(param_1 + -100));
  local_4 = 0xffffffff;
  FUN_00481170(param_1 + -0x60);
  ExceptionList = pvStack_c;
  return;
}


