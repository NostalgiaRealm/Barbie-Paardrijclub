
/* ==== FUN_7004ff00 @ 7004ff00 ==== 
 * signature: uint __stdcall FUN_7004ff00(int param_1, char * param_2, FARPROC param_3, LPVOID param_4, uint param_5, uint param_6)
 * body: 7004ff00-700501b6
 */

uint FUN_7004ff00(int param_1,char *param_2,FARPROC param_3,LPVOID param_4,uint param_5,uint param_6
                 )

{
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  int *lp;
  undefined4 *unaff_FS_OFFSET;
  int local_34;
  uint local_30;
  uint local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066560;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_34 = 1;
  local_8 = 0;
  lp = (int *)0x0;
  if (param_1 != 0) {
    lp = *(int **)(param_1 + 4);
  }
  if (((lp == (int *)0x0) || (BVar3 = IsBadWritePtr(lp,0xe4), BVar3 != 0)) || (*lp != 0xe4)) {
    local_20 = 0x88770082;
  }
  else {
    local_20 = (lp[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if (-1 < (int)local_20) {
    if ((*(byte *)((int)lp + 0xd) & 2) == 0) {
      if ((param_3 == (FARPROC)0x0) || (BVar3 = IsBadCodePtr(param_3), BVar3 != 0)) {
        local_20 = 0x80070057;
      }
      else if ((param_2 == (char *)0x0) || (BVar3 = IsBadReadPtr(param_2,0x10), BVar3 == 0)) {
        uVar4 = param_5 & 0x80;
        if ((uVar4 == 0) || (param_2 != (char *)0x0)) {
          if ((param_5 & 0xfffffc47) == 0) {
            local_8 = 0xffffffff;
            iVar1 = lp[0xd];
            if (uVar4 == 0) {
              if (iVar1 == 0) {
                local_20 = 0x887700dc;
                goto LAB_700501cc;
              }
            }
            else {
              if (iVar1 != 0) {
                local_20 = 0x80004005;
                goto LAB_700501cc;
              }
              local_20 = FUN_7004f400(lp,param_2);
              if ((int)local_20 < 0) goto LAB_700501cc;
            }
            if ((lp[5] == 0) || (*(int *)(lp[0xd] + 0x2c) == 0)) {
              local_20 = 0;
            }
            else {
              puVar5 = (uint *)FUN_70057b90(lp[10] << 2);
              if (puVar5 == (uint *)0x0) {
                local_20 = 0x8007000e;
              }
              else {
                iVar1 = lp[5];
                uVar2 = lp[10];
                puVar7 = puVar5;
                for (uVar6 = uVar2; uVar6 != 0; uVar6 = uVar6 - 1) {
                  *puVar7 = *(uint *)(iVar1 + 8);
                  iVar1 = *(int *)(iVar1 + 0x48);
                  puVar7 = puVar7 + 1;
                }
                local_30 = 0;
                puVar7 = puVar5;
                if (uVar2 != 0) {
                  do {
                    if (local_34 == 0) break;
                    uVar6 = FUN_70051860((int)lp,*puVar7);
                    if (uVar6 != 0) {
                      local_34 = FUN_7004f270(uVar6,param_5,param_4,param_3,param_6,1);
                    }
                    local_30 = local_30 + 1;
                    puVar7 = puVar7 + 1;
                  } while (local_30 < uVar2);
                }
                if (puVar5 != (uint *)0x0) {
                  FUN_70057c00(puVar5);
                }
                if ((param_5 & 0x20) != 0) {
                  local_20 = FUN_7004fbe0(param_1,param_2,param_3,param_4,param_5 & 0xfffffc5f,
                                          param_6);
                }
              }
            }
            if (uVar4 != 0) {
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
LAB_700501cc:
  *unaff_FS_OFFSET = local_14;
  return local_20;
}


