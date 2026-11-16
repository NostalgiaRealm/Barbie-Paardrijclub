
/* ==== FUN_00450430 @ 00450430 ==== 
 * signature: undefined __fastcall FUN_00450430(int * param_1)
 * body: 00450430-0045054c
 */

void __fastcall FUN_00450430(int *param_1)

{
  void *pvVar1;
  int iVar2;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_007ebdcf;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = (int)&PTR_FUN_007f45f0;
  param_1[4] = (int)&PTR_FUN_007f45e8;
  param_1[7] = (int)&PTR_FUN_007f45d8;
  param_1[0x1b] = (int)&PTR_FUN_007f45d0;
  param_1[0x34] = (int)&PTR_FUN_007f45c8;
  local_4 = 2;
  if (param_1[0x47] != 0) {
    _SmackBlitClose_4(param_1[0x47]);
  }
  if (param_1[0x38] != 0) {
    pvVar1 = operator_new(0x4c);
    _SmackSummary_8(param_1[0x38],pvVar1);
    FUN_007dd9e0(pvVar1);
  }
  if (param_1[0x38] != 0) {
    _SmackClose_4(param_1[0x38]);
  }
  iVar2 = FUN_0046fe90((int)param_1);
  FUN_0046ff00(param_1,0);
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2))(1);
  }
  FUN_007dd9e0((LPVOID)param_1[0x46]);
  local_4._0_1_ = 1;
  FUN_007dd9e0((LPVOID)param_1[0x39]);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0045c290((undefined4 *)(-(uint)(param_1 != (int *)0x0) & (uint)(param_1 + 0x34)));
  local_4 = 0xffffffff;
  FUN_0046fdd0(param_1);
  ExceptionList = pvStack_c;
  return;
}


