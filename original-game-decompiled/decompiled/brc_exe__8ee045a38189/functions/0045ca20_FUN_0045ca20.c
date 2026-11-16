
/* ==== FUN_0045ca20 @ 0045ca20 ==== 
 * signature: undefined __fastcall FUN_0045ca20(undefined4 * param_1)
 * body: 0045ca20-0045ca86
 */

void __fastcall FUN_0045ca20(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ec438;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f4b88;
  param_1[3] = &PTR_FUN_007f4b80;
  param_1[6] = &PTR_FUN_007f4b70;
  param_1[0x1b] = &PTR_FUN_007f4bd0;
  local_4 = 0;
  FUN_00467230((undefined4 *)(-(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 0x1b)));
  local_4 = 0xffffffff;
  FUN_0045cda0(param_1);
  ExceptionList = local_c;
  return;
}


