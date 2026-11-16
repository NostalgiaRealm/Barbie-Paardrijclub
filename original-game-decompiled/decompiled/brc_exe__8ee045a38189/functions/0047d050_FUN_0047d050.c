
/* ==== FUN_0047d050 @ 0047d050 ==== 
 * signature: undefined __fastcall FUN_0047d050(undefined4 * param_1)
 * body: 0047d050-0047d09c
 */

void __fastcall FUN_0047d050(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007edcb8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f5c48;
  local_4 = 0;
  FUN_00494cb0(param_1 + 2);
  local_4 = 0xffffffff;
  FUN_00496780(param_1);
  ExceptionList = local_c;
  return;
}


