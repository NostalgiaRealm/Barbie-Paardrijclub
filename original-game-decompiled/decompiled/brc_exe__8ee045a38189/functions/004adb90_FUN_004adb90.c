
/* ==== FUN_004adb90 @ 004adb90 ==== 
 * signature: undefined __fastcall FUN_004adb90(undefined4 * param_1)
 * body: 004adb90-004adc91
 */

void __fastcall FUN_004adb90(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_007eeef3;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f66d8;
  local_4 = 1;
  if (*(short *)((int)param_1 + 0x3a) == 0) {
    FUN_004ade70((int)param_1);
  }
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[3])(1);
  }
  piVar1 = (int *)param_1[4];
  local_4 = local_4 & 0xffffff00;
  piVar4 = (int *)*piVar1;
  while (piVar4 != piVar1) {
    piVar2 = (int *)*piVar4;
    *(int *)piVar4[1] = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = (int)DAT_008614dc;
    DAT_008614dc = piVar4;
    param_1[5] = param_1[5] + -1;
    piVar4 = piVar2;
  }
  puVar3 = (undefined4 *)param_1[4];
  *puVar3 = DAT_008614dc;
  DAT_008614e0 = DAT_008614e0 + -1;
  DAT_008614dc = puVar3;
  puVar3 = DAT_008614d0;
  if (DAT_008614e0 == 0) {
    while (puVar3 != (undefined4 *)0x0) {
      DAT_008614d0 = (undefined4 *)*puVar3;
      FUN_007dd9e0((LPVOID)puVar3[1]);
      FUN_007dd9e0(puVar3);
      puVar3 = DAT_008614d0;
    }
    DAT_008614dc = (undefined4 *)0x0;
    DAT_008614d8 = 0;
    DAT_008614d4 = 0;
    DAT_008614d0 = (undefined4 *)0x0;
  }
  local_4 = 0xffffffff;
  FUN_0045c290(param_1);
  ExceptionList = pvStack_c;
  return;
}


