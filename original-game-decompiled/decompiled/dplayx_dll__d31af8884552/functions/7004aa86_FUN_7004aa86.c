
/* ==== FUN_7004aa86 @ 7004aa86 ==== 
 * signature: uint __stdcall FUN_7004aa86(void)
 * body: 7004aa86-7004abb9
 */

uint FUN_7004aa86(void)

{
  LPCRITICAL_SECTION in_EAX;
  BOOL BVar1;
  uint uVar2;
  int *lp;
  int *lp_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  EnterCriticalSection(in_EAX);
  EnterCriticalSection(DAT_70067d18);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  lp_00 = (int *)0x0;
  if (*(int *)(unaff_EBP + 8) != 0) {
    lp_00 = *(int **)(*(int *)(unaff_EBP + 8) + 4);
  }
  if (((lp_00 == (int *)0x0) || (BVar1 = IsBadWritePtr(lp_00,0xe4), BVar1 != 0)) || (*lp_00 != 0xe4)
     ) {
    uVar2 = 0x88770082;
  }
  else {
    uVar2 = (lp_00[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)uVar2 < 0) {
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  else {
    lp = (int *)FUN_70051860((int)lp_00,*(uint *)(unaff_EBP + 0xc));
    if (((lp == (int *)0x0) || (lp == (int *)0xffffffff)) ||
       ((BVar1 = IsBadWritePtr(lp,100), BVar1 != 0 || (*lp != 100)))) {
      LeaveCriticalSection(DAT_70067d20);
      LeaveCriticalSection(DAT_70067d18);
      uVar2 = 0x88770096;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      if ((lp[1] & 8U) == 0) {
        LeaveCriticalSection(DAT_70067d20);
        LeaveCriticalSection(DAT_70067d18);
        uVar2 = 0x8877000a;
      }
      else {
        uVar2 = FUN_7004a920((int)lp_00,lp,1);
        LeaveCriticalSection(DAT_70067d20);
        LeaveCriticalSection(DAT_70067d18);
      }
    }
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}


