
/* ==== FUN_70047a96 @ 70047a96 ==== 
 * signature: uint __stdcall FUN_70047a96(void)
 * body: 70047a96-70047c7d
 */

uint FUN_70047a96(void)

{
  uint *lp;
  uint *lp_00;
  LPCRITICAL_SECTION in_EAX;
  BOOL BVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EBP;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  piVar4 = (int *)0x0;
  if (*(int *)(unaff_EBP + 8) != 0) {
    piVar4 = *(int **)(*(int *)(unaff_EBP + 8) + 4);
  }
  if (piVar4 == (int *)0x0) {
LAB_70047ae5:
    uVar2 = 0x88770082;
  }
  else {
    BVar1 = IsBadWritePtr(piVar4,0xe4);
    if ((BVar1 != 0) || (*piVar4 != 0xe4)) goto LAB_70047ae5;
    uVar2 = (piVar4[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)uVar2 < 0) {
    LeaveCriticalSection(DAT_70067d18);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_70047c9f;
  }
  piVar4 = (int *)FUN_70051860((int)piVar4,*(uint *)(unaff_EBP + 0xc));
  if (piVar4 != (int *)0x0) {
    if (piVar4 != (int *)0xffffffff) {
      BVar1 = IsBadWritePtr(piVar4,100);
      if ((BVar1 != 0) || (*piVar4 != 100)) goto LAB_70047b36;
LAB_70047b58:
      lp = *(uint **)(unaff_EBP + 0x14);
      if (lp != (uint *)0x0) {
        BVar1 = IsBadWritePtr(lp,4);
        if ((BVar1 == 0) && (lp_00 = *(uint **)(unaff_EBP + 0x1c), lp_00 != (uint *)0x0)) {
          BVar1 = IsBadWritePtr(lp_00,4);
          if (BVar1 == 0) {
            if (*(int *)(unaff_EBP + 0x10) == 0) {
              *lp = 0;
            }
            if (*(int *)(unaff_EBP + 0x18) == 0) {
              *lp_00 = 0;
            }
            if (*lp != 0) {
              BVar1 = IsBadWritePtr(*(LPVOID *)(unaff_EBP + 0x10),*lp);
              if (BVar1 != 0) {
                LeaveCriticalSection(DAT_70067d18);
                uVar2 = 0x80070057;
                *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                goto LAB_70047c9f;
              }
            }
            if (*lp_00 != 0) {
              BVar1 = IsBadWritePtr(*(LPVOID *)(unaff_EBP + 0x18),*lp_00);
              if (BVar1 != 0) {
                LeaveCriticalSection(DAT_70067d18);
                uVar2 = 0x80070057;
                *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                goto LAB_70047c9f;
              }
            }
            *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
            uVar2 = FUN_70047a20(*(LPSTR *)(unaff_EBP + 0x10),(LPCWSTR)piVar4[3],lp);
            uVar3 = FUN_70047a20(*(LPSTR *)(unaff_EBP + 0x18),(LPCWSTR)piVar4[4],lp_00);
            uVar2 = uVar2 | uVar3;
            LeaveCriticalSection(DAT_70067d18);
            goto LAB_70047c9f;
          }
        }
      }
      LeaveCriticalSection(DAT_70067d18);
      uVar2 = 0x80070057;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      goto LAB_70047c9f;
    }
LAB_70047b36:
    if (piVar4 != (int *)0x0) {
      BVar1 = IsBadWritePtr(piVar4,0x60);
      if ((BVar1 == 0) && (*piVar4 == 0x60)) goto LAB_70047b58;
    }
  }
  LeaveCriticalSection(DAT_70067d18);
  uVar2 = 0x88770096;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
LAB_70047c9f:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}


