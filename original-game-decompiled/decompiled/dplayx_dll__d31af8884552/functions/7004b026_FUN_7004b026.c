
/* ==== FUN_7004b026 @ 7004b026 ==== 
 * signature: uint __stdcall FUN_7004b026(void)
 * body: 7004b026-7004b0da
 */

uint FUN_7004b026(void)

{
  int iVar1;
  LPCRITICAL_SECTION in_EAX;
  BOOL BVar2;
  uint uVar3;
  uint uVar4;
  int unaff_EBP;
  int *lp;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  lp = (int *)0x0;
  if (*(int *)(unaff_EBP + 8) != 0) {
    lp = *(int **)(*(int *)(unaff_EBP + 8) + 4);
  }
  if (lp != (int *)0x0) {
    BVar2 = IsBadWritePtr(lp,0xe4);
    if ((BVar2 == 0) && (*lp == 0xe4)) {
      uVar3 = (lp[3] << 0x19) >> 0x1f & 0x88770140;
      goto LAB_7004b07a;
    }
  }
  uVar3 = 0x88770082;
LAB_7004b07a:
  if ((int)uVar3 < 0) {
    LeaveCriticalSection(DAT_70067d18);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  else {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    iVar1 = lp[0xd];
    if (iVar1 == 0) {
      LeaveCriticalSection(DAT_70067d18);
      uVar3 = 0x887700dc;
    }
    else {
      if (*(int *)(unaff_EBP + 0xc) == 0) {
        uVar4 = *(uint *)(iVar1 + 4) | 1;
      }
      else {
        uVar4 = *(uint *)(iVar1 + 4) & 0xfffffffe;
      }
      *(uint *)(iVar1 + 4) = uVar4;
      LeaveCriticalSection(DAT_70067d18);
    }
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar3;
}


