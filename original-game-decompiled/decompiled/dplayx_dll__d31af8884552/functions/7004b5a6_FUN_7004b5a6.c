
/* ==== FUN_7004b5a6 @ 7004b5a6 ==== 
 * signature: uint __stdcall FUN_7004b5a6(void)
 * body: 7004b5a6-7004b77b
 */

uint FUN_7004b5a6(void)

{
  UINT_PTR *lp;
  LPCRITICAL_SECTION in_EAX;
  BOOL BVar1;
  uint uVar2;
  int *lp_00;
  int unaff_EBP;
  int *lp_01;
  undefined4 *unaff_FS_OFFSET;
  
  lp_00 = (int *)0x0;
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  lp_01 = (int *)0x0;
  if (*(int *)(unaff_EBP + 8) != 0) {
    lp_01 = *(int **)(*(int *)(unaff_EBP + 8) + 4);
  }
  if (((lp_01 == (int *)0x0) || (BVar1 = IsBadWritePtr(lp_01,0xe4), BVar1 != 0)) || (*lp_01 != 0xe4)
     ) {
    uVar2 = 0x88770082;
  }
  else {
    uVar2 = (lp_01[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)uVar2 < 0) {
    LeaveCriticalSection(DAT_70067d18);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_7004b79d;
  }
  if ((*(int *)(unaff_EBP + 0xc) != 0) &&
     (((lp_00 = (int *)FUN_70051860((int)lp_01,*(uint *)(unaff_EBP + 0xc)), lp_00 == (int *)0x0 ||
       (lp_00 == (int *)0xffffffff)) ||
      ((BVar1 = IsBadWritePtr(lp_00,100), BVar1 != 0 || (*lp_00 != 100)))))) {
    LeaveCriticalSection(DAT_70067d18);
    uVar2 = 0x88770096;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_7004b79d;
  }
  lp = *(UINT_PTR **)(unaff_EBP + 0x14);
  if ((lp == (UINT_PTR *)0x0) || (BVar1 = IsBadWritePtr(lp,4), BVar1 != 0)) {
    LeaveCriticalSection(DAT_70067d18);
    uVar2 = 0x80070057;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_7004b79d;
  }
  if (*(int *)(unaff_EBP + 0x10) == 0) {
    *lp = 0;
  }
  if ((*lp != 0) && (BVar1 = IsBadWritePtr(*(LPVOID *)(unaff_EBP + 0x10),*lp), BVar1 != 0)) {
    LeaveCriticalSection(DAT_70067d18);
    uVar2 = 0x80070057;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_7004b79d;
  }
  if ((*(byte *)((int)lp_01 + 0xd) & 2) != 0) {
    LeaveCriticalSection(DAT_70067d18);
    uVar2 = 0x80004001;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_7004b79d;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(unaff_EBP + 0xc) == 0) {
    if (*(int *)(lp_01[4] + 0x4c) == 0) {
LAB_7004b74d:
      uVar2 = 0x80004001;
    }
    else {
      *(UINT_PTR **)(unaff_EBP + -0x40) = lp;
      *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + 0x10);
      *(int *)(unaff_EBP + -0x3c) = lp_01[0x30];
      uVar2 = (**(code **)(lp_01[4] + 0x4c))(unaff_EBP + -0x44);
    }
  }
  else {
    if (*(int *)(lp_01[4] + 0x2c) == 0) goto LAB_7004b74d;
    *(int *)(unaff_EBP + -0x58) = lp_00[0xd];
    *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(unaff_EBP + 0x10);
    *(UINT_PTR **)(unaff_EBP + -0x4c) = lp;
    *(int *)(unaff_EBP + -0x54) = lp_00[1];
    *(int *)(unaff_EBP + -0x48) = lp_01[0x30];
    uVar2 = (**(code **)(lp_01[4] + 0x2c))(unaff_EBP + -0x58);
  }
  LeaveCriticalSection(DAT_70067d18);
LAB_7004b79d:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}


