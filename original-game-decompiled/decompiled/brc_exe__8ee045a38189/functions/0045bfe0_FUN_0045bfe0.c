
/* ==== FUN_0045bfe0 @ 0045bfe0 ==== 
 * signature: undefined __fastcall FUN_0045bfe0(int param_1)
 * body: 0045bfe0-0045c056
 */

void __fastcall FUN_0045bfe0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = (int *)**(int **)(param_1 + 4);
  if (piVar4 != *(int **)(param_1 + 4)) {
    do {
      piVar1 = (int *)piVar4[3];
      iVar2 = piVar4[2];
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = (int)DAT_0080a46c;
      DAT_0080a46c = piVar1;
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + -1;
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)*(int *)(param_1 + 4));
  }
  piVar4 = *(int **)(param_1 + 4);
  piVar1 = (int *)*piVar4;
  while (piVar1 != piVar4) {
    piVar3 = (int *)*piVar1;
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
    *piVar1 = (int)DAT_0080a464;
    DAT_0080a464 = piVar1;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    piVar1 = piVar3;
  }
  return;
}


