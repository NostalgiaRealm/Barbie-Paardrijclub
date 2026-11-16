
/* ==== FUN_70063456 @ 70063456 ==== 
 * signature: uint __stdcall FUN_70063456(void)
 * body: 70063456-700635af
 */

uint FUN_70063456(void)

{
  int *lp;
  LPCRITICAL_SECTION lpCriticalSection;
  LPCRITICAL_SECTION in_EAX;
  BOOL BVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_EBP;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *unaff_FS_OFFSET;
  
  uVar5 = 0;
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  lp = *(int **)(*(int *)(unaff_EBP + 8) + 4);
  BVar1 = IsBadWritePtr(lp,0x34);
  if ((BVar1 == 0) && (*lp == 0x34)) {
    iVar4 = *(int *)(unaff_EBP + 0xc);
    if (iVar4 == 0) {
      LeaveCriticalSection(DAT_70067d24);
      uVar5 = 0x80070057;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      if ((*(uint *)(iVar4 + 0x18) & 0x800) != 0) {
        uVar5 = 0x100;
      }
      iVar2 = FUN_70062690((int)lp,*(int *)(iVar4 + 8),(int *)(unaff_EBP + -0x1c));
      if (iVar2 == 0) {
        uVar5 = FUN_7005e050((int)lp,(undefined4 *)(unaff_EBP + -0x1c),*(int *)(iVar4 + 0xc),
                             (undefined4 *)0x0,0,uVar5,*(int *)(iVar4 + 8),0);
        if ((int)uVar5 < 0) {
          LeaveCriticalSection(DAT_70067d24);
        }
        else {
          puVar6 = (undefined4 *)(unaff_EBP + -0x44);
          for (iVar4 = 7; lpCriticalSection = DAT_70067d18, iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar6 = 0;
            puVar6 = puVar6 + 1;
          }
          *(undefined4 *)(unaff_EBP + -0x38) = *(undefined4 *)(unaff_EBP + -0x1c);
          *(undefined4 *)(unaff_EBP + -0x44) = 0x79616c70;
          *(undefined4 *)(unaff_EBP + -0x40) = 0x70009;
          EnterCriticalSection(lpCriticalSection);
          uVar5 = 0x8877009b;
          uVar3 = FUN_70051830(lp[8],0);
          if (uVar3 != 0) {
            uVar5 = FUN_700538e0(lp[8],uVar3,(int *)(unaff_EBP + -0x44),0x1c,0,0);
          }
          LeaveCriticalSection(DAT_70067d18);
          LeaveCriticalSection(DAT_70067d24);
        }
      }
      else {
        LeaveCriticalSection(DAT_70067d24);
        uVar5 = 0;
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d24);
    uVar5 = 0x88770082;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar5;
}


