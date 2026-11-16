
/* ==== FUN_70064156 @ 70064156 ==== 
 * signature: int __stdcall FUN_70064156(void)
 * body: 70064156-700642ef
 */

int FUN_70064156(void)

{
  LPVOID lp;
  bool bVar1;
  LPCRITICAL_SECTION in_EAX;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  SIZE_T SVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int unaff_EBP;
  int *piVar9;
  int *piVar10;
  undefined4 *unaff_FS_OFFSET;
  
  piVar8 = (int *)0x0;
  bVar1 = false;
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  lp = *(LPVOID *)(*(int *)(unaff_EBP + 8) + 4);
  *(LPVOID *)(unaff_EBP + -0x1c) = lp;
  BVar2 = IsBadWritePtr(lp,0x34);
  if ((BVar2 != 0) || (**(int **)(unaff_EBP + -0x1c) != 0x34)) {
    LeaveCriticalSection(DAT_70067d24);
    iVar3 = -0x7788ff7e;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_70064311;
  }
  iVar3 = *(int *)(unaff_EBP + 0xc);
  if (iVar3 == 0) {
    LeaveCriticalSection(DAT_70067d24);
    iVar3 = -0x7ff8ffa9;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_70064311;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  iVar4 = FUN_70062690(*(int *)(unaff_EBP + -0x1c),*(int *)(iVar3 + 8),(int *)(unaff_EBP + -0x24));
  if (iVar4 == 0) {
    iVar3 = -0x7788ff6a;
  }
  else {
    if (*(int *)(iVar3 + 4) == 1) {
      *(undefined4 *)(unaff_EBP + -0x28) = 1;
    }
    else {
      iVar4 = FUN_70062690(*(int *)(unaff_EBP + -0x1c),*(int *)(iVar3 + 4),
                           (int *)(unaff_EBP + -0x28));
      if (iVar4 == 0) {
        iVar3 = -0x7788ff6a;
        goto LAB_700642b5;
      }
    }
    if ((*(uint *)(*(int *)(*(int *)(*(int *)(unaff_EBP + -0x1c) + 0x20) + 0x34) + 4) & 8) == 0) {
      SVar5 = *(int *)(iVar3 + 0x10) + 8;
      *(SIZE_T *)(unaff_EBP + -0x20) = SVar5;
      piVar8 = (int *)FUN_70057b90(SVar5);
      if (piVar8 == (int *)0x0) {
        iVar3 = -0x7ff8fff2;
        goto LAB_700642b5;
      }
      *piVar8 = *(int *)(unaff_EBP + -0x28);
      piVar8[1] = *(int *)(unaff_EBP + -0x24);
      uVar6 = *(uint *)(iVar3 + 0x10);
      piVar9 = *(int **)(iVar3 + 0xc);
      piVar10 = piVar8 + 2;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *piVar10 = *piVar9;
        piVar9 = piVar9 + 1;
        piVar10 = piVar10 + 1;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(char *)piVar10 = (char)*piVar9;
        piVar9 = (int *)((int)piVar9 + 1);
        piVar10 = (int *)((int)piVar10 + 1);
      }
      bVar1 = true;
    }
    else {
      piVar8 = *(int **)(iVar3 + 0xc);
      *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(iVar3 + 0x10);
    }
    EnterCriticalSection(DAT_70067d18);
    iVar3 = -0x7788ff6a;
    uVar6 = FUN_70051860(*(int *)(*(int *)(unaff_EBP + -0x1c) + 0x20),*(uint *)(unaff_EBP + -0x24));
    if (uVar6 != 0) {
      iVar3 = FUN_700536f0(uVar6,piVar8,*(SIZE_T *)(unaff_EBP + -0x20),1,0);
      LeaveCriticalSection(DAT_70067d18);
    }
  }
LAB_700642b5:
  if ((bVar1) && (piVar8 != (int *)0x0)) {
    FUN_70057c00(piVar8);
  }
  LeaveCriticalSection(DAT_70067d24);
LAB_70064311:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return iVar3;
}


