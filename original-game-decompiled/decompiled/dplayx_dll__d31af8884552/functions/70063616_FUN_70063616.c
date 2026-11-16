
/* ==== FUN_70063616 @ 70063616 ==== 
 * signature: uint __stdcall FUN_70063616(void)
 * body: 70063616-700637d1
 */

uint FUN_70063616(void)

{
  int *lp;
  LPCRITICAL_SECTION in_EAX;
  BOOL BVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int unaff_EBP;
  uint uVar6;
  undefined4 *unaff_FS_OFFSET;
  
  uVar6 = 0;
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  lp = *(int **)(*(int *)(unaff_EBP + 8) + 4);
  BVar1 = IsBadWritePtr(lp,0x34);
  if ((BVar1 == 0) && (*lp == 0x34)) {
    iVar5 = *(int *)(unaff_EBP + 0xc);
    if (iVar5 == 0) {
      LeaveCriticalSection(DAT_70067d24);
      uVar6 = 0x80070057;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      iVar2 = FUN_70062690((int)lp,*(int *)(iVar5 + 8),(int *)(unaff_EBP + -0x20));
      if (iVar2 == 0) {
        LeaveCriticalSection(DAT_70067d24);
        uVar6 = 0x8877009b;
      }
      else {
        EnterCriticalSection(DAT_70067d18);
        iVar2 = FUN_70062690((int)lp,*(int *)(iVar5 + 0xc),(int *)(unaff_EBP + -0x1c));
        if (iVar2 == 0) {
          if ((*(uint *)(iVar5 + 0x14) & 0x800) != 0) {
            uVar6 = 0x100;
          }
          uVar6 = FUN_7005e050((int)lp,(undefined4 *)(unaff_EBP + -0x1c),*(int *)(iVar5 + 0x10),
                               (undefined4 *)0x0,0,uVar6,*(int *)(iVar5 + 0xc),
                               *(undefined4 *)(unaff_EBP + -0x20));
          if (-1 < (int)uVar6) {
            uVar6 = FUN_70048930(*(int *)(lp[8] + 4),*(uint *)(unaff_EBP + -0x20),
                                 *(uint *)(unaff_EBP + -0x1c),*(uint *)(iVar5 + 0x14),0);
            if ((int)uVar6 < 0) {
              puVar3 = (undefined4 *)FUN_70051830(lp[8],*(uint *)(unaff_EBP + -0x1c));
              FUN_7004acc0(lp[8],puVar3,0);
              FUN_70062620((int)lp,*(int *)(iVar5 + 0xc));
            }
            else {
              puVar3 = (undefined4 *)(unaff_EBP + -0x48);
              for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
                *puVar3 = 0;
                puVar3 = puVar3 + 1;
              }
              *(undefined4 *)(unaff_EBP + -0x48) = 0x79616c70;
              *(undefined4 *)(unaff_EBP + -0x44) = 0x70009;
              uVar6 = 0x8877009b;
              *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(unaff_EBP + -0x1c);
              uVar4 = FUN_70051830(lp[8],0);
              if (uVar4 != 0) {
                uVar6 = FUN_700538e0(lp[8],uVar4,(int *)(unaff_EBP + -0x48),0x1c,0,0);
              }
            }
          }
        }
        else {
          uVar6 = 0;
        }
        LeaveCriticalSection(DAT_70067d18);
        LeaveCriticalSection(DAT_70067d24);
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d24);
    uVar6 = 0x88770082;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar6;
}


