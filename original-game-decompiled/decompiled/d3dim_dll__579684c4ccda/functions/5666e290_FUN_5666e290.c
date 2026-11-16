
/* ==== FUN_5666e290 @ 5666e290 ==== 
 * signature: undefined __cdecl FUN_5666e290(int param_1)
 * body: 5666e290-5666e3e4
 */

void __cdecl FUN_5666e290(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  
  iVar8 = 0;
  *(undefined4 *)(param_1 + 0x9ce) = 0;
  *(undefined4 *)(param_1 + 0x9c2) = 0;
  *(undefined4 *)(param_1 + 0x9c6) = 0;
  *(undefined4 *)(param_1 + 0x9d2) = 0;
  if (*(int *)(param_1 + 0x996) != 0) {
    iVar1 = *(int *)(param_1 + 0x972);
    if (iVar1 == 0) {
      iVar8 = **(int **)(param_1 + 0x54c);
      piVar2 = *(int **)(*(int *)(iVar8 + 0x28) + 4);
      iVar1 = piVar2[1];
      iVar4 = *(int *)(*(int *)(*piVar2 + 8) + 4);
      *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + -1;
      if ((*(uint *)(iVar1 + 4) & 2) == 0) {
        piVar2 = (int *)(iVar4 + 0x428);
        *piVar2 = *piVar2 + -1;
      }
      iVar8 = *(int *)(iVar8 + 0x2c);
      if (iVar8 == 0) goto LAB_5666e3d6;
      piVar2 = *(int **)(iVar8 + 4);
      iVar8 = piVar2[1];
      iVar1 = *(int *)(*(int *)(*piVar2 + 8) + 4);
      *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + -1;
      uVar6 = *(uint *)(iVar8 + 4);
    }
    else {
      piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
      if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar7 = piVar2, 0 < piVar2[0x11])) {
        do {
          piVar3 = *(int **)(*(int *)(*piVar7 + 0x30) + 4);
          iVar4 = piVar3[1];
          iVar5 = *(int *)(*(int *)(*piVar3 + 8) + 4);
          *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + -1;
          if ((*(uint *)(iVar4 + 4) & 2) == 0) {
            piVar3 = (int *)(iVar5 + 0x428);
            *piVar3 = *piVar3 + -1;
          }
          iVar8 = iVar8 + 1;
          piVar7 = piVar7 + 1;
        } while (iVar8 < piVar2[0x11]);
      }
      piVar2 = *(int **)(*(int *)(iVar1 + 0x28) + 4);
      iVar8 = piVar2[1];
      iVar4 = *(int *)(*(int *)(*piVar2 + 8) + 4);
      *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + -1;
      if ((*(uint *)(iVar8 + 4) & 2) == 0) {
        piVar2 = (int *)(iVar4 + 0x428);
        *piVar2 = *piVar2 + -1;
      }
      if (*(int *)(iVar1 + 0x2c) == 0) goto LAB_5666e3d6;
      piVar2 = *(int **)(*(int *)(iVar1 + 0x2c) + 4);
      iVar8 = piVar2[1];
      iVar1 = *(int *)(*(int *)(*piVar2 + 8) + 4);
      *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + -1;
      uVar6 = *(uint *)(iVar8 + 4);
    }
    if ((uVar6 & 2) == 0) {
      *(int *)(iVar1 + 0x428) = *(int *)(iVar1 + 0x428) + -1;
    }
  }
LAB_5666e3d6:
  *(undefined4 *)(param_1 + 0x996) = 0;
  return;
}


