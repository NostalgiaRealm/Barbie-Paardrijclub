
/* ==== FUN_56677d50 @ 56677d50 ==== 
 * signature: int __stdcall FUN_56677d50(int param_1, int param_2, int param_3, ushort * param_4, uint param_5, ushort param_6, int param_7, undefined4 param_8)
 * body: 56677d50-56678436
 */

int FUN_56677d50(int param_1,int param_2,int param_3,ushort *param_4,uint param_5,ushort param_6,
                int param_7,undefined4 param_8)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *extraout_ECX;
  float *extraout_ECX_00;
  float *extraout_ECX_01;
  float *pfVar7;
  float *extraout_EDX;
  float *extraout_EDX_00;
  uint *puVar8;
  float *pfVar9;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar10;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  uint uVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  undefined1 local_ec;
  char local_eb;
  short local_ea;
  ushort *local_e8;
  uint local_e4;
  int local_e0;
  uint *local_dc;
  float local_d8;
  float local_d4;
  uint *local_d0;
  float local_cc;
  uint local_c8;
  ushort *local_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  uint uStack_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  int *local_80;
  code *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  uint uStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  uint uStack_14;
  float *pfStack_10;
  float *pfStack_c;
  float *pfStack_8;
  ushort uStack_4;
  
  bVar10 = false;
  iVar4 = *(int *)(param_1 + 0x28);
  local_c0 = *(float *)(iVar4 + 0x38);
  local_d8 = (float)*(uint *)(iVar4 + 0x34) + (float)*(uint *)(iVar4 + 0x3c) * 0.5;
  local_d4 = (float)*(uint *)(iVar4 + 0x40) * 0.5 + (float)(uint)local_c0;
  local_7c = *(code **)(param_1 + 0x992);
  local_eb = (char)param_6 * '\x02';
  local_ec = 3;
  local_84 = 4;
  if (*(int *)(param_1 + 0x972) == 0) {
    local_e0 = **(int **)(param_1 + 0x54c) + 0x10c;
    local_80 = (int *)(*(int *)(**(int **)(param_1 + 0x54c) + 0x5c) + 0x1e8);
    local_84 = (uint)param_6;
  }
  else {
    local_80 = (int *)(*(int *)(param_1 + 0x96a) + 0x174);
    local_e0 = *(int *)(param_1 + 0x96a) + 0x1bc;
  }
  if (*(char *)(param_1 + 0x28f) == 'x') {
    local_d8 = local_d8 + 2048.0;
    local_d4 = local_d4 + 2048.0;
    local_cc = 2.0;
  }
  else {
    local_cc = 0.0;
  }
  if (param_7 == 3) {
    local_78 = *(undefined4 *)(iVar4 + 0x4c);
    local_74 = *(undefined4 *)(iVar4 + 0x50);
    *(float *)(iVar4 + 0x4c) = (float)*(uint *)(iVar4 + 0x3c);
    local_c0 = *(float *)(iVar4 + 0x40);
    *(float *)(iVar4 + 0x50) = (float)(uint)local_c0;
  }
  fStack_bc = 0.0;
  local_e4 = 0;
  if (*(int *)(local_e0 + 0x24) == 2) {
    if (*(char *)(param_1 + 0x28e) == 'm') {
      local_e4 = 8;
    }
    else {
      local_e4 = 1;
      if ((*(int *)(local_e0 + 0x74) != 0) || (*(int *)(local_e0 + 0x70) != 0)) {
        local_e4 = 3;
      }
    }
  }
  if (*(int *)(local_e0 + 4) != 0) {
    local_e4 = local_e4 | 4;
  }
  local_e8 = param_4;
  local_c4 = param_4;
  local_c8 = 0;
  local_ea = 0;
  if (param_5 != 0) {
    do {
      uVar1 = *local_e8;
      uVar2 = local_e8[1];
      uVar3 = local_e8[2];
      puVar8 = (uint *)(param_3 + (uint)uVar1 * 0x10);
      local_dc = (uint *)((uint)uVar2 * 0x10 + param_3);
      local_8c = *puVar8;
      local_d0 = (uint *)((uint)uVar3 * 0x10 + param_3);
      local_88 = *local_dc;
      local_90 = *local_d0;
      if ((local_90 == 0 && local_8c == 0) && local_88 == 0) {
        local_ea = local_ea + 1;
      }
      else {
        if ((local_ea != 0) &&
           (iVar5 = (*local_7c)(param_1,param_2,local_c4,&local_ec,param_8), iVar5 != 0)) {
          return iVar5;
        }
        local_ea = 0;
        local_c4 = local_e8 + param_6;
        if ((local_88 & local_90 & local_8c) == 0) {
          pfVar9 = (float *)((uint)uVar1 * 0x20 + param_2);
          pfVar7 = (float *)(param_2 + (uint)uVar2 * 0x20);
          pfVar6 = (float *)(param_2 + (uint)uVar3 * 0x20);
          fStack_b8 = *pfVar9;
          fStack_b4 = pfVar9[1];
          fStack_b0 = pfVar9[2] - local_cc;
          if (DAT_5668519c == 0) {
            fVar12 = (float10)1.0 / (float10)pfVar9[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            pfVar6 = extraout_ECX;
            pfVar7 = extraout_EDX;
            fVar12 = extraout_ST0;
          }
          fStack_a0 = (float)fVar12;
          local_c0 = pfVar9[4];
          fStack_bc = pfVar9[5];
          fStack_9c = pfVar9[6];
          fStack_98 = pfVar9[7];
          if (param_7 == 3) {
            fStack_ac = (fStack_b8 - local_d8) * fStack_a0;
            fStack_a8 = (local_d4 - fStack_b4) * fStack_a0;
            fStack_a4 = fStack_a0 * fStack_b0;
          }
          else {
            fStack_ac = (float)puVar8[1];
            fStack_a8 = (float)puVar8[2];
            fStack_a4 = (float)puVar8[3];
          }
          uStack_94 = *puVar8;
          fStack_68 = *pfVar7;
          fStack_64 = pfVar7[1];
          fStack_60 = pfVar7[2] - local_cc;
          if (DAT_5668519c == 0) {
            fVar12 = (float10)1.0 / (float10)pfVar7[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            pfVar6 = extraout_ECX_00;
            pfVar7 = extraout_EDX_00;
            fVar12 = extraout_ST0_00;
          }
          fStack_50 = (float)fVar12;
          fStack_70 = pfVar7[4];
          fStack_6c = pfVar7[5];
          fStack_4c = pfVar7[6];
          fStack_48 = pfVar7[7];
          if (param_7 == 3) {
            fStack_5c = (fStack_68 - local_d8) * fStack_50;
            fStack_54 = fStack_50 * fStack_60;
            fStack_58 = (local_d4 - fStack_64) * fStack_50;
          }
          else {
            fStack_5c = (float)local_dc[1];
            fStack_58 = (float)local_dc[2];
            fStack_54 = (float)local_dc[3];
          }
          uStack_44 = *local_dc;
          fStack_38 = *pfVar6;
          fStack_34 = pfVar6[1];
          fStack_30 = pfVar6[2] - local_cc;
          uVar11 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar10 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                   (uint)(in_TF & 1) * 0x100 | (uint)(param_7 == 3) * 0x40 |
                   (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                   (uint)(in_AC & 1) * 0x40000;
          if (DAT_5668519c == 0) {
            fVar12 = (float10)1.0 / (float10)pfVar6[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            pfVar6 = extraout_ECX_01;
            fVar12 = extraout_ST0_01;
          }
          in_NT = (uVar11 & 0x4000) != 0;
          bVar10 = (uVar11 & 0x400) != 0;
          in_IF = (uVar11 & 0x200) != 0;
          in_TF = (uVar11 & 0x100) != 0;
          in_AF = (uVar11 & 0x10) != 0;
          in_ID = (uVar11 & 0x200000) != 0;
          in_AC = (uVar11 & 0x40000) != 0;
          fStack_20 = (float)fVar12;
          fStack_40 = pfVar6[4];
          fStack_3c = pfVar6[5];
          fStack_1c = pfVar6[6];
          fStack_18 = pfVar6[7];
          if ((uVar11 & 0x40) == 0) {
            fStack_2c = (float)local_d0[1];
            fStack_28 = (float)local_d0[2];
            fStack_24 = (float)local_d0[3];
          }
          else {
            fStack_2c = (fStack_38 - local_d8) * fStack_20;
            fStack_24 = fStack_20 * fStack_30;
            fStack_28 = (local_d4 - fStack_34) * fStack_20;
          }
          pfStack_10 = &local_c0;
          uStack_14 = *local_d0;
          pfStack_c = &fStack_70;
          pfStack_8 = &fStack_40;
          if (param_6 == 4) {
            uStack_4 = local_e8[3];
          }
          else {
            uStack_4 = 0x700;
          }
          FUN_56676ae0(param_1,local_e0,iVar4 + 0x30,(int *)&pfStack_10,local_80,param_3,local_e4,
                       local_84);
        }
      }
      local_c8 = local_c8 + 1;
      local_e8 = local_e8 + param_6;
    } while (local_c8 < param_5);
  }
  if ((local_ea != 0) &&
     (iVar5 = (*local_7c)(param_1,param_2,local_c4,&local_ec,param_8), iVar5 != 0)) {
    return iVar5;
  }
  if (param_7 == 3) {
    *(undefined4 *)(iVar4 + 0x4c) = local_78;
    *(undefined4 *)(iVar4 + 0x50) = local_74;
  }
  return 0;
}


