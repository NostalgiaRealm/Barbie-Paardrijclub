
/* ==== FUN_70064356 @ 70064356 ==== 
 * signature: int __stdcall FUN_70064356(void)
 * body: 70064356-700645b6
 */

int FUN_70064356(void)

{
  LPVOID lp;
  LPCRITICAL_SECTION in_EAX;
  BOOL BVar1;
  int iVar2;
  int iVar3;
  SIZE_T SVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int unaff_EBP;
  int *piVar9;
  undefined4 *unaff_FS_OFFSET;
  
  piVar8 = (int *)0x0;
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  lp = *(LPVOID *)(*(int *)(unaff_EBP + 8) + 4);
  *(LPVOID *)(unaff_EBP + -0x1c) = lp;
  BVar1 = IsBadWritePtr(lp,0x34);
  if ((BVar1 != 0) || (**(int **)(unaff_EBP + -0x1c) != 0x34)) {
    LeaveCriticalSection(DAT_70067d24);
    iVar2 = -0x7788ff7e;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_700645d8;
  }
  iVar2 = *(int *)(unaff_EBP + 0xc);
  if (iVar2 == 0) {
    LeaveCriticalSection(DAT_70067d24);
    iVar2 = -0x7ff8ffa9;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_700645d8;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(iVar2 + 0xc) == 0) {
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
LAB_700643c6:
    if (*(int *)(iVar2 + 8) == 1) {
      *(undefined4 *)(unaff_EBP + -0x28) = 1;
    }
    else {
      iVar3 = FUN_70062690(*(int *)(unaff_EBP + -0x1c),*(int *)(iVar2 + 8),
                           (int *)(unaff_EBP + -0x28));
      if (iVar3 == 0) goto LAB_7006457b;
    }
    iVar3 = FUN_700448b0(*(short **)(*(int *)(iVar2 + 0x14) + 8));
    *(int *)(unaff_EBP + -0x30) = iVar3 * 2;
    SVar4 = iVar3 * 2 + 0x18;
    *(SIZE_T *)(unaff_EBP + -0x24) = SVar4;
    piVar8 = (int *)FUN_70057b90(SVar4);
    if (piVar8 == (int *)0x0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      *piVar8 = 0x79616c70;
      piVar8[1] = 0x7002d;
      piVar8[2] = *(int *)(unaff_EBP + -0x28);
      piVar8[3] = *(int *)(unaff_EBP + -0x20);
      piVar8[4] = *(int *)(*(int *)(iVar2 + 0x14) + 4);
      uVar7 = *(uint *)(unaff_EBP + -0x30);
      piVar8[5] = 0x18;
      piVar5 = *(int **)(*(int *)(iVar2 + 0x14) + 8);
      piVar9 = piVar8 + 6;
      for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *piVar9 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar9 = piVar9 + 1;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(char *)piVar9 = (char)*piVar5;
        piVar5 = (int *)((int)piVar5 + 1);
        piVar9 = (int *)((int)piVar9 + 1);
      }
      EnterCriticalSection(DAT_70067d18);
      piVar5 = (int *)FUN_70051860(*(int *)(*(int *)(unaff_EBP + -0x1c) + 0x20),
                                   *(uint *)(unaff_EBP + -0x28));
      if ((((piVar5 == (int *)0x0) || (piVar5 == (int *)0xffffffff)) ||
          (BVar1 = IsBadWritePtr(piVar5,100), BVar1 != 0)) || (*piVar5 != 100)) {
LAB_7006456f:
        LeaveCriticalSection(DAT_70067d18);
        goto LAB_7006457b;
      }
      piVar5 = (int *)FUN_70051860(*(int *)(*(int *)(unaff_EBP + -0x1c) + 0x20),
                                   *(uint *)(unaff_EBP + -0x20));
      if (((piVar5 == (int *)0x0) || (piVar5 == (int *)0xffffffff)) ||
         ((BVar1 = IsBadWritePtr(piVar5,100), BVar1 != 0 || (*piVar5 != 100)))) {
        piVar5 = (int *)FUN_70051830(*(int *)(*(int *)(unaff_EBP + -0x1c) + 0x20),
                                     *(uint *)(unaff_EBP + -0x20));
        if (((piVar5 == (int *)0x0) || (BVar1 = IsBadWritePtr(piVar5,0x60), BVar1 != 0)) ||
           (*piVar5 != 0x60)) goto LAB_7006456f;
        *(undefined4 *)(unaff_EBP + -0x2c) = 1;
      }
      if (*(int *)(unaff_EBP + -0x2c) == 0) {
        iVar2 = FUN_700536f0((int)piVar5,piVar8,*(SIZE_T *)(unaff_EBP + -0x24),0,0);
      }
      else {
        iVar2 = FUN_700538e0(*(int *)(*(int *)(unaff_EBP + -0x1c) + 0x20),(int)piVar5,piVar8,
                             *(SIZE_T *)(unaff_EBP + -0x24),0,0);
      }
      LeaveCriticalSection(DAT_70067d18);
    }
  }
  else {
    iVar3 = FUN_70062690(*(int *)(unaff_EBP + -0x1c),*(int *)(iVar2 + 0xc),
                         (int *)(unaff_EBP + -0x20));
    if (iVar3 != 0) goto LAB_700643c6;
LAB_7006457b:
    iVar2 = -0x7788ff6a;
  }
  if (piVar8 != (int *)0x0) {
    FUN_70057c00(piVar8);
  }
  LeaveCriticalSection(DAT_70067d24);
LAB_700645d8:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return iVar2;
}


