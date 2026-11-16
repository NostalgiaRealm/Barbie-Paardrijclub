
/* ==== FUN_00417a60 @ 00417a60 ==== 
 * signature: undefined __fastcall FUN_00417a60(undefined4 * param_1)
 * body: 00417a60-00417b8c
 */

void __fastcall FUN_00417a60(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ea51b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f1bf4;
  local_4 = 0;
  if ((undefined4 *)param_1[0xd] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xd])(1);
  }
  if ((undefined4 *)param_1[0xe] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xe])(1);
  }
  piVar4 = *(int **)(param_1[10] + 0x100);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)&DAT_008098d4;
  }
  FUN_00446c80(piVar4);
  if (param_1[0xb] != 0) {
    piVar4 = *(int **)(param_1[0xb] + 0x100);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)&DAT_008098d4;
    }
    FUN_00446c80(piVar4);
  }
  piVar4 = (int *)param_1[3];
  local_4 = 0xffffffff;
  piVar3 = (int *)*piVar4;
  while (piVar3 != piVar4) {
    piVar1 = (int *)*piVar3;
    *(int *)piVar3[1] = *piVar3;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = (int)DAT_00809bcc;
    DAT_00809bcc = piVar3;
    param_1[4] = param_1[4] + -1;
    piVar3 = piVar1;
  }
  puVar2 = (undefined4 *)param_1[3];
  *puVar2 = DAT_00809bcc;
  DAT_00809bd0 = DAT_00809bd0 + -1;
  DAT_00809bcc = puVar2;
  puVar2 = DAT_00809bd4;
  if (DAT_00809bd0 == 0) {
    while (puVar2 != (undefined4 *)0x0) {
      DAT_00809bd4 = (undefined4 *)*puVar2;
      FUN_007dd9e0((LPVOID)puVar2[1]);
      FUN_007dd9e0(puVar2);
      puVar2 = DAT_00809bd4;
    }
    DAT_00809bcc = (undefined4 *)0x0;
    DAT_00809bc8 = 0;
    DAT_00809bc4 = 0;
    DAT_00809bd4 = (undefined4 *)0x0;
  }
  ExceptionList = pvStack_c;
  return;
}


