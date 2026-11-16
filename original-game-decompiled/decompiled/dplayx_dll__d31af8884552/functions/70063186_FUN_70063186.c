
/* ==== FUN_70063186 @ 70063186 ==== 
 * signature: uint __stdcall FUN_70063186(void)
 * body: 70063186-700633f5
 */

uint FUN_70063186(void)

{
  int *lp;
  uint uVar1;
  undefined4 *puVar2;
  LPCRITICAL_SECTION in_EAX;
  BOOL BVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_EBP;
  uint uVar6;
  undefined4 *unaff_FS_OFFSET;
  
  uVar6 = 0;
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  lp = *(int **)(*(int *)(unaff_EBP + 8) + 4);
  BVar3 = IsBadWritePtr(lp,0x34);
  if ((BVar3 != 0) || (*lp != 0x34)) {
    LeaveCriticalSection(DAT_70067d24);
    uVar6 = 0x88770082;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_70063417;
  }
  if (*(int *)(unaff_EBP + 0xc) == 0) {
    LeaveCriticalSection(DAT_70067d24);
    uVar6 = 0x80070057;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_70063417;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  iVar4 = FUN_70062690((int)lp,*(int *)(*(int *)(unaff_EBP + 0xc) + 8),(int *)(unaff_EBP + -0x20));
  if (iVar4 == 0) {
    LeaveCriticalSection(DAT_70067d24);
    uVar6 = 0x8877009b;
    goto LAB_70063417;
  }
  uVar1 = *(uint *)(*(int *)(unaff_EBP + 0xc) + 0x10);
  if ((uVar1 & 0x200) != 0) {
    uVar6 = 0x200;
  }
  if ((uVar1 & 0x100) != 0) {
    uVar6 = uVar6 | 0x80;
  }
  EnterCriticalSection(DAT_70067d18);
  iVar4 = FUN_70062690((int)lp,*(int *)(*(int *)(unaff_EBP + 0xc) + 0xc),(int *)(unaff_EBP + -0x1c))
  ;
  if (iVar4 == 0) {
    uVar6 = FUN_70062710((int)lp,(undefined4 *)(unaff_EBP + -0x1c),
                         *(int *)(*(int *)(unaff_EBP + 0xc) + 0x14),0,(undefined4 *)0x0,0,uVar6,
                         *(int *)(*(int *)(unaff_EBP + 0xc) + 0xc));
    if (-1 < (int)uVar6) {
      *(undefined4 *)(unaff_EBP + -0x24) = 1;
      goto LAB_7006327f;
    }
  }
  else {
LAB_7006327f:
    uVar6 = FUN_70051830(lp[8],*(uint *)(unaff_EBP + -0x20));
    if (uVar6 == 0) {
      uVar6 = 0x8877009b;
    }
    else {
      puVar5 = (undefined4 *)FUN_70051860(lp[8],*(uint *)(unaff_EBP + -0x1c));
      if (puVar5 == (undefined4 *)0x0) {
        uVar6 = 0x88770096;
      }
      else {
        for (puVar2 = *(undefined4 **)(uVar6 + 0x48); puVar2 != (undefined4 *)0x0;
            puVar2 = (undefined4 *)*puVar2) {
          if ((undefined4 *)puVar2[1] == puVar5) {
            uVar6 = 0;
            goto LAB_700633c0;
          }
        }
        uVar6 = FUN_70048ca0(*(int *)(lp[8] + 4),*(uint *)(unaff_EBP + -0x20),
                             *(uint *)(unaff_EBP + -0x1c),0);
        if ((int)uVar6 < 0) {
          if (*(int *)(unaff_EBP + -0x24) != 0) {
            FUN_7004a920(lp[8],puVar5,0);
            FUN_70062620((int)lp,*(int *)(*(int *)(unaff_EBP + 0xc) + 0xc));
          }
        }
        else {
          uVar6 = FUN_70051830(lp[8],0);
          if (uVar6 == 0) {
            uVar6 = 0x8877009b;
          }
          else {
            if (*(int *)(unaff_EBP + -0x24) != 0) {
              puVar5 = (undefined4 *)(unaff_EBP + -0x68);
              for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar5 = 0;
                puVar5 = puVar5 + 1;
              }
              *(undefined4 *)(unaff_EBP + -0x5c) = *(undefined4 *)(unaff_EBP + -0x1c);
              *(undefined4 *)(unaff_EBP + -0x68) = 0x79616c70;
              *(undefined4 *)(unaff_EBP + -100) = 0x70008;
              FUN_700538e0(lp[8],uVar6,(int *)(unaff_EBP + -0x68),0x1c,0,0);
            }
            puVar5 = (undefined4 *)(unaff_EBP + -0x4c);
            for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar5 = 0;
              puVar5 = puVar5 + 1;
            }
            *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(unaff_EBP + -0x1c);
            *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(unaff_EBP + -0x20);
            *(undefined4 *)(unaff_EBP + -0x4c) = 0x79616c70;
            *(undefined4 *)(unaff_EBP + -0x48) = 0x7000d;
            uVar6 = FUN_700538e0(lp[8],uVar6,(int *)(unaff_EBP + -0x4c),0x1c,0,0);
          }
        }
      }
    }
  }
LAB_700633c0:
  LeaveCriticalSection(DAT_70067d18);
  LeaveCriticalSection(DAT_70067d24);
LAB_70063417:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar6;
}


