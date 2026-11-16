
/* ==== FUN_00466140 @ 00466140 ==== 
 * signature: undefined __fastcall FUN_00466140(int * param_1)
 * body: 00466140-0046624d
 */

void __fastcall FUN_00466140(int *param_1)

{
  int *piVar1;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_007ecba3;
  local_c = ExceptionList;
  piVar1 = param_1 + 0x35;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_007f4e08;
  param_1[4] = (int)&PTR_FUN_007f4e00;
  param_1[7] = (int)&PTR_FUN_007f4df0;
  param_1[0x1b] = (int)&PTR_FUN_007f4de8;
  param_1[0x32] = (int)&PTR_FUN_007f4dd8;
  *piVar1 = (int)&PTR_FUN_007f4dc8;
  param_1[0x39] = (int)&PTR_FUN_007f4dc0;
  local_4 = 3;
  if (DAT_0080e97c == param_1) {
    DAT_0080e97c = (int *)0x0;
  }
  if (DAT_0080e988 == param_1) {
    DAT_0080e988 = (int *)0x0;
  }
  if ((DAT_0080a500 != 0) &&
     (*(uint *)(DAT_0080a500 + 0x24) == (-(uint)(param_1 != (int *)0x0) & (uint)piVar1))) {
    *(undefined4 *)(DAT_0080a500 + 0x24) = 0;
  }
  FUN_007dd9e0((LPVOID)param_1[0x47]);
  local_4._0_1_ = 2;
  FUN_0045c290((undefined4 *)(-(uint)(param_1 != (int *)0x0) & (uint)(param_1 + 0x39)));
  local_4._0_1_ = 1;
  FUN_0045bf00((undefined4 *)(-(uint)(param_1 != (int *)0x0) & (uint)piVar1));
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0045c5f0((undefined4 *)(-(uint)(param_1 != (int *)0x0) & (uint)(param_1 + 0x32)));
  local_4 = 0xffffffff;
  FUN_00468980(param_1);
  ExceptionList = local_c;
  return;
}


