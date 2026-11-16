
/* ==== FUN_00495010 @ 00495010 ==== 
 * signature: undefined __fastcall FUN_00495010(undefined4 * param_1)
 * body: 00495010-00495066
 */

void __fastcall FUN_00495010(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ee208;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f5f50;
  local_4 = 0;
  FUN_007de764(param_1 + 8,0xc,2,FUN_00496ff0);
  local_4 = 0xffffffff;
  FUN_004ad740(param_1);
  ExceptionList = local_c;
  return;
}


