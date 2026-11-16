
/* ==== FUN_00467710 @ 00467710 ==== 
 * signature: undefined __fastcall FUN_00467710(int * param_1)
 * body: 00467710-004677bd
 */

void __fastcall FUN_00467710(int *param_1)

{
  int iVar1;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pvStack_c = ExceptionList;
  pcStack_8 = FUN_007ecc4d;
  ExceptionList = &pvStack_c;
  *param_1 = (int)&PTR_FUN_007f4f10;
  param_1[4] = (int)&PTR_FUN_007f4f08;
  param_1[7] = (int)&PTR_FUN_007f4ef8;
  param_1[0x1b] = (int)&PTR_FUN_007f4ef0;
  iVar1 = param_1[6];
  local_4 = 2;
  while (iVar1 != 0) {
    if (*(undefined4 **)(*(int *)param_1[5] + 8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(*(int *)param_1[5] + 8))(1);
    }
    iVar1 = param_1[6];
  }
  FUN_004679e0(param_1);
  local_4._0_1_ = 1;
  FUN_00496ff0(param_1 + 0x2e);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00467230((undefined4 *)(-(uint)(param_1 != (int *)0x0) & (uint)(param_1 + 0x1b)));
  local_4 = 0xffffffff;
  FUN_00468dd0(param_1);
  ExceptionList = pvStack_c;
  return;
}


