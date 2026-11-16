
/* ==== FUN_0049d9a0 @ 0049d9a0 ==== 
 * signature: undefined __fastcall FUN_0049d9a0(undefined4 * param_1)
 * body: 0049d9a0-0049d9f9
 */

void __fastcall FUN_0049d9a0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ee5f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f6288;
  local_4 = 0;
  if ((LPVOID)param_1[2] != (LPVOID)0x0) {
    FUN_007dd9e0((LPVOID)param_1[2]);
  }
  local_4 = 0xffffffff;
  FUN_004ad870(param_1);
  ExceptionList = local_c;
  return;
}


