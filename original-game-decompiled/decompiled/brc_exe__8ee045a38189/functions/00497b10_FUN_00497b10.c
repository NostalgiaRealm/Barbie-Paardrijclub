
/* ==== FUN_00497b10 @ 00497b10 ==== 
 * signature: undefined __fastcall FUN_00497b10(undefined4 * param_1)
 * body: 00497b10-00497b7b
 */

void __fastcall FUN_00497b10(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ee388;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f6198;
  *(undefined ***)(*(int *)(param_1[4] + 4) + 0x10 + (int)param_1) = &PTR_FUN_007f6188;
  *(int *)((int)param_1 + *(int *)(param_1[4] + 4) + 0xc) = *(int *)(param_1[4] + 4) + -0x58;
  local_4 = 0;
  FUN_00497b80((int)param_1);
  local_4 = 0xffffffff;
  FUN_0046d860(param_1);
  ExceptionList = local_c;
  return;
}


