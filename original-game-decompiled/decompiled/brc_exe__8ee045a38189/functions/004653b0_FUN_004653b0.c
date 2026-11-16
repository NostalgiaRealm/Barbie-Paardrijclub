
/* ==== FUN_004653b0 @ 004653b0 ==== 
 * signature: undefined __fastcall FUN_004653b0(undefined4 * param_1)
 * body: 004653b0-0046540e
 */

void __fastcall FUN_004653b0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007eca9b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f4da0;
  local_4 = 0;
  FUN_007dd9e0((LPVOID)param_1[4]);
  local_4 = 0xffffffff;
  FUN_007dd9e0((LPVOID)param_1[1]);
  ExceptionList = local_c;
  return;
}


