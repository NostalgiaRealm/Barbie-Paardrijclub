
/* ==== FUN_0041a510 @ 0041a510 ==== 
 * signature: undefined __fastcall FUN_0041a510(int * param_1)
 * body: 0041a510-0041a616
 */

void __fastcall FUN_0041a510(int *param_1)

{
  void *pvVar1;
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_007ea7b1;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = (int)&PTR_FUN_007f1d54;
  param_1[4] = (int)&PTR_FUN_007f1d4c;
  param_1[7] = (int)&PTR_FUN_007f1d3c;
  param_1[0x1b] = (int)&PTR_FUN_007f1d34;
  param_1[0x34] = (int)&PTR_FUN_007f1d2c;
  local_4 = 1;
  if (param_1[0x37] != 0) {
    pvVar1 = operator_new(0x4c);
    _SmackSummary_8(param_1[0x37],pvVar1);
    FUN_007dd9e0(pvVar1);
  }
  if (param_1[0x37] != 0) {
    _SmackClose_4(param_1[0x37]);
  }
  DAT_00809eec = DAT_00809eec + -1;
  if (DAT_00809eec == 0) {
    FUN_0046ff00(param_1,0);
    if (DAT_00809ee8 != 0) {
      (*(code *)**(undefined4 **)(*(int *)(*(int *)(DAT_00809ee8 + 4) + 4) + 4 + DAT_00809ee8))(1);
    }
    DAT_00809ee8 = 0;
    DAT_00809ee4 = 0;
  }
  local_4 = local_4 & 0xffffff00;
  FUN_0045c290((undefined4 *)(-(uint)(param_1 != (int *)0x0) & (uint)(param_1 + 0x34)));
  local_4 = 0xffffffff;
  FUN_0046fdd0(param_1);
  ExceptionList = pvStack_c;
  return;
}


