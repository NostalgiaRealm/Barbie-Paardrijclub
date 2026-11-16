
/* ==== FUN_54450aa0 @ 54450aa0 ==== 
 * signature: undefined __cdecl FUN_54450aa0(int param_1, uint param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, int param_12, undefined4 param_13, undefined4 param_14, float param_15, float param_16, float param_17, float param_18, float param_19, float param_20, float param_21, float param_22, float param_23, float param_24, float param_25, float param_26, float param_27, float param_28, float param_29, float param_30, float param_31, float param_32, float param_33, float param_34, float param_35, float param_36, float param_37, float param_38, float param_39, float param_40)
 * body: 54450aa0-54451766
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54450aa0(int param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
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
  short sVar7;
  undefined *puVar8;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar9;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int iVar10;
  short *psVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  float10 fVar15;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float fStack_dc;
  ulonglong local_d8;
  float fStack_d0;
  float fStack_cc;
  int local_c8;
  float local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  float local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  float local_a0;
  int local_9c;
  float local_98;
  float local_94;
  int local_90;
  uint uStack_80;
  int local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  uint uStack_60;
  uint uStack_5c;
  int local_50;
  int local_4c;
  float local_48;
  float local_44;
  float local_40;
  int local_34;
  int local_30;
  uint uStack_28;
  uint uStack_20;
  uint uStack_18;
  int iStack_10;
  int iStack_8;
  
  puVar8 = &DAT_544725a8;
  if ((DAT_544757c8 & 0x10) == 0) {
    puVar8 = &DAT_544725b8;
  }
  switch(*(undefined4 *)(*(int *)(param_1 + 0x94) + 0x48)) {
  case 1:
    local_c0 = 0xffffffff;
    local_bc = 0xffffffff;
    local_b8 = 0;
    local_b4 = local_b8;
    break;
  case 2:
    local_b4 = 0;
    local_c0 = 0;
    local_bc = 0xffffffff;
    local_b8 = 0xffffffff;
    break;
  case 3:
    local_c0 = 0x80000000;
    local_b4 = 0x7fffffff;
    local_bc = 0xffffffff;
    local_b8 = 0xffffffff;
    break;
  case 4:
    local_bc = 0xffffffff;
    goto LAB_54450b96;
  case 5:
    local_bc = 0xffffffff;
    local_b4 = 1;
    local_c0 = 0;
    local_b8 = 0;
    break;
  case 6:
    local_bc = 0x7fffffff;
    local_b4 = 1;
    local_c0 = 0;
    local_b8 = 0;
    break;
  default:
    local_bc = 0xffffffff;
    local_b8 = 0;
    local_c0 = 0;
    local_b4 = local_b8;
    break;
  case 8:
    local_bc = 0;
LAB_54450b96:
    local_c0 = 0;
    local_b8 = local_bc;
    local_b4 = local_bc;
  }
  if ((DAT_544757c8 & 0x20) == 0) {
    param_25 = param_25 * 255.0;
    param_27 = param_27 * 255.0;
    param_29 = param_29 * 255.0;
    param_26 = param_26 * 255.0;
    param_28 = param_28 * 255.0;
    param_30 = param_30 * 255.0;
  }
  fVar4 = (float)_DAT_5446f518;
  local_d8._0_4_ = SUB84((double)((param_15 + (float)_DAT_5446f518) - 0.5),0);
  local_9c = (uint)local_d8;
  if ((DAT_544757c8 & 1) != 0) {
    local_a0 = param_33;
    uVar14 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    fVar1 = 1.0 - param_33;
    local_d8 = (ulonglong)((uVar14 & 0xff0000) >> 0x10);
    fVar3 = (float)local_d8;
    local_6c = fVar3 * fVar1;
    local_d8 = (ulonglong)(uVar14 >> 8 & 0xff);
    fVar2 = (float)local_d8;
    local_68 = fVar2 * fVar1;
    local_d8 = (ulonglong)(uVar14 & 0xff);
    local_48 = -(fVar3 * param_34);
    local_44 = -(fVar2 * param_34);
    local_64 = (float)local_d8 * fVar1;
    local_40 = -((float)local_d8 * param_34);
  }
  local_c4 = param_21;
  local_98 = param_17;
  local_94 = param_19;
  if ((DAT_544757c8 & 8) == 0) {
    local_d8._0_4_ = SUB84(*(double *)(&DAT_5446f458 + param_10 * 8) + (double)param_17,0);
    iVar12 = (uint)local_d8;
    local_d8._0_4_ = SUB84(*(double *)(&DAT_5446f458 + param_11 * 8) + (double)param_19,0);
    local_90 = (uint)local_d8;
    local_7c = 99999;
    local_d8._0_4_ = SUB84(*(double *)(&DAT_5446f458 + param_10 * 8) + (double)param_18,0);
    local_50 = (uint)local_d8;
    local_d8._0_4_ = SUB84(*(double *)(&DAT_5446f458 + param_11 * 8) + (double)param_20,0);
    local_4c = (uint)local_d8;
  }
  else {
    iVar12 = 0;
    if (ABS(param_21) != 0.0) {
      if (DAT_544727ec == 0) {
        fVar15 = (float10)param_17 / (float10)param_21;
      }
      else {
        __adj_fdiv_m32((uint)param_21);
        fVar15 = extraout_ST0;
      }
      local_d8._0_4_ =
           SUB84((double)(fVar15 + (float10)*(double *)(&DAT_5446f458 + param_10 * 8)),0);
      iVar12 = (uint)local_d8;
    }
    local_90 = 0;
    if (ABS(param_21) != 0.0) {
      if (DAT_544727ec == 0) {
        fVar15 = (float10)param_19 / (float10)param_21;
      }
      else {
        __adj_fdiv_m32((uint)param_21);
        fVar15 = extraout_ST0_00;
      }
      local_d8._0_4_ =
           SUB84((double)(fVar15 + (float10)*(double *)(&DAT_5446f458 + param_11 * 8)),0);
      local_90 = (uint)local_d8;
    }
    local_98 = param_18 * 16.0 + param_17;
    local_94 = param_20 * 16.0 + param_19;
    local_c4 = param_22 * 16.0 + param_21;
    if (local_c4 == 0.0) {
      local_ac = 0;
    }
    else {
      if (DAT_544727ec == 0) {
        fVar15 = (float10)local_98 / (float10)local_c4;
      }
      else {
        __adj_fdiv_m32((uint)local_c4);
        local_90 = extraout_ECX;
        fVar15 = extraout_ST0_01;
      }
      local_d8._0_4_ =
           SUB84((double)(fVar15 + (float10)*(double *)(&DAT_5446f458 + param_10 * 8)),0);
      local_ac = (uint)local_d8;
    }
    if (ABS(local_c4) == 0.0) {
      local_a8 = 0;
    }
    else {
      if (DAT_544727ec == 0) {
        fVar15 = (float10)local_94 / (float10)local_c4;
      }
      else {
        __adj_fdiv_m32((uint)local_c4);
        local_90 = extraout_ECX_00;
        fVar15 = extraout_ST0_02;
      }
      local_d8._0_4_ =
           SUB84((double)(fVar15 + (float10)*(double *)(&DAT_5446f458 + param_11 * 8)),0);
      local_a8 = (uint)local_d8;
    }
    local_7c = 0x10;
    local_50 = local_ac - iVar12 >> 4;
    local_4c = local_a8 - local_90 >> 4;
  }
  if ((DAT_544757c8 & 0x600) != 0) {
    local_d8._0_4_ = SUB84(*(double *)(&DAT_5446f458 + param_12 * 8) + (double)param_23,0);
    DAT_54475868 = (uint)local_d8;
    local_d8._0_4_ = SUB84(*(double *)(&DAT_5446f458 + param_12 * 8) + (double)param_24,0);
    local_34 = (uint)local_d8;
  }
  if (param_8 < 1) {
    iVar9 = *(int *)(param_6 + 0x2c) - param_8 * param_3;
  }
  else {
    iVar9 = param_8 * param_3 + *(int *)(param_6 + 0x2c);
  }
  puVar13 = (undefined1 *)(iVar9 + param_2);
  if (param_9 < 1) {
    iVar9 = -(param_9 * param_3);
  }
  else {
    iVar9 = param_9 * param_3;
  }
  uVar14 = (param_2 & 3) * 4 + (param_3 & 3) * 4;
  psVar11 = (short *)(*(int *)(param_7 + 0x2c) + (iVar9 + param_2) * 2);
  iVar9 = param_4;
  if (param_4 <= param_5) {
    iVar9 = param_5;
  }
  local_a4 = iVar9 + 1;
  if ((DAT_544757c8 & 0x2000) == 0) {
    local_a4 = iVar9;
  }
  local_c8 = 0;
  iVar5 = param_4 + 1;
  iVar6 = param_5 + 1;
  local_78 = param_35;
  local_74 = param_37;
  local_70 = param_39;
  iVar9 = local_ac;
  iVar10 = local_a8;
  do {
    if (local_a4 == 0) {
      return;
    }
    fStack_dc = param_29;
    fStack_d0 = param_25;
    fStack_cc = param_27;
    if ((DAT_544757c8 & 0x20) != 0) {
      uStack_80 = (*DAT_544758a0)(iVar12,local_90,param_13,param_14);
      fStack_dc = (float)(uStack_80 & 0xff) * param_29;
      fStack_d0 = (float)((uStack_80 & 0xff0000) >> 0x10) * param_25;
      fStack_cc = (float)(uStack_80 >> 8 & 0xff) * param_27;
    }
    param_25 = param_25 + param_26;
    param_27 = param_27 + param_28;
    param_29 = param_29 + param_30;
    local_b0 = param_31 + param_32;
    if (0.0 <= local_b0) {
      if (0x437f0000 < (int)local_b0) {
        local_b0 = 255.0;
      }
    }
    else {
      local_b0 = 0.0;
    }
    if ((DAT_544757c8 & 2) != 0) {
      fStack_d0 = fStack_d0 + local_78;
      fStack_cc = fStack_cc + local_74;
      fStack_dc = fStack_dc + local_70;
      local_78 = param_36 + local_78;
      local_74 = local_74 + param_38;
      local_70 = param_40 + local_70;
    }
    if ((DAT_544757c8 & 1) != 0) {
      fStack_d0 = local_a0 * fStack_d0 + local_6c;
      fStack_cc = local_a0 * fStack_cc + local_68;
      fStack_dc = local_a0 * fStack_dc + local_64;
      local_a0 = local_a0 + param_34;
      local_6c = local_48 + local_6c;
      local_68 = local_44 + local_68;
      local_64 = local_40 + local_64;
    }
    local_30 = SUB84((double)(param_16 + fVar4),0);
    if ((DAT_544757c8 & 4) == 0) {
LAB_54451359:
      sVar7 = (short)((uint)local_9c >> 8);
      if (-1 < (int)((((int)sVar7 - (int)*psVar11 | local_c0) & local_bc ^ local_b8) - local_b4)) {
        *psVar11 = sVar7;
        if (0x437f0000 < (int)fStack_d0) {
          fStack_d0 = 255.0;
        }
        if (0x437f0000 < (int)fStack_cc) {
          fStack_cc = 255.0;
        }
        if (0x437f0000 < (int)fStack_dc) {
          fStack_dc = 255.0;
        }
        uStack_28 = SUB84((double)(fStack_d0 * 5.0 + (float)_DAT_5446f458),0);
        uStack_20 = SUB84((double)(fStack_cc * 5.0 + (float)_DAT_5446f458),0);
        uStack_18 = SUB84((double)(fStack_dc * 5.0 + (float)_DAT_5446f458),0);
        uStack_5c = uStack_18;
        if ((int)uStack_28 < 0) {
          uStack_28 = 0;
        }
        if ((int)uStack_20 < 0) {
          uStack_20 = 0;
        }
        if ((int)uStack_18 < 0) {
          uStack_5c = 0;
        }
        fStack_dc = (float)(uint)(byte)puVar8[uVar14];
        uStack_60 = (uint)((uint)fStack_dc < (uStack_28 & 0xff));
        *puVar13 = *(undefined1 *)
                    (param_1 + 0x348 +
                     ((uint)((uint)fStack_dc < (uStack_20 & 0xff)) + ((int)uStack_20 >> 8) +
                     (uStack_60 + ((int)uStack_28 >> 8)) * 6) * 6 +
                    (uint)((uint)fStack_dc < (uStack_5c & 0xff)) + ((int)uStack_5c >> 8));
      }
    }
    else {
      if ((DAT_544757c8 & 0x20) == 0) {
        local_d8._0_4_ = SUB84((double)(local_b0 + (float)_DAT_5446f498),0);
      }
      else {
        local_d8._0_4_ = uStack_80 >> 0x18;
      }
      if ((int)(uint)(byte)(&DAT_544725a8)[uVar14] <= (int)(uint)local_d8) goto LAB_54451359;
    }
    local_9c = local_9c + local_30;
    if (param_5 == 0) {
LAB_544515e6:
      psVar11 = psVar11 + 1;
      puVar13 = puVar13 + 1;
      uVar14 = uVar14 + 4 & 0xf;
    }
    else if (param_4 == 0) {
      puVar13 = puVar13 + param_8;
      psVar11 = psVar11 + param_9;
      uVar14 = uVar14 + 1 & 3;
    }
    else if (param_5 < param_4) {
      psVar11 = psVar11 + 1;
      puVar13 = puVar13 + 1;
      uVar14 = uVar14 + 4 & 0xf;
      local_c8 = local_c8 + iVar6;
      if (iVar5 <= local_c8) {
        local_c8 = local_c8 - iVar5;
        puVar13 = puVar13 + param_8;
        psVar11 = psVar11 + param_9;
        uVar14 = uVar14 + 1 & 3;
      }
    }
    else {
      puVar13 = puVar13 + param_8;
      psVar11 = psVar11 + param_9;
      local_c8 = local_c8 + iVar5;
      if (iVar6 <= local_c8) {
        local_c8 = local_c8 - iVar6;
        goto LAB_544515e6;
      }
    }
    local_7c = local_7c + -1;
    if (local_7c == 0) {
      local_98 = param_18 * 16.0 + local_98;
      local_94 = param_20 * 16.0 + local_94;
      local_c4 = param_22 * 16.0 + local_c4;
      if (local_c4 == 0.0) {
        local_ac = 0;
      }
      else {
        if (DAT_544727ec == 0) {
          fVar15 = (float10)local_98 / (float10)local_c4;
        }
        else {
          __adj_fdiv_m32((uint)local_c4);
          iVar10 = extraout_ECX_01;
          fVar15 = extraout_ST0_03;
        }
        iStack_10 = SUB84((double)(fVar15 + (float10)*(double *)(&DAT_5446f458 + param_10 * 8)),0);
        local_ac = iStack_10;
      }
      if (ABS(local_c4) == 0.0) {
        local_a8 = 0;
      }
      else {
        if (DAT_544727ec == 0) {
          fVar15 = (float10)local_94 / (float10)local_c4;
        }
        else {
          __adj_fdiv_m32((uint)local_c4);
          iVar10 = extraout_ECX_02;
          fVar15 = extraout_ST0_04;
        }
        iStack_8 = SUB84((double)(fVar15 + (float10)*(double *)(&DAT_5446f458 + param_11 * 8)),0);
        local_a8 = iStack_8;
      }
      local_7c = 0x10;
      local_50 = local_ac - iVar9 >> 4;
      local_4c = local_a8 - iVar10 >> 4;
      iVar12 = iVar9;
      local_90 = iVar10;
    }
    else {
      iVar12 = iVar12 + local_50;
      local_90 = local_90 + local_4c;
      local_ac = iVar9;
      local_a8 = iVar10;
    }
    DAT_54475868 = DAT_54475868 + local_34;
    local_a4 = local_a4 + -1;
    param_31 = local_b0;
    iVar9 = local_ac;
    iVar10 = local_a8;
  } while( true );
}


