
/* ==== FUN_56670340 @ 56670340 ==== 
 * signature: int __stdcall FUN_56670340(int param_1, int param_2, int param_3, undefined4 param_4, uint param_5, undefined4 param_6)
 * body: 56670340-56670366
 */

int FUN_56670340(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5,
                undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680b20;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &uStack_14;
  if (((param_2 == 1) || (0xffff < param_5)) || (param_5 == 0)) {
    iVar5 = -0x7ff8ffa9;
    goto LAB_56670612;
  }
  uStack_8 = 0xffffffff;
  iVar5 = FUN_5666e6e0(param_1,param_2,param_3,param_6);
  if (iVar5 != 0) goto LAB_56670612;
  iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x972) + 0x28) + 4);
  if ((*(int *)(*(int *)(iVar5 + 4) + 0x20) == 0) &&
     ((iVar8 = *(int *)(*(int *)(param_1 + 0x972) + 0x2c), iVar8 == 0 ||
      (*(int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 0x20) == 0)))) {
    if ((*(uint *)(iVar5 + 0x1c) & 0x10000000) == 0) {
      if ((iVar8 == 0) || ((*(uint *)(*(int *)(iVar8 + 4) + 0x1c) & 0x10000000) == 0)) {
        piVar6 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
        if (piVar6 != (int *)0x0) {
          piVar6 = (int *)*piVar6;
          iVar5 = 0;
          piVar7 = piVar6 + 0x11;
          if (0 < *piVar7) {
            do {
              iVar8 = *(int *)(*(int *)(*piVar6 + 0x30) + 4);
              if (*(int *)(*(int *)(iVar8 + 4) + 0x20) != 0) goto LAB_56670457;
              if ((*(uint *)(iVar8 + 0x1c) & 0x10000000) != 0) {
                iVar5 = -0x7789fe3e;
                goto LAB_5667045c;
              }
              piVar6 = piVar6 + 1;
              iVar5 = iVar5 + 1;
            } while (iVar5 < *piVar7);
          }
        }
        iVar5 = 0;
      }
      else {
        iVar5 = -0x7789fe3e;
      }
    }
    else {
      iVar5 = -0x7789fe3e;
    }
  }
  else {
LAB_56670457:
    iVar5 = -0x7789fe52;
  }
LAB_5667045c:
  if (iVar5 != 0) {
    *(undefined4 *)(param_1 + 0x996) = 0;
    FUN_5666e290(param_1);
    goto LAB_56670612;
  }
  EnterCriticalSection(DAT_56687464);
  *(uint *)(param_1 + 0x9c6) = param_5;
  *(undefined4 *)(param_1 + 0x9c2) = param_4;
  *(code **)(param_1 + 0x98e) = FUN_56670630;
  *(undefined4 *)(param_1 + 0x9ce) = *(undefined4 *)(param_1 + 0x9be);
  *(code **)(param_1 + 0x98e) = FUN_56670630;
  (**(code **)(param_1 + 0x98a))(param_1);
  iVar5 = *(int *)(param_1 + 0x972);
  if (iVar5 == 0) {
    iVar5 = **(int **)(param_1 + 0x54c);
    piVar6 = *(int **)(*(int *)(iVar5 + 0x28) + 4);
    iVar8 = piVar6[1];
    iVar2 = *(int *)(*(int *)(*piVar6 + 8) + 4);
    *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
    if ((*(uint *)(iVar8 + 4) & 2) == 0) {
      piVar6 = (int *)(iVar2 + 0x428);
      *piVar6 = *piVar6 + 1;
    }
    iVar5 = *(int *)(iVar5 + 0x2c);
    if (iVar5 != 0) {
      piVar6 = *(int **)(iVar5 + 4);
      iVar5 = piVar6[1];
      iVar8 = *(int *)(*(int *)(*piVar6 + 8) + 4);
      *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 1;
      uVar4 = *(uint *)(iVar5 + 4);
      goto joined_r0x566705d8;
    }
  }
  else {
    piVar6 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
    if (piVar6 != (int *)0x0) {
      piVar6 = (int *)*piVar6;
      iVar8 = 0;
      piVar7 = piVar6;
      if (0 < piVar6[0x11]) {
        do {
          piVar1 = *(int **)(*(int *)(*piVar7 + 0x30) + 4);
          iVar2 = piVar1[1];
          iVar3 = *(int *)(*(int *)(*piVar1 + 8) + 4);
          *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 1;
          if ((*(uint *)(iVar2 + 4) & 2) == 0) {
            piVar1 = (int *)(iVar3 + 0x428);
            *piVar1 = *piVar1 + 1;
          }
          iVar8 = iVar8 + 1;
          piVar7 = piVar7 + 1;
        } while (iVar8 < piVar6[0x11]);
      }
    }
    piVar6 = *(int **)(*(int *)(iVar5 + 0x28) + 4);
    iVar8 = piVar6[1];
    iVar2 = *(int *)(*(int *)(*piVar6 + 8) + 4);
    *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
    if ((*(uint *)(iVar8 + 4) & 2) == 0) {
      piVar6 = (int *)(iVar2 + 0x428);
      *piVar6 = *piVar6 + 1;
    }
    if (*(int *)(iVar5 + 0x2c) != 0) {
      piVar6 = *(int **)(*(int *)(iVar5 + 0x2c) + 4);
      iVar5 = piVar6[1];
      iVar8 = *(int *)(*(int *)(*piVar6 + 8) + 4);
      *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 1;
      uVar4 = *(uint *)(iVar5 + 4);
joined_r0x566705d8:
      if ((uVar4 & 2) == 0) {
        *(int *)(iVar8 + 0x428) = *(int *)(iVar8 + 0x428) + 1;
      }
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x9a2));
  LeaveCriticalSection(DAT_56687464);
  iVar5 = 0;
LAB_56670612:
  *unaff_FS_OFFSET = uStack_14;
  return iVar5;
}


