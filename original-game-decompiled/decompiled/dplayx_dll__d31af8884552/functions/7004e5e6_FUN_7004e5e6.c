
/* ==== FUN_7004e5e6 @ 7004e5e6 ==== 
 * signature: uint __stdcall FUN_7004e5e6(void)
 * body: 7004e5e6-7004ea2f
 */

uint FUN_7004e5e6(void)

{
  int *lp;
  short *psVar1;
  int *lp_00;
  LPCRITICAL_SECTION in_EAX;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  int unaff_EBP;
  int *lp_01;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  EnterCriticalSection(in_EAX);
  EnterCriticalSection(DAT_70067d18);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar4 = *(int *)(unaff_EBP + 8);
  lp_01 = (int *)0x0;
  if (iVar4 != 0) {
    lp_01 = *(int **)(iVar4 + 4);
  }
  if (lp_01 == (int *)0x0) {
LAB_7004e640:
    uVar3 = 0x88770082;
  }
  else {
    BVar2 = IsBadWritePtr(lp_01,0xe4);
    if ((BVar2 != 0) || (*lp_01 != 0xe4)) goto LAB_7004e640;
    uVar3 = (lp_01[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)uVar3 < 0) {
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_7004ea5d;
  }
  if (lp_01[0xd] != 0) {
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
    uVar3 = 0x88770005;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_7004ea5d;
  }
  uVar3 = FUN_7004ceb0(iVar4,*(int **)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0x10));
  if ((int)uVar3 < 0) {
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_7004ea5d;
  }
  lp = *(int **)(unaff_EBP + 0x14);
  if (lp != (int *)0x0) {
    if (((*(byte *)(unaff_EBP + 0x10) & 2) != 0) &&
       ((*(byte *)(*(int *)(unaff_EBP + 0xc) + 5) & 1) == 0)) {
      LeaveCriticalSection(DAT_70067d20);
      LeaveCriticalSection(DAT_70067d18);
      uVar3 = 0x80070057;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      goto LAB_7004ea5d;
    }
    if ((*(byte *)(unaff_EBP + 0x10) & 1) != 0) {
      LeaveCriticalSection(DAT_70067d20);
      LeaveCriticalSection(DAT_70067d18);
      uVar3 = 0x80070057;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      goto LAB_7004ea5d;
    }
    if (lp != (int *)0x0) {
      BVar2 = IsBadReadPtr(lp,0x18);
      if ((BVar2 == 0) && (*lp == 0x18)) {
        if (lp[1] != 0) {
          LeaveCriticalSection(DAT_70067d20);
          LeaveCriticalSection(DAT_70067d18);
          uVar3 = 0x88770078;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          goto LAB_7004ea5d;
        }
        psVar1 = (short *)lp[2];
        if (psVar1 != (short *)0x0) {
          iVar4 = FUN_700448b0(psVar1);
          BVar2 = IsBadReadPtr(psVar1,iVar4 * 2);
          if (BVar2 != 0) {
            LeaveCriticalSection(DAT_70067d20);
            LeaveCriticalSection(DAT_70067d18);
            uVar3 = 0x80070057;
            *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
            goto LAB_7004ea5d;
          }
        }
        psVar1 = (short *)lp[3];
        if (psVar1 != (short *)0x0) {
          iVar4 = FUN_700448b0(psVar1);
          BVar2 = IsBadReadPtr(psVar1,iVar4 * 2);
          if (BVar2 != 0) {
            LeaveCriticalSection(DAT_70067d20);
            LeaveCriticalSection(DAT_70067d18);
            uVar3 = 0x80070057;
            *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
            goto LAB_7004ea5d;
          }
        }
        goto LAB_7004e855;
      }
    }
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
    uVar3 = 0x80070057;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_7004ea5d;
  }
LAB_7004e855:
  lp_00 = *(int **)(unaff_EBP + 0x18);
  if (lp_00 == (int *)0x0) {
LAB_7004e9f3:
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    uVar3 = FUN_7004ca20(lp_01,*(undefined4 **)(unaff_EBP + 0xc),0,*(uint *)(unaff_EBP + 0x10),0,
                         (int)lp,lp_00);
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
  }
  else {
    if (((*(byte *)(unaff_EBP + 0x10) & 2) != 0) &&
       ((*(byte *)(*(int *)(unaff_EBP + 0xc) + 5) & 1) == 0)) {
      LeaveCriticalSection(DAT_70067d20);
      LeaveCriticalSection(DAT_70067d18);
      uVar3 = 0x80070057;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      goto LAB_7004ea5d;
    }
    if (lp_00 != (int *)0x0) {
      BVar2 = IsBadReadPtr(lp_00,0x14);
      if ((BVar2 == 0) && (*lp_00 == 0x14)) {
        if (lp_00[1] != 0) {
          LeaveCriticalSection(DAT_70067d20);
          LeaveCriticalSection(DAT_70067d18);
          uVar3 = 0x88770078;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          goto LAB_7004ea5d;
        }
        if (lp_00[2] != 0) {
          iVar4 = FUN_700448b0((short *)lp_00[2]);
          BVar2 = IsBadReadPtr((void *)lp_00[2],iVar4 * 2);
          if (BVar2 != 0) {
            LeaveCriticalSection(DAT_70067d20);
            LeaveCriticalSection(DAT_70067d18);
            uVar3 = 0x80070057;
            *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
            goto LAB_7004ea5d;
          }
        }
        if (lp_00[3] != 0) {
          iVar4 = FUN_700448b0((short *)lp_00[3]);
          BVar2 = IsBadReadPtr((void *)lp_00[3],iVar4 * 2);
          if (BVar2 != 0) {
            LeaveCriticalSection(DAT_70067d20);
            LeaveCriticalSection(DAT_70067d18);
            uVar3 = 0x80070057;
            *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
            goto LAB_7004ea5d;
          }
        }
        if (lp_00[4] != 0) {
          iVar4 = FUN_700448b0((short *)lp_00[4]);
          BVar2 = IsBadReadPtr((void *)lp_00[4],iVar4 * 2);
          if (BVar2 != 0) {
            LeaveCriticalSection(DAT_70067d20);
            LeaveCriticalSection(DAT_70067d18);
            uVar3 = 0x80070057;
            *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
            goto LAB_7004ea5d;
          }
        }
        goto LAB_7004e9f3;
      }
    }
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
    uVar3 = 0x80070057;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
LAB_7004ea5d:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar3;
}


