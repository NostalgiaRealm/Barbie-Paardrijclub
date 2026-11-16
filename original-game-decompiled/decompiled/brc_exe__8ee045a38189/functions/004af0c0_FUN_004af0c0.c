
/* ==== FUN_004af0c0 @ 004af0c0 ==== 
 * signature: undefined __fastcall FUN_004af0c0(undefined4 * param_1)
 * body: 004af0c0-004af10e
 */

void __fastcall FUN_004af0c0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ef028;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f6750;
  local_4 = 0;
  FUN_004af110((int)param_1);
  local_4 = 0xffffffff;
  FUN_004c58c0(param_1);
  ExceptionList = local_c;
  return;
}


