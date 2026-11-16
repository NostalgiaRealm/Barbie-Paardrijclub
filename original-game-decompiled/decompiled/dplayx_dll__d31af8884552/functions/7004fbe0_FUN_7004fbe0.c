
/* ==== FUN_7004fbe0 @ 7004fbe0 ==== 
 * signature: uint __stdcall FUN_7004fbe0(int param_1, char * param_2, FARPROC param_3, LPVOID param_4, uint param_5, uint param_6)
 * body: 7004fbe0-7004fe6d
 */

uint FUN_7004fbe0(int param_1,char *param_2,FARPROC param_3,LPVOID param_4,uint param_5,uint param_6
                 )

{
  int iVar1;
  BOOL BVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  int *lp;
  uint uVar8;
  undefined4 *unaff_FS_OFFSET;
  int local_30;
  uint local_2c;
  uint local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066550;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_30 = 1;
  local_8 = 0;
  lp = (int *)0x0;
  if (param_1 != 0) {
    lp = *(int **)(param_1 + 4);
  }
  if (((lp == (int *)0x0) || (BVar2 = IsBadWritePtr(lp,0xe4), BVar2 != 0)) || (*lp != 0xe4)) {
    local_20 = 0x88770082;
  }
  else {
    local_20 = (lp[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if (-1 < (int)local_20) {
    if ((param_3 == (FARPROC)0x0) || (BVar2 = IsBadCodePtr(param_3), BVar2 != 0)) {
      local_20 = 0x80070057;
    }
    else if (((*(byte *)((int)lp + 0xd) & 2) == 0) || ((param_5 & 0x80) == 0)) {
      if ((param_2 == (char *)0x0) || (BVar2 = IsBadReadPtr(param_2,0x10), BVar2 == 0)) {
        uVar3 = param_5 & 0x80;
        if ((uVar3 == 0) || (param_2 != (char *)0x0)) {
          if ((param_5 & 0xfffff367) == 0) {
            local_8 = 0xffffffff;
            if (uVar3 == 0) {
              if (lp[0xd] == 0) {
                local_20 = 0x887700dc;
                goto LAB_7004fe83;
              }
            }
            else {
              local_20 = FUN_7004f400(lp,param_2);
              if ((int)local_20 < 0) goto LAB_7004fe83;
            }
            uVar8 = 0;
            for (iVar1 = lp[6]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x50)) {
              if (*(int *)(iVar1 + 0x44) == 0) {
                uVar8 = uVar8 + 1;
              }
            }
            if (uVar8 == 0) {
              local_20 = 0;
            }
            else {
              puVar4 = (uint *)FUN_70057b90(uVar8 * 4);
              if (puVar4 == (uint *)0x0) {
                local_20 = 0x8007000e;
              }
              else {
                iVar1 = lp[6];
                uVar6 = 0;
                puVar7 = puVar4;
                while ((iVar1 != 0 && (uVar6 < uVar8))) {
                  puVar5 = puVar7;
                  if (*(int *)(iVar1 + 0x44) == 0) {
                    puVar5 = puVar7 + 1;
                    uVar6 = uVar6 + 1;
                    *puVar7 = *(uint *)(iVar1 + 8);
                  }
                  iVar1 = *(int *)(iVar1 + 0x50);
                  puVar7 = puVar5;
                }
                local_2c = 0;
                puVar7 = puVar4;
                if (uVar8 != 0) {
                  do {
                    if (local_30 == 0) break;
                    uVar6 = FUN_70051830((int)lp,*puVar7);
                    if ((uVar6 != 0) && ((*(uint *)(uVar6 + 4) & 0x20) == 0)) {
                      local_30 = FUN_7004f270(uVar6,param_5,param_4,param_3,param_6,0);
                    }
                    local_2c = local_2c + 1;
                    puVar7 = puVar7 + 1;
                  } while (local_2c < uVar8);
                }
                if (puVar4 != (uint *)0x0) {
                  FUN_70057c00(puVar4);
                }
              }
            }
            if (uVar3 != 0) {
              LeaveCriticalSection(DAT_70067d18);
              LeaveCriticalSection(DAT_70067d20);
              FUN_70049160(param_1);
              EnterCriticalSection(DAT_70067d20);
              EnterCriticalSection(DAT_70067d18);
            }
          }
          else {
            local_20 = 0x80070057;
          }
        }
        else {
          local_20 = 0x80070057;
        }
      }
      else {
        local_20 = 0x80070057;
      }
    }
    else {
      local_20 = 0x8877000a;
    }
  }
LAB_7004fe83:
  *unaff_FS_OFFSET = local_14;
  return local_20;
}


