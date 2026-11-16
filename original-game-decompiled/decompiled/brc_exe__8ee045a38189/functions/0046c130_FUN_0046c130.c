
/* ==== FUN_0046c130 @ 0046c130 ==== 
 * signature: undefined __fastcall FUN_0046c130(undefined4 * param_1)
 * body: 0046c130-0046c285
 */

void __fastcall FUN_0046c130(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_007ed00e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f5178;
  local_4 = 2;
  if (param_1[5] != 0) {
    if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[3])(1);
    }
    if (*(HDC *)(param_1[5] + 8) != (HDC)0x0) {
      DeleteDC(*(HDC *)(param_1[5] + 8));
    }
    if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[5])(1);
    }
  }
  iVar1 = param_1[0xc];
  iVar6 = param_1[0xb];
  local_4._0_1_ = 1;
  for (; iVar6 != iVar1; iVar6 = iVar6 + 0x18) {
    FUN_007dd9e0(*(LPVOID *)(iVar6 + 8));
  }
  FUN_007dd9e0((LPVOID)param_1[0xb]);
  piVar2 = (int *)param_1[9];
  local_4 = (uint)local_4._1_3_ << 8;
  piVar5 = (int *)*piVar2;
  while (piVar5 != piVar2) {
    piVar3 = (int *)*piVar5;
    *(int *)piVar5[1] = *piVar5;
    *(int *)(*piVar5 + 4) = piVar5[1];
    FUN_0046d3b0(piVar5 + 2,0);
    *piVar5 = (int)DAT_0080e9b8;
    DAT_0080e9b8 = piVar5;
    param_1[10] = param_1[10] + -1;
    piVar5 = piVar3;
  }
  puVar4 = (undefined4 *)param_1[9];
  *puVar4 = DAT_0080e9b8;
  DAT_0080e9bc = DAT_0080e9bc + -1;
  DAT_0080e9b8 = puVar4;
  puVar4 = DAT_0080e9ac;
  if (DAT_0080e9bc == 0) {
    while (puVar4 != (undefined4 *)0x0) {
      DAT_0080e9ac = (undefined4 *)*puVar4;
      FUN_007dd9e0((LPVOID)puVar4[1]);
      FUN_007dd9e0(puVar4);
      puVar4 = DAT_0080e9ac;
    }
    DAT_0080e9b8 = (undefined4 *)0x0;
    DAT_0080e9b4 = 0;
    DAT_0080e9b0 = 0;
    DAT_0080e9ac = (undefined4 *)0x0;
  }
  local_4 = 0xffffffff;
  FUN_0045c5f0(param_1);
  ExceptionList = pvStack_c;
  return;
}


