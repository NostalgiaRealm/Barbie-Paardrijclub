
/* ==== FUN_5445a5f0 @ 5445a5f0 ==== 
 * signature: undefined __cdecl FUN_5445a5f0(int param_1, float * param_2, float * param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, int param_8, int param_9, int param_10, int param_11, int param_12, int param_13, int param_14, int param_15, float param_16, float param_17)
 * body: 5445a5f0-5445ae03
 */

void __cdecl
FUN_5445a5f0(int param_1,float *param_2,float *param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,int param_8,int param_9,int param_10,int param_11,
            int param_12,int param_13,int param_14,int param_15,float param_16,float param_17)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  float *pfVar12;
  float10 fVar13;
  float10 fVar14;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar15;
  float10 extraout_ST0_01;
  float10 fVar16;
  float10 extraout_ST0_02;
  float10 fVar17;
  float10 fVar18;
  float10 extraout_ST0_03;
  float10 fVar19;
  float10 fVar20;
  float10 extraout_ST0_04;
  float10 fVar21;
  float10 extraout_ST0_05;
  float10 fVar22;
  float10 extraout_ST0_06;
  float10 fVar23;
  float10 extraout_ST0_07;
  float10 extraout_ST0_08;
  float10 extraout_ST0_09;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 extraout_ST1_03;
  float10 extraout_ST1_04;
  longlong lVar24;
  float local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  uint local_5c;
  float local_58;
  float local_54;
  float local_50;
  uint local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_14;
  float local_10;
  float local_c;
  
  lVar24 = __ftol();
  local_5c = (uint)lVar24;
  lVar24 = __ftol();
  uVar7 = (uint)lVar24;
  local_28 = 1.0;
  local_2c = 0.0;
  local_40 = 0.0;
  local_38 = 0.0;
  local_30 = 0.0;
  local_44 = 0.0;
  local_3c = 0.0;
  local_34 = 0.0;
  pfVar12 = param_2;
  uVar6 = uVar7;
  if ((int)uVar7 < (int)local_5c) {
    pfVar12 = param_3;
    param_3 = param_2;
    uVar6 = local_5c;
    local_5c = uVar7;
  }
  lVar24 = __ftol();
  local_4c = (uint)lVar24;
  lVar24 = __ftol();
  uVar7 = (uint)lVar24;
  uVar1 = *(uint *)(param_1 + 0xf0);
  uVar2 = *(uint *)(param_1 + 0xf4);
  iVar8 = *(int *)(param_1 + 0xf8) + uVar1;
  iVar9 = uVar2 + *(int *)(param_1 + 0xfc);
  if (iVar8 <= (int)local_5c) {
    local_5c = iVar8 - 1;
  }
  if ((int)local_5c < (int)uVar1) {
    local_5c = uVar1;
  }
  if (iVar9 <= (int)local_4c) {
    local_4c = iVar9 - 1;
  }
  if ((int)local_4c < (int)uVar2) {
    local_4c = uVar2;
  }
  if (iVar8 <= (int)uVar6) {
    uVar6 = iVar8 - 1;
  }
  if ((int)uVar6 < (int)uVar1) {
    uVar6 = uVar1;
  }
  if (iVar9 <= (int)uVar7) {
    uVar7 = iVar9 - 1;
  }
  if ((int)uVar7 < (int)uVar2) {
    uVar7 = uVar2;
  }
  iVar9 = uVar6 - local_5c;
  iVar8 = uVar7 - local_4c;
  if ((iVar9 == 0) && (iVar8 == 0)) {
    if ((DAT_544758d8 & 0x2000) != 0) {
      FUN_5445bbd0(param_1,(int)pfVar12,param_4,param_5,param_6,param_7,param_8,param_9,param_11,
                   param_12,param_15,(uint)param_16,(uint)param_17);
      return;
    }
  }
  else {
    if (iVar8 < 0) {
      iVar8 = -iVar8;
      param_11 = -param_11;
      param_12 = -param_12;
    }
    iVar10 = iVar9;
    if (iVar9 <= iVar8) {
      iVar10 = iVar8;
    }
    if (param_15 == 0) {
      if (*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) {
        local_74 = param_2[4];
        local_6c = param_2[5];
        local_70 = local_74;
        local_68 = local_6c;
      }
      else {
        local_74 = pfVar12[4];
        local_70 = param_3[4];
        local_6c = pfVar12[5];
        local_68 = param_3[5];
      }
    }
    else {
      local_74 = param_16;
      local_70 = param_16;
      local_6c = param_17;
      local_68 = param_17;
    }
    local_54 = pfVar12[6];
    local_64 = param_3[6];
    local_58 = pfVar12[7];
    local_60 = param_3[7];
    if ((param_13 != 0) && (0.5 < ABS(local_64 - local_54))) {
      if (local_64 <= local_54) {
        local_64 = local_64 + 1.0;
      }
      else {
        local_54 = local_54 + 1.0;
      }
    }
    if ((param_14 != 0) && (0.5 < ABS(local_60 - local_58))) {
      if (local_60 <= local_58) {
        local_60 = local_60 + 1.0;
      }
      else {
        local_58 = local_58 + 1.0;
      }
    }
    if ((DAT_544758d8 & 8) != 0) {
      local_50 = pfVar12[3];
      local_48 = param_3[3];
      local_54 = local_50 * local_54;
      local_64 = local_48 * local_64;
      local_58 = local_50 * local_58;
      local_60 = local_48 * local_60;
    }
    fVar13 = (float10)local_64 - (float10)local_54;
    fVar3 = (float)iVar10;
    uVar6 = (uint)((DAT_544758d8 & 8) == 0) * 0x40;
    if (DAT_544727ec == 0) {
      fVar14 = ((float10)local_60 - (float10)local_58) / (float10)iVar10;
    }
    else {
      __adj_fdiv_m32((uint)fVar3);
      fVar14 = extraout_ST0;
      fVar13 = extraout_ST1;
    }
    uVar6 = (uint)((uVar6 & 0x40) != 0) * 0x40;
    if (DAT_544727ec == 0) {
      fVar13 = fVar13 / (float10)iVar10;
    }
    else {
      __adj_fdiv_m32((uint)fVar3);
      fVar13 = extraout_ST0_00;
    }
    if ((uVar6 & 0x40) == 0) {
      local_c = local_50;
      if (DAT_544727ec == 0) {
        fVar15 = ((float10)local_48 - (float10)local_50) / (float10)iVar10;
      }
      else {
        __adj_fdiv_m32((uint)fVar3);
        fVar15 = extraout_ST0_01;
      }
      local_10 = (float)fVar15;
    }
    if ((DAT_544758d8 & 0x600) != 0) {
      fVar15 = FUN_5445b8d0(pfVar12,param_3,(int *)**(undefined4 **)(param_1 + 0xd0));
      local_14 = (float)fVar15;
      local_60 = 0.0;
    }
    uVar11 = 0;
    fVar4 = (float)(((uint)local_74 & 0xff0000) >> 0x10) * 0.003921569;
    uVar5 = 0;
    fVar15 = (float10)((uint)local_74 >> 8 & 0xff);
    if (DAT_544727ec == 0) {
      fVar16 = ((float10)(((uint)local_70 & 0xff0000) >> 0x10) * (float10)0.003921569 -
               (float10)fVar4) / (float10)iVar10;
    }
    else {
      uVar5 = __adj_fdiv_m32((uint)fVar3);
      uVar11 = extraout_ECX;
      fVar16 = extraout_ST0_02;
      fVar15 = extraout_ST1_00;
    }
    uVar6 = (uint)local_70 & 0xff;
    fVar17 = (float10)(longlong)(CONCAT44(uVar11,local_74) & 0xffffffff000000ff);
    if (DAT_544727ec == 0) {
      fVar18 = ((float10)CONCAT44(uVar11,CONCAT31((int3)((uint)uVar5 >> 8),local_70._1_1_)) *
                (float10)0.003921569 - (float10)(float)(fVar15 * (float10)0.003921569)) /
               (float10)iVar10;
    }
    else {
      uVar6 = __adj_fdiv_m32((uint)fVar3);
      uVar11 = extraout_ECX_00;
      fVar18 = extraout_ST0_03;
      fVar17 = extraout_ST1_01;
    }
    uVar7 = (uint)local_70 >> 0x18;
    fVar19 = (float10)CONCAT44(uVar11,(uint)local_74 >> 0x18);
    if (DAT_544727ec == 0) {
      fVar20 = ((float10)CONCAT44(uVar11,uVar6) * (float10)0.003921569 -
               (float10)(float)(fVar17 * (float10)0.003921569)) / (float10)iVar10;
    }
    else {
      uVar7 = __adj_fdiv_m32((uint)fVar3);
      uVar11 = extraout_ECX_01;
      fVar20 = extraout_ST0_04;
      fVar19 = extraout_ST1_02;
    }
    uVar6 = (uint)((DAT_544758d8 & 1) == 0) * 0x40;
    if (DAT_544727ec == 0) {
      fVar21 = ((float10)CONCAT44(uVar11,uVar7) * (float10)0.003921569 -
               (float10)(float)(fVar19 * (float10)0.003921569)) / (float10)iVar10;
    }
    else {
      __adj_fdiv_m32((uint)fVar3);
      uVar11 = extraout_ECX_02;
      fVar21 = extraout_ST0_05;
    }
    if ((uVar6 & 0x40) == 0) {
      fVar22 = (float10)CONCAT44(uVar11,(uint)local_6c >> 0x18) * (float10)0.003921569;
      local_28 = (float)fVar22;
      if (DAT_544727ec == 0) {
        fVar22 = ((float10)CONCAT44(uVar11,(uint)local_68 >> 0x18) * (float10)0.003921569 - fVar22)
                 / (float10)iVar10;
      }
      else {
        __adj_fdiv_m32((uint)fVar3);
        fVar22 = extraout_ST0_06;
      }
      local_2c = (float)fVar22;
    }
    if ((DAT_544758d8 & 2) != 0) {
      uVar11 = 0;
      uVar6 = ((uint)local_6c & 0xff0000) >> 0x10;
      local_30 = (float)uVar6;
      uVar7 = (uint)local_68 >> 8 & 0xff;
      fVar22 = (float10)((uint)local_6c >> 8 & 0xff);
      if (DAT_544727ec == 0) {
        fVar23 = ((float10)(((uint)local_68 & 0xff0000) >> 0x10) - (float10)uVar6) / (float10)iVar10
        ;
      }
      else {
        uVar7 = __adj_fdiv_m32((uint)fVar3);
        uVar11 = extraout_ECX_03;
        fVar23 = extraout_ST0_07;
        fVar22 = extraout_ST1_03;
      }
      local_38 = (float)fVar22;
      local_34 = (float)fVar23;
      uVar6 = (uint)local_68 & 0xff;
      fVar23 = (float10)(longlong)(CONCAT44(uVar11,local_6c) & 0xffffffff000000ff);
      if (DAT_544727ec == 0) {
        fVar22 = ((float10)CONCAT44(uVar11,uVar7) - fVar22) / (float10)iVar10;
      }
      else {
        uVar6 = __adj_fdiv_m32((uint)fVar3);
        uVar11 = extraout_ECX_04;
        fVar22 = extraout_ST0_08;
        fVar23 = extraout_ST1_04;
      }
      local_40 = (float)fVar23;
      local_3c = (float)fVar22;
      if (DAT_544727ec == 0) {
        fVar22 = ((float10)CONCAT44(uVar11,uVar6) - fVar23) / (float10)iVar10;
      }
      else {
        __adj_fdiv_m32((uint)fVar3);
        fVar22 = extraout_ST0_09;
      }
      local_44 = (float)fVar22;
    }
    FUN_5445ae10(param_1,local_5c,local_4c,iVar9,iVar8,param_4,param_5,param_11,param_12,param_8,
                 param_9,param_10,param_7,param_6,0,0,local_54,(float)fVar13,local_58,(float)fVar14,
                 local_c,local_10,local_14,local_60,fVar4,(float)fVar16,
                 (float)(fVar15 * (float10)0.003921569),(float)fVar18,
                 (float)(fVar17 * (float10)0.003921569),(float)fVar20,
                 (float)(fVar19 * (float10)0.003921569),(float)fVar21,local_28,local_2c,local_30,
                 local_34,local_38,local_3c,local_40,local_44);
  }
  return;
}


