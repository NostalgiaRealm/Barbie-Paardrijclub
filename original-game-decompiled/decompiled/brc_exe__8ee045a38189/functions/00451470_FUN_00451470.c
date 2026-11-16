
/* ==== FUN_00451470 @ 00451470 ==== 
 * signature: undefined __fastcall FUN_00451470(int * param_1)
 * body: 00451470-00451579
 */

void __fastcall FUN_00451470(int *param_1)

{
  int iVar1;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_007ebeed;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = (int)&PTR_FUN_007f4738;
  param_1[4] = (int)&PTR_FUN_007f4730;
  param_1[7] = (int)&PTR_FUN_007f4720;
  param_1[0x1b] = (int)&PTR_FUN_007f4718;
  param_1[0x31] = (int)&PTR_FUN_007f46e8;
  param_1[0x3d] = (int)&PTR_FUN_007f46d8;
  local_4 = 3;
  if (param_1[0x48] != 0) {
    _SmackClose_4(param_1[0x48]);
  }
  iVar1 = param_1[0x4a];
  if (iVar1 != 0) {
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1))(1);
  }
  iVar1 = param_1[0x4c];
  if ((iVar1 != param_1[0x4a]) && (iVar1 != 0)) {
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1))(1);
  }
  local_4._0_1_ = 2;
  FUN_007dd9e0((LPVOID)param_1[0x42]);
  local_4._0_1_ = 1;
  FUN_007dd9e0((LPVOID)param_1[0x40]);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0045c5f0((undefined4 *)(-(uint)(param_1 != (int *)0x0) & (uint)(param_1 + 0x3d)));
  local_4 = 0xffffffff;
  FUN_00473cc0(param_1);
  ExceptionList = pvStack_c;
  return;
}


