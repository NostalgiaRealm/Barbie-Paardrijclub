
/* ==== FUN_00473cc0 @ 00473cc0 ==== 
 * signature: undefined __fastcall FUN_00473cc0(int * param_1)
 * body: 00473cc0-00473d30
 */

void __fastcall FUN_00473cc0(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ed568;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_007f5548;
  param_1[4] = (int)&PTR_FUN_007f5540;
  param_1[7] = (int)&PTR_FUN_007f5530;
  param_1[0x1b] = (int)&PTR_FUN_007f5528;
  param_1[0x31] = (int)&PTR_FUN_007f55e0;
  local_4 = 0;
  FUN_0047d460((undefined4 *)(-(uint)(param_1 != (int *)0x0) & (uint)(param_1 + 0x31)));
  local_4 = 0xffffffff;
  FUN_00467710(param_1);
  ExceptionList = local_c;
  return;
}


