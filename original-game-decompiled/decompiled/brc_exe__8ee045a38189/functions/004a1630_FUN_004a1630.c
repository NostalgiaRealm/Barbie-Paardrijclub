
/* ==== FUN_004a1630 @ 004a1630 ==== 
 * signature: undefined __fastcall FUN_004a1630(undefined4 * param_1)
 * body: 004a1630-004a16a1
 */

void __fastcall FUN_004a1630(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ee9d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f63d0;
  *(undefined ***)(*(int *)(param_1[4] + 4) + 0x10 + (int)param_1) = &PTR_FUN_007f63c0;
  *(int *)((int)param_1 + *(int *)(param_1[4] + 4) + 0xc) = *(int *)(param_1[4] + 4) + -0x3c;
  local_4 = 0;
  if ((undefined4 *)param_1[0xf] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xf])(1);
  }
  local_4 = 0xffffffff;
  FUN_0046d860(param_1);
  ExceptionList = pvStack_c;
  return;
}


