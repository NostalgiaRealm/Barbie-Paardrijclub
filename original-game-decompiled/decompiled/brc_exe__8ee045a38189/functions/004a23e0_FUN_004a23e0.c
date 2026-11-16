
/* ==== FUN_004a23e0 @ 004a23e0 ==== 
 * signature: undefined __fastcall FUN_004a23e0(int param_1)
 * body: 004a23e0-004a245a
 */

void __fastcall FUN_004a23e0(int param_1)

{
  int iVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007eeacb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(int *)(param_1 + -0x34) = (int)&PTR_FUN_007f64a0;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x30) + 4) + -0x30 + param_1) = &PTR_FUN_007f6490;
  iVar1 = *(int *)(*(int *)(param_1 + -0x30) + 4);
  *(int *)(param_1 + -0x34 + iVar1) = iVar1 + -0x30;
  local_4 = 0;
  (**(code **)(*(int *)(param_1 + -0x34) + 8))();
  if (*(undefined4 **)(param_1 + -0x10) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + -0x10))(1);
  }
  local_4 = 0xffffffff;
  FUN_00481170(param_1 + -0xc);
  ExceptionList = pvStack_c;
  return;
}


