
/* ==== FUN_00468dd0 @ 00468dd0 ==== 
 * signature: undefined __fastcall FUN_00468dd0(int * param_1)
 * body: 00468dd0-00468e5a
 */

void __fastcall FUN_00468dd0(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_007eccce;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_007f5078;
  param_1[4] = (int)&PTR_FUN_007f5070;
  param_1[7] = (int)&PTR_FUN_007f5060;
  local_4 = 2;
  FUN_00468f00(param_1);
  local_4._0_1_ = 1;
  FUN_004674a0((undefined4 *)(-(uint)(param_1 != (int *)0x0) & (uint)(param_1 + 7)));
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0045dc00((undefined4 *)(-(uint)(param_1 != (int *)0x0) & (uint)(param_1 + 4)));
  local_4 = 0xffffffff;
  FUN_00497730(param_1);
  ExceptionList = local_c;
  return;
}


