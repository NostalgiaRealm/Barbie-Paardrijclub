
/* ==== FUN_700475a9 @ 700475a9 ==== 
 * signature: uint __stdcall FUN_700475a9(void)
 * body: 700475a9-7004780e
 */

uint FUN_700475a9(void)

{
  int *lp;
  undefined4 *puVar1;
  int iVar2;
  LPCRITICAL_SECTION in_EAX;
  BOOL BVar3;
  uint uVar4;
  int unaff_EBP;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  
  iVar5 = 1;
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  EnterCriticalSection(in_EAX);
  EnterCriticalSection(DAT_70067d18);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(unaff_EBP + 8) == 0) {
    *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 4);
  }
  if (((*(int *)(unaff_EBP + -0x1c) == 0) ||
      (BVar3 = IsBadWritePtr(*(LPVOID *)(unaff_EBP + -0x1c),0xe4), BVar3 != 0)) ||
     (**(int **)(unaff_EBP + -0x1c) != 0xe4)) {
    uVar4 = 0x88770082;
  }
  else {
    uVar4 = (*(int *)(*(int *)(unaff_EBP + -0x1c) + 0xc) << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)uVar4 < 0) {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  else {
    lp = *(int **)(unaff_EBP + 0xc);
    if (((lp == (int *)0x0) || (BVar3 = IsBadReadPtr(lp,0x7c), BVar3 != 0)) || (*lp != 0x7c)) {
      LeaveCriticalSection(DAT_70067d18);
      LeaveCriticalSection(DAT_70067d20);
      uVar4 = 0x80070057;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else {
      puVar1 = (undefined4 *)lp[5];
      if (puVar1 != (undefined4 *)0x0) {
        *(undefined4 *)(unaff_EBP + -0x38) = *puVar1;
        *(undefined4 *)(unaff_EBP + -0x34) = puVar1[1];
        *(undefined4 *)(unaff_EBP + -0x30) = puVar1[2];
        *(undefined4 *)(unaff_EBP + -0x2c) = puVar1[3];
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_70047510((undefined4 *)(unaff_EBP + -0xd8),(int)lp);
      *(undefined4 *)(unaff_EBP + -0xd0) = *(undefined4 *)(unaff_EBP + -0x38);
      *(undefined4 *)(unaff_EBP + -0xcc) = *(undefined4 *)(unaff_EBP + -0x34);
      *(undefined4 *)(unaff_EBP + -200) = *(undefined4 *)(unaff_EBP + -0x30);
      *(undefined4 *)(unaff_EBP + -0xc4) = *(undefined4 *)(unaff_EBP + -0x2c);
      uVar4 = FUN_70045990((undefined4 *)(unaff_EBP + -0x88),(undefined4 *)(unaff_EBP + -0xd8));
      if ((int)uVar4 < 0) {
        LeaveCriticalSection(DAT_70067d18);
        LeaveCriticalSection(DAT_70067d20);
      }
      else {
        do {
          uVar4 = FUN_700504d0(*(int *)(unaff_EBP + 8),(int *)(unaff_EBP + -0x88),
                               *(int *)(unaff_EBP + 0x10),*(FARPROC *)(unaff_EBP + 0x14),
                               *(uint *)(unaff_EBP + 0x1c));
          if ((int)uVar4 < 0) {
            FUN_70045920(unaff_EBP + -0x88,0);
            LeaveCriticalSection(DAT_70067d18);
            LeaveCriticalSection(DAT_70067d20);
            goto LAB_7004783c;
          }
          for (iVar2 = *(int *)(*(int *)(unaff_EBP + -0x1c) + 0xe0); iVar2 != 0;
              iVar2 = *(int *)(iVar2 + 0x54)) {
            if (iVar5 == 0) goto LAB_70047784;
            FUN_70047380((undefined4 *)(unaff_EBP + -0x154),iVar2);
            uVar4 = FUN_70047430((int)lp,unaff_EBP + -0x154,*(uint *)(unaff_EBP + 0x1c));
            if (-1 < (int)uVar4) {
              iVar5 = (**(code **)(unaff_EBP + 0x14))
                                (unaff_EBP + -0x154,*(undefined4 *)(unaff_EBP + 0x18),
                                 unaff_EBP + 0x10,0);
            }
          }
          if (iVar5 == 0) break;
          iVar5 = (**(code **)(unaff_EBP + 0x14))
                            (0,*(undefined4 *)(unaff_EBP + 0x18),unaff_EBP + 0x10,1);
LAB_70047784:
        } while (iVar5 != 0);
        FUN_70045920(unaff_EBP + -0x88,0);
        LeaveCriticalSection(DAT_70067d18);
        LeaveCriticalSection(DAT_70067d20);
        uVar4 = 0;
      }
    }
  }
LAB_7004783c:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar4;
}


