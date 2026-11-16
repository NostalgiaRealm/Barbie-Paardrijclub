
/* ==== FUN_00477fa0 @ 00477fa0 ==== 
 * signature: undefined __fastcall FUN_00477fa0(undefined4 * param_1)
 * body: 00477fa0-00478014
 */

void __fastcall FUN_00477fa0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_007ed8f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f5898;
  param_1[5] = &PTR_FUN_007f5894;
  local_4 = 1;
  FUN_007dd9e0((LPVOID)param_1[9]);
  local_4 = local_4 & 0xffffff00;
  FUN_0049dac0((undefined4 *)(-(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 5)));
  local_4 = 0xffffffff;
  FUN_0047ac40(param_1);
  ExceptionList = local_c;
  return;
}


