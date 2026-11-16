
/* ==== FUN_00477f10 @ 00477f10 ==== 
 * signature: undefined4 * __fastcall FUN_00477f10(undefined4 * param_1)
 * body: 00477f10-00477f7a
 */

undefined4 * __fastcall FUN_00477f10(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ed8b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0047ac00(param_1);
  local_4 = 0;
  FUN_0049da00(param_1 + 5);
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  *param_1 = &PTR_FUN_007f5898;
  param_1[5] = &PTR_FUN_007f5894;
  ExceptionList = local_c;
  return param_1;
}


