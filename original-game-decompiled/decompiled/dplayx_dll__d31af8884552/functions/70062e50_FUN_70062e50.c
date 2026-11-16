
/* ==== FUN_70062e50 @ 70062e50 ==== 
 * signature: uint __stdcall FUN_70062e50(int param_1, int param_2)
 * body: 70062e50-7006312a
 */

uint FUN_70062e50(int param_1,int param_2)

{
  int *lp;
  BOOL BVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *unaff_FS_OFFSET;
  int local_78 [4];
  uint local_68;
  undefined4 local_5c [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066980;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff7c;
  local_28 = 0;
  local_2c = 0;
  EnterCriticalSection(DAT_70067d24);
  local_8 = 0;
  lp = *(int **)(param_1 + 4);
  BVar1 = IsBadWritePtr(lp,0x34);
  if ((BVar1 == 0) && (*lp == 0x34)) {
    if (param_2 == 0) {
      LeaveCriticalSection(DAT_70067d24);
      uVar2 = 0x80070057;
    }
    else {
      local_8 = 0xffffffff;
      iVar3 = FUN_70062690((int)lp,*(int *)(param_2 + 8),(int *)&local_24);
      if (iVar3 == 0) {
        LeaveCriticalSection(DAT_70067d24);
        uVar2 = 0x8877009b;
      }
      else {
        iVar3 = FUN_70062690((int)lp,*(int *)(param_2 + 0xc),(int *)&local_20);
        if (iVar3 == 0) {
          iVar3 = FUN_70062690((int)lp,*(int *)(param_2 + 0x10),&local_2c);
          if (iVar3 == 0) {
            FUN_70062dd0((int)lp,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8));
            LeaveCriticalSection(DAT_70067d24);
            uVar2 = 0x8877009b;
            goto LAB_7006314c;
          }
          puVar5 = local_5c;
          for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = 0;
            puVar5 = puVar5 + 1;
          }
          local_5c[0] = 0x18;
          local_5c[2] = *(undefined4 *)(param_2 + 0x10);
          local_5c[3] = *(undefined4 *)(param_2 + 0xc);
          local_4c = *(undefined4 *)(param_2 + 0x14);
          local_48 = *(undefined4 *)(param_2 + 0x18);
          uVar2 = FUN_700635f0(lp[1],(int)local_5c);
          if ((int)uVar2 < 0) {
            LeaveCriticalSection(DAT_70067d24);
            goto LAB_7006314c;
          }
          local_28 = 1;
        }
        iVar3 = FUN_70062690((int)lp,*(int *)(param_2 + 0xc),(int *)&local_20);
        if (iVar3 == 0) {
          LeaveCriticalSection(DAT_70067d24);
          uVar2 = 0x8877009b;
        }
        else {
          EnterCriticalSection(DAT_70067d18);
          uVar2 = FUN_70051830(lp[8],local_24);
          if (uVar2 == 0) {
            uVar2 = 0x8877009b;
          }
          else {
            uVar4 = FUN_70051830(lp[8],local_20);
            if (uVar4 == 0) {
              uVar2 = 0x8877009b;
            }
            else {
              for (puVar5 = *(undefined4 **)(uVar2 + 0x58); puVar5 != (undefined4 *)0x0;
                  puVar5 = (undefined4 *)*puVar5) {
                if (puVar5[1] == uVar4) {
                  uVar2 = 0;
                  goto LAB_700630f5;
                }
              }
              uVar2 = FUN_70048930(*(int *)(lp[8] + 4),local_24,local_20,0x400,0);
              if ((int)uVar2 < 0) {
                if (local_28 != 0) {
                  local_5c[3] = *(undefined4 *)(param_2 + 0xc);
                  local_5c[0] = 0xc;
                  local_44 = 0;
                  local_40 = 0;
                  local_3c = 0;
                  uVar2 = FUN_70063f00(lp[1],(int)&local_44);
                }
              }
              else {
                uVar2 = 0x8877009b;
                uVar4 = FUN_70051830(lp[8],0);
                if (uVar4 != 0) {
                  piVar6 = local_78;
                  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
                    *piVar6 = 0;
                    piVar6 = piVar6 + 1;
                  }
                  local_78[3] = local_20;
                  local_68 = local_24;
                  local_78[0] = 0x79616c70;
                  local_78[1] = 0x70027;
                  uVar2 = FUN_700538e0(lp[8],uVar4,local_78,0x1c,0,0);
                }
              }
            }
          }
LAB_700630f5:
          LeaveCriticalSection(DAT_70067d18);
          LeaveCriticalSection(DAT_70067d24);
        }
      }
    }
  }
  else {
    LeaveCriticalSection(DAT_70067d24);
    uVar2 = 0x88770082;
  }
LAB_7006314c:
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


