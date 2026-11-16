
/* ==== FUN_54451c60 @ 54451c60 ==== 
 * signature: undefined __cdecl FUN_54451c60(int param_1, uint param_2, uint param_3, int param_4, int param_5, undefined4 param_6, int param_7, int param_8, int param_9, int param_10, int param_11, int param_12, int param_13, undefined4 param_14, undefined4 param_15, float param_16, float param_17, float param_18, float param_19, float param_20, float param_21, float param_22, float param_23, float param_24, float param_25, uint param_26, int param_27, int param_28, int param_29)
 * body: 54451c60-54452393
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54451c60(int param_1,uint param_2,uint param_3,int param_4,int param_5,undefined4 param_6,
            int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,int param_13,
            undefined4 param_14,undefined4 param_15,float param_16,float param_17,float param_18,
            float param_19,float param_20,float param_21,float param_22,float param_23,
            float param_24,float param_25,uint param_26,int param_27,int param_28,int param_29)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  uint uVar13;
  float10 fVar14;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  int local_6c;
  int local_64;
  float local_60;
  int local_5c;
  int local_58;
  int local_54;
  uint uStack_50;
  float local_48;
  float local_44;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  int local_24;
  int local_20;
  uint uStack_1c;
  int local_18;
  int local_14;
  int local_10;
  int iStack_8;
  
  iVar1 = *(int *)(param_1 + 0x348);
  fVar2 = (float)_DAT_5445b490;
  local_6c = SUB84((double)(param_16 + (float)_DAT_5445b490),0);
  local_3c = local_6c;
  if ((DAT_5445ed00 & 0x10) == 0) {
    param_26 = param_26 + 0x8000;
  }
  local_60 = param_22;
  local_48 = param_18;
  local_44 = param_20;
  if ((DAT_5445ed00 & 8) == 0) {
    local_6c = SUB84(*(double *)(&DAT_5445b3d0 + param_11 * 8) + (double)param_18,0);
    iVar10 = local_6c;
    local_6c = SUB84(*(double *)(&DAT_5445b3d0 + param_12 * 8) + (double)param_20,0);
    local_40 = local_6c;
    local_38 = 99999;
    local_6c = SUB84(*(double *)(&DAT_5445b3d0 + param_11 * 8) + (double)param_19,0);
    local_24 = local_6c;
    local_6c = SUB84(*(double *)(&DAT_5445b3d0 + param_12 * 8) + (double)param_21,0);
    local_20 = local_6c;
  }
  else {
    iVar10 = 0;
    if (ABS(param_22) != 0.0) {
      if (DAT_5445d6dc == 0) {
        fVar14 = (float10)param_18 / (float10)param_22;
      }
      else {
        __adj_fdiv_m32((uint)param_22);
        fVar14 = extraout_ST0;
      }
      local_6c = SUB84((double)(fVar14 + (float10)*(double *)(&DAT_5445b3d0 + param_11 * 8)),0);
      iVar10 = local_6c;
    }
    local_40 = 0;
    if (ABS(param_22) != 0.0) {
      if (DAT_5445d6dc == 0) {
        fVar14 = (float10)param_20 / (float10)param_22;
      }
      else {
        __adj_fdiv_m32((uint)param_22);
        fVar14 = extraout_ST0_00;
      }
      local_6c = SUB84((double)(fVar14 + (float10)*(double *)(&DAT_5445b3d0 + param_12 * 8)),0);
      local_40 = local_6c;
    }
    local_48 = param_19 * 16.0 + param_18;
    local_44 = param_21 * 16.0 + param_20;
    local_60 = param_23 * 16.0 + param_22;
    if (local_60 == 0.0) {
      local_5c = 0;
    }
    else {
      if (DAT_5445d6dc == 0) {
        fVar14 = (float10)local_48 / (float10)local_60;
      }
      else {
        __adj_fdiv_m32((uint)local_60);
        local_40 = extraout_ECX;
        fVar14 = extraout_ST0_01;
      }
      local_6c = SUB84((double)(fVar14 + (float10)*(double *)(&DAT_5445b3d0 + param_11 * 8)),0);
      local_5c = local_6c;
    }
    if (ABS(local_60) == 0.0) {
      local_58 = 0;
    }
    else {
      if (DAT_5445d6dc == 0) {
        fVar14 = (float10)local_44 / (float10)local_60;
      }
      else {
        __adj_fdiv_m32((uint)local_60);
        local_40 = extraout_ECX_00;
        fVar14 = extraout_ST0_02;
      }
      local_6c = SUB84((double)(fVar14 + (float10)*(double *)(&DAT_5445b3d0 + param_12 * 8)),0);
      local_58 = local_6c;
    }
    local_38 = 0x10;
    local_24 = local_5c - iVar10 >> 4;
    local_20 = local_58 - local_40 >> 4;
  }
  if ((DAT_5445ed00 & 0x200) != 0) {
    local_6c = SUB84(*(double *)(&DAT_5445b3d0 + param_13 * 8) + (double)param_24,0);
    DAT_5445ed44 = local_6c;
    local_6c = SUB84(*(double *)(&DAT_5445b3d0 + param_13 * 8) + (double)param_25,0);
    local_14 = local_6c;
  }
  if (param_9 < 1) {
    iVar11 = *(int *)(param_7 + 0x2c) - param_9 * param_3;
  }
  else {
    iVar11 = param_9 * param_3 + *(int *)(param_7 + 0x2c);
  }
  puVar9 = (undefined1 *)(iVar11 + param_2 * 3);
  if (param_10 < 1) {
    iVar11 = -(param_10 * param_3);
  }
  else {
    iVar11 = param_10 * param_3;
  }
  puVar12 = (ushort *)(*(int *)(param_8 + 0x2c) + (iVar11 + param_2) * 2);
  uVar13 = (param_2 & 3) * 4 + (param_3 & 3) * 4;
  iVar11 = param_4;
  if (param_4 <= param_5) {
    iVar11 = param_5;
  }
  local_54 = iVar11 + 1;
  if ((DAT_5445ed00 & 0x2000) == 0) {
    local_54 = iVar11;
  }
  local_64 = 0;
  iVar3 = param_4 + 1;
  iVar4 = param_5 + 1;
  local_18 = param_28;
  iVar11 = local_5c;
  iVar7 = local_58;
  do {
    if (local_54 == 0) {
      return;
    }
    iVar5 = 0;
    if ((DAT_5445ed00 & 0x20) != 0) {
      iVar5 = (*DAT_5445ed50)(iVar10,local_40,param_14,param_15,param_6);
    }
    iStack_34 = (int)param_26 >> 0x10;
    if ((DAT_5445ed00 & 0x10) != 0) {
      uStack_50 = (uint)(byte)(&DAT_5445d520)[uVar13];
      uStack_1c = param_26 >> 8 & 0xff;
      iStack_34 = iStack_34 + (uint)(uStack_50 < uStack_1c);
    }
    param_26 = param_26 + param_27;
    local_10 = SUB84((double)(param_17 + fVar2),0);
    if ((DAT_5445ed00 & 4) == 0) {
LAB_5445213c:
      iVar5 = iVar5 + iStack_34;
      uVar6 = (ushort)((uint)local_3c >> 8);
      if (uVar6 <= *puVar12) {
        *puVar12 = uVar6;
        *puVar9 = *(undefined1 *)(iVar1 + iVar5 * 4);
        puVar9[1] = (char)((uint)*(undefined4 *)(iVar1 + iVar5 * 4) >> 8);
        puVar9[2] = (char)((uint)*(undefined4 *)(iVar1 + iVar5 * 4) >> 0x10);
      }
    }
    else {
      uVar8 = DAT_5445ed3c;
      if ((DAT_5445ed00 & 0x20) == 0) {
        uVar8 = local_18 >> 0x10;
        local_18 = local_18 + param_29;
      }
      uStack_50 = (uint)(byte)(&DAT_5445d520)[uVar13];
      if (uStack_50 <= (uVar8 & 0xff)) goto LAB_5445213c;
    }
    local_3c = local_3c + local_10;
    if (param_5 == 0) {
LAB_5445222f:
      puVar12 = puVar12 + 1;
      puVar9 = puVar9 + 3;
      uVar13 = uVar13 + 4 & 0xf;
    }
    else if (param_4 == 0) {
      puVar9 = puVar9 + param_9;
      puVar12 = puVar12 + param_10;
      uVar13 = uVar13 + 1 & 3;
    }
    else if (param_5 < param_4) {
      puVar12 = puVar12 + 1;
      puVar9 = puVar9 + 3;
      uVar13 = uVar13 + 4 & 0xf;
      local_64 = local_64 + iVar4;
      if (iVar3 <= local_64) {
        local_64 = local_64 - iVar3;
        puVar9 = puVar9 + param_9;
        puVar12 = puVar12 + param_10;
        uVar13 = uVar13 + 1 & 3;
      }
    }
    else {
      puVar9 = puVar9 + param_9;
      puVar12 = puVar12 + param_10;
      local_64 = local_64 + iVar3;
      if (iVar4 <= local_64) {
        local_64 = local_64 - iVar4;
        goto LAB_5445222f;
      }
    }
    local_38 = local_38 + -1;
    if (local_38 == 0) {
      local_48 = param_19 * 16.0 + local_48;
      local_44 = param_21 * 16.0 + local_44;
      local_60 = param_23 * 16.0 + local_60;
      if (local_60 == 0.0) {
        local_5c = 0;
      }
      else {
        if (DAT_5445d6dc == 0) {
          fVar14 = (float10)local_48 / (float10)local_60;
        }
        else {
          __adj_fdiv_m32((uint)local_60);
          iVar7 = extraout_ECX_01;
          fVar14 = extraout_ST0_03;
        }
        local_6c = SUB84((double)(fVar14 + (float10)*(double *)(&DAT_5445b3d0 + param_11 * 8)),0);
        local_5c = local_6c;
      }
      if (ABS(local_60) == 0.0) {
        local_58 = 0;
      }
      else {
        if (DAT_5445d6dc == 0) {
          fVar14 = (float10)local_44 / (float10)local_60;
        }
        else {
          __adj_fdiv_m32((uint)local_60);
          iVar7 = extraout_ECX_02;
          fVar14 = extraout_ST0_04;
        }
        iStack_8 = SUB84((double)(fVar14 + (float10)*(double *)(&DAT_5445b3d0 + param_12 * 8)),0);
        local_58 = iStack_8;
      }
      local_38 = 0x10;
      local_24 = local_5c - iVar11 >> 4;
      local_20 = local_58 - iVar7 >> 4;
      iVar10 = iVar11;
      local_40 = iVar7;
    }
    else {
      iVar10 = iVar10 + local_24;
      local_40 = local_40 + local_20;
      local_5c = iVar11;
      local_58 = iVar7;
    }
    DAT_5445ed44 = DAT_5445ed44 + local_14;
    local_54 = local_54 + -1;
    iVar11 = local_5c;
    iVar7 = local_58;
  } while( true );
}


