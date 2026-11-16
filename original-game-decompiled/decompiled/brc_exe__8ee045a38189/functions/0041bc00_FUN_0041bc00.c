
/* ==== FUN_0041bc00 @ 0041bc00 ==== 
 * signature: undefined __fastcall FUN_0041bc00(undefined4 * param_1)
 * body: 0041bc00-0041be75
 */

void __fastcall FUN_0041bc00(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_007ea894;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f1f34;
  param_1[3] = &PTR_FUN_007f1f2c;
  param_1[6] = &PTR_FUN_007f1f20;
  param_1[0x1b] = &PTR_FUN_007f1f18;
  param_1[0x1f] = &PTR_FUN_007f1f08;
  local_4 = 2;
  FUN_0044c550((void *)param_1[0x6e],0xe);
  FUN_0041d760((int)param_1);
  piVar3 = *(int **)param_1[0x37];
  if (piVar3 != (int *)param_1[0x37]) {
    do {
      *(undefined4 *)(piVar3[2] + 0xac) = 0;
      if ((int *)piVar3[2] != (int *)0x0) {
        (**(code **)(*(int *)piVar3[2] + 4))(1);
      }
      piVar3[2] = 0;
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)param_1[0x37]);
  }
  puVar4 = &DAT_00809f3c;
  do {
    (**(code **)(*(int *)*puVar4 + 0x1c))();
    puVar4 = puVar4 + 1;
  } while ((int)puVar4 < 0x809fc4);
  FUN_0041c720((int)param_1);
  if ((undefined4 *)param_1[0x36] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x36])(1);
  }
  if ((undefined4 *)param_1[0x35] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x35])(1);
  }
  if (*(short *)(param_1 + 0x67) != 0) {
    if ((int *)param_1[0x6a] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x6a] + 4))(1);
    }
    if ((int *)param_1[0x6b] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x6b] + 4))(1);
    }
    if ((int *)param_1[0x6c] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x6c] + 4))(1);
    }
    piVar3 = *(int **)(param_1[0x68] + 0x100);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)&DAT_008098d4;
    }
    FUN_00446c80(piVar3);
    piVar3 = *(int **)(param_1[0x69] + 0x100);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)&DAT_008098d4;
    }
    FUN_00446c80(piVar3);
  }
  if (DAT_0080a0bc != 0) {
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA(s_HCToolbarNode___HCToolbarNode_____00802bb8);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(&DAT_008002d0);
  }
  if (DAT_008098d0 != 0) {
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA(s_HCToolbarNode___HCToolbarNode_____00802b6c);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(&DAT_008002d0);
  }
  piVar3 = (int *)param_1[0x37];
  local_4 = local_4 & 0xffffff00;
  piVar2 = (int *)*piVar3;
  while (piVar2 != piVar3) {
    piVar1 = (int *)*piVar2;
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    *piVar2 = (int)DAT_00809fd0;
    DAT_00809fd0 = piVar2;
    param_1[0x38] = param_1[0x38] + -1;
    piVar2 = piVar1;
  }
  puVar4 = (undefined4 *)param_1[0x37];
  *puVar4 = DAT_00809fd0;
  DAT_00809fd4 = DAT_00809fd4 + -1;
  DAT_00809fd0 = puVar4;
  puVar4 = DAT_00809fc4;
  if (DAT_00809fd4 == 0) {
    while (puVar4 != (undefined4 *)0x0) {
      DAT_00809fc4 = (undefined4 *)*puVar4;
      FUN_007dd9e0((LPVOID)puVar4[1]);
      FUN_007dd9e0(puVar4);
      puVar4 = DAT_00809fc4;
    }
    DAT_00809fd0 = (undefined4 *)0x0;
    DAT_00809fcc = 0;
    DAT_00809fc8 = 0;
    DAT_00809fc4 = (undefined4 *)0x0;
  }
  local_4 = 0xffffffff;
  FUN_00446510(param_1);
  ExceptionList = pvStack_c;
  return;
}


