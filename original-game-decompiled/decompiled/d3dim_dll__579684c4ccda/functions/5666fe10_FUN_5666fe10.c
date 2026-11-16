
/* ==== FUN_5666fe10 @ 5666fe10 ==== 
 * signature: int __stdcall FUN_5666fe10(int param_1, int param_2, int param_3, undefined4 param_4)
 * body: 5666fe10-566700a4
 */

int FUN_5666fe10(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  EnterCriticalSection(DAT_56687464);
  iVar4 = FUN_5666e6e0(param_1,param_2,param_3,param_4);
  if (iVar4 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return iVar4;
  }
  *(undefined4 *)(param_1 + 0x9d2) = 0xffffffff;
  iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x972) + 0x28) + 4);
  if ((*(int *)(*(int *)(iVar4 + 4) + 0x20) == 0) &&
     ((iVar7 = *(int *)(*(int *)(param_1 + 0x972) + 0x2c), iVar7 == 0 ||
      (*(int *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 0x20) == 0)))) {
    if ((*(uint *)(iVar4 + 0x1c) & 0x10000000) == 0) {
      if ((iVar7 == 0) || ((*(uint *)(*(int *)(iVar7 + 4) + 0x1c) & 0x10000000) == 0)) {
        iVar4 = 0;
        piVar5 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
        if (piVar5 != (int *)0x0) {
          piVar5 = (int *)*piVar5;
          piVar6 = piVar5 + 0x11;
          if (0 < *piVar6) {
            do {
              iVar7 = *(int *)(*(int *)(*piVar5 + 0x30) + 4);
              if (*(int *)(*(int *)(iVar7 + 4) + 0x20) != 0) goto LAB_5666ff0f;
              if ((*(uint *)(iVar7 + 0x1c) & 0x10000000) != 0) {
                iVar4 = -0x7789fe3e;
                goto LAB_5666ff14;
              }
              piVar5 = piVar5 + 1;
              iVar4 = iVar4 + 1;
            } while (iVar4 < *piVar6);
          }
        }
        iVar4 = 0;
      }
      else {
        iVar4 = -0x7789fe3e;
      }
    }
    else {
      iVar4 = -0x7789fe3e;
    }
  }
  else {
LAB_5666ff0f:
    iVar4 = -0x7789fe52;
  }
LAB_5666ff14:
  if (iVar4 == 0) {
    (**(code **)(param_1 + 0x98a))(param_1);
    iVar4 = *(int *)(param_1 + 0x972);
    if (iVar4 == 0) {
      iVar4 = **(int **)(param_1 + 0x54c);
      piVar5 = *(int **)(*(int *)(iVar4 + 0x28) + 4);
      iVar7 = piVar5[1];
      iVar2 = *(int *)(*(int *)(*piVar5 + 8) + 4);
      *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + 1;
      if ((*(uint *)(iVar7 + 4) & 2) == 0) {
        piVar5 = (int *)(iVar2 + 0x428);
        *piVar5 = *piVar5 + 1;
      }
      iVar4 = *(int *)(iVar4 + 0x2c);
      if (iVar4 != 0) {
        piVar5 = *(int **)(iVar4 + 4);
        iVar4 = piVar5[1];
        iVar7 = *(int *)(*(int *)(*piVar5 + 8) + 4);
        *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + 1;
        if ((*(uint *)(iVar4 + 4) & 2) == 0) {
          piVar5 = (int *)(iVar7 + 0x428);
          *piVar5 = *piVar5 + 1;
        }
      }
    }
    else {
      piVar5 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
      if (piVar5 != (int *)0x0) {
        piVar5 = (int *)*piVar5;
        iVar7 = 0;
        piVar6 = piVar5;
        if (0 < piVar5[0x11]) {
          do {
            piVar1 = *(int **)(*(int *)(*piVar6 + 0x30) + 4);
            iVar2 = piVar1[1];
            iVar3 = *(int *)(*(int *)(*piVar1 + 8) + 4);
            *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 1;
            if ((*(uint *)(iVar2 + 4) & 2) == 0) {
              piVar1 = (int *)(iVar3 + 0x428);
              *piVar1 = *piVar1 + 1;
            }
            iVar7 = iVar7 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar7 < piVar5[0x11]);
        }
      }
      piVar5 = *(int **)(*(int *)(iVar4 + 0x28) + 4);
      iVar7 = piVar5[1];
      iVar2 = *(int *)(*(int *)(*piVar5 + 8) + 4);
      *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + 1;
      if ((*(uint *)(iVar7 + 4) & 2) == 0) {
        piVar5 = (int *)(iVar2 + 0x428);
        *piVar5 = *piVar5 + 1;
      }
      if (*(int *)(iVar4 + 0x2c) != 0) {
        piVar5 = *(int **)(*(int *)(iVar4 + 0x2c) + 4);
        iVar4 = *(int *)(*(int *)(*piVar5 + 8) + 4);
        iVar7 = piVar5[1];
        piVar5 = (int *)(iVar7 + 0x20);
        *piVar5 = *piVar5 + 1;
        if ((*(uint *)(iVar7 + 4) & 2) == 0) {
          *(int *)(iVar4 + 0x428) = *(int *)(iVar4 + 0x428) + 1;
        }
      }
    }
    *(undefined4 *)(param_1 + 0x9c2) = *(undefined4 *)(param_1 + 0x9ba);
    *(code **)(param_1 + 0x98e) = FUN_566700b0;
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x9a2));
    LeaveCriticalSection(DAT_56687464);
    return 0;
  }
  *(undefined4 *)(param_1 + 0x996) = 0;
  FUN_5666e290(param_1);
  LeaveCriticalSection(DAT_56687464);
  return iVar4;
}


