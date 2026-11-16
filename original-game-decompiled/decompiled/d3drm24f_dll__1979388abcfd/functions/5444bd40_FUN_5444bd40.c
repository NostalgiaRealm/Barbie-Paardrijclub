
/* ==== FUN_5444bd40 @ 5444bd40 ==== 
 * signature: undefined __cdecl FUN_5444bd40(int param_1, uint param_2, uint param_3, int param_4, int param_5, undefined4 param_6, int param_7, undefined4 param_8, int param_9, undefined4 param_10, int param_11, int param_12, int param_13, undefined4 param_14, undefined4 param_15, undefined4 param_16, undefined4 param_17, float param_18, float param_19, float param_20, float param_21, float param_22, float param_23, float param_24, float param_25, uint param_26, int param_27, int param_28, int param_29)
 * body: 5444bd40-5444c398
 */

void __cdecl
FUN_5444bd40(int param_1,uint param_2,uint param_3,int param_4,int param_5,undefined4 param_6,
            int param_7,undefined4 param_8,int param_9,undefined4 param_10,int param_11,int param_12
            ,int param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,float param_18,float param_19,float param_20,float param_21,
            float param_22,float param_23,float param_24,float param_25,uint param_26,int param_27,
            int param_28,int param_29)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  int local_5c;
  int local_54;
  float local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint uStack_40;
  float local_38;
  float local_34;
  int local_30;
  int iStack_2c;
  int local_1c;
  int local_18;
  uint uStack_14;
  int local_10;
  int local_c;
  int iStack_8;
  
  iVar1 = *(int *)(param_1 + 0x348);
  if ((DAT_5445eca0 & 0x10) == 0) {
    param_26 = param_26 + 0x8000;
  }
  local_50 = param_22;
  local_38 = param_18;
  local_34 = param_20;
  if ((DAT_5445eca0 & 8) == 0) {
    local_5c = SUB84(*(double *)(&DAT_5445b3d0 + param_11 * 8) + (double)param_18,0);
    iVar7 = local_5c;
    local_5c = SUB84(*(double *)(&DAT_5445b3d0 + param_12 * 8) + (double)param_20,0);
    iVar8 = local_5c;
    local_30 = 99999;
    local_5c = SUB84(*(double *)(&DAT_5445b3d0 + param_11 * 8) + (double)param_19,0);
    local_1c = local_5c;
    local_5c = SUB84(*(double *)(&DAT_5445b3d0 + param_12 * 8) + (double)param_21,0);
    local_18 = local_5c;
  }
  else {
    iVar7 = 0;
    if (ABS(param_22) != 0.0) {
      if (DAT_5445d6dc == 0) {
        fVar12 = (float10)param_18 / (float10)param_22;
      }
      else {
        __adj_fdiv_m32((uint)param_22);
        fVar12 = extraout_ST0;
      }
      local_5c = SUB84((double)(fVar12 + (float10)*(double *)(&DAT_5445b3d0 + param_11 * 8)),0);
      iVar7 = local_5c;
    }
    iVar8 = 0;
    if (ABS(param_22) != 0.0) {
      if (DAT_5445d6dc == 0) {
        fVar12 = (float10)param_20 / (float10)param_22;
      }
      else {
        __adj_fdiv_m32((uint)param_22);
        fVar12 = extraout_ST0_00;
      }
      local_5c = SUB84((double)(fVar12 + (float10)*(double *)(&DAT_5445b3d0 + param_12 * 8)),0);
      iVar8 = local_5c;
    }
    local_38 = param_19 * 16.0 + param_18;
    local_34 = param_21 * 16.0 + param_20;
    local_50 = param_23 * 16.0 + param_22;
    if (local_50 == 0.0) {
      local_4c = 0;
    }
    else {
      if (DAT_5445d6dc == 0) {
        fVar12 = (float10)local_38 / (float10)local_50;
      }
      else {
        __adj_fdiv_m32((uint)local_50);
        fVar12 = extraout_ST0_01;
      }
      local_5c = SUB84((double)(fVar12 + (float10)*(double *)(&DAT_5445b3d0 + param_11 * 8)),0);
      local_4c = local_5c;
    }
    if (ABS(local_50) == 0.0) {
      local_48 = 0;
    }
    else {
      if (DAT_5445d6dc == 0) {
        fVar12 = (float10)local_34 / (float10)local_50;
      }
      else {
        __adj_fdiv_m32((uint)local_50);
        fVar12 = extraout_ST0_02;
      }
      local_5c = SUB84((double)(fVar12 + (float10)*(double *)(&DAT_5445b3d0 + param_12 * 8)),0);
      local_48 = local_5c;
    }
    local_30 = 0x10;
    local_1c = local_4c - iVar7 >> 4;
    local_18 = local_48 - iVar8 >> 4;
  }
  if ((DAT_5445eca0 & 0x200) != 0) {
    local_5c = SUB84(*(double *)(&DAT_5445b3d0 + param_13 * 8) + (double)param_24,0);
    DAT_5445ece4 = local_5c;
    local_5c = SUB84(*(double *)(&DAT_5445b3d0 + param_13 * 8) + (double)param_25,0);
    local_c = local_5c;
  }
  if (param_9 < 1) {
    iVar9 = *(int *)(param_7 + 0x2c) - param_9 * param_3;
  }
  else {
    iVar9 = param_9 * param_3 + *(int *)(param_7 + 0x2c);
  }
  puVar10 = (undefined1 *)(iVar9 + param_2 * 3);
  uVar11 = (param_2 & 3) * 4 + (param_3 & 3) * 4;
  iVar9 = param_4;
  if (param_4 <= param_5) {
    iVar9 = param_5;
  }
  local_44 = iVar9 + 1;
  if ((DAT_5445eca0 & 0x2000) == 0) {
    local_44 = iVar9;
  }
  local_54 = 0;
  iVar3 = param_4 + 1;
  iVar4 = param_5 + 1;
  local_10 = param_28;
  iVar9 = local_4c;
  iVar2 = local_48;
  do {
    if (local_44 == 0) {
      return;
    }
    iVar5 = 0;
    if ((DAT_5445eca0 & 0x20) != 0) {
      iVar5 = (*DAT_5445ecf0)(iVar7,iVar8,param_14,param_15,param_6);
    }
    iStack_2c = (int)param_26 >> 0x10;
    if ((DAT_5445eca0 & 0x10) != 0) {
      uStack_40 = (uint)(byte)(&DAT_5445d4f0)[uVar11];
      uStack_14 = param_26 >> 8 & 0xff;
      iStack_2c = iStack_2c + (uint)(uStack_40 < uStack_14);
    }
    param_26 = param_26 + param_27;
    if ((DAT_5445eca0 & 4) == 0) {
LAB_5444c195:
      iVar5 = iVar5 + iStack_2c;
      *puVar10 = *(undefined1 *)(iVar1 + iVar5 * 4);
      puVar10[1] = (char)((uint)*(undefined4 *)(iVar1 + iVar5 * 4) >> 8);
      puVar10[2] = (char)((uint)*(undefined4 *)(iVar1 + iVar5 * 4) >> 0x10);
    }
    else {
      uVar6 = DAT_5445ecdc;
      if ((DAT_5445eca0 & 0x20) == 0) {
        uVar6 = local_10 >> 0x10;
        local_10 = local_10 + param_29;
      }
      uStack_40 = (uint)(byte)(&DAT_5445d4f0)[uVar11];
      if (uStack_40 <= (uVar6 & 0xff)) goto LAB_5444c195;
    }
    if (param_5 == 0) {
LAB_5444c243:
      puVar10 = puVar10 + 3;
      uVar11 = uVar11 + 4 & 0xf;
    }
    else if (param_4 == 0) {
      puVar10 = puVar10 + param_9;
      uVar11 = uVar11 + 1 & 3;
    }
    else if (param_5 < param_4) {
      puVar10 = puVar10 + 3;
      uVar11 = uVar11 + 4 & 0xf;
      local_54 = local_54 + iVar4;
      if (iVar3 <= local_54) {
        local_54 = local_54 - iVar3;
        uVar11 = uVar11 + 1 & 3;
        puVar10 = puVar10 + param_9;
      }
    }
    else {
      puVar10 = puVar10 + param_9;
      local_54 = local_54 + iVar3;
      if (iVar4 <= local_54) {
        local_54 = local_54 - iVar4;
        goto LAB_5444c243;
      }
    }
    local_30 = local_30 + -1;
    if (local_30 == 0) {
      local_38 = param_19 * 16.0 + local_38;
      local_34 = param_21 * 16.0 + local_34;
      local_50 = param_23 * 16.0 + local_50;
      if (local_50 == 0.0) {
        local_4c = 0;
      }
      else {
        if (DAT_5445d6dc == 0) {
          fVar12 = (float10)local_38 / (float10)local_50;
        }
        else {
          __adj_fdiv_m32((uint)local_50);
          fVar12 = extraout_ST0_03;
        }
        local_5c = SUB84((double)(fVar12 + (float10)*(double *)(&DAT_5445b3d0 + param_11 * 8)),0);
        local_4c = local_5c;
      }
      if (ABS(local_50) == 0.0) {
        local_48 = 0;
      }
      else {
        if (DAT_5445d6dc == 0) {
          fVar12 = (float10)local_34 / (float10)local_50;
        }
        else {
          __adj_fdiv_m32((uint)local_50);
          fVar12 = extraout_ST0_04;
        }
        iStack_8 = SUB84((double)(fVar12 + (float10)*(double *)(&DAT_5445b3d0 + param_12 * 8)),0);
        local_48 = iStack_8;
      }
      local_30 = 0x10;
      local_1c = local_4c - iVar9 >> 4;
      local_18 = local_48 - iVar2 >> 4;
      iVar7 = iVar9;
      iVar8 = iVar2;
    }
    else {
      iVar7 = iVar7 + local_1c;
      iVar8 = iVar8 + local_18;
      local_4c = iVar9;
      local_48 = iVar2;
    }
    DAT_5445ece4 = DAT_5445ece4 + local_c;
    local_44 = local_44 + -1;
    iVar9 = local_4c;
    iVar2 = local_48;
  } while( true );
}


