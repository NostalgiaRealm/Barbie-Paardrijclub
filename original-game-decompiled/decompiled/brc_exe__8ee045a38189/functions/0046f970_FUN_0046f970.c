
/* ==== FUN_0046f970 @ 0046f970 ==== 
 * signature: undefined __fastcall FUN_0046f970(undefined4 * param_1)
 * body: 0046f970-0046faa3
 */

void __fastcall FUN_0046f970(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvStack_c = ExceptionList;
  pcStack_8 = FUN_007ed30b;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f5298;
  iVar2 = param_1[4];
  local_4 = 0;
  while (iVar2 != 0) {
    if (*(int **)(*(int *)param_1[3] + 8) != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)param_1[3] + 8) + 4))(1);
    }
    iVar2 = param_1[4];
  }
  iVar2 = param_1[1];
  if (iVar2 != 0) {
    piVar3 = (int *)param_1[2];
    *(int *)piVar3[1] = *piVar3;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = (int)DAT_0080e9d8;
    piVar1 = (int *)(iVar2 + 0x10);
    DAT_0080e9d8 = piVar3;
    *piVar1 = *piVar1 + -1;
  }
  if (DAT_0080e9c8 == param_1) {
    DAT_0080e9c8 = (undefined4 *)param_1[1];
  }
  piVar1 = (int *)param_1[3];
  local_4 = 0xffffffff;
  piVar3 = (int *)*piVar1;
  while (piVar3 != piVar1) {
    piVar4 = (int *)*piVar3;
    *(int *)piVar3[1] = *piVar3;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = (int)DAT_0080e9d8;
    DAT_0080e9d8 = piVar3;
    param_1[4] = param_1[4] + -1;
    piVar3 = piVar4;
  }
  puVar5 = (undefined4 *)param_1[3];
  *puVar5 = DAT_0080e9d8;
  DAT_0080e9dc = DAT_0080e9dc + -1;
  DAT_0080e9d8 = puVar5;
  puVar5 = DAT_0080e9cc;
  if (DAT_0080e9dc == 0) {
    while (puVar5 != (undefined4 *)0x0) {
      DAT_0080e9cc = (undefined4 *)*puVar5;
      FUN_007dd9e0((LPVOID)puVar5[1]);
      FUN_007dd9e0(puVar5);
      puVar5 = DAT_0080e9cc;
    }
    DAT_0080e9d8 = (undefined4 *)0x0;
    DAT_0080e9d4 = 0;
    DAT_0080e9d0 = 0;
    DAT_0080e9cc = (undefined4 *)0x0;
  }
  ExceptionList = pvStack_c;
  return;
}


