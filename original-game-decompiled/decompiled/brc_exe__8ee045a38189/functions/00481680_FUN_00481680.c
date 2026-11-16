
/* ==== FUN_00481680 @ 00481680 ==== 
 * signature: undefined __fastcall FUN_00481680(undefined4 * param_1)
 * body: 00481680-004816f1
 */

void __fastcall FUN_00481680(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007edf18;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f5df8;
  *(undefined ***)(*(int *)(param_1[4] + 4) + 0x10 + (int)param_1) = &PTR_FUN_007f5de8;
  *(int *)((int)param_1 + *(int *)(param_1[4] + 4) + 0xc) = *(int *)(param_1[4] + 4) + -0x44;
  local_4 = 0;
  if ((undefined4 *)param_1[0xf] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xf])(1);
  }
  local_4 = 0xffffffff;
  FUN_0046d860(param_1);
  ExceptionList = pvStack_c;
  return;
}


