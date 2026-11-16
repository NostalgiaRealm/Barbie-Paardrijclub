
/* ==== FUN_004ac9c0 @ 004ac9c0 ==== 
 * signature: undefined __fastcall FUN_004ac9c0(int param_1)
 * body: 004ac9c0-004aca38
 */

void __fastcall FUN_004ac9c0(int param_1)

{
  int iVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007eed8b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(int *)(param_1 + -0x30) = (int)&PTR_FUN_007f65e8;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) = &PTR_FUN_007f65d8;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 4);
  *(int *)(param_1 + -0x30 + iVar1) = iVar1 + -0x2c;
  iVar1 = *(int *)(param_1 + -0x30);
  local_4 = 0;
  (**(code **)(iVar1 + 8))();
  (**(code **)(iVar1 + 0x10))();
  local_4 = 0xffffffff;
  FUN_00481170(param_1 + -8);
  ExceptionList = local_c;
  return;
}


