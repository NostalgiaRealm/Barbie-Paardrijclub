
/* ==== FUN_004c3a70 @ 004c3a70 ==== 
 * signature: undefined __fastcall FUN_004c3a70(undefined4 * param_1)
 * body: 004c3a70-004c3ade
 */

void __fastcall FUN_004c3a70(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ef178;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f6838;
  *(undefined ***)(*(int *)(param_1[4] + 4) + 0x10 + (int)param_1) = &PTR_FUN_007f6828;
  *(int *)((int)param_1 + *(int *)(param_1[4] + 4) + 0xc) = *(int *)(param_1[4] + 4) + -0x94;
  local_4 = 0;
  FUN_004c41f0((int)param_1);
  local_4 = 0xffffffff;
  FUN_00474120(param_1);
  ExceptionList = local_c;
  return;
}


