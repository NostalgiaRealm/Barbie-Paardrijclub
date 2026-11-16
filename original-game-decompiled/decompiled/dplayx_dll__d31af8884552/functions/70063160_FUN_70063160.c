
/* ==== FUN_70063160 @ 70063160 ==== 
 * signature: uint __stdcall FUN_70063160(int param_1, int param_2)
 * body: 70063160-70063185
 */

uint FUN_70063160(int param_1,int param_2)

{
  int *lp;
  undefined4 *puVar1;
  BOOL BVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *unaff_FS_OFFSET;
  int aiStack_6c [7];
  int aiStack_50 [4];
  uint uStack_40;
  int iStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_70066990;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffff88;
  uVar5 = 0;
  iStack_28 = 0;
  EnterCriticalSection(DAT_70067d24);
  uStack_8 = 0;
  lp = *(int **)(param_1 + 4);
  BVar2 = IsBadWritePtr(lp,0x34);
  if ((BVar2 != 0) || (*lp != 0x34)) {
    LeaveCriticalSection(DAT_70067d24);
    uVar5 = 0x88770082;
    goto LAB_70063417;
  }
  if (param_2 == 0) {
    LeaveCriticalSection(DAT_70067d24);
    uVar5 = 0x80070057;
    goto LAB_70063417;
  }
  uStack_8 = 0xffffffff;
  iVar3 = FUN_70062690((int)lp,*(int *)(param_2 + 8),(int *)&uStack_24);
  if (iVar3 == 0) {
    LeaveCriticalSection(DAT_70067d24);
    uVar5 = 0x8877009b;
    goto LAB_70063417;
  }
  if ((*(uint *)(param_2 + 0x10) & 0x200) != 0) {
    uVar5 = 0x200;
  }
  if ((*(uint *)(param_2 + 0x10) & 0x100) != 0) {
    uVar5 = uVar5 | 0x80;
  }
  EnterCriticalSection(DAT_70067d18);
  iVar3 = FUN_70062690((int)lp,*(int *)(param_2 + 0xc),(int *)&uStack_20);
  if (iVar3 == 0) {
    uVar5 = FUN_70062710((int)lp,&uStack_20,*(int *)(param_2 + 0x14),0,(undefined4 *)0x0,0,uVar5,
                         *(int *)(param_2 + 0xc));
    if (-1 < (int)uVar5) {
      iStack_28 = 1;
      goto LAB_7006327f;
    }
  }
  else {
LAB_7006327f:
    uVar5 = FUN_70051830(lp[8],uStack_24);
    if (uVar5 == 0) {
      uVar5 = 0x8877009b;
    }
    else {
      puVar4 = (undefined4 *)FUN_70051860(lp[8],uStack_20);
      if (puVar4 == (undefined4 *)0x0) {
        uVar5 = 0x88770096;
      }
      else {
        for (puVar1 = *(undefined4 **)(uVar5 + 0x48); puVar1 != (undefined4 *)0x0;
            puVar1 = (undefined4 *)*puVar1) {
          if ((undefined4 *)puVar1[1] == puVar4) {
            uVar5 = 0;
            goto LAB_700633c0;
          }
        }
        uVar5 = FUN_70048ca0(*(int *)(lp[8] + 4),uStack_24,uStack_20,0);
        if ((int)uVar5 < 0) {
          if (iStack_28 != 0) {
            FUN_7004a920(lp[8],puVar4,0);
            FUN_70062620((int)lp,*(int *)(param_2 + 0xc));
          }
        }
        else {
          uVar5 = FUN_70051830(lp[8],0);
          if (uVar5 == 0) {
            uVar5 = 0x8877009b;
          }
          else {
            if (iStack_28 != 0) {
              piVar6 = aiStack_6c;
              for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
                *piVar6 = 0;
                piVar6 = piVar6 + 1;
              }
              aiStack_6c[3] = uStack_20;
              aiStack_6c[0] = 0x79616c70;
              aiStack_6c[1] = 0x70008;
              FUN_700538e0(lp[8],uVar5,aiStack_6c,0x1c,0,0);
            }
            piVar6 = aiStack_50;
            for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
              *piVar6 = 0;
              piVar6 = piVar6 + 1;
            }
            aiStack_50[3] = uStack_20;
            uStack_40 = uStack_24;
            aiStack_50[0] = 0x79616c70;
            aiStack_50[1] = 0x7000d;
            uVar5 = FUN_700538e0(lp[8],uVar5,aiStack_50,0x1c,0,0);
          }
        }
      }
    }
  }
LAB_700633c0:
  LeaveCriticalSection(DAT_70067d18);
  LeaveCriticalSection(DAT_70067d24);
LAB_70063417:
  *unaff_FS_OFFSET = uStack_14;
  return uVar5;
}


