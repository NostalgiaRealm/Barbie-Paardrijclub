
/* ==== FUN_566700b0 @ 566700b0 ==== 
 * signature: int __cdecl FUN_566700b0(int param_1, uint param_2)
 * body: 566700b0-56670331
 */

int __cdecl FUN_566700b0(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  iVar6 = *(int *)(param_1 + 0x972);
  iVar1 = *(int *)(param_1 + 0x96a);
  if (iVar6 == 0) {
    iVar6 = **(int **)(param_1 + 0x54c);
    piVar2 = *(int **)(*(int *)(iVar6 + 0x28) + 4);
    iVar8 = piVar2[1];
    iVar4 = *(int *)(*(int *)(*piVar2 + 8) + 4);
    *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + -1;
    if ((*(uint *)(iVar8 + 4) & 2) == 0) {
      piVar2 = (int *)(iVar4 + 0x428);
      *piVar2 = *piVar2 + -1;
    }
    iVar6 = *(int *)(iVar6 + 0x2c);
    if (iVar6 != 0) {
      piVar2 = *(int **)(iVar6 + 4);
      iVar6 = *(int *)(*(int *)(*piVar2 + 8) + 4);
      iVar8 = piVar2[1];
      piVar2 = (int *)(iVar8 + 0x20);
      *piVar2 = *piVar2 + -1;
      if ((*(uint *)(iVar8 + 4) & 2) == 0) {
        piVar2 = (int *)(iVar6 + 0x428);
        *piVar2 = *piVar2 + -1;
      }
    }
  }
  else {
    piVar2 = (int *)**(int **)(iVar1 + 0x94);
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)*piVar2;
      iVar8 = 0;
      piVar7 = piVar2;
      if (0 < piVar2[0x11]) {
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
    }
    piVar2 = *(int **)(*(int *)(iVar6 + 0x28) + 4);
    iVar8 = piVar2[1];
    iVar4 = *(int *)(*(int *)(*piVar2 + 8) + 4);
    *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + -1;
    if ((*(uint *)(iVar8 + 4) & 2) == 0) {
      piVar2 = (int *)(iVar4 + 0x428);
      *piVar2 = *piVar2 + -1;
    }
    if (*(int *)(iVar6 + 0x2c) != 0) {
      piVar2 = *(int **)(*(int *)(iVar6 + 0x2c) + 4);
      iVar6 = piVar2[1];
      iVar8 = *(int *)(*(int *)(*piVar2 + 8) + 4);
      *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + -1;
      if ((*(uint *)(iVar6 + 4) & 2) == 0) {
        *(int *)(iVar8 + 0x428) = *(int *)(iVar8 + 0x428) + -1;
      }
    }
  }
  iVar6 = FUN_56666410(param_1,*(int *)(param_1 + 0x99a),*(float **)(param_1 + 0x9c2),
                       *(uint *)(param_1 + 0x9c6));
  if ((iVar6 == 0) && (*(int *)(iVar1 + 0x16c) == 0)) {
    iVar6 = FUN_56666890(param_1,*(int *)(param_1 + 0x99a),*(undefined4 *)(param_1 + 0x99e),param_2)
    ;
  }
  iVar1 = *(int *)(param_1 + 0x972);
  if (iVar1 == 0) {
    iVar1 = **(int **)(param_1 + 0x54c);
    FUN_5666e6a0(*(int *)(iVar1 + 0x28),1);
    iVar1 = *(int *)(iVar1 + 0x2c);
    if (iVar1 != 0) {
      FUN_5666e6a0(iVar1,1);
    }
  }
  else {
    piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)*piVar2;
      iVar8 = 0;
      piVar7 = piVar2;
      if (0 < piVar2[0x11]) {
        do {
          piVar3 = *(int **)(*(int *)(*piVar7 + 0x30) + 4);
          iVar4 = piVar3[1];
          iVar5 = *(int *)(*(int *)(*piVar3 + 8) + 4);
          *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + 1;
          if ((*(uint *)(iVar4 + 4) & 2) == 0) {
            piVar3 = (int *)(iVar5 + 0x428);
            *piVar3 = *piVar3 + 1;
          }
          iVar8 = iVar8 + 1;
          piVar7 = piVar7 + 1;
        } while (iVar8 < piVar2[0x11]);
      }
    }
    piVar2 = *(int **)(*(int *)(iVar1 + 0x28) + 4);
    iVar8 = piVar2[1];
    iVar4 = *(int *)(*(int *)(*piVar2 + 8) + 4);
    *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
    if ((*(uint *)(iVar8 + 4) & 2) == 0) {
      piVar2 = (int *)(iVar4 + 0x428);
      *piVar2 = *piVar2 + 1;
    }
    if (*(int *)(iVar1 + 0x2c) != 0) {
      piVar2 = *(int **)(*(int *)(iVar1 + 0x2c) + 4);
      iVar1 = piVar2[1];
      iVar8 = *(int *)(*(int *)(*piVar2 + 8) + 4);
      *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
      if ((*(uint *)(iVar1 + 4) & 2) == 0) {
        *(int *)(iVar8 + 0x428) = *(int *)(iVar8 + 0x428) + 1;
        return iVar6;
      }
    }
  }
  return iVar6;
}


