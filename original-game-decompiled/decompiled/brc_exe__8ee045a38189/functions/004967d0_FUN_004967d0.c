
/* ==== FUN_004967d0 @ 004967d0 ==== 
 * signature: undefined __fastcall FUN_004967d0(undefined4 * param_1)
 * body: 004967d0-00496820
 */

void __fastcall FUN_004967d0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ee268;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f5fac;
  local_4 = 0;
  FUN_007dd9e0((LPVOID)param_1[2]);
  local_4 = 0xffffffff;
  FUN_004ad870(param_1);
  ExceptionList = local_c;
  return;
}


