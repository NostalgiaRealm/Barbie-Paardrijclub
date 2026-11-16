
/* ==== FUN_0047b360 @ 0047b360 ==== 
 * signature: undefined __fastcall FUN_0047b360(int * param_1)
 * body: 0047b360-0047b3c8
 */

void __fastcall FUN_0047b360(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007edaf8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_007f5998;
  param_1[4] = (int)&PTR_FUN_007f5990;
  param_1[7] = (int)&PTR_FUN_007f5980;
  param_1[0x1b] = (int)&PTR_FUN_007f5978;
  local_4 = 0;
  FUN_007dd9e0((LPVOID)param_1[0x31]);
  local_4 = 0xffffffff;
  FUN_00467710(param_1);
  ExceptionList = local_c;
  return;
}


