
/* ==== FUN_5445aef0 @ 5445aef0 ==== 
 * signature: undefined __cdecl FUN_5445aef0(int param_1, uint param_2, uint param_3, int param_4, int param_5, int param_6, undefined4 param_7, int param_8, undefined4 param_9, int param_10, int param_11, int param_12, undefined4 param_13, undefined4 param_14, undefined4 param_15, undefined4 param_16, float param_17, float param_18, float param_19, float param_20, float param_21, float param_22, float param_23, float param_24, float param_25, float param_26, float param_27, float param_28, float param_29, float param_30, float param_31, float param_32, float param_33, float param_34, float param_35, float param_36, float param_37, float param_38, float param_39, float param_40)
 * body: 5445aef0-5445b9a3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5445aef0(int param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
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
  undefined *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar8;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  float10 fVar13;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float fStack_b8;
  ulonglong local_b4;
  float fStack_ac;
  float fStack_a8;
  int local_a4;
  float local_a0;
  float local_9c;
  int local_98;
  int local_94;
  int local_90;
  float local_8c;
  float local_88;
  float local_84;
  int local_80;
  uint uStack_70;
  int local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  int local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  int local_2c;
  uint uStack_28;
  uint uStack_20;
  uint uStack_18;
  int iStack_10;
  int iStack_8;
  
  puVar4 = &DAT_54472610;
  if ((DAT_544758d8 & 0x10) == 0) {
    puVar4 = &DAT_54472620;
  }
  if ((DAT_544758d8 & 0x20) == 0) {
    param_25 = param_25 * 255.0;
    param_27 = param_27 * 255.0;
    param_29 = param_29 * 255.0;
    param_26 = param_26 * 255.0;
    param_28 = param_28 * 255.0;
    param_30 = param_30 * 255.0;
  }
  if ((DAT_544758d8 & 1) != 0) {
    local_8c = param_33;
    uVar12 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    fVar1 = 1.0 - param_33;
    local_b4 = (ulonglong)((uVar12 & 0xff0000) >> 0x10);
    fVar3 = (float)local_b4;
    local_5c = fVar3 * fVar1;
    local_b4 = (ulonglong)(uVar12 >> 8 & 0xff);
    fVar2 = (float)local_b4;
    local_58 = fVar2 * fVar1;
    local_b4 = (ulonglong)(uVar12 & 0xff);
    local_40 = -(fVar3 * param_34);
    local_54 = fVar1 * (float)local_b4;
    local_3c = -(fVar2 * param_34);
    local_38 = -((float)local_b4 * param_34);
  }
  local_a0 = param_21;
  local_88 = param_17;
  local_84 = param_19;
  if ((DAT_544758d8 & 8) == 0) {
    local_b4._0_4_ = SUB84(*(double *)(&DAT_5446f458 + param_10 * 8) + (double)param_17,0);
    iVar10 = (uint)local_b4;
    local_b4._0_4_ = SUB84(*(double *)(&DAT_5446f458 + param_11 * 8) + (double)param_19,0);
    local_80 = (uint)local_b4;
    local_6c = 99999;
    local_b4._0_4_ = SUB84(*(double *)(&DAT_5446f458 + param_10 * 8) + (double)param_18,0);
    local_48 = (uint)local_b4;
    local_b4._0_4_ = SUB84(*(double *)(&DAT_5446f458 + param_11 * 8) + (double)param_20,0);
    local_44 = (uint)local_b4;
  }
  else {
    iVar10 = 0;
    if (ABS(param_21) != 0.0) {
      if (DAT_544727ec == 0) {
        fVar13 = (float10)param_17 / (float10)param_21;
      }
      else {
        __adj_fdiv_m32((uint)param_21);
        fVar13 = extraout_ST0;
      }
      local_b4._0_4_ =
           SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5446f458 + param_10 * 8)),0);
      iVar10 = (uint)local_b4;
    }
    local_80 = 0;
    if (ABS(param_21) != 0.0) {
      if (DAT_544727ec == 0) {
        fVar13 = (float10)param_19 / (float10)param_21;
      }
      else {
        __adj_fdiv_m32((uint)param_21);
        fVar13 = extraout_ST0_00;
      }
      local_b4._0_4_ =
           SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5446f458 + param_11 * 8)),0);
      local_80 = (uint)local_b4;
    }
    local_88 = param_18 * 16.0 + param_17;
    local_84 = param_20 * 16.0 + param_19;
    local_a0 = param_22 * 16.0 + param_21;
    if (local_a0 == 0.0) {
      local_98 = 0;
    }
    else {
      if (DAT_544727ec == 0) {
        fVar13 = (float10)local_88 / (float10)local_a0;
      }
      else {
        __adj_fdiv_m32((uint)local_a0);
        local_80 = extraout_ECX;
        fVar13 = extraout_ST0_01;
      }
      local_b4._0_4_ =
           SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5446f458 + param_10 * 8)),0);
      local_98 = (uint)local_b4;
    }
    if (ABS(local_a0) == 0.0) {
      local_94 = 0;
    }
    else {
      if (DAT_544727ec == 0) {
        fVar13 = (float10)local_84 / (float10)local_a0;
      }
      else {
        __adj_fdiv_m32((uint)local_a0);
        local_80 = extraout_ECX_00;
        fVar13 = extraout_ST0_02;
      }
      local_b4._0_4_ =
           SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5446f458 + param_11 * 8)),0);
      local_94 = (uint)local_b4;
    }
    local_6c = 0x10;
    local_48 = local_98 - iVar10 >> 4;
    local_44 = local_94 - local_80 >> 4;
  }
  if ((DAT_544758d8 & 0x600) != 0) {
    local_b4._0_4_ = SUB84(*(double *)(&DAT_5446f458 + param_12 * 8) + (double)param_23,0);
    DAT_54475978 = (uint)local_b4;
    local_b4._0_4_ = SUB84(*(double *)(&DAT_5446f458 + param_12 * 8) + (double)param_24,0);
    local_2c = (uint)local_b4;
  }
  if (param_8 < 1) {
    iVar8 = *(int *)(param_6 + 0x2c) - param_8 * param_3;
  }
  else {
    iVar8 = param_8 * param_3 + *(int *)(param_6 + 0x2c);
  }
  puVar11 = (undefined1 *)(iVar8 + param_2);
  uVar12 = (param_2 & 3) * 4 + (param_3 & 3) * 4;
  iVar8 = param_4;
  if (param_4 <= param_5) {
    iVar8 = param_5;
  }
  local_90 = iVar8 + 1;
  if ((DAT_544758d8 & 0x2000) == 0) {
    local_90 = iVar8;
  }
  local_a4 = 0;
  iVar5 = param_4 + 1;
  iVar6 = param_5 + 1;
  local_68 = param_35;
  local_64 = param_37;
  local_60 = param_39;
  iVar8 = local_98;
  iVar9 = local_94;
  do {
    if (local_90 == 0) {
      return;
    }
    fStack_b8 = param_29;
    fStack_ac = param_25;
    fStack_a8 = param_27;
    if ((DAT_544758d8 & 0x20) != 0) {
      uStack_70 = (*DAT_544759b0)(iVar10,local_80,param_13,param_14);
      fStack_b8 = (float)(uStack_70 & 0xff) * param_29;
      fStack_ac = (float)((uStack_70 & 0xff0000) >> 0x10) * param_25;
      fStack_a8 = (float)(uStack_70 >> 8 & 0xff) * param_27;
    }
    param_25 = param_26 + param_25;
    param_27 = param_28 + param_27;
    param_29 = param_29 + param_30;
    local_9c = param_31 + param_32;
    if (0.0 <= local_9c) {
      if (0x437f0000 < (int)local_9c) {
        local_9c = 255.0;
      }
    }
    else {
      local_9c = 0.0;
    }
    if ((DAT_544758d8 & 2) != 0) {
      fStack_ac = local_68 + fStack_ac;
      fStack_a8 = fStack_a8 + local_64;
      fStack_b8 = fStack_b8 + local_60;
      local_68 = local_68 + param_36;
      local_64 = param_38 + local_64;
      local_60 = param_40 + local_60;
    }
    if ((DAT_544758d8 & 1) != 0) {
      fStack_ac = fStack_ac * local_8c + local_5c;
      fStack_a8 = fStack_a8 * local_8c + local_58;
      fStack_b8 = fStack_b8 * local_8c + local_54;
      local_8c = local_8c + param_34;
      local_5c = local_40 + local_5c;
      local_58 = local_3c + local_58;
      local_54 = local_38 + local_54;
    }
    if ((DAT_544758d8 & 4) == 0) {
LAB_5445b640:
      if (0x437f0000 < (int)fStack_ac) {
        fStack_ac = 255.0;
      }
      if (0x437f0000 < (int)fStack_a8) {
        fStack_a8 = 255.0;
      }
      if (0x437f0000 < (int)fStack_b8) {
        fStack_b8 = 255.0;
      }
      uStack_28 = SUB84((double)(fStack_ac * 5.0 + (float)_DAT_5446f458),0);
      uStack_20 = SUB84((double)(fStack_a8 * 5.0 + (float)_DAT_5446f458),0);
      uStack_18 = SUB84((double)(fStack_b8 * 5.0 + (float)_DAT_5446f458),0);
      fStack_a8 = (float)uStack_18;
      if ((int)uStack_28 < 0) {
        uStack_28 = 0;
      }
      if ((int)uStack_20 < 0) {
        uStack_20 = 0;
      }
      if ((int)uStack_18 < 0) {
        fStack_a8 = 0.0;
      }
      uVar7 = (uint)(byte)puVar4[uVar12];
      *puVar11 = *(undefined1 *)
                  (((int)fStack_a8 >> 8) + (uint)(uVar7 < ((uint)fStack_a8 & 0xff)) +
                   ((uint)(uVar7 < (uStack_20 & 0xff)) + ((int)uStack_20 >> 8) +
                   ((uint)(uVar7 < (uStack_28 & 0xff)) + ((int)uStack_28 >> 8)) * 6) * 6 +
                  param_1 + 0x348);
    }
    else {
      if ((DAT_544758d8 & 0x20) == 0) {
        local_b4._0_4_ = SUB84((double)(local_9c + (float)_DAT_5446f498),0);
      }
      else {
        local_b4._0_4_ = uStack_70 >> 0x18;
      }
      if ((int)(uint)(byte)(&DAT_54472610)[uVar12] <= (int)(uint)local_b4) goto LAB_5445b640;
    }
    if (param_5 == 0) {
LAB_5445b826:
      puVar11 = puVar11 + 1;
      uVar12 = uVar12 + 4 & 0xf;
    }
    else if (param_4 == 0) {
      puVar11 = puVar11 + param_8;
      uVar12 = uVar12 + 1 & 3;
    }
    else if (param_5 < param_4) {
      puVar11 = puVar11 + 1;
      uVar12 = uVar12 + 4 & 0xf;
      local_a4 = local_a4 + iVar6;
      if (iVar5 <= local_a4) {
        local_a4 = local_a4 - iVar5;
        uVar12 = uVar12 + 1 & 3;
        puVar11 = puVar11 + param_8;
      }
    }
    else {
      puVar11 = puVar11 + param_8;
      local_a4 = local_a4 + iVar5;
      if (iVar6 <= local_a4) {
        local_a4 = local_a4 - iVar6;
        goto LAB_5445b826;
      }
    }
    local_6c = local_6c + -1;
    if (local_6c == 0) {
      local_88 = param_18 * 16.0 + local_88;
      local_84 = param_20 * 16.0 + local_84;
      local_a0 = param_22 * 16.0 + local_a0;
      if (local_a0 == 0.0) {
        local_98 = 0;
      }
      else {
        if (DAT_544727ec == 0) {
          fVar13 = (float10)local_88 / (float10)local_a0;
        }
        else {
          __adj_fdiv_m32((uint)local_a0);
          iVar9 = extraout_ECX_01;
          fVar13 = extraout_ST0_03;
        }
        iStack_10 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5446f458 + param_10 * 8)),0);
        local_98 = iStack_10;
      }
      if (ABS(local_a0) == 0.0) {
        local_94 = 0;
      }
      else {
        if (DAT_544727ec == 0) {
          fVar13 = (float10)local_84 / (float10)local_a0;
        }
        else {
          __adj_fdiv_m32((uint)local_a0);
          iVar9 = extraout_ECX_02;
          fVar13 = extraout_ST0_04;
        }
        iStack_8 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5446f458 + param_11 * 8)),0);
        local_94 = iStack_8;
      }
      local_6c = 0x10;
      local_48 = local_98 - iVar8 >> 4;
      local_44 = local_94 - iVar9 >> 4;
      iVar10 = iVar8;
      local_80 = iVar9;
    }
    else {
      iVar10 = iVar10 + local_48;
      local_80 = local_80 + local_44;
      local_98 = iVar8;
      local_94 = iVar9;
    }
    DAT_54475978 = DAT_54475978 + local_2c;
    local_90 = local_90 + -1;
    param_31 = local_9c;
    iVar8 = local_98;
    iVar9 = local_94;
  } while( true );
}


