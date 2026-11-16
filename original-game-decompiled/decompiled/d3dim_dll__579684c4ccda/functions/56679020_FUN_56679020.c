
/* ==== FUN_56679020 @ 56679020 ==== 
 * signature: int __stdcall FUN_56679020(int param_1, int param_2, int param_3, ushort * param_4, uint param_5, int param_6, undefined4 param_7)
 * body: 56679020-56679538
 */

int FUN_56679020(int param_1,int param_2,int param_3,ushort *param_4,uint param_5,int param_6,
                undefined4 param_7)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *extraout_ECX;
  float *extraout_ECX_00;
  float *pfVar5;
  float *extraout_EDX;
  uint *puVar6;
  uint *puVar7;
  float10 fVar8;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  undefined1 local_ac;
  undefined1 local_ab;
  short local_aa;
  uint local_a8;
  int local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  uint local_94;
  ushort *local_90;
  float local_8c;
  float fStack_88;
  float local_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  uint uStack_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  int *local_50;
  code *local_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  uint uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  float *pfStack_10;
  float *pfStack_c;
  
  local_ac = 2;
  iVar2 = *(int *)(param_1 + 0x28);
  local_ab = 4;
  local_48 = (float)*(uint *)(iVar2 + 0x3c);
  local_8c = *(float *)(iVar2 + 0x38);
  local_a0 = local_48 * 0.5 + (float)*(uint *)(iVar2 + 0x34);
  local_9c = (float)*(uint *)(iVar2 + 0x40) * 0.5 + (float)(uint)local_8c;
  local_4c = *(code **)(param_1 + 0x992);
  if (*(int *)(param_1 + 0x972) == 0) {
    local_a4 = **(int **)(param_1 + 0x54c) + 0x10c;
    local_50 = (int *)(*(int *)(**(int **)(param_1 + 0x54c) + 0x5c) + 0x1e8);
  }
  else {
    local_a4 = *(int *)(param_1 + 0x96a) + 0x1bc;
    local_50 = (int *)(*(int *)(param_1 + 0x96a) + 0x174);
  }
  if (*(char *)(param_1 + 0x28f) == 'x') {
    local_a0 = local_a0 + 2048.0;
    local_9c = local_9c + 2048.0;
    local_98 = 2.0;
  }
  else {
    local_98 = 0.0;
  }
  if (param_6 == 3) {
    local_18 = *(undefined4 *)(iVar2 + 0x4c);
    local_14 = *(undefined4 *)(iVar2 + 0x50);
    *(float *)(iVar2 + 0x4c) = local_48;
    local_8c = *(float *)(iVar2 + 0x40);
    *(float *)(iVar2 + 0x50) = (float)(uint)local_8c;
  }
  fStack_88 = 0.0;
  local_a8 = 0;
  if (*(int *)(local_a4 + 0x24) == 2) {
    if (*(char *)(param_1 + 0x28e) == 'm') {
      local_a8 = 8;
    }
    else {
      local_a8 = 1;
      if ((*(int *)(local_a4 + 0x74) != 0) || (*(int *)(local_a4 + 0x70) != 0)) {
        local_a8 = 3;
      }
    }
  }
  if (*(int *)(local_a4 + 4) != 0) {
    local_a8 = local_a8 | 4;
  }
  local_90 = param_4;
  local_94 = 0;
  local_aa = 0;
  if (param_5 != 0) {
    do {
      uVar1 = *param_4;
      local_54 = (uint)param_4[1];
      puVar6 = (uint *)(param_3 + (uint)uVar1 * 0x10);
      puVar7 = (uint *)(param_3 + local_54 * 0x10);
      local_5c = *puVar6;
      local_58 = *puVar7;
      if (local_58 == 0 && local_5c == 0) {
        local_aa = local_aa + 1;
      }
      else {
        if ((local_aa != 0) &&
           (iVar3 = (*local_4c)(param_1,param_2,local_90,&local_ac,param_7), iVar3 != 0)) {
          return iVar3;
        }
        local_90 = param_4 + 2;
        local_aa = 0;
        if ((local_5c & local_58) == 0) {
          pfVar5 = (float *)(param_2 + (uint)uVar1 * 0x20);
          pfVar4 = (float *)(param_2 + local_54 * 0x20);
          local_84 = *pfVar5;
          fStack_80 = pfVar5[1];
          fStack_7c = pfVar5[2] - local_98;
          if (DAT_5668519c == 0) {
            fVar8 = (float10)1.0 / (float10)pfVar5[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            pfVar4 = extraout_ECX;
            pfVar5 = extraout_EDX;
            fVar8 = extraout_ST0;
          }
          fStack_6c = (float)fVar8;
          local_8c = pfVar5[4];
          fStack_88 = pfVar5[5];
          fStack_68 = pfVar5[6];
          fStack_64 = pfVar5[7];
          if (param_6 == 3) {
            fStack_78 = (local_84 - local_a0) * fStack_6c;
            fStack_74 = (local_9c - fStack_80) * fStack_6c;
            fStack_70 = fStack_6c * fStack_7c;
          }
          else {
            fStack_78 = (float)puVar6[1];
            fStack_74 = (float)puVar6[2];
            fStack_70 = (float)puVar6[3];
          }
          uStack_60 = *puVar6;
          fStack_40 = *pfVar4;
          fStack_3c = pfVar4[1];
          fStack_38 = pfVar4[2] - local_98;
          if (DAT_5668519c == 0) {
            fVar8 = (float10)1.0 / (float10)pfVar4[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            pfVar4 = extraout_ECX_00;
            fVar8 = extraout_ST0_00;
          }
          fStack_28 = (float)fVar8;
          local_48 = pfVar4[4];
          fStack_44 = pfVar4[5];
          fStack_24 = pfVar4[6];
          fStack_20 = pfVar4[7];
          if (param_6 == 3) {
            fStack_34 = (fStack_40 - local_a0) * fStack_28;
            fStack_30 = (local_9c - fStack_3c) * fStack_28;
            fStack_2c = fStack_28 * fStack_38;
          }
          else {
            fStack_34 = (float)puVar7[1];
            fStack_30 = (float)puVar7[2];
            fStack_2c = (float)puVar7[3];
          }
          uStack_1c = *puVar7;
          pfStack_10 = &local_8c;
          pfStack_c = &local_48;
          FUN_56678510(param_1,local_a4,iVar2 + 0x30,(int *)&pfStack_10,local_50,param_3,local_a8);
        }
      }
      param_4 = param_4 + 2;
      local_94 = local_94 + 1;
    } while (local_94 < param_5);
  }
  if ((local_aa != 0) &&
     (iVar3 = (*local_4c)(param_1,param_2,local_90,&local_ac,param_7), iVar3 != 0)) {
    return iVar3;
  }
  if (param_6 == 3) {
    *(undefined4 *)(iVar2 + 0x4c) = local_18;
    *(undefined4 *)(iVar2 + 0x50) = local_14;
  }
  return 0;
}


