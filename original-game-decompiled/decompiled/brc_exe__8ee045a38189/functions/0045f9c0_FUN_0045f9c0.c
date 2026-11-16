
/* ==== FUN_0045f9c0 @ 0045f9c0 ==== 
 * signature: undefined __fastcall FUN_0045f9c0(int param_1)
 * body: 0045f9c0-0045fa3b
 */

void __fastcall FUN_0045f9c0(int param_1)

{
  int iVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ec7eb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(int *)(param_1 + -0x30) = (int)&PTR_FUN_007f4ca8;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) = &PTR_FUN_007f4c98;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 4);
  *(int *)(param_1 + -0x30 + iVar1) = iVar1 + -0x2c;
  local_4 = 0;
  (**(code **)(*(int *)(param_1 + -0x30) + 8))();
  if (*(int **)(param_1 + -0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + -0xc) + 4))(1);
  }
  local_4 = 0xffffffff;
  FUN_00481170(param_1 + -8);
  ExceptionList = pvStack_c;
  return;
}


