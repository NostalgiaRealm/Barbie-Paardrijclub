
/* ==== FUN_0042ff80 @ 0042ff80 ==== 
 * signature: undefined __fastcall FUN_0042ff80(undefined4 * param_1)
 * body: 0042ff80-0042ffdd
 */

void __fastcall FUN_0042ff80(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007eb298;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f3ac4;
  param_1[3] = &PTR_FUN_007f3aec;
  local_4 = 0;
  FUN_0045c5f0((undefined4 *)(-(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 3)));
  local_4 = 0xffffffff;
  FUN_0045c290(param_1);
  ExceptionList = local_c;
  return;
}


