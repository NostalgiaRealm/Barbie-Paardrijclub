
/* ==== FUN_7004f840 @ 7004f840 ==== 
 * signature: uint __stdcall FUN_7004f840(int param_1, uint param_2, char * param_3, FARPROC param_4, LPVOID param_5, uint param_6, uint param_7)
 * body: 7004f840-7004fb57
 */

uint FUN_7004f840(int param_1,uint param_2,char *param_3,FARPROC param_4,LPVOID param_5,uint param_6
                 ,uint param_7)

{
  undefined4 *puVar1;
  uint uVar2;
  BOOL BVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int *lp;
  uint *puVar8;
  undefined4 *unaff_FS_OFFSET;
  int *local_34;
  int local_30;
  uint local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066540;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_30 = 1;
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
  if ((int)local_20 < 0) goto LAB_7004fb6d;
  if ((param_4 == (FARPROC)0x0) || (BVar3 = IsBadCodePtr(param_4), BVar3 != 0)) {
    local_20 = 0x80070057;
    goto LAB_7004fb6d;
  }
  if (((lp[3] & 0x200U) != 0) && (param_2 == 0)) {
    local_20 = 0x8877000a;
    goto LAB_7004fb6d;
  }
  if (((lp[3] & 0x200U) != 0) && ((param_6 & 0x80) != 0)) {
    local_20 = 0x8877000a;
    goto LAB_7004fb6d;
  }
  if (param_2 == 0) {
    local_20 = 0x8877009b;
    goto LAB_7004fb6d;
  }
  uVar4 = param_6 & 0x80;
  if ((uVar4 == 0) &&
     (((local_34 = (int *)FUN_70051830((int)lp,param_2), local_34 == (int *)0x0 ||
       (BVar3 = IsBadWritePtr(local_34,0x60), BVar3 != 0)) || (*local_34 != 0x60)))) {
    local_20 = 0x8877009b;
    goto LAB_7004fb6d;
  }
  if ((param_3 != (char *)0x0) && (BVar3 = IsBadReadPtr(param_3,0x10), BVar3 != 0)) {
    local_20 = 0x80070057;
    goto LAB_7004fb6d;
  }
  if ((uVar4 != 0) && (param_3 == (char *)0x0)) {
    local_20 = 0x80070057;
    goto LAB_7004fb6d;
  }
  if ((param_6 & 0xfffffc67) != 0) {
    local_20 = 0x80070057;
    goto LAB_7004fb6d;
  }
  local_8 = 0xffffffff;
  if (uVar4 == 0) {
LAB_7004fa4c:
    if ((local_34[0x12] == 0) || (local_34[0x15] == 0)) {
      local_20 = 0;
    }
    else {
      puVar5 = (uint *)FUN_70057b90(local_34[0x15] << 2);
      if (puVar5 == (uint *)0x0) {
        local_20 = 0x8007000e;
      }
      else {
        puVar1 = (undefined4 *)local_34[0x12];
        uVar2 = local_34[0x15];
        puVar8 = puVar5;
        for (uVar7 = uVar2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar8 = *(uint *)(puVar1[1] + 8);
          puVar1 = (undefined4 *)*puVar1;
          puVar8 = puVar8 + 1;
        }
        uVar7 = 0;
        puVar8 = puVar5;
        if (uVar2 != 0) {
          do {
            if (local_30 == 0) break;
            uVar6 = FUN_70051860((int)lp,*puVar8);
            if (uVar6 != 0) {
              local_30 = FUN_7004f270(uVar6,param_6,param_5,param_4,param_7,1);
            }
            uVar7 = uVar7 + 1;
            puVar8 = puVar8 + 1;
          } while (uVar7 < uVar2);
        }
        if (puVar5 != (uint *)0x0) {
          FUN_70057c00(puVar5);
        }
      }
    }
  }
  else {
    if (lp[0xd] != 0) {
      local_20 = 0x80004005;
      goto LAB_7004fb6d;
    }
    local_20 = FUN_7004f400(lp,param_3);
    if ((int)local_20 < 0) goto LAB_7004fb6d;
    local_34 = (int *)FUN_70051830((int)lp,param_2);
    if (((local_34 != (int *)0x0) && (BVar3 = IsBadWritePtr(local_34,0x60), BVar3 == 0)) &&
       (*local_34 == 0x60)) goto LAB_7004fa4c;
    local_20 = 0x8877009b;
  }
  if (uVar4 != 0) {
    LeaveCriticalSection(DAT_70067d18);
    LeaveCriticalSection(DAT_70067d20);
    FUN_70049160(param_1);
    EnterCriticalSection(DAT_70067d20);
    EnterCriticalSection(DAT_70067d18);
  }
LAB_7004fb6d:
  *unaff_FS_OFFSET = local_14;
  return local_20;
}


