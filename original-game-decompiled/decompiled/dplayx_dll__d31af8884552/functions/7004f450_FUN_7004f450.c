
/* ==== FUN_7004f450 @ 7004f450 ==== 
 * signature: uint __stdcall FUN_7004f450(int param_1, uint param_2, char * param_3, FARPROC param_4, LPVOID param_5, uint param_6, uint param_7)
 * body: 7004f450-7004f7b0
 */

uint FUN_7004f450(int param_1,uint param_2,char *param_3,FARPROC param_4,LPVOID param_5,uint param_6
                 ,uint param_7)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  BOOL BVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *lp;
  uint uVar7;
  int *lp_00;
  uint *puVar8;
  undefined4 *unaff_FS_OFFSET;
  int *local_38;
  int local_34;
  uint local_30;
  uint local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066530;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_34 = 1;
  local_8 = 0;
  lp_00 = (int *)0x0;
  if (param_1 != 0) {
    lp_00 = *(int **)(param_1 + 4);
  }
  if (((lp_00 == (int *)0x0) || (BVar4 = IsBadWritePtr(lp_00,0xe4), BVar4 != 0)) || (*lp_00 != 0xe4)
     ) {
    local_20 = 0x88770082;
  }
  else {
    local_20 = (lp_00[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)local_20 < 0) goto LAB_7004f7c6;
  if ((param_4 == (FARPROC)0x0) || (BVar4 = IsBadCodePtr(param_4), BVar4 != 0)) {
    local_20 = 0x80070057;
    goto LAB_7004f7c6;
  }
  if (((lp_00[3] & 0x200U) != 0) && (param_2 == 0)) {
    local_20 = 0x8877000a;
    goto LAB_7004f7c6;
  }
  if (((lp_00[3] & 0x200U) != 0) && ((param_6 & 0x80) != 0)) {
    local_20 = 0x8877000a;
    goto LAB_7004f7c6;
  }
  if (param_2 == 0) {
    local_20 = 0x8877009b;
    goto LAB_7004f7c6;
  }
  uVar5 = param_6 & 0x80;
  if ((uVar5 == 0) &&
     (((local_38 = (int *)FUN_70051830((int)lp_00,param_2), local_38 == (int *)0x0 ||
       (BVar4 = IsBadWritePtr(local_38,0x60), BVar4 != 0)) || (*local_38 != 0x60)))) {
    local_20 = 0x8877009b;
    goto LAB_7004f7c6;
  }
  if ((param_3 != (char *)0x0) && (BVar4 = IsBadReadPtr(param_3,0x10), BVar4 != 0)) {
    local_20 = 0x80070057;
    goto LAB_7004f7c6;
  }
  if ((uVar5 != 0) && (param_3 == (char *)0x0)) {
    local_20 = 0x80070057;
    goto LAB_7004f7c6;
  }
  if ((param_6 & 0xfffff367) != 0) {
    local_20 = 0x88770078;
    goto LAB_7004f7c6;
  }
  local_8 = 0xffffffff;
  if (uVar5 == 0) {
LAB_7004f65c:
    if ((local_38[0x16] == 0) || (local_38[0x17] == 0)) {
      local_20 = 0;
    }
    else {
      puVar6 = (undefined4 *)FUN_70057b90(local_38[0x17] << 3);
      if (puVar6 == (undefined4 *)0x0) {
        local_20 = 0x8007000e;
      }
      else {
        puVar1 = (undefined4 *)local_38[0x16];
        uVar2 = local_38[0x17];
        puVar3 = puVar6;
        for (uVar7 = uVar2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar3 = *(undefined4 *)(puVar1[1] + 8);
          puVar3[1] = puVar1[2];
          puVar1 = (undefined4 *)*puVar1;
          puVar3 = puVar3 + 2;
        }
        local_30 = 0;
        if (uVar2 != 0) {
          puVar8 = puVar6 + 1;
          do {
            if (local_34 == 0) break;
            lp = (int *)FUN_70051830((int)lp_00,puVar8[-1]);
            if (((lp != (int *)0x0) && (BVar4 = IsBadWritePtr(lp,0x60), BVar4 == 0)) &&
               ((*lp == 0x60 && (((param_6 & 0x400) == 0 || ((*puVar8 & 0x400) != 0)))))) {
              uVar7 = param_6;
              if ((*puVar8 & 0x400) != 0) {
                uVar7 = param_6 | 0x400;
              }
              local_34 = FUN_7004f270((int)lp,uVar7,param_5,param_4,param_7,0);
            }
            puVar8 = puVar8 + 2;
            local_30 = local_30 + 1;
          } while (local_30 < uVar2);
        }
        if (puVar6 != (undefined4 *)0x0) {
          FUN_70057c00(puVar6);
        }
      }
    }
  }
  else {
    if (lp_00[0xd] != 0) {
      local_20 = 0x80004005;
      goto LAB_7004f7c6;
    }
    local_20 = FUN_7004f400(lp_00,param_3);
    if ((int)local_20 < 0) goto LAB_7004f7c6;
    local_38 = (int *)FUN_70051830((int)lp_00,param_2);
    if (((local_38 != (int *)0x0) && (BVar4 = IsBadWritePtr(local_38,0x60), BVar4 == 0)) &&
       (*local_38 == 0x60)) goto LAB_7004f65c;
    local_20 = 0x8877009b;
  }
  if (uVar5 != 0) {
    LeaveCriticalSection(DAT_70067d18);
    LeaveCriticalSection(DAT_70067d20);
    FUN_70049160(param_1);
    EnterCriticalSection(DAT_70067d20);
    EnterCriticalSection(DAT_70067d18);
  }
LAB_7004f7c6:
  *unaff_FS_OFFSET = local_14;
  return local_20;
}


