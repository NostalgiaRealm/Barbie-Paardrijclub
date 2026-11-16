
/* ==== FUN_7004aeb6 @ 7004aeb6 ==== 
 * signature: uint __stdcall FUN_7004aeb6(void)
 * body: 7004aeb6-7004afbe
 */

uint FUN_7004aeb6(void)

{
  LPCRITICAL_SECTION in_EAX;
  BOOL BVar1;
  uint uVar2;
  int *lp;
  int unaff_EBP;
  int *lp_00;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  EnterCriticalSection(in_EAX);
  EnterCriticalSection(DAT_70067d18);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  lp_00 = (int *)0x0;
  if (*(int *)(unaff_EBP + 8) != 0) {
    lp_00 = *(int **)(*(int *)(unaff_EBP + 8) + 4);
  }
  if (lp_00 == (int *)0x0) {
LAB_7004af10:
    uVar2 = 0x88770082;
  }
  else {
    BVar1 = IsBadWritePtr(lp_00,0xe4);
    if ((BVar1 != 0) || (*lp_00 != 0xe4)) goto LAB_7004af10;
    uVar2 = (lp_00[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)uVar2 < 0) {
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  else {
    uVar2 = *(uint *)(unaff_EBP + 0xc);
    lp = (int *)FUN_70051830((int)lp_00,uVar2);
    if (lp != (int *)0x0) {
      BVar1 = IsBadWritePtr(lp,0x60);
      if (((BVar1 == 0) && (*lp == 0x60)) && (uVar2 != 0)) {
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        uVar2 = FUN_7004acc0((int)lp_00,lp,1);
        LeaveCriticalSection(DAT_70067d20);
        LeaveCriticalSection(DAT_70067d18);
        goto LAB_7004afec;
      }
    }
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
    uVar2 = 0x8877009b;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
LAB_7004afec:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}


