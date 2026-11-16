
/* ==== FUN_5445abb0 @ 5445abb0 ==== 
 * signature: undefined __cdecl FUN_5445abb0(int param_1, uint param_2, uint param_3, int param_4, int param_5, int param_6, undefined4 param_7, int param_8, undefined4 param_9, int param_10, int param_11, int param_12, undefined4 param_13, undefined4 param_14, undefined4 param_15, undefined4 param_16, float param_17, float param_18, float param_19, float param_20, float param_21, float param_22, float param_23, float param_24, float param_25, float param_26, float param_27, float param_28, float param_29, float param_30, float param_31, float param_32, float param_33, float param_34, float param_35, float param_36, float param_37, float param_38, float param_39, float param_40)
 * body: 5445abb0-5445b5ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5445abb0(int param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,int param_8,undefined4 param_9,int param_10,int param_11,int param_12
            ,undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            float param_17,float param_18,float param_19,float param_20,float param_21,
            float param_22,float param_23,float param_24,float param_25,float param_26,
            float param_27,float param_28,float param_29,float param_30,float param_31,
            float param_32,float param_33,float param_34,float param_35,float param_36,
            float param_37,float param_38,float param_39,float param_40)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int iVar8;
  uint uVar9;
  int *piVar10;
  float10 fVar11;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float fStack_bc;
  ulonglong local_b8;
  int local_b0;
  float local_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  int local_9c;
  int local_98;
  int local_94;
  float local_90;
  float local_8c;
  float local_88;
  int local_84;
  uint uStack_74;
  int local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  int local_4c;
  int local_48;
  float local_44;
  float local_40;
  float local_3c;
  int local_2c;
  uint uStack_28;
  uint uStack_20;
  uint uStack_18;
  int iStack_10;
  int iStack_8;
  
  if ((DAT_5446a898 & 0x20) == 0) {
    param_25 = param_25 * 255.0;
    param_27 = param_27 * 255.0;
    param_29 = param_29 * 255.0;
    param_26 = param_26 * 255.0;
    param_28 = param_28 * 255.0;
    param_30 = param_30 * 255.0;
  }
  if ((DAT_5446a898 & 1) != 0) {
    local_90 = param_33;
    uVar9 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    fVar1 = 1.0 - param_33;
    local_b8 = (ulonglong)((uVar9 & 0xff0000) >> 0x10);
    fVar3 = (float)local_b8;
    local_60 = fVar3 * fVar1;
    local_b8 = (ulonglong)(uVar9 >> 8 & 0xff);
    fVar2 = (float)local_b8;
    local_5c = fVar2 * fVar1;
    local_b8 = (ulonglong)(uVar9 & 0xff);
    local_44 = -(fVar3 * param_34);
    local_40 = -(fVar2 * param_34);
    local_58 = (float)local_b8 * fVar1;
    local_3c = -((float)local_b8 * param_34);
  }
  local_ac = param_21;
  local_8c = param_17;
  local_88 = param_19;
  if ((DAT_5446a898 & 8) == 0) {
    local_b8._0_4_ = SUB84(*(double *)(&DAT_54464458 + param_10 * 8) + (double)param_17,0);
    local_84 = (uint)local_b8;
    local_b8._0_4_ = SUB84(*(double *)(&DAT_54464458 + param_11 * 8) + (double)param_19,0);
    iVar8 = (uint)local_b8;
    local_70 = 99999;
    local_b8._0_4_ = SUB84(*(double *)(&DAT_54464458 + param_10 * 8) + (double)param_18,0);
    local_4c = (uint)local_b8;
    local_b8._0_4_ = SUB84(*(double *)(&DAT_54464458 + param_11 * 8) + (double)param_20,0);
    local_48 = (uint)local_b8;
  }
  else {
    local_84 = 0;
    if (ABS(param_21) != 0.0) {
      if (DAT_544677ac == 0) {
        fVar11 = (float10)param_17 / (float10)param_21;
      }
      else {
        __adj_fdiv_m32((uint)param_21);
        fVar11 = extraout_ST0;
      }
      local_b8._0_4_ =
           SUB84((double)(fVar11 + (float10)*(double *)(&DAT_54464458 + param_10 * 8)),0);
      local_84 = (uint)local_b8;
    }
    iVar8 = 0;
    if (ABS(param_21) != 0.0) {
      if (DAT_544677ac == 0) {
        fVar11 = (float10)param_19 / (float10)param_21;
      }
      else {
        __adj_fdiv_m32((uint)param_21);
        local_84 = extraout_ECX;
        fVar11 = extraout_ST0_00;
      }
      local_b8._0_4_ =
           SUB84((double)(fVar11 + (float10)*(double *)(&DAT_54464458 + param_11 * 8)),0);
      iVar8 = (uint)local_b8;
    }
    local_8c = param_18 * 16.0 + param_17;
    local_88 = param_20 * 16.0 + param_19;
    local_ac = param_22 * 16.0 + param_21;
    if (local_ac == 0.0) {
      local_9c = 0;
    }
    else {
      if (DAT_544677ac == 0) {
        fVar11 = (float10)local_8c / (float10)local_ac;
      }
      else {
        __adj_fdiv_m32((uint)local_ac);
        local_84 = extraout_ECX_00;
        fVar11 = extraout_ST0_01;
      }
      local_b8._0_4_ =
           SUB84((double)(fVar11 + (float10)*(double *)(&DAT_54464458 + param_10 * 8)),0);
      local_9c = (uint)local_b8;
    }
    if (ABS(local_ac) == 0.0) {
      local_98 = 0;
    }
    else {
      if (DAT_544677ac == 0) {
        fVar11 = (float10)local_88 / (float10)local_ac;
      }
      else {
        __adj_fdiv_m32((uint)local_ac);
        local_84 = extraout_ECX_01;
        fVar11 = extraout_ST0_02;
      }
      local_b8._0_4_ =
           SUB84((double)(fVar11 + (float10)*(double *)(&DAT_54464458 + param_11 * 8)),0);
      local_98 = (uint)local_b8;
    }
    local_70 = 0x10;
    local_4c = local_9c - local_84 >> 4;
    local_48 = local_98 - iVar8 >> 4;
  }
  if ((DAT_5446a898 & 0x600) != 0) {
    local_b8._0_4_ = SUB84(*(double *)(&DAT_54464458 + param_12 * 8) + (double)param_23,0);
    DAT_5446a938 = (uint)local_b8;
    local_b8._0_4_ = SUB84(*(double *)(&DAT_54464458 + param_12 * 8) + (double)param_24,0);
    local_2c = (uint)local_b8;
  }
  if (param_8 < 1) {
    piVar10 = (int *)((*(int *)(param_6 + 0x2c) - param_8 * param_3) + param_2 * 4);
  }
  else {
    piVar10 = (int *)(param_8 * param_3 + *(int *)(param_6 + 0x2c) + param_2 * 4);
  }
  uVar9 = (param_2 & 3) * 4 + (param_3 & 3) * 4;
  iVar5 = param_4;
  if (param_4 <= param_5) {
    iVar5 = param_5;
  }
  local_94 = iVar5 + 1;
  if ((DAT_5446a898 & 0x2000) == 0) {
    local_94 = iVar5;
  }
  local_b0 = 0;
  iVar6 = param_4 + 1;
  iVar7 = param_5 + 1;
  local_6c = param_35;
  local_68 = param_37;
  local_64 = param_39;
  iVar5 = local_9c;
  iVar4 = local_98;
  do {
    if (local_94 == 0) {
      return;
    }
    fStack_bc = param_29;
    fStack_a4 = param_25;
    fStack_a0 = param_27;
    if ((DAT_5446a898 & 0x20) != 0) {
      uStack_74 = (*DAT_5446a970)(local_84,iVar8,param_13,param_14);
      fStack_bc = (float)(uStack_74 & 0xff) * param_29;
      fStack_a4 = (float)((uStack_74 & 0xff0000) >> 0x10) * param_25;
      fStack_a0 = (float)(uStack_74 >> 8 & 0xff) * param_27;
    }
    param_25 = param_25 + param_26;
    param_27 = param_28 + param_27;
    param_29 = param_30 + param_29;
    local_a8 = param_32 + param_31;
    if (0.0 <= local_a8) {
      if (0x437f0000 < (int)local_a8) {
        local_a8 = 255.0;
      }
    }
    else {
      local_a8 = 0.0;
    }
    if ((DAT_5446a898 & 2) != 0) {
      fStack_a4 = local_6c + fStack_a4;
      fStack_a0 = fStack_a0 + local_68;
      fStack_bc = fStack_bc + local_64;
      local_6c = local_6c + param_36;
      local_68 = param_38 + local_68;
      local_64 = param_40 + local_64;
    }
    if ((DAT_5446a898 & 1) != 0) {
      fStack_a4 = fStack_a4 * local_90 + local_60;
      fStack_a0 = fStack_a0 * local_90 + local_5c;
      fStack_bc = fStack_bc * local_90 + local_58;
      local_90 = local_90 + param_34;
      local_60 = local_44 + local_60;
      local_5c = local_40 + local_5c;
      local_58 = local_3c + local_58;
    }
    if ((DAT_5446a898 & 4) == 0) {
LAB_5445b2f1:
      uStack_28 = SUB84((double)(fStack_a4 + (float)_DAT_54464458),0);
      uStack_20 = SUB84((double)(fStack_a0 + (float)_DAT_54464458),0);
      uStack_18 = SUB84((double)(fStack_bc + (float)_DAT_54464458),0);
      fStack_bc = (float)uStack_18;
      if ((int)uStack_28 < 0) {
        uStack_28 = 0;
      }
      if ((int)uStack_20 < 0) {
        uStack_20 = 0;
      }
      if ((int)uStack_18 < 0) {
        fStack_bc = 0.0;
      }
      *piVar10 = *(int *)(param_1 + 0x878 +
                         (((int)fStack_bc < 0x100) - 1 & 0xff | (uint)fStack_bc & 0xff) * 4) +
                 *(int *)(param_1 + 0xc98 +
                         (((int)uStack_20 < 0x100) - 1 & 0xff | uStack_20 & 0xff) * 4) +
                 *(int *)(param_1 + 0x458 +
                         (((int)uStack_28 < 0x100) - 1 & 0xff | uStack_28 & 0xff) * 4);
    }
    else {
      if ((DAT_5446a898 & 0x20) == 0) {
        local_b8._0_4_ = SUB84(_DAT_54464498 + (double)local_a8,0);
      }
      else {
        local_b8._0_4_ = uStack_74 >> 0x18;
      }
      if ((int)(uint)(byte)(&DAT_544675f0)[uVar9] <= (int)(uint)local_b8) goto LAB_5445b2f1;
    }
    if (param_5 == 0) {
LAB_5445b46e:
      piVar10 = piVar10 + 1;
      uVar9 = uVar9 + 4 & 0xf;
    }
    else if (param_4 == 0) {
      piVar10 = (int *)((int)piVar10 + param_8);
      uVar9 = uVar9 + 1 & 3;
    }
    else if (param_5 < param_4) {
      piVar10 = piVar10 + 1;
      uVar9 = uVar9 + 4 & 0xf;
      local_b0 = local_b0 + iVar7;
      if (iVar6 <= local_b0) {
        local_b0 = local_b0 - iVar6;
        uVar9 = uVar9 + 1 & 3;
        piVar10 = (int *)((int)piVar10 + param_8);
      }
    }
    else {
      piVar10 = (int *)((int)piVar10 + param_8);
      local_b0 = local_b0 + iVar6;
      if (iVar7 <= local_b0) {
        local_b0 = local_b0 - iVar7;
        goto LAB_5445b46e;
      }
    }
    local_70 = local_70 + -1;
    if (local_70 == 0) {
      local_8c = param_18 * 16.0 + local_8c;
      local_88 = param_20 * 16.0 + local_88;
      local_ac = param_22 * 16.0 + local_ac;
      if (local_ac == 0.0) {
        local_9c = 0;
      }
      else {
        if (DAT_544677ac == 0) {
          fVar11 = (float10)local_8c / (float10)local_ac;
        }
        else {
          __adj_fdiv_m32((uint)local_ac);
          iVar5 = extraout_ECX_02;
          fVar11 = extraout_ST0_03;
        }
        iStack_10 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_54464458 + param_10 * 8)),0);
        local_9c = iStack_10;
      }
      if (ABS(local_ac) == 0.0) {
        local_98 = 0;
      }
      else {
        if (DAT_544677ac == 0) {
          fVar11 = (float10)local_88 / (float10)local_ac;
        }
        else {
          __adj_fdiv_m32((uint)local_ac);
          iVar5 = extraout_ECX_03;
          fVar11 = extraout_ST0_04;
        }
        iStack_8 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_54464458 + param_11 * 8)),0);
        local_98 = iStack_8;
      }
      local_70 = 0x10;
      local_4c = local_9c - iVar5 >> 4;
      local_48 = local_98 - iVar4 >> 4;
      iVar8 = iVar4;
      local_84 = iVar5;
    }
    else {
      local_84 = local_84 + local_4c;
      iVar8 = iVar8 + local_48;
      local_9c = iVar5;
      local_98 = iVar4;
    }
    DAT_5446a938 = DAT_5446a938 + local_2c;
    local_94 = local_94 + -1;
    param_31 = local_a8;
    iVar5 = local_9c;
    iVar4 = local_98;
  } while( true );
}


