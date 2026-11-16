
/* ==== FUN_00476ab0 @ 00476ab0 ==== 
 * signature: undefined __fastcall FUN_00476ab0(undefined4 * param_1)
 * body: 00476ab0-00476bd0
 */

void __fastcall FUN_00476ab0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_007ed81f;
  pvStack_c = ExceptionList;
  piVar1 = param_1 + -9;
  ExceptionList = &pvStack_c;
  *piVar1 = (int)&PTR_FUN_007f57f8;
  *param_1 = &PTR_FUN_007f57e8;
  param_1[3] = &PTR_FUN_007f57d8;
  *(undefined ***)(*(int *)(param_1[-8] + 4) + -0x20 + (int)param_1) = &PTR_FUN_007f57c8;
  *(int *)((int)param_1 + *(int *)(param_1[-8] + 4) + -0x24) = *(int *)(param_1[-8] + 4) + -0x9464;
  iVar2 = *piVar1;
  local_4 = 3;
  (**(code **)(iVar2 + 8))();
  (**(code **)(iVar2 + 0x44))();
  if (DAT_00829450 == 0) {
    (**(code **)(iVar2 + 0x58))();
  }
  iVar2 = DAT_00829448;
  piVar3 = (int *)param_1[0x250c];
  *(int *)piVar3[1] = *piVar3;
  *(int *)(*piVar3 + 4) = piVar3[1];
  *piVar3 = (int)DAT_0080eb34;
  DAT_0080eb34 = piVar3;
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
  if ((undefined4 *)param_1[0x2507] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x2507])(1);
  }
  local_4._0_1_ = 2;
  FUN_007dd9e0((LPVOID)param_1[0x250d]);
  local_4._0_1_ = 1;
  if (piVar1 == (int *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = param_1 + 0x2505;
  }
  FUN_007dd9e0((LPVOID)*puVar4);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0045c5f0((undefined4 *)(-(uint)(piVar1 != (int *)0x0) & (uint)param_1));
  local_4 = 0xffffffff;
  FUN_00481170((int)(param_1 + 1));
  ExceptionList = pvStack_c;
  return;
}


