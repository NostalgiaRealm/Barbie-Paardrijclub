
/* ==== FUN_0045c5f0 @ 0045c5f0 ==== 
 * signature: undefined __fastcall FUN_0045c5f0(undefined4 * param_1)
 * body: 0045c5f0-0045c6e7
 */

void __fastcall FUN_0045c5f0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  *param_1 = &PTR_FUN_007f4b60;
  piVar5 = *(int **)param_1[1];
  if (piVar5 != (int *)param_1[1]) {
    do {
      piVar1 = *(int **)(piVar5[2] + 4);
      piVar4 = (int *)(piVar5[2] + 4);
      piVar3 = (int *)*piVar1;
      if (piVar3 != piVar1) {
        do {
          piVar1 = (int *)*piVar3;
          if ((undefined4 *)piVar3[2] == param_1) {
            *(int **)piVar3[1] = piVar1;
            *(int *)(*piVar3 + 4) = piVar3[1];
            *piVar3 = (int)DAT_0080a464;
            DAT_0080a464 = piVar3;
            piVar4[1] = piVar4[1] + -1;
          }
          piVar4 = (int *)(piVar5[2] + 4);
          piVar3 = piVar1;
        } while (piVar1 != (int *)*piVar4);
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)param_1[1]);
  }
  piVar5 = (int *)param_1[1];
  piVar4 = (int *)*piVar5;
  while (piVar4 != piVar5) {
    piVar1 = (int *)*piVar4;
    *(int *)piVar4[1] = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = (int)DAT_0080a46c;
    DAT_0080a46c = piVar4;
    param_1[2] = param_1[2] + -1;
    piVar4 = piVar1;
  }
  puVar2 = (undefined4 *)param_1[1];
  *puVar2 = DAT_0080a46c;
  DAT_0080a4a0 = DAT_0080a4a0 + -1;
  DAT_0080a46c = puVar2;
  puVar2 = DAT_0080a494;
  if (DAT_0080a4a0 == 0) {
    while (puVar2 != (undefined4 *)0x0) {
      DAT_0080a494 = (undefined4 *)*puVar2;
      FUN_007dd9e0((LPVOID)puVar2[1]);
      FUN_007dd9e0(puVar2);
      puVar2 = DAT_0080a494;
    }
    DAT_0080a46c = (undefined4 *)0x0;
    DAT_0080a49c = 0;
    DAT_0080a498 = 0;
    DAT_0080a494 = (undefined4 *)0x0;
  }
  return;
}


