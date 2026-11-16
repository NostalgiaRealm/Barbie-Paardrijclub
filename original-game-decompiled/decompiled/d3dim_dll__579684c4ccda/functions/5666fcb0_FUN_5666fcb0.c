
/* ==== FUN_5666fcb0 @ 5666fcb0 ==== 
 * signature: undefined __cdecl FUN_5666fcb0(int param_1, int param_2)
 * body: 5666fcb0-5666fe04
 */

void __cdecl FUN_5666fcb0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  iVar1 = *(int *)(param_1 + 0x972);
  if (iVar1 == 0) {
    iVar1 = **(int **)(param_1 + 0x54c);
    piVar2 = *(int **)(*(int *)(iVar1 + 0x28) + 4);
    iVar7 = *(int *)(*(int *)(*piVar2 + 8) + 4);
    iVar4 = piVar2[1];
    *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + param_2;
    if ((*(uint *)(iVar4 + 4) & 2) == 0) {
      piVar2 = (int *)(iVar7 + 0x428);
      *piVar2 = *piVar2 + param_2;
    }
    iVar1 = *(int *)(iVar1 + 0x2c);
    if (iVar1 != 0) {
      piVar2 = *(int **)(iVar1 + 4);
      iVar1 = piVar2[1];
      iVar7 = *(int *)(*(int *)(*piVar2 + 8) + 4);
      *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + param_2;
      if ((*(uint *)(iVar1 + 4) & 2) == 0) {
        piVar2 = (int *)(iVar7 + 0x428);
        *piVar2 = *piVar2 + param_2;
      }
    }
  }
  else {
    piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)*piVar2;
      iVar7 = 0;
      piVar6 = piVar2;
      if (0 < piVar2[0x11]) {
        do {
          piVar3 = *(int **)(*(int *)(*piVar6 + 0x30) + 4);
          iVar4 = piVar3[1];
          iVar5 = *(int *)(*(int *)(*piVar3 + 8) + 4);
          *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + param_2;
          if ((*(uint *)(iVar4 + 4) & 2) == 0) {
            piVar3 = (int *)(iVar5 + 0x428);
            *piVar3 = *piVar3 + param_2;
          }
          iVar7 = iVar7 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar7 < piVar2[0x11]);
      }
    }
    piVar2 = *(int **)(*(int *)(iVar1 + 0x28) + 4);
    iVar7 = piVar2[1];
    iVar4 = *(int *)(*(int *)(*piVar2 + 8) + 4);
    *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + param_2;
    if ((*(uint *)(iVar7 + 4) & 2) == 0) {
      piVar2 = (int *)(iVar4 + 0x428);
      *piVar2 = *piVar2 + param_2;
    }
    if (*(int *)(iVar1 + 0x2c) != 0) {
      piVar2 = *(int **)(*(int *)(iVar1 + 0x2c) + 4);
      iVar1 = piVar2[1];
      iVar7 = *(int *)(*(int *)(*piVar2 + 8) + 4);
      *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + param_2;
      if ((*(uint *)(iVar1 + 4) & 2) == 0) {
        *(int *)(iVar7 + 0x428) = *(int *)(iVar7 + 0x428) + param_2;
        return;
      }
    }
  }
  return;
}


