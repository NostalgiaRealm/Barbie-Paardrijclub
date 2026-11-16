
/* ==== FUN_56670367 @ 56670367 ==== 
 * signature: int __fastcall FUN_56670367(int param_1)
 * body: 56670367-566705fc
 */

int __fastcall FUN_56670367(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int unaff_EBP;
  int iVar9;
  undefined4 *unaff_FS_OFFSET;
  bool in_ZF;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  if (((in_ZF) || (0xffff < *(uint *)(unaff_EBP + 0x18))) || (*(int *)(unaff_EBP + 0x18) == 0)) {
    iVar6 = -0x7ff8ffa9;
    goto LAB_56670612;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  iVar9 = *(int *)(unaff_EBP + 8);
  iVar6 = FUN_5666e6e0(iVar9,param_1,*(int *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x1c));
  if (iVar6 != 0) goto LAB_56670612;
  iVar6 = *(int *)(*(int *)(*(int *)(iVar9 + 0x972) + 0x28) + 4);
  if ((*(int *)(*(int *)(iVar6 + 4) + 0x20) == 0) &&
     ((iVar1 = *(int *)(*(int *)(iVar9 + 0x972) + 0x2c), iVar1 == 0 ||
      (*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 0x20) == 0)))) {
    if ((*(uint *)(iVar6 + 0x1c) & 0x10000000) == 0) {
      if ((iVar1 == 0) || ((*(uint *)(*(int *)(iVar1 + 4) + 0x1c) & 0x10000000) == 0)) {
        piVar7 = (int *)**(int **)(*(int *)(iVar9 + 0x96a) + 0x94);
        if (piVar7 != (int *)0x0) {
          piVar7 = (int *)*piVar7;
          iVar6 = 0;
          piVar8 = piVar7 + 0x11;
          if (0 < *piVar8) {
            do {
              iVar1 = *(int *)(*(int *)(*piVar7 + 0x30) + 4);
              if (*(int *)(*(int *)(iVar1 + 4) + 0x20) != 0) goto LAB_56670457;
              if ((*(uint *)(iVar1 + 0x1c) & 0x10000000) != 0) {
                iVar6 = -0x7789fe3e;
                goto LAB_5667045c;
              }
              piVar7 = piVar7 + 1;
              iVar6 = iVar6 + 1;
            } while (iVar6 < *piVar8);
          }
        }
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
LAB_56670457:
    iVar6 = -0x7789fe52;
  }
LAB_5667045c:
  if (iVar6 != 0) {
    *(undefined4 *)(iVar9 + 0x996) = 0;
    FUN_5666e290(iVar9);
    goto LAB_56670612;
  }
  EnterCriticalSection(DAT_56687464);
  uVar2 = *(undefined4 *)(unaff_EBP + 0x14);
  *(undefined4 *)(iVar9 + 0x9c6) = *(undefined4 *)(unaff_EBP + 0x18);
  *(undefined4 *)(iVar9 + 0x9c2) = uVar2;
  *(code **)(iVar9 + 0x98e) = FUN_56670630;
  *(undefined4 *)(iVar9 + 0x9ce) = *(undefined4 *)(iVar9 + 0x9be);
  *(code **)(iVar9 + 0x98e) = FUN_56670630;
  (**(code **)(iVar9 + 0x98a))(iVar9);
  if (*(int *)(iVar9 + 0x972) == 0) {
    iVar6 = **(int **)(iVar9 + 0x54c);
    piVar7 = *(int **)(*(int *)(iVar6 + 0x28) + 4);
    iVar1 = piVar7[1];
    iVar5 = *(int *)(*(int *)(*piVar7 + 8) + 4);
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
    if ((*(uint *)(iVar1 + 4) & 2) == 0) {
      piVar7 = (int *)(iVar5 + 0x428);
      *piVar7 = *piVar7 + 1;
    }
    iVar6 = *(int *)(iVar6 + 0x2c);
    if (iVar6 != 0) {
      piVar7 = *(int **)(iVar6 + 4);
      iVar6 = piVar7[1];
      iVar1 = *(int *)(*(int *)(*piVar7 + 8) + 4);
      *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 1;
      uVar4 = *(uint *)(iVar6 + 4);
      goto joined_r0x566705d8;
    }
  }
  else {
    iVar6 = *(int *)(iVar9 + 0x96a);
    *(int *)(unaff_EBP + -0x1c) = *(int *)(iVar9 + 0x972) + 0x20;
    piVar7 = (int *)**(int **)(iVar6 + 0x94);
    if (piVar7 != (int *)0x0) {
      piVar7 = (int *)*piVar7;
      iVar6 = 0;
      if (0 < piVar7[0x11]) {
        *(int *)(unaff_EBP + 8) = iVar9;
        piVar8 = piVar7;
        do {
          piVar3 = *(int **)(*(int *)(*piVar8 + 0x30) + 4);
          iVar9 = piVar3[1];
          iVar1 = *(int *)(*(int *)(*piVar3 + 8) + 4);
          *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + 1;
          if ((*(uint *)(iVar9 + 4) & 2) == 0) {
            piVar3 = (int *)(iVar1 + 0x428);
            *piVar3 = *piVar3 + 1;
          }
          piVar8 = piVar8 + 1;
          iVar6 = iVar6 + 1;
        } while (iVar6 < piVar7[0x11]);
        iVar9 = *(int *)(unaff_EBP + 8);
      }
    }
    piVar7 = *(int **)(*(int *)(*(int *)(unaff_EBP + -0x1c) + 8) + 4);
    iVar6 = piVar7[1];
    iVar1 = *(int *)(*(int *)(*piVar7 + 8) + 4);
    *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 1;
    if ((*(uint *)(iVar6 + 4) & 2) == 0) {
      piVar7 = (int *)(iVar1 + 0x428);
      *piVar7 = *piVar7 + 1;
    }
    iVar6 = *(int *)(*(int *)(unaff_EBP + -0x1c) + 0xc);
    if (iVar6 != 0) {
      piVar7 = *(int **)(iVar6 + 4);
      iVar6 = piVar7[1];
      iVar1 = *(int *)(*(int *)(*piVar7 + 8) + 4);
      *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 1;
      uVar4 = *(uint *)(iVar6 + 4);
joined_r0x566705d8:
      if ((uVar4 & 2) == 0) {
        *(int *)(iVar1 + 0x428) = *(int *)(iVar1 + 0x428) + 1;
      }
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(iVar9 + 0x9a2));
  LeaveCriticalSection(DAT_56687464);
  iVar6 = 0;
LAB_56670612:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return iVar6;
}


