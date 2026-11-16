
/* ==== FUN_5666e3f0 @ 5666e3f0 ==== 
 * signature: undefined1 * __cdecl FUN_5666e3f0(int * param_1, uint param_2)
 * body: 5666e3f0-5666e691
 */

undefined1 * __cdecl FUN_5666e3f0(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  
  iVar1 = *(int *)param_1[0x153];
  iVar10 = *(int *)((int)param_1 + 0x972);
  if (iVar10 == 0) {
    piVar7 = *(int **)(*(int *)(iVar1 + 0x28) + 4);
    iVar10 = piVar7[1];
    iVar9 = *(int *)(*(int *)(*piVar7 + 8) + 4);
    *(int *)(iVar10 + 0x20) = *(int *)(iVar10 + 0x20) + -1;
    if ((*(uint *)(iVar10 + 4) & 2) == 0) {
      piVar7 = (int *)(iVar9 + 0x428);
      *piVar7 = *piVar7 + -1;
    }
    if (*(int *)(iVar1 + 0x2c) == 0) goto LAB_5666e520;
    piVar7 = *(int **)(*(int *)(iVar1 + 0x2c) + 4);
    iVar10 = piVar7[1];
    iVar9 = *(int *)(*(int *)(*piVar7 + 8) + 4);
    *(int *)(iVar10 + 0x20) = *(int *)(iVar10 + 0x20) + -1;
    uVar5 = *(uint *)(iVar10 + 4);
  }
  else {
    piVar7 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
    if (piVar7 != (int *)0x0) {
      piVar7 = (int *)*piVar7;
      iVar9 = 0;
      piVar8 = piVar7;
      if (0 < piVar7[0x11]) {
        do {
          piVar2 = *(int **)(*(int *)(*piVar8 + 0x30) + 4);
          iVar3 = piVar2[1];
          iVar4 = *(int *)(*(int *)(*piVar2 + 8) + 4);
          *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + -1;
          if ((*(uint *)(iVar3 + 4) & 2) == 0) {
            piVar2 = (int *)(iVar4 + 0x428);
            *piVar2 = *piVar2 + -1;
          }
          iVar9 = iVar9 + 1;
          piVar8 = piVar8 + 1;
        } while (iVar9 < piVar7[0x11]);
      }
    }
    piVar7 = *(int **)(*(int *)(iVar10 + 0x28) + 4);
    iVar9 = piVar7[1];
    iVar3 = *(int *)(*(int *)(*piVar7 + 8) + 4);
    *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + -1;
    if ((*(uint *)(iVar9 + 4) & 2) == 0) {
      piVar7 = (int *)(iVar3 + 0x428);
      *piVar7 = *piVar7 + -1;
    }
    if (*(int *)(iVar10 + 0x2c) == 0) goto LAB_5666e520;
    piVar7 = *(int **)(*(int *)(iVar10 + 0x2c) + 4);
    iVar10 = piVar7[1];
    iVar9 = *(int *)(*(int *)(*piVar7 + 8) + 4);
    *(int *)(iVar10 + 0x20) = *(int *)(iVar10 + 0x20) + -1;
    uVar5 = *(uint *)(iVar10 + 4);
  }
  if ((uVar5 & 2) == 0) {
    *(int *)(iVar9 + 0x428) = *(int *)(iVar9 + 0x428) + -1;
  }
LAB_5666e520:
  puVar6 = (undefined1 *)
           FUN_56675550((int)param_1,*(int *)((int)param_1 + 0x99a),
                        *(float **)((int)param_1 + 0x9c2),*(int *)((int)param_1 + 0x9c6));
  if ((puVar6 == (undefined1 *)0x0) && (*(int *)(*(int *)(iVar1 + 0x5c) + 0x1e0) == 0)) {
    if (*(int *)((int)param_1 + 0x99a) == 3) {
      piVar7 = *(int **)((int)param_1 + 0x9c2);
    }
    else {
      piVar7 = (int *)param_1[0x285];
    }
    puVar6 = FUN_56674ee0(param_1,*(int *)((int)param_1 + 0x99e),*(int *)((int)param_1 + 0x99a),
                          piVar7,*(uint *)((int)param_1 + 0x9c6),param_2,
                          *(uint *)((int)param_1 + 0x9da));
  }
  iVar1 = *(int *)((int)param_1 + 0x972);
  if (iVar1 == 0) {
    iVar1 = *(int *)param_1[0x153];
    FUN_5666e6a0(*(int *)(iVar1 + 0x28),1);
    iVar1 = *(int *)(iVar1 + 0x2c);
    if (iVar1 != 0) {
      FUN_5666e6a0(iVar1,1);
    }
  }
  else {
    piVar7 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
    if (piVar7 != (int *)0x0) {
      piVar7 = (int *)*piVar7;
      iVar10 = 0;
      piVar8 = piVar7;
      if (0 < piVar7[0x11]) {
        do {
          piVar2 = *(int **)(*(int *)(*piVar8 + 0x30) + 4);
          iVar9 = piVar2[1];
          iVar3 = *(int *)(*(int *)(*piVar2 + 8) + 4);
          *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + 1;
          if ((*(uint *)(iVar9 + 4) & 2) == 0) {
            piVar2 = (int *)(iVar3 + 0x428);
            *piVar2 = *piVar2 + 1;
          }
          iVar10 = iVar10 + 1;
          piVar8 = piVar8 + 1;
        } while (iVar10 < piVar7[0x11]);
      }
    }
    piVar7 = *(int **)(*(int *)(iVar1 + 0x28) + 4);
    iVar10 = piVar7[1];
    iVar9 = *(int *)(*(int *)(*piVar7 + 8) + 4);
    *(int *)(iVar10 + 0x20) = *(int *)(iVar10 + 0x20) + 1;
    if ((*(uint *)(iVar10 + 4) & 2) == 0) {
      piVar7 = (int *)(iVar9 + 0x428);
      *piVar7 = *piVar7 + 1;
    }
    if (*(int *)(iVar1 + 0x2c) != 0) {
      piVar7 = *(int **)(*(int *)(iVar1 + 0x2c) + 4);
      iVar1 = piVar7[1];
      iVar10 = *(int *)(*(int *)(*piVar7 + 8) + 4);
      *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
      if ((*(uint *)(iVar1 + 4) & 2) == 0) {
        *(int *)(iVar10 + 0x428) = *(int *)(iVar10 + 0x428) + 1;
        return puVar6;
      }
    }
  }
  return puVar6;
}


