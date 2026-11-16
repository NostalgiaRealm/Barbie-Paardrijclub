
/* ==== FUN_5445aed0 @ 5445aed0 ==== 
 * signature: undefined __cdecl FUN_5445aed0(int param_1, uint param_2, uint param_3, int param_4, int param_5, int param_6, undefined4 param_7, int param_8, undefined4 param_9, int param_10, int param_11, int param_12, undefined4 param_13, undefined4 param_14, undefined4 param_15, undefined4 param_16, float param_17, float param_18, float param_19, float param_20, float param_21, float param_22, float param_23, float param_24, float param_25, float param_26, float param_27, float param_28, float param_29, float param_30, float param_31, float param_32, float param_33, float param_34, float param_35, float param_36, float param_37, float param_38, float param_39, float param_40)
 * body: 5445aed0-5445b97f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5445aed0(int param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,int param_8,undefined4 param_9,int param_10,int param_11,int param_12
            ,undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            float param_17,float param_18,float param_19,float param_20,float param_21,
            float param_22,float param_23,float param_24,float param_25,float param_26,
            float param_27,float param_28,float param_29,float param_30,float param_31,
            float param_32,float param_33,float param_34,float param_35,float param_36,
            float param_37,float param_38,float param_39,float param_40)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar10;
  uint uVar11;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int iVar12;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  uint uVar13;
  char *pcVar14;
  uint uVar15;
  float10 fVar16;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float fStack_c0;
  ulonglong local_bc;
  int local_b4;
  float local_b0;
  float local_ac;
  float fStack_a8;
  float fStack_a4;
  int local_a0;
  int local_9c;
  int local_98;
  float local_94;
  float local_90;
  float local_8c;
  int local_88;
  int local_84;
  uint uStack_74;
  int local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  int local_40;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  uint uStack_28;
  uint uStack_20;
  uint uStack_18;
  int iStack_10;
  int iStack_8;
  
  iVar1 = param_1 + 0xc98;
  iVar2 = param_1 + 0x878;
  iVar3 = param_1 + 0x458;
  if ((DAT_5446a898 & 0x20) == 0) {
    param_25 = param_25 * 255.0;
    param_27 = param_27 * 255.0;
    param_29 = param_29 * 255.0;
    param_26 = param_26 * 255.0;
    param_28 = param_28 * 255.0;
    param_30 = param_30 * 255.0;
  }
  if ((DAT_5446a898 & 1) != 0) {
    local_94 = param_33;
    uVar15 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    fVar4 = 1.0 - param_33;
    local_bc = (ulonglong)((uVar15 & 0xff0000) >> 0x10);
    fVar6 = (float)local_bc;
    local_60 = fVar6 * fVar4;
    local_bc = (ulonglong)(uVar15 >> 8 & 0xff);
    fVar5 = (float)local_bc;
    local_5c = fVar5 * fVar4;
    local_bc = (ulonglong)(uVar15 & 0xff);
    local_38 = -(fVar6 * param_34);
    local_34 = -(fVar5 * param_34);
    local_58 = (float)local_bc * fVar4;
    local_30 = -((float)local_bc * param_34);
  }
  local_b0 = param_21;
  local_90 = param_17;
  local_8c = param_19;
  if ((DAT_5446a898 & 8) == 0) {
    local_bc._0_4_ = SUB84(*(double *)(&DAT_54465458 + param_10 * 8) + (double)param_17,0);
    local_88 = (uint)local_bc;
    local_bc._0_4_ = SUB84(*(double *)(&DAT_54465458 + param_11 * 8) + (double)param_19,0);
    local_84 = (uint)local_bc;
    local_70 = 99999;
    local_bc._0_4_ = SUB84(*(double *)(&DAT_54465458 + param_10 * 8) + (double)param_18,0);
    local_40 = (uint)local_bc;
    local_bc._0_4_ = SUB84(*(double *)(&DAT_54465458 + param_11 * 8) + (double)param_20,0);
    local_3c = (uint)local_bc;
  }
  else {
    local_88 = 0;
    if (ABS(param_21) != 0.0) {
      if (DAT_544677ac == 0) {
        fVar16 = (float10)param_17 / (float10)param_21;
      }
      else {
        __adj_fdiv_m32((uint)param_21);
        fVar16 = extraout_ST0;
      }
      local_bc._0_4_ =
           SUB84((double)(fVar16 + (float10)*(double *)(&DAT_54465458 + param_10 * 8)),0);
      local_88 = (uint)local_bc;
    }
    local_84 = 0;
    if (ABS(param_21) != 0.0) {
      if (DAT_544677ac == 0) {
        fVar16 = (float10)param_19 / (float10)param_21;
      }
      else {
        __adj_fdiv_m32((uint)param_21);
        local_88 = extraout_EDX;
        fVar16 = extraout_ST0_00;
      }
      local_bc._0_4_ =
           SUB84((double)(fVar16 + (float10)*(double *)(&DAT_54465458 + param_11 * 8)),0);
      local_84 = (uint)local_bc;
    }
    local_90 = param_18 * 16.0 + param_17;
    local_8c = param_20 * 16.0 + param_19;
    local_b0 = param_22 * 16.0 + param_21;
    if (local_b0 == 0.0) {
      local_a0 = 0;
    }
    else {
      if (DAT_544677ac == 0) {
        fVar16 = (float10)local_90 / (float10)local_b0;
      }
      else {
        __adj_fdiv_m32((uint)local_b0);
        local_84 = extraout_ECX;
        local_88 = extraout_EDX_00;
        fVar16 = extraout_ST0_01;
      }
      local_bc._0_4_ =
           SUB84((double)(fVar16 + (float10)*(double *)(&DAT_54465458 + param_10 * 8)),0);
      local_a0 = (uint)local_bc;
    }
    if (ABS(local_b0) == 0.0) {
      local_9c = 0;
    }
    else {
      if (DAT_544677ac == 0) {
        fVar16 = (float10)local_8c / (float10)local_b0;
      }
      else {
        __adj_fdiv_m32((uint)local_b0);
        local_84 = extraout_ECX_00;
        local_88 = extraout_EDX_01;
        fVar16 = extraout_ST0_02;
      }
      local_bc._0_4_ =
           SUB84((double)(fVar16 + (float10)*(double *)(&DAT_54465458 + param_11 * 8)),0);
      local_9c = (uint)local_bc;
    }
    local_70 = 0x10;
    local_40 = local_a0 - local_88 >> 4;
    local_3c = local_9c - local_84 >> 4;
  }
  if ((DAT_5446a898 & 0x600) != 0) {
    local_bc._0_4_ = SUB84(*(double *)(&DAT_54465458 + param_12 * 8) + (double)param_23,0);
    DAT_5446a938 = (uint)local_bc;
    local_bc._0_4_ = SUB84(*(double *)(&DAT_54465458 + param_12 * 8) + (double)param_24,0);
    local_2c = (uint)local_bc;
  }
  if (param_8 < 1) {
    iVar10 = *(int *)(param_6 + 0x2c) - param_8 * param_3;
  }
  else {
    iVar10 = param_8 * param_3 + *(int *)(param_6 + 0x2c);
  }
  pcVar14 = (char *)(iVar10 + param_2 * 3);
  uVar15 = (param_2 & 3) * 4 + (param_3 & 3) * 4;
  iVar10 = param_4;
  if (param_4 <= param_5) {
    iVar10 = param_5;
  }
  local_98 = iVar10 + 1;
  if ((DAT_5446a898 & 0x2000) == 0) {
    local_98 = iVar10;
  }
  local_b4 = 0;
  iVar7 = param_4 + 1;
  iVar8 = param_5 + 1;
  local_6c = param_35;
  local_68 = param_37;
  local_64 = param_39;
  iVar10 = local_a0;
  iVar12 = local_9c;
  do {
    if (local_98 == 0) {
      return;
    }
    fStack_c0 = param_29;
    fStack_a8 = param_25;
    fStack_a4 = param_27;
    if ((DAT_5446a898 & 0x20) != 0) {
      uStack_74 = (*DAT_5446a970)(local_88,local_84,param_13,param_14);
      fStack_c0 = (float)(uStack_74 & 0xff) * param_29;
      fStack_a8 = (float)((uStack_74 & 0xff0000) >> 0x10) * param_25;
      fStack_a4 = (float)(uStack_74 >> 8 & 0xff) * param_27;
    }
    param_25 = param_25 + param_26;
    param_27 = param_28 + param_27;
    param_29 = param_30 + param_29;
    local_ac = param_32 + param_31;
    if (0.0 <= local_ac) {
      if (0x437f0000 < (int)local_ac) {
        local_ac = 255.0;
      }
    }
    else {
      local_ac = 0.0;
    }
    if ((DAT_5446a898 & 2) != 0) {
      fStack_a8 = local_6c + fStack_a8;
      fStack_a4 = fStack_a4 + local_68;
      fStack_c0 = fStack_c0 + local_64;
      local_6c = local_6c + param_36;
      local_68 = param_38 + local_68;
      local_64 = param_40 + local_64;
    }
    if ((DAT_5446a898 & 1) != 0) {
      fStack_a8 = fStack_a8 * local_94 + local_60;
      fStack_a4 = fStack_a4 * local_94 + local_5c;
      fStack_c0 = fStack_c0 * local_94 + local_58;
      local_94 = local_94 + param_34;
      local_60 = local_38 + local_60;
      local_5c = local_34 + local_5c;
      local_58 = local_30 + local_58;
    }
    if ((DAT_5446a898 & 4) == 0) {
LAB_5445b628:
      uStack_28 = SUB84((double)(fStack_a8 + (float)_DAT_54465458),0);
      uStack_20 = SUB84((double)(fStack_a4 + (float)_DAT_54465458),0);
      uStack_18 = SUB84((double)(fStack_c0 + (float)_DAT_54465458),0);
      fStack_c0 = (float)uStack_18;
      if ((int)uStack_28 < 0) {
        uStack_28 = 0;
      }
      if ((int)uStack_20 < 0) {
        uStack_20 = 0;
      }
      if ((int)uStack_18 < 0) {
        fStack_c0 = 0.0;
      }
      uVar13 = ((int)uStack_28 < 0x100) - 1 & 0xff | uStack_28 & 0xff;
      uVar11 = ((int)uStack_20 < 0x100) - 1 & 0xff | uStack_20 & 0xff;
      uVar9 = ((int)fStack_c0 < 0x100) - 1 & 0xff | (uint)fStack_c0 & 0xff;
      *pcVar14 = (char)*(undefined4 *)(iVar2 + uVar9 * 4) + *(char *)(iVar1 + uVar11 * 4) +
                 *(char *)(iVar3 + uVar13 * 4);
      pcVar14[1] = (char)((uint)(*(int *)(iVar1 + uVar11 * 4) + *(int *)(iVar3 + uVar13 * 4) +
                                *(int *)(iVar2 + uVar9 * 4)) >> 8);
      pcVar14[2] = (char)((uint)(*(int *)(iVar1 + uVar11 * 4) + *(int *)(iVar3 + uVar13 * 4) +
                                *(int *)(iVar2 + uVar9 * 4)) >> 0x10);
    }
    else {
      if ((DAT_5446a898 & 0x20) == 0) {
        local_bc._0_4_ = SUB84(_DAT_54465498 + (double)local_ac,0);
      }
      else {
        local_bc._0_4_ = uStack_74 >> 0x18;
      }
      if ((int)(uint)(byte)(&DAT_544675e8)[uVar15] <= (int)(uint)local_bc) goto LAB_5445b628;
    }
    if (param_5 == 0) {
LAB_5445b7f4:
      pcVar14 = pcVar14 + 3;
      uVar15 = uVar15 + 4 & 0xf;
    }
    else if (param_4 == 0) {
      pcVar14 = pcVar14 + param_8;
      uVar15 = uVar15 + 1 & 3;
    }
    else if (param_5 < param_4) {
      pcVar14 = pcVar14 + 3;
      uVar15 = uVar15 + 4 & 0xf;
      local_b4 = local_b4 + iVar8;
      if (iVar7 <= local_b4) {
        local_b4 = local_b4 - iVar7;
        uVar15 = uVar15 + 1 & 3;
        pcVar14 = pcVar14 + param_8;
      }
    }
    else {
      pcVar14 = pcVar14 + param_8;
      local_b4 = local_b4 + iVar7;
      if (iVar8 <= local_b4) {
        local_b4 = local_b4 - iVar8;
        goto LAB_5445b7f4;
      }
    }
    local_70 = local_70 + -1;
    if (local_70 == 0) {
      local_90 = param_18 * 16.0 + local_90;
      local_8c = param_20 * 16.0 + local_8c;
      local_b0 = param_22 * 16.0 + local_b0;
      if (local_b0 == 0.0) {
        local_a0 = 0;
      }
      else {
        if (DAT_544677ac == 0) {
          fVar16 = (float10)local_90 / (float10)local_b0;
        }
        else {
          __adj_fdiv_m32((uint)local_b0);
          iVar12 = extraout_ECX_01;
          iVar10 = extraout_EDX_02;
          fVar16 = extraout_ST0_03;
        }
        iStack_10 = SUB84((double)(fVar16 + (float10)*(double *)(&DAT_54465458 + param_10 * 8)),0);
        local_a0 = iStack_10;
      }
      if (ABS(local_b0) == 0.0) {
        local_9c = 0;
      }
      else {
        if (DAT_544677ac == 0) {
          fVar16 = (float10)local_8c / (float10)local_b0;
        }
        else {
          __adj_fdiv_m32((uint)local_b0);
          iVar12 = extraout_ECX_02;
          iVar10 = extraout_EDX_03;
          fVar16 = extraout_ST0_04;
        }
        iStack_8 = SUB84((double)(fVar16 + (float10)*(double *)(&DAT_54465458 + param_11 * 8)),0);
        local_9c = iStack_8;
      }
      local_70 = 0x10;
      local_40 = local_a0 - iVar10 >> 4;
      local_3c = local_9c - iVar12 >> 4;
      local_88 = iVar10;
      local_84 = iVar12;
    }
    else {
      local_88 = local_88 + local_40;
      local_84 = local_84 + local_3c;
      local_a0 = iVar10;
      local_9c = iVar12;
    }
    DAT_5446a938 = DAT_5446a938 + local_2c;
    local_98 = local_98 + -1;
    param_31 = local_ac;
    iVar10 = local_a0;
    iVar12 = local_9c;
  } while( true );
}


