
/* ==== FUN_0045c990 @ 0045c990 ==== 
 * signature: int * __fastcall FUN_0045c990(int * param_1)
 * body: 0045c990-0045c9f5
 */

int * __fastcall FUN_0045c990(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ec418;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0045cb80(param_1);
  local_4 = 0;
  FUN_004671f0(param_1 + 0x1b,param_1 + 1);
  param_1[0x1b] = (int)&PTR_FUN_007f4bd0;
  *param_1 = (int)&PTR_FUN_007f4b88;
  param_1[3] = (int)&PTR_FUN_007f4b80;
  param_1[6] = (int)&PTR_FUN_007f4b70;
  ExceptionList = local_c;
  return param_1;
}


