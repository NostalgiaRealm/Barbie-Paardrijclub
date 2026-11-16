
/* ==== FUN_0047dcd0 @ 0047dcd0 ==== 
 * signature: undefined __fastcall FUN_0047dcd0(int * param_1)
 * body: 0047dcd0-0047dd52
 */

void __fastcall FUN_0047dcd0(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_007edd93;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_007f5d58;
  param_1[4] = (int)&PTR_FUN_007f5cc0;
  local_4 = 2;
  FUN_0047dd60(param_1);
  local_4._0_1_ = 1;
  FUN_007dd9e0((LPVOID)param_1[0x14]);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_004604b0((int *)(-(uint)(param_1 != (int *)0x0) & (uint)(param_1 + 4)));
  local_4 = 0xffffffff;
  FUN_0045bf00(param_1);
  ExceptionList = local_c;
  return;
}


