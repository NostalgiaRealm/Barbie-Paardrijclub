
/* ==== FUN_7004b416 @ 7004b416 ==== 
 * signature: undefined4 __stdcall FUN_7004b416(void)
 * body: 7004b416-7004b549
 */

undefined4 FUN_7004b416(void)

{
  uint uVar1;
  int iVar2;
  LPCRITICAL_SECTION in_EAX;
  BOOL BVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_EBP;
  int *lp;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  lp = (int *)0x0;
  if (*(int *)(unaff_EBP + 8) != 0) {
    lp = *(int **)(*(int *)(unaff_EBP + 8) + 4);
  }
  if (((lp == (int *)0x0) || (BVar3 = IsBadWritePtr(lp,0xe4), BVar3 != 0)) || (*lp != 0xe4)) {
    *(undefined4 *)(unaff_EBP + -0x1c) = 0x88770082;
  }
  else {
    *(uint *)(unaff_EBP + -0x1c) = (lp[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if (*(int *)(unaff_EBP + -0x1c) < 0) {
    LeaveCriticalSection(DAT_70067d18);
    uVar5 = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  else {
    uVar1 = *(uint *)(unaff_EBP + 0xc);
    if ((uVar1 == 0) ||
       (((piVar4 = (int *)FUN_70051860((int)lp,uVar1), piVar4 != (int *)0x0 &&
         (piVar4 != (int *)0xffffffff)) &&
        ((BVar3 = IsBadWritePtr(piVar4,100), BVar3 == 0 && (*piVar4 == 100)))))) {
      piVar4 = *(int **)(unaff_EBP + 0x10);
      if ((piVar4 == (int *)0x0) || (BVar3 = IsBadWritePtr(piVar4,4), BVar3 != 0)) {
        LeaveCriticalSection(DAT_70067d18);
        uVar5 = 0x80070057;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      }
      else {
        *piVar4 = 0;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        if (uVar1 == 0) {
          *piVar4 = lp[0xf];
        }
        else {
          for (iVar2 = lp[0xe]; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x10)) {
            if (*(uint *)(iVar2 + 0xc) == uVar1) {
              *piVar4 = *piVar4 + 1;
            }
          }
        }
        LeaveCriticalSection(DAT_70067d18);
        uVar5 = *(undefined4 *)(unaff_EBP + -0x1c);
      }
    }
    else {
      LeaveCriticalSection(DAT_70067d18);
      uVar5 = 0x88770096;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar5;
}


