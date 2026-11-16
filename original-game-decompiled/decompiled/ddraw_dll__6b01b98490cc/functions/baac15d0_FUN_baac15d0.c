
/* ==== FUN_baac15d0 @ baac15d0 ==== 
 * signature: undefined4 __stdcall FUN_baac15d0(int param_1, undefined4 param_2, int * param_3, undefined4 param_4, FARPROC param_5)
 * body: baac15d0-baac1856
 */

undefined4
FUN_baac15d0(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,FARPROC param_5)

{
  uint uVar1;
  bool bVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar3;
  BOOL BVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *unaff_FS_OFFSET;
  uint local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8798;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  if (DAT_baad96a8 == 0) {
    local_8 = 0;
    iVar6 = *(int *)(param_1 + 4);
    BVar4 = IsBadCodePtr(param_5);
    if (BVar4 == 0) {
      if (param_3 == (int *)0x0) {
        uVar8 = 0;
      }
      else {
        if (*param_3 != 0x48) {
          LeaveCriticalSection(DAT_baadab68);
          uVar3 = 0x80070057;
          goto LAB_baac1878;
        }
        uVar8 = param_3[1];
        if ((((uVar8 & 2) != 0) && ((uVar8 & 1) == 0)) || (((uVar8 & 2) == 0 && ((uVar8 & 1) != 0)))
           ) {
          LeaveCriticalSection(DAT_baadab68);
          uVar3 = 0x80070057;
          goto LAB_baac1878;
        }
        if (*(uint *)(*(int *)(iVar6 + 4) + 0x13c) <= (uint)param_3[5]) {
          LeaveCriticalSection(DAT_baadab68);
          uVar3 = 0x80070057;
          goto LAB_baac1878;
        }
      }
      iVar6 = *(int *)(iVar6 + 4);
      piVar9 = *(int **)(iVar6 + 0x5bc);
      if (piVar9 == (int *)0x0) {
        LeaveCriticalSection(DAT_baadab68);
        uVar3 = 0x80004001;
      }
      else {
        uVar7 = 0;
        uVar1 = *(uint *)(iVar6 + 0x13c);
        piVar5 = piVar9;
        if (uVar1 != 0) {
          do {
            if (*piVar5 != 0x48) {
              LeaveCriticalSection(DAT_baadab68);
              uVar3 = 0x80004001;
              goto LAB_baac1878;
            }
            uVar7 = uVar7 + 1;
            piVar5 = piVar5 + 0x12;
          } while (uVar7 < uVar1);
        }
        local_8 = 0xffffffff;
        local_20 = 0;
        if (uVar1 != 0) {
          do {
            bVar2 = true;
            if (((uVar8 & 1) != 0) && ((uint)piVar9[2] < (uint)param_3[2])) {
              bVar2 = false;
            }
            if (((uVar8 & 2) != 0) && ((uint)piVar9[4] < (uint)param_3[4])) {
              bVar2 = false;
            }
            if (((uVar8 & 4) != 0) && (param_3[5] != piVar9[5])) {
              bVar2 = false;
            }
            if (((uVar8 & 8) != 0) && ((param_3[6] & (uint)(piVar9[6] != param_3[6])) != 0)) {
              bVar2 = false;
            }
            if (((uVar8 & 0x10) != 0) && ((param_3[7] & (uint)(piVar9[7] != param_3[7])) != 0)) {
              bVar2 = false;
            }
            if (bVar2) {
              DAT_baad96a8 = 1;
              iVar6 = (*param_5)(piVar9,param_4);
              DAT_baad96a8 = 0;
              if (iVar6 == 0) break;
            }
            piVar9 = piVar9 + 0x12;
            local_20 = local_20 + 1;
          } while (local_20 < uVar1);
        }
        LeaveCriticalSection(DAT_baadab68);
        uVar3 = 0;
      }
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      uVar3 = 0x80070057;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar3 = 0x88760028;
  }
LAB_baac1878:
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


