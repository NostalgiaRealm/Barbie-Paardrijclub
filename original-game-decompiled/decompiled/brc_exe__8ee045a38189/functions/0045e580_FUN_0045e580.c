
/* ==== FUN_0045e580 @ 0045e580 ==== 
 * signature: undefined __fastcall FUN_0045e580(undefined4 * param_1)
 * body: 0045e580-0045e5db
 */

void __fastcall FUN_0045e580(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_007ec603;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f4c50;
  local_4 = 1;
  FUN_0045e9a0((int)param_1);
  local_4 = local_4 & 0xffffff00;
  FUN_0045f460(param_1 + 3);
  local_4 = 0xffffffff;
  FUN_00496780(param_1);
  ExceptionList = local_c;
  return;
}


