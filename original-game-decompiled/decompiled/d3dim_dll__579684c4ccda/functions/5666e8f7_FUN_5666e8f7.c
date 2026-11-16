
/* ==== FUN_5666e8f7 @ 5666e8f7 ==== 
 * signature: int __fastcall FUN_5666e8f7(int param_1)
 * body: 5666e8f7-5666eb34
 */

int __fastcall FUN_5666e8f7(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int unaff_EBP;
  int iVar9;
  undefined4 *unaff_FS_OFFSET;
  bool in_ZF;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  if (((in_ZF) || (0xffff < *(uint *)(unaff_EBP + 0x18))) || (*(int *)(unaff_EBP + 0x18) == 0)) {
    iVar7 = -0x7ff8ffa9;
    goto LAB_5666eb4a;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  iVar9 = *(int *)(unaff_EBP + 8);
  iVar7 = FUN_5666e6e0(iVar9,param_1,*(int *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x1c));
  if (iVar7 != 0) goto LAB_5666eb4a;
  iVar7 = *(int *)(*(int *)(**(int **)(iVar9 + 0x54c) + 0x28) + 4);
  if ((*(int *)(*(int *)(iVar7 + 4) + 0x20) == 0) &&
     ((iVar1 = *(int *)(**(int **)(iVar9 + 0x54c) + 0x2c), iVar1 == 0 ||
      (*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 0x20) == 0)))) {
    if ((*(uint *)(iVar7 + 0x1c) & 0x10000000) == 0) {
      if ((iVar1 == 0) || ((*(uint *)(*(int *)(iVar1 + 4) + 0x1c) & 0x10000000) == 0)) {
        iVar7 = 0;
      }
      else {
        iVar7 = -0x7789fe3e;
      }
    }
    else {
      iVar7 = -0x7789fe3e;
    }
  }
  else {
    iVar7 = -0x7789fe52;
  }
  if (iVar7 != 0) {
    *(undefined4 *)(iVar9 + 0x996) = 0;
    FUN_5666e290(iVar9);
    goto LAB_5666eb4a;
  }
  EnterCriticalSection(DAT_56687464);
  if (*(short *)(iVar9 + 0x568) != 0) {
    (**(code **)(iVar9 + 0x98a))(iVar9);
  }
  if (*(int *)(iVar9 + 0x972) == 0) {
    iVar7 = **(int **)(iVar9 + 0x54c);
    piVar2 = *(int **)(*(int *)(iVar7 + 0x28) + 4);
    iVar1 = piVar2[1];
    iVar5 = *(int *)(*(int *)(*piVar2 + 8) + 4);
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
    if ((*(uint *)(iVar1 + 4) & 2) == 0) {
      piVar2 = (int *)(iVar5 + 0x428);
      *piVar2 = *piVar2 + 1;
    }
    iVar7 = *(int *)(iVar7 + 0x2c);
    if (iVar7 != 0) {
      piVar2 = *(int **)(iVar7 + 4);
      iVar7 = piVar2[1];
      iVar1 = *(int *)(*(int *)(*piVar2 + 8) + 4);
      *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + 1;
      uVar4 = *(uint *)(iVar7 + 4);
      goto joined_r0x5666eaf3;
    }
  }
  else {
    iVar7 = *(int *)(iVar9 + 0x96a);
    *(int *)(unaff_EBP + -0x1c) = *(int *)(iVar9 + 0x972) + 0x20;
    piVar2 = (int *)**(int **)(iVar7 + 0x94);
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)*piVar2;
      iVar7 = 0;
      if (0 < piVar2[0x11]) {
        *(int *)(unaff_EBP + 8) = iVar9;
        piVar8 = piVar2;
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
          iVar7 = iVar7 + 1;
        } while (iVar7 < piVar2[0x11]);
        iVar9 = *(int *)(unaff_EBP + 8);
      }
    }
    piVar2 = *(int **)(*(int *)(*(int *)(unaff_EBP + -0x1c) + 8) + 4);
    iVar7 = piVar2[1];
    iVar1 = *(int *)(*(int *)(*piVar2 + 8) + 4);
    *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + 1;
    if ((*(uint *)(iVar7 + 4) & 2) == 0) {
      piVar2 = (int *)(iVar1 + 0x428);
      *piVar2 = *piVar2 + 1;
    }
    iVar7 = *(int *)(*(int *)(unaff_EBP + -0x1c) + 0xc);
    if (iVar7 != 0) {
      piVar2 = *(int **)(iVar7 + 4);
      iVar7 = piVar2[1];
      iVar1 = *(int *)(*(int *)(*piVar2 + 8) + 4);
      *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + 1;
      uVar4 = *(uint *)(iVar7 + 4);
joined_r0x5666eaf3:
      if ((uVar4 & 2) == 0) {
        *(int *)(iVar1 + 0x428) = *(int *)(iVar1 + 0x428) + 1;
      }
    }
  }
  uVar6 = *(undefined4 *)(unaff_EBP + 0x14);
  *(undefined4 *)(iVar9 + 0x9c6) = *(undefined4 *)(unaff_EBP + 0x18);
  *(undefined4 *)(iVar9 + 0x9c2) = uVar6;
  *(code **)(iVar9 + 0x98e) = FUN_5666eb60;
  *(undefined4 *)(iVar9 + 0x9ce) = *(undefined4 *)(iVar9 + 0x9be);
  EnterCriticalSection((LPCRITICAL_SECTION)(iVar9 + 0x9a2));
  LeaveCriticalSection(DAT_56687464);
  iVar7 = 0;
LAB_5666eb4a:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return iVar7;
}


