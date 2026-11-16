
/* ==== FUN_0047a650 @ 0047a650 ==== 
 * signature: undefined __fastcall FUN_0047a650(undefined4 * param_1)
 * body: 0047a650-0047a753
 */

void __fastcall FUN_0047a650(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_007edabd;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f5928;
  param_1[0x13] = &PTR_FUN_007f5954;
  param_1[8] = &PTR_FUN_007f5918;
  param_1[0xf] = &PTR_FUN_007f5908;
  param_1[0x16] = &PTR_FUN_007f58f0;
  local_4 = 3;
  FUN_0045c800(&DAT_00825390,0xfffffda5,param_1);
  if ((undefined4 *)param_1[0x2a] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x2a])(1);
  }
  piVar1 = (int *)param_1[0x2f];
  iVar2 = param_1[0x27];
  *(int *)piVar1[1] = *piVar1;
  *(int *)(*piVar1 + 4) = piVar1[1];
  *piVar1 = (int)DAT_0080a4cc;
  DAT_0080a4cc = piVar1;
  *(int *)(iVar2 + 0x2c) = *(int *)(iVar2 + 0x2c) + -1;
  FUN_0047ab10((int)param_1);
  local_4._0_1_ = 2;
  FUN_0049dcb0((undefined4 *)(-(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 0x16)));
  local_4._0_1_ = 1;
  FUN_00497730((undefined4 *)(-(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 0xf)));
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0049e800((undefined4 *)(-(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 8)));
  local_4 = 0xffffffff;
  FUN_004674a0(param_1);
  ExceptionList = pvStack_c;
  return;
}


