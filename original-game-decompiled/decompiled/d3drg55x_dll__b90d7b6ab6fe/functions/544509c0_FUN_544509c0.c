
/* ==== FUN_544509c0 @ 544509c0 ==== 
 * signature: undefined __cdecl FUN_544509c0(int param_1, uint param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, int param_12, undefined4 param_13, undefined4 param_14, float param_15, float param_16, float param_17, float param_18, float param_19, float param_20, float param_21, float param_22, float param_23, float param_24, float param_25, float param_26, float param_27, float param_28, float param_29, float param_30, float param_31, float param_32, float param_33, float param_34, float param_35, float param_36, float param_37, float param_38, float param_39, float param_40)
 * body: 544509c0-54451630
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544509c0(int param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11,int param_12,undefined4 param_13,
            undefined4 param_14,float param_15,float param_16,float param_17,float param_18,
            float param_19,float param_20,float param_21,float param_22,float param_23,
            float param_24,float param_25,float param_26,float param_27,float param_28,
            float param_29,float param_30,float param_31,float param_32,float param_33,
            float param_34,float param_35,float param_36,float param_37,float param_38,
            float param_39,float param_40)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  short sVar7;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  int iVar8;
  short *psVar9;
  uint uVar10;
  int iVar11;
  short *psVar12;
  float10 fVar13;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  ulonglong local_e0;
  float fStack_d8;
  int local_d4;
  uint uStack_d0;
  float local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  float local_a0;
  int local_9c;
  float local_98;
  float local_94;
  int local_90;
  int local_8c;
  uint uStack_7c;
  int local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  int local_54;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  int local_34;
  int local_30;
  uint uStack_28;
  uint uStack_20;
  uint uStack_18;
  int iStack_10;
  int iStack_8;
  
  switch(*(undefined4 *)(*(int *)(param_1 + 0x94) + 0x48)) {
  case 1:
    local_c8 = 0xffffffff;
    local_c4 = 0xffffffff;
    local_c0 = 0;
    local_bc = local_c0;
    break;
  case 2:
    local_bc = 0;
    local_c8 = 0;
    local_c4 = 0xffffffff;
    local_c0 = 0xffffffff;
    break;
  case 3:
    local_c8 = 0x80000000;
    local_bc = 0x7fffffff;
    local_c4 = 0xffffffff;
    local_c0 = 0xffffffff;
    break;
  case 4:
    local_c4 = 0xffffffff;
    goto LAB_54450a8c;
  case 5:
    local_c4 = 0xffffffff;
    local_bc = 1;
    local_c8 = 0;
    local_c0 = 0;
    break;
  case 6:
    local_c4 = 0x7fffffff;
    local_bc = 1;
    local_c8 = 0;
    local_c0 = 0;
    break;
  default:
    local_c4 = 0xffffffff;
    local_c0 = 0;
    local_c8 = 0;
    local_bc = local_c0;
    break;
  case 8:
    local_c4 = 0;
LAB_54450a8c:
    local_c8 = 0;
    local_c0 = local_c4;
    local_bc = local_c4;
  }
  if ((DAT_54485788 & 0x20) == 0) {
    param_25 = param_25 * 255.0;
    param_27 = param_27 * 255.0;
    param_29 = param_29 * 255.0;
    param_26 = param_26 * 255.0;
    param_28 = param_28 * 255.0;
    param_30 = param_30 * 255.0;
  }
  fVar4 = (float)_DAT_5447f518;
  local_e0._0_4_ = SUB84((double)((param_15 + (float)_DAT_5447f518) - 0.5),0);
  local_9c = (uint)local_e0;
  if ((DAT_54485788 & 1) != 0) {
    local_a0 = param_33;
    uVar10 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    fVar1 = 1.0 - param_33;
    local_e0 = (ulonglong)((uVar10 & 0xff0000) >> 0x10);
    fVar3 = (float)local_e0;
    local_68 = fVar3 * fVar1;
    local_e0 = (ulonglong)(uVar10 >> 8 & 0xff);
    fVar2 = (float)local_e0;
    local_64 = fVar2 * fVar1;
    local_e0 = (ulonglong)(uVar10 & 0xff);
    local_4c = -(fVar3 * param_34);
    local_48 = -(fVar2 * param_34);
    local_60 = (float)local_e0 * fVar1;
    local_44 = -((float)local_e0 * param_34);
  }
  local_cc = param_21;
  local_98 = param_17;
  local_94 = param_19;
  if ((DAT_54485788 & 8) == 0) {
    local_e0._0_4_ = SUB84(*(double *)(&DAT_5447f458 + param_10 * 8) + (double)param_17,0);
    local_90 = (uint)local_e0;
    local_e0._0_4_ = SUB84(*(double *)(&DAT_5447f458 + param_11 * 8) + (double)param_19,0);
    local_8c = (uint)local_e0;
    local_78 = 99999;
    local_e0._0_4_ = SUB84(*(double *)(&DAT_5447f458 + param_10 * 8) + (double)param_18,0);
    local_54 = (uint)local_e0;
    local_e0._0_4_ = SUB84(*(double *)(&DAT_5447f458 + param_11 * 8) + (double)param_20,0);
    local_50 = (uint)local_e0;
  }
  else {
    local_90 = 0;
    if (ABS(param_21) != 0.0) {
      if (DAT_544827ac == 0) {
        fVar13 = (float10)param_17 / (float10)param_21;
      }
      else {
        __adj_fdiv_m32((uint)param_21);
        fVar13 = extraout_ST0;
      }
      local_e0._0_4_ =
           SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5447f458 + param_10 * 8)),0);
      local_90 = (uint)local_e0;
    }
    local_8c = 0;
    if (ABS(param_21) != 0.0) {
      if (DAT_544827ac == 0) {
        fVar13 = (float10)param_19 / (float10)param_21;
      }
      else {
        __adj_fdiv_m32((uint)param_21);
        local_90 = extraout_EDX;
        fVar13 = extraout_ST0_00;
      }
      local_e0._0_4_ =
           SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5447f458 + param_11 * 8)),0);
      local_8c = (uint)local_e0;
    }
    local_98 = param_18 * 16.0 + param_17;
    local_94 = param_20 * 16.0 + param_19;
    local_cc = param_22 * 16.0 + param_21;
    if (local_cc == 0.0) {
      local_ac = 0;
    }
    else {
      if (DAT_544827ac == 0) {
        fVar13 = (float10)local_98 / (float10)local_cc;
      }
      else {
        __adj_fdiv_m32((uint)local_cc);
        local_8c = extraout_ECX;
        local_90 = extraout_EDX_00;
        fVar13 = extraout_ST0_01;
      }
      local_e0._0_4_ =
           SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5447f458 + param_10 * 8)),0);
      local_ac = (uint)local_e0;
    }
    if (ABS(local_cc) == 0.0) {
      local_a8 = 0;
    }
    else {
      if (DAT_544827ac == 0) {
        fVar13 = (float10)local_94 / (float10)local_cc;
      }
      else {
        __adj_fdiv_m32((uint)local_cc);
        local_8c = extraout_ECX_00;
        local_90 = extraout_EDX_01;
        fVar13 = extraout_ST0_02;
      }
      local_e0._0_4_ =
           SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5447f458 + param_11 * 8)),0);
      local_a8 = (uint)local_e0;
    }
    local_78 = 0x10;
    local_54 = local_ac - local_90 >> 4;
    local_50 = local_a8 - local_8c >> 4;
  }
  if ((DAT_54485788 & 0x600) != 0) {
    local_e0._0_4_ = SUB84(*(double *)(&DAT_5447f458 + param_12 * 8) + (double)param_23,0);
    DAT_54485828 = (uint)local_e0;
    local_e0._0_4_ = SUB84(*(double *)(&DAT_5447f458 + param_12 * 8) + (double)param_24,0);
    local_34 = (uint)local_e0;
  }
  if (param_8 < 1) {
    psVar9 = (short *)((*(int *)(param_6 + 0x2c) - param_3 * param_8) + param_2 * 2);
  }
  else {
    psVar9 = (short *)(param_3 * param_8 + *(int *)(param_6 + 0x2c) + param_2 * 2);
  }
  if (param_9 < 1) {
    iVar11 = -(param_3 * param_9);
  }
  else {
    iVar11 = param_3 * param_9;
  }
  uVar10 = (param_2 & 3) * 4 + (param_3 & 3) * 4;
  psVar12 = (short *)(*(int *)(param_7 + 0x2c) + (iVar11 + param_2) * 2);
  iVar11 = param_4;
  if (param_4 <= param_5) {
    iVar11 = param_5;
  }
  local_a4 = iVar11 + 1;
  if ((DAT_54485788 & 0x2000) == 0) {
    local_a4 = iVar11;
  }
  local_d4 = 0;
  iVar5 = param_4 + 1;
  iVar6 = param_5 + 1;
  local_74 = param_35;
  local_70 = param_37;
  local_6c = param_39;
  iVar11 = local_ac;
  iVar8 = local_a8;
  do {
    if (local_a4 == 0) {
      return;
    }
    fStack_d8 = param_25;
    fStack_b4 = param_27;
    fStack_b0 = param_29;
    if ((DAT_54485788 & 0x20) != 0) {
      uStack_7c = (*DAT_54485860)(local_90,local_8c,param_13,param_14);
      fStack_d8 = (float)((uStack_7c & 0xff0000) >> 0x10) * param_25;
      fStack_b4 = (float)(uStack_7c >> 8 & 0xff) * param_27;
      fStack_b0 = (float)(uStack_7c & 0xff) * param_29;
    }
    param_25 = param_25 + param_26;
    param_27 = param_27 + param_28;
    param_29 = param_29 + param_30;
    local_b8 = param_31 + param_32;
    if (0.0 <= local_b8) {
      if (0x437f0000 < (int)local_b8) {
        local_b8 = 255.0;
      }
    }
    else {
      local_b8 = 0.0;
    }
    if ((DAT_54485788 & 2) != 0) {
      fStack_d8 = fStack_d8 + local_74;
      fStack_b4 = fStack_b4 + local_70;
      fStack_b0 = fStack_b0 + local_6c;
      local_74 = local_74 + param_36;
      local_70 = local_70 + param_38;
      local_6c = param_40 + local_6c;
    }
    if ((DAT_54485788 & 1) != 0) {
      fStack_d8 = fStack_d8 * local_a0 + local_68;
      fStack_b4 = fStack_b4 * local_a0 + local_64;
      fStack_b0 = fStack_b0 * local_a0 + local_60;
      local_a0 = local_a0 + param_34;
      local_68 = local_68 + local_4c;
      local_64 = local_64 + local_48;
      local_60 = local_60 + local_44;
    }
    local_30 = SUB84((double)(param_16 + fVar4),0);
    if ((DAT_54485788 & 4) == 0) {
LAB_544512a2:
      sVar7 = (short)((uint)local_9c >> 8);
      if (-1 < (int)((((int)sVar7 - (int)*psVar12 | local_c8) & local_c4 ^ local_c0) - local_bc)) {
        *psVar12 = sVar7;
        uStack_28 = SUB84((double)(fStack_d8 + (float)_DAT_5447f458),0);
        uStack_20 = SUB84((double)(fStack_b4 + (float)_DAT_5447f458),0);
        uStack_18 = SUB84((double)(fStack_b0 + (float)_DAT_5447f458),0);
        uStack_d0 = uStack_20;
        fStack_d8 = (float)uStack_18;
        if ((int)uStack_28 < 0) {
          uStack_28 = 0;
        }
        if ((int)uStack_20 < 0) {
          uStack_d0 = 0;
        }
        if ((int)uStack_18 < 0) {
          fStack_d8 = 0.0;
        }
        *psVar9 = (short)*(undefined4 *)
                          (param_1 + 0x878 +
                          (((int)fStack_d8 < 0x100) - 1 & 0xff | (uint)fStack_d8 & 0xff) * 4) +
                  *(short *)(param_1 + 0xc98 +
                            (((int)uStack_d0 < 0x100) - 1 & 0xff | uStack_d0 & 0xff) * 4) +
                  *(short *)(param_1 + 0x458 +
                            (((int)uStack_28 < 0x100) - 1 & 0xff | uStack_28 & 0xff) * 4);
      }
    }
    else {
      if ((DAT_54485788 & 0x20) == 0) {
        local_e0._0_4_ = SUB84((double)(local_b8 + (float)_DAT_5447f498),0);
      }
      else {
        local_e0._0_4_ = uStack_7c >> 0x18;
      }
      if ((int)(uint)(byte)(&DAT_544825a8)[uVar10] <= (int)(uint)local_e0) goto LAB_544512a2;
    }
    local_9c = local_9c + local_30;
    if (param_5 == 0) {
LAB_544514a2:
      psVar12 = psVar12 + 1;
      psVar9 = psVar9 + 1;
      uVar10 = uVar10 + 4 & 0xf;
    }
    else if (param_4 == 0) {
      psVar9 = (short *)((int)psVar9 + param_8);
      psVar12 = psVar12 + param_9;
      uVar10 = uVar10 + 1 & 3;
    }
    else if (param_5 < param_4) {
      psVar12 = psVar12 + 1;
      psVar9 = psVar9 + 1;
      uVar10 = uVar10 + 4 & 0xf;
      local_d4 = local_d4 + iVar6;
      if (iVar5 <= local_d4) {
        local_d4 = local_d4 - iVar5;
        psVar9 = (short *)((int)psVar9 + param_8);
        psVar12 = psVar12 + param_9;
        uVar10 = uVar10 + 1 & 3;
      }
    }
    else {
      psVar9 = (short *)((int)psVar9 + param_8);
      psVar12 = psVar12 + param_9;
      local_d4 = local_d4 + iVar5;
      if (iVar6 <= local_d4) {
        local_d4 = local_d4 - iVar6;
        goto LAB_544514a2;
      }
    }
    local_78 = local_78 + -1;
    if (local_78 == 0) {
      local_98 = param_18 * 16.0 + local_98;
      local_94 = param_20 * 16.0 + local_94;
      local_cc = param_22 * 16.0 + local_cc;
      if (local_cc == 0.0) {
        local_ac = 0;
      }
      else {
        if (DAT_544827ac == 0) {
          fVar13 = (float10)local_98 / (float10)local_cc;
        }
        else {
          __adj_fdiv_m32((uint)local_cc);
          iVar11 = extraout_ECX_01;
          iVar8 = extraout_EDX_02;
          fVar13 = extraout_ST0_03;
        }
        iStack_10 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5447f458 + param_10 * 8)),0);
        local_ac = iStack_10;
      }
      if (ABS(local_cc) == 0.0) {
        local_a8 = 0;
      }
      else {
        if (DAT_544827ac == 0) {
          fVar13 = (float10)local_94 / (float10)local_cc;
        }
        else {
          __adj_fdiv_m32((uint)local_cc);
          iVar11 = extraout_ECX_02;
          iVar8 = extraout_EDX_03;
          fVar13 = extraout_ST0_04;
        }
        iStack_8 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5447f458 + param_11 * 8)),0);
        local_a8 = iStack_8;
      }
      local_78 = 0x10;
      local_54 = local_ac - iVar11 >> 4;
      local_50 = local_a8 - iVar8 >> 4;
      local_90 = iVar11;
      local_8c = iVar8;
    }
    else {
      local_90 = local_90 + local_54;
      local_8c = local_8c + local_50;
      local_ac = iVar11;
      local_a8 = iVar8;
    }
    DAT_54485828 = DAT_54485828 + local_34;
    local_a4 = local_a4 + -1;
    param_31 = local_b8;
    iVar11 = local_ac;
    iVar8 = local_a8;
  } while( true );
}


