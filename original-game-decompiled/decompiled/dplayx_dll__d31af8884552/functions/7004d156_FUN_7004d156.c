
/* ==== FUN_7004d156 @ 7004d156 ==== 
 * signature: uint __stdcall FUN_7004d156(void)
 * body: 7004d156-7004d2b7
 */

uint FUN_7004d156(void)

{
  int *piVar1;
  bool bVar2;
  LPCRITICAL_SECTION in_EAX;
  BOOL BVar3;
  uint uVar4;
  undefined3 extraout_var;
  int *lp;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  EnterCriticalSection(in_EAX);
  EnterCriticalSection(DAT_70067d18);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  lp = (int *)0x0;
  if (*(int *)(unaff_EBP + 8) != 0) {
    lp = *(int **)(*(int *)(unaff_EBP + 8) + 4);
  }
  if (lp != (int *)0x0) {
    BVar3 = IsBadWritePtr(lp,0xe4);
    if ((BVar3 == 0) && (*lp == 0xe4)) {
      uVar4 = (lp[3] << 0x19) >> 0x1f & 0x88770140;
      goto LAB_7004d1b6;
    }
  }
  uVar4 = 0x88770082;
LAB_7004d1b6:
  if ((int)uVar4 < 0) {
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  else if (lp[0xd] == 0) {
    piVar1 = *(int **)(unaff_EBP + 0xc);
    uVar4 = FUN_7004ceb0(*(undefined4 *)(unaff_EBP + 8),piVar1,*(uint *)(unaff_EBP + 0x10));
    if ((int)uVar4 < 0) {
      LeaveCriticalSection(DAT_70067d20);
      LeaveCriticalSection(DAT_70067d18);
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      uVar4 = FUN_7004ca20(lp,piVar1,0,*(uint *)(unaff_EBP + 0x10),0,0,(undefined4 *)0x0);
      if (uVar4 == 0x887700dc) {
        bVar2 = FUN_7004d010((int)lp,piVar1);
        if (CONCAT31(extraout_var,bVar2) != 0) {
          uVar4 = FUN_7004ca20(lp,piVar1,0,*(uint *)(unaff_EBP + 0x10),0,0,(undefined4 *)0x0);
        }
      }
      LeaveCriticalSection(DAT_70067d20);
      LeaveCriticalSection(DAT_70067d18);
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
    uVar4 = 0x88770005;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar4;
}


