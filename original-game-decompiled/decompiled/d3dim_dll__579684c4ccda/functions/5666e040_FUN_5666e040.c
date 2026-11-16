
/* ==== FUN_5666e040 @ 5666e040 ==== 
 * signature: int __stdcall FUN_5666e040(int param_1, int param_2, int param_3, undefined4 param_4)
 * body: 5666e040-5666e289
 */

int FUN_5666e040(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  EnterCriticalSection(DAT_56687464);
  iVar6 = FUN_5666e6e0(param_1,param_2,param_3,param_4);
  if (iVar6 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return iVar6;
  }
  *(undefined4 *)(param_1 + 0x9d2) = 0xffffffff;
  iVar6 = *(int *)(*(int *)(**(int **)(param_1 + 0x54c) + 0x28) + 4);
  if ((*(int *)(*(int *)(iVar6 + 4) + 0x20) == 0) &&
     ((iVar8 = *(int *)(**(int **)(param_1 + 0x54c) + 0x2c), iVar8 == 0 ||
      (*(int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 0x20) == 0)))) {
    if ((*(uint *)(iVar6 + 0x1c) & 0x10000000) == 0) {
      if ((iVar8 == 0) || ((*(uint *)(*(int *)(iVar8 + 4) + 0x1c) & 0x10000000) == 0)) {
        iVar6 = 0;
      }
      else {
        iVar6 = -0x7789fe3e;
      }
    }
    else {
      iVar6 = -0x7789fe3e;
    }
  }
  else {
    iVar6 = -0x7789fe52;
  }
  if (iVar6 != 0) {
    *(undefined4 *)(param_1 + 0x996) = 0;
    FUN_5666e290(param_1);
    LeaveCriticalSection(DAT_56687464);
    return iVar6;
  }
  if (*(short *)(param_1 + 0x568) != 0) {
    (**(code **)(param_1 + 0x98a))(param_1);
  }
  iVar6 = *(int *)(param_1 + 0x972);
  if (iVar6 == 0) {
    iVar6 = **(int **)(param_1 + 0x54c);
    piVar1 = *(int **)(*(int *)(iVar6 + 0x28) + 4);
    iVar8 = piVar1[1];
    iVar3 = *(int *)(*(int *)(*piVar1 + 8) + 4);
    *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
    if ((*(uint *)(iVar8 + 4) & 2) == 0) {
      piVar1 = (int *)(iVar3 + 0x428);
      *piVar1 = *piVar1 + 1;
    }
    iVar6 = *(int *)(iVar6 + 0x2c);
    if (iVar6 == 0) goto LAB_5666e254;
    piVar1 = *(int **)(iVar6 + 4);
    iVar6 = piVar1[1];
    iVar8 = *(int *)(*(int *)(*piVar1 + 8) + 4);
    *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 1;
    uVar5 = *(uint *)(iVar6 + 4);
  }
  else {
    piVar1 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)*piVar1;
      iVar8 = 0;
      piVar7 = piVar1;
      if (0 < piVar1[0x11]) {
        do {
          piVar2 = *(int **)(*(int *)(*piVar7 + 0x30) + 4);
          iVar3 = piVar2[1];
          iVar4 = *(int *)(*(int *)(*piVar2 + 8) + 4);
          *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
          if ((*(uint *)(iVar3 + 4) & 2) == 0) {
            piVar2 = (int *)(iVar4 + 0x428);
            *piVar2 = *piVar2 + 1;
          }
          iVar8 = iVar8 + 1;
          piVar7 = piVar7 + 1;
        } while (iVar8 < piVar1[0x11]);
      }
    }
    piVar1 = *(int **)(*(int *)(iVar6 + 0x28) + 4);
    iVar8 = piVar1[1];
    iVar3 = *(int *)(*(int *)(*piVar1 + 8) + 4);
    *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
    if ((*(uint *)(iVar8 + 4) & 2) == 0) {
      piVar1 = (int *)(iVar3 + 0x428);
      *piVar1 = *piVar1 + 1;
    }
    if (*(int *)(iVar6 + 0x2c) == 0) goto LAB_5666e254;
    piVar1 = *(int **)(*(int *)(iVar6 + 0x2c) + 4);
    iVar6 = piVar1[1];
    iVar8 = *(int *)(*(int *)(*piVar1 + 8) + 4);
    *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 1;
    uVar5 = *(uint *)(iVar6 + 4);
  }
  if ((uVar5 & 2) == 0) {
    *(int *)(iVar8 + 0x428) = *(int *)(iVar8 + 0x428) + 1;
  }
LAB_5666e254:
  *(undefined4 *)(param_1 + 0x9c2) = *(undefined4 *)(param_1 + 0x9ba);
  *(code **)(param_1 + 0x98e) = FUN_5666e3f0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x9a2));
  LeaveCriticalSection(DAT_56687464);
  return 0;
}


