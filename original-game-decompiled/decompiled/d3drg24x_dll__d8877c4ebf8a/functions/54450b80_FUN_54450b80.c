
/* ==== FUN_54450b80 @ 54450b80 ==== 
 * signature: undefined __cdecl FUN_54450b80(int param_1, uint param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, int param_12, undefined4 param_13, undefined4 param_14, float param_15, float param_16, float param_17, float param_18, float param_19, float param_20, float param_21, float param_22, float param_23, float param_24, float param_25, float param_26, float param_27, float param_28, float param_29, float param_30, float param_31, float param_32, float param_33, float param_34, float param_35, float param_36, float param_37, float param_38, float param_39, float param_40)
 * body: 54450b80-54451813
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54450b80(int param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11,int param_12,undefined4 param_13,
            undefined4 param_14,float param_15,float param_16,float param_17,float param_18,
            float param_19,float param_20,float param_21,float param_22,float param_23,
            float param_24,float param_25,float param_26,float param_27,float param_28,
            float param_29,float param_30,float param_31,float param_32,float param_33,
            float param_34,float param_35,float param_36,float param_37,float param_38,
            float param_39,float param_40)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int iVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  short *psVar19;
  float10 fVar20;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float fStack_d8;
  ulonglong local_d4;
  float fStack_cc;
  float fStack_c8;
  int local_c4;
  float local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  float local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  float local_9c;
  int local_98;
  float local_94;
  float local_90;
  int local_8c;
  uint uStack_7c;
  int local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  int local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  int local_34;
  int local_30;
  uint uStack_28;
  uint uStack_20;
  uint uStack_18;
  int iStack_10;
  int iStack_8;
  
  switch(*(undefined4 *)(*(int *)(param_1 + 0x94) + 0x48)) {
  case 1:
    local_bc = 0xffffffff;
    local_b8 = 0xffffffff;
    local_b4 = 0;
    local_b0 = local_b4;
    break;
  case 2:
    local_b0 = 0;
    local_bc = 0;
    local_b8 = 0xffffffff;
    local_b4 = 0xffffffff;
    break;
  case 3:
    local_bc = 0x80000000;
    local_b0 = 0x7fffffff;
    local_b8 = 0xffffffff;
    local_b4 = 0xffffffff;
    break;
  case 4:
    local_b8 = 0xffffffff;
    goto LAB_54450c4c;
  case 5:
    local_b8 = 0xffffffff;
    local_b0 = 1;
    local_bc = 0;
    local_b4 = 0;
    break;
  case 6:
    local_b8 = 0x7fffffff;
    local_b0 = 1;
    local_bc = 0;
    local_b4 = 0;
    break;
  default:
    local_b8 = 0xffffffff;
    local_b4 = 0;
    local_bc = 0;
    local_b0 = local_b4;
    break;
  case 8:
    local_b8 = 0;
LAB_54450c4c:
    local_bc = 0;
    local_b4 = local_b8;
    local_b0 = local_b8;
  }
  iVar1 = param_1 + 0x458;
  iVar2 = param_1 + 0xc98;
  iVar14 = param_1 + 0x878;
  if ((DAT_5446b788 & 0x20) == 0) {
    param_25 = param_25 * 255.0;
    param_27 = param_27 * 255.0;
    param_29 = param_29 * 255.0;
    param_26 = param_26 * 255.0;
    param_28 = param_28 * 255.0;
    param_30 = param_30 * 255.0;
  }
  fVar6 = (float)_DAT_54465518;
  local_d4._0_4_ = SUB84((double)((param_15 + (float)_DAT_54465518) - 0.5),0);
  local_98 = (uint)local_d4;
  if ((DAT_5446b788 & 1) != 0) {
    local_9c = param_33;
    uVar18 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    fVar3 = 1.0 - param_33;
    local_d4 = (ulonglong)((uVar18 & 0xff0000) >> 0x10);
    fVar5 = (float)local_d4;
    local_68 = fVar5 * fVar3;
    local_d4 = (ulonglong)(uVar18 >> 8 & 0xff);
    fVar4 = (float)local_d4;
    local_64 = fVar4 * fVar3;
    local_d4 = (ulonglong)(uVar18 & 0xff);
    local_40 = -(fVar5 * param_34);
    local_3c = -(fVar4 * param_34);
    local_60 = (float)local_d4 * fVar3;
    local_38 = -((float)local_d4 * param_34);
  }
  local_c0 = param_21;
  local_94 = param_17;
  local_90 = param_19;
  if ((DAT_5446b788 & 8) == 0) {
    local_d4._0_4_ = SUB84(*(double *)(&DAT_54465458 + param_10 * 8) + (double)param_17,0);
    iVar16 = (uint)local_d4;
    local_d4._0_4_ = SUB84(*(double *)(&DAT_54465458 + param_11 * 8) + (double)param_19,0);
    local_8c = (uint)local_d4;
    local_78 = 99999;
    local_d4._0_4_ = SUB84(*(double *)(&DAT_54465458 + param_10 * 8) + (double)param_18,0);
    local_48 = (uint)local_d4;
    local_d4._0_4_ = SUB84(*(double *)(&DAT_54465458 + param_11 * 8) + (double)param_20,0);
    local_44 = (uint)local_d4;
  }
  else {
    iVar16 = 0;
    if (ABS(param_21) != 0.0) {
      if (DAT_544687ac == 0) {
        fVar20 = (float10)param_17 / (float10)param_21;
      }
      else {
        __adj_fdiv_m32((uint)param_21);
        fVar20 = extraout_ST0;
      }
      local_d4._0_4_ =
           SUB84((double)(fVar20 + (float10)*(double *)(&DAT_54465458 + param_10 * 8)),0);
      iVar16 = (uint)local_d4;
    }
    local_8c = 0;
    if (ABS(param_21) != 0.0) {
      if (DAT_544687ac == 0) {
        fVar20 = (float10)param_19 / (float10)param_21;
      }
      else {
        __adj_fdiv_m32((uint)param_21);
        fVar20 = extraout_ST0_00;
      }
      local_d4._0_4_ =
           SUB84((double)(fVar20 + (float10)*(double *)(&DAT_54465458 + param_11 * 8)),0);
      local_8c = (uint)local_d4;
    }
    local_94 = param_18 * 16.0 + param_17;
    local_90 = param_20 * 16.0 + param_19;
    local_c0 = param_22 * 16.0 + param_21;
    if (local_c0 == 0.0) {
      local_a8 = 0;
    }
    else {
      if (DAT_544687ac == 0) {
        fVar20 = (float10)local_94 / (float10)local_c0;
      }
      else {
        __adj_fdiv_m32((uint)local_c0);
        local_8c = extraout_ECX;
        fVar20 = extraout_ST0_01;
      }
      local_d4._0_4_ =
           SUB84((double)(fVar20 + (float10)*(double *)(&DAT_54465458 + param_10 * 8)),0);
      local_a8 = (uint)local_d4;
    }
    if (ABS(local_c0) == 0.0) {
      local_a4 = 0;
    }
    else {
      if (DAT_544687ac == 0) {
        fVar20 = (float10)local_90 / (float10)local_c0;
      }
      else {
        __adj_fdiv_m32((uint)local_c0);
        local_8c = extraout_ECX_00;
        fVar20 = extraout_ST0_02;
      }
      local_d4._0_4_ =
           SUB84((double)(fVar20 + (float10)*(double *)(&DAT_54465458 + param_11 * 8)),0);
      local_a4 = (uint)local_d4;
    }
    local_78 = 0x10;
    local_48 = local_a8 - iVar16 >> 4;
    local_44 = local_a4 - local_8c >> 4;
  }
  if ((DAT_5446b788 & 0x600) != 0) {
    local_d4._0_4_ = SUB84(*(double *)(&DAT_54465458 + param_12 * 8) + (double)param_23,0);
    DAT_5446b828 = (uint)local_d4;
    local_d4._0_4_ = SUB84(*(double *)(&DAT_54465458 + param_12 * 8) + (double)param_24,0);
    local_34 = (uint)local_d4;
  }
  if (param_8 < 1) {
    iVar17 = *(int *)(param_6 + 0x2c) - param_3 * param_8;
  }
  else {
    iVar17 = param_3 * param_8 + *(int *)(param_6 + 0x2c);
  }
  pcVar15 = (char *)(iVar17 + param_2 * 3);
  if (param_9 < 1) {
    iVar17 = -(param_3 * param_9);
  }
  else {
    iVar17 = param_3 * param_9;
  }
  psVar19 = (short *)(*(int *)(param_7 + 0x2c) + (iVar17 + param_2) * 2);
  uVar18 = (param_3 & 3) * 4 + (param_2 & 3) * 4;
  iVar17 = param_5;
  if (param_5 < param_4) {
    iVar17 = param_4;
  }
  local_a0 = iVar17 + 1;
  if ((DAT_5446b788 & 0x2000) == 0) {
    local_a0 = iVar17;
  }
  local_c4 = 0;
  iVar8 = param_4 + 1;
  iVar9 = param_5 + 1;
  local_74 = param_35;
  local_70 = param_37;
  local_6c = param_39;
  iVar17 = local_a8;
  iVar13 = local_a4;
  do {
    if (local_a0 == 0) {
      return;
    }
    fStack_d8 = param_29;
    fStack_cc = param_27;
    fStack_c8 = param_25;
    if ((DAT_5446b788 & 0x20) != 0) {
      uStack_7c = (*DAT_5446b860)(iVar16,local_8c,param_13,param_14);
      fStack_d8 = (float)(uStack_7c & 0xff) * param_29;
      fStack_cc = (float)(uStack_7c >> 8 & 0xff) * param_27;
      fStack_c8 = (float)((uStack_7c & 0xff0000) >> 0x10) * param_25;
    }
    param_25 = param_25 + param_26;
    param_27 = param_27 + param_28;
    param_29 = param_29 + param_30;
    local_ac = param_31 + param_32;
    if (0.0 <= local_ac) {
      if (0x437f0000 < (int)local_ac) {
        local_ac = 255.0;
      }
    }
    else {
      local_ac = 0.0;
    }
    if ((DAT_5446b788 & 2) != 0) {
      fStack_c8 = fStack_c8 + local_74;
      fStack_cc = fStack_cc + local_70;
      fStack_d8 = fStack_d8 + local_6c;
      local_74 = local_74 + param_36;
      local_70 = local_70 + param_38;
      local_6c = param_40 + local_6c;
    }
    if ((DAT_5446b788 & 1) != 0) {
      fStack_c8 = fStack_c8 * local_9c + local_68;
      fStack_cc = fStack_cc * local_9c + local_64;
      fStack_d8 = fStack_d8 * local_9c + local_60;
      local_9c = local_9c + param_34;
      local_68 = local_68 + local_40;
      local_64 = local_3c + local_64;
      local_60 = local_38 + local_60;
    }
    local_30 = SUB84((double)(param_16 + fVar6),0);
    if ((DAT_5446b788 & 4) == 0) {
LAB_5445143b:
      sVar7 = (short)((uint)local_98 >> 8);
      if (-1 < (int)((((int)sVar7 - (int)*psVar19 | local_bc) & local_b8 ^ local_b4) - local_b0)) {
        *psVar19 = sVar7;
        uStack_28 = SUB84((double)(fStack_c8 + (float)_DAT_54465458),0);
        uStack_20 = SUB84((double)(fStack_cc + (float)_DAT_54465458),0);
        uStack_18 = SUB84((double)(fStack_d8 + (float)_DAT_54465458),0);
        fStack_cc = (float)uStack_18;
        if ((int)uStack_28 < 0) {
          uStack_28 = 0;
        }
        if ((int)uStack_20 < 0) {
          uStack_20 = 0;
        }
        if ((int)uStack_18 < 0) {
          fStack_cc = 0.0;
        }
        uVar10 = ((int)uStack_28 < 0x100) - 1 & 0xff | uStack_28 & 0xff;
        uVar11 = ((int)uStack_20 < 0x100) - 1 & 0xff | uStack_20 & 0xff;
        uVar12 = ((int)fStack_cc < 0x100) - 1 & 0xff | (uint)fStack_cc & 0xff;
        *pcVar15 = (char)*(undefined4 *)(iVar1 + uVar10 * 4) + *(char *)(iVar14 + uVar12 * 4) +
                   *(char *)(iVar2 + uVar11 * 4);
        pcVar15[1] = (char)((uint)(*(int *)(iVar1 + uVar10 * 4) + *(int *)(iVar14 + uVar12 * 4) +
                                  *(int *)(iVar2 + uVar11 * 4)) >> 8);
        pcVar15[2] = (char)((uint)(*(int *)(iVar1 + uVar10 * 4) + *(int *)(iVar14 + uVar12 * 4) +
                                  *(int *)(iVar2 + uVar11 * 4)) >> 0x10);
      }
    }
    else {
      if ((DAT_5446b788 & 0x20) == 0) {
        local_d4._0_4_ = SUB84((double)(local_ac + (float)_DAT_54465498),0);
      }
      else {
        local_d4._0_4_ = uStack_7c >> 0x18;
      }
      if ((int)(uint)(byte)(&DAT_544685a8)[uVar18] <= (int)(uint)local_d4) goto LAB_5445143b;
    }
    local_98 = local_98 + local_30;
    if (param_5 == 0) {
LAB_54451691:
      psVar19 = psVar19 + 1;
      pcVar15 = pcVar15 + 3;
      uVar18 = uVar18 + 4 & 0xf;
    }
    else if (param_4 == 0) {
      pcVar15 = pcVar15 + param_8;
      psVar19 = psVar19 + param_9;
      uVar18 = uVar18 + 1 & 3;
    }
    else if (param_5 < param_4) {
      psVar19 = psVar19 + 1;
      pcVar15 = pcVar15 + 3;
      uVar18 = uVar18 + 4 & 0xf;
      local_c4 = local_c4 + iVar9;
      if (iVar8 <= local_c4) {
        local_c4 = local_c4 - iVar8;
        pcVar15 = pcVar15 + param_8;
        psVar19 = psVar19 + param_9;
        uVar18 = uVar18 + 1 & 3;
      }
    }
    else {
      pcVar15 = pcVar15 + param_8;
      psVar19 = psVar19 + param_9;
      local_c4 = local_c4 + iVar8;
      if (iVar9 <= local_c4) {
        local_c4 = local_c4 - iVar9;
        goto LAB_54451691;
      }
    }
    local_78 = local_78 + -1;
    if (local_78 == 0) {
      local_94 = param_18 * 16.0 + local_94;
      local_90 = param_20 * 16.0 + local_90;
      local_c0 = param_22 * 16.0 + local_c0;
      if (local_c0 == 0.0) {
        local_a8 = 0;
      }
      else {
        if (DAT_544687ac == 0) {
          fVar20 = (float10)local_94 / (float10)local_c0;
        }
        else {
          __adj_fdiv_m32((uint)local_c0);
          iVar13 = extraout_ECX_01;
          fVar20 = extraout_ST0_03;
        }
        iStack_10 = SUB84((double)(fVar20 + (float10)*(double *)(&DAT_54465458 + param_10 * 8)),0);
        local_a8 = iStack_10;
      }
      if (ABS(local_c0) == 0.0) {
        local_a4 = 0;
      }
      else {
        if (DAT_544687ac == 0) {
          fVar20 = (float10)local_90 / (float10)local_c0;
        }
        else {
          __adj_fdiv_m32((uint)local_c0);
          iVar13 = extraout_ECX_02;
          fVar20 = extraout_ST0_04;
        }
        iStack_8 = SUB84((double)(fVar20 + (float10)*(double *)(&DAT_54465458 + param_11 * 8)),0);
        local_a4 = iStack_8;
      }
      local_78 = 0x10;
      local_48 = local_a8 - iVar17 >> 4;
      local_44 = local_a4 - iVar13 >> 4;
      iVar16 = iVar17;
      local_8c = iVar13;
    }
    else {
      iVar16 = iVar16 + local_48;
      local_8c = local_8c + local_44;
      local_a8 = iVar17;
      local_a4 = iVar13;
    }
    DAT_5446b828 = DAT_5446b828 + local_34;
    local_a0 = local_a0 + -1;
    param_31 = local_ac;
    iVar17 = local_a8;
    iVar13 = local_a4;
  } while( true );
}


