
/* ==== FUN_5445a440 @ 5445a440 ==== 
 * signature: undefined __cdecl FUN_5445a440(int param_1, float * param_2, float * param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, int param_8, int param_9, int param_10, int param_11, int param_12, int param_13, int param_14, int param_15, float param_16, float param_17)
 * body: 5445a440-5445ac69
 */

void __cdecl
FUN_5445a440(int param_1,float *param_2,float *param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,int param_8,int param_9,int param_10,int param_11,
            int param_12,int param_13,int param_14,int param_15,float param_16,float param_17)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  float *pfVar10;
  float10 fVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar13;
  float10 extraout_ST0_01;
  float10 fVar14;
  float10 extraout_ST0_02;
  float10 fVar15;
  float10 fVar16;
  float10 extraout_ST0_03;
  float10 fVar17;
  float10 fVar18;
  float10 extraout_ST0_04;
  float10 fVar19;
  float10 extraout_ST0_05;
  float10 fVar20;
  float10 extraout_ST0_06;
  float10 fVar21;
  float10 extraout_ST0_07;
  float10 extraout_ST0_08;
  float10 extraout_ST0_09;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 extraout_ST1_03;
  float10 extraout_ST1_04;
  longlong lVar22;
  float local_78;
  float local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  uint local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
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
  
  lVar22 = __ftol();
  local_60 = (uint)lVar22;
  lVar22 = __ftol();
  uVar5 = (uint)lVar22;
  local_28 = 1.0;
  local_2c = 0.0;
  local_40 = 0.0;
  local_38 = 0.0;
  local_30 = 0.0;
  local_44 = 0.0;
  local_3c = 0.0;
  local_34 = 0.0;
  pfVar10 = param_2;
  uVar4 = uVar5;
  if ((int)uVar5 < (int)local_60) {
    pfVar10 = param_3;
    param_3 = param_2;
    uVar4 = local_60;
    local_60 = uVar5;
  }
  lVar22 = __ftol();
  local_48 = (float)lVar22;
  lVar22 = __ftol();
  fVar2 = (float)lVar22;
  uVar5 = *(uint *)(param_1 + 0xf0);
  local_78 = *(float *)(param_1 + 0xf4);
  iVar6 = *(int *)(param_1 + 0xf8) + uVar5;
  iVar7 = (int)local_78 + *(int *)(param_1 + 0xfc);
  if (iVar6 <= (int)local_60) {
    local_60 = iVar6 - 1;
  }
  if ((int)local_60 < (int)uVar5) {
    local_60 = uVar5;
  }
  if (iVar7 <= (int)local_48) {
    local_48 = (float)(iVar7 + -1);
  }
  if ((int)local_48 < (int)local_78) {
    local_48 = local_78;
  }
  if (iVar6 <= (int)uVar4) {
    uVar4 = iVar6 - 1;
  }
  if ((int)uVar4 < (int)uVar5) {
    uVar4 = uVar5;
  }
  if (iVar7 <= (int)fVar2) {
    fVar2 = (float)(iVar7 + -1);
  }
  if ((int)fVar2 < (int)local_78) {
    fVar2 = local_78;
  }
  iVar7 = uVar4 - local_60;
  iVar6 = (int)fVar2 - (int)local_48;
  if ((iVar7 == 0) && (iVar6 == 0)) {
    if ((DAT_54475898 & 0x2000) != 0) {
      FUN_5445b9d0(param_1,(int)pfVar10,param_4,param_5,param_6,param_7,param_8,param_9,param_11,
                   param_12,param_15,(uint)param_16,(uint)param_17);
      return;
    }
  }
  else {
    if (iVar6 < 0) {
      iVar6 = -iVar6;
      param_11 = -param_11;
      param_12 = -param_12;
    }
    iVar8 = iVar7;
    if (iVar7 <= iVar6) {
      iVar8 = iVar6;
    }
    if (param_15 == 0) {
      if (*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) {
        local_70 = param_2[4];
        local_54 = param_2[5];
        local_6c = local_70;
        local_50 = local_54;
      }
      else {
        local_70 = pfVar10[4];
        local_6c = param_3[4];
        local_54 = pfVar10[5];
        local_50 = param_3[5];
      }
    }
    else {
      local_70 = param_16;
      local_6c = param_16;
      local_54 = param_17;
      local_50 = param_17;
    }
    local_58 = pfVar10[6];
    local_68 = param_3[6];
    local_5c = pfVar10[7];
    local_64 = param_3[7];
    if ((param_13 != 0) && (0.5 < ABS(local_68 - local_58))) {
      if (local_68 <= local_58) {
        local_68 = local_68 + 1.0;
      }
      else {
        local_58 = local_58 + 1.0;
      }
    }
    if ((param_14 != 0) && (0.5 < ABS(local_64 - local_5c))) {
      if (local_64 <= local_5c) {
        local_64 = local_64 + 1.0;
      }
      else {
        local_5c = local_5c + 1.0;
      }
    }
    if ((DAT_54475898 & 8) != 0) {
      local_4c = pfVar10[3];
      local_78 = param_3[3];
      local_5c = local_5c * local_4c;
      local_58 = local_58 * local_4c;
      local_64 = local_78 * local_64;
      local_68 = local_68 * local_78;
    }
    fVar11 = (float10)local_68 - (float10)local_58;
    fVar2 = (float)iVar8;
    uVar4 = (uint)((DAT_54475898 & 8) == 0) * 0x40;
    if (DAT_544727ac == 0) {
      fVar12 = ((float10)local_64 - (float10)local_5c) / (float10)iVar8;
    }
    else {
      __adj_fdiv_m32((uint)fVar2);
      fVar12 = extraout_ST0;
      fVar11 = extraout_ST1;
    }
    uVar4 = (uint)((uVar4 & 0x40) != 0) * 0x40;
    if (DAT_544727ac == 0) {
      fVar11 = fVar11 / (float10)iVar8;
    }
    else {
      __adj_fdiv_m32((uint)fVar2);
      fVar11 = extraout_ST0_00;
    }
    if ((uVar4 & 0x40) == 0) {
      local_c = local_4c;
      if (DAT_544727ac == 0) {
        fVar13 = ((float10)local_78 - (float10)local_4c) / (float10)iVar8;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        fVar13 = extraout_ST0_01;
      }
      local_10 = (float)fVar13;
    }
    if ((DAT_54475898 & 0x600) != 0) {
      fVar13 = FUN_5445b6d0(pfVar10,param_3,(int *)**(undefined4 **)(param_1 + 0xd0));
      local_14 = (float)fVar13;
      local_64 = 0.0;
    }
    uVar9 = 0;
    fVar1 = (float)(((uint)local_70 & 0xff0000) >> 0x10) * 0.003921569;
    uVar3 = 0;
    fVar13 = (float10)((uint)local_70 >> 8 & 0xff);
    if (DAT_544727ac == 0) {
      fVar14 = ((float10)(((uint)local_6c & 0xff0000) >> 0x10) * (float10)0.003921569 -
               (float10)fVar1) / (float10)iVar8;
    }
    else {
      uVar3 = __adj_fdiv_m32((uint)fVar2);
      uVar9 = extraout_ECX;
      fVar14 = extraout_ST0_02;
      fVar13 = extraout_ST1_00;
    }
    uVar4 = (uint)local_6c & 0xff;
    fVar15 = (float10)(longlong)(CONCAT44(uVar9,local_70) & 0xffffffff000000ff);
    if (DAT_544727ac == 0) {
      fVar16 = ((float10)CONCAT44(uVar9,CONCAT31((int3)((uint)uVar3 >> 8),local_6c._1_1_)) *
                (float10)0.003921569 - (float10)(float)(fVar13 * (float10)0.003921569)) /
               (float10)iVar8;
    }
    else {
      uVar4 = __adj_fdiv_m32((uint)fVar2);
      uVar9 = extraout_ECX_00;
      fVar16 = extraout_ST0_03;
      fVar15 = extraout_ST1_01;
    }
    uVar5 = (uint)local_6c >> 0x18;
    fVar17 = (float10)CONCAT44(uVar9,(uint)local_70 >> 0x18);
    if (DAT_544727ac == 0) {
      fVar18 = ((float10)CONCAT44(uVar9,uVar4) * (float10)0.003921569 -
               (float10)(float)(fVar15 * (float10)0.003921569)) / (float10)iVar8;
    }
    else {
      uVar5 = __adj_fdiv_m32((uint)fVar2);
      uVar9 = extraout_ECX_01;
      fVar18 = extraout_ST0_04;
      fVar17 = extraout_ST1_02;
    }
    uVar4 = (uint)((DAT_54475898 & 1) == 0) * 0x40;
    if (DAT_544727ac == 0) {
      fVar19 = ((float10)CONCAT44(uVar9,uVar5) * (float10)0.003921569 -
               (float10)(float)(fVar17 * (float10)0.003921569)) / (float10)iVar8;
    }
    else {
      __adj_fdiv_m32((uint)fVar2);
      uVar9 = extraout_ECX_02;
      fVar19 = extraout_ST0_05;
    }
    if ((uVar4 & 0x40) == 0) {
      fVar20 = (float10)CONCAT44(uVar9,(uint)local_54 >> 0x18) * (float10)0.003921569;
      local_28 = (float)fVar20;
      if (DAT_544727ac == 0) {
        fVar20 = ((float10)CONCAT44(uVar9,(uint)local_50 >> 0x18) * (float10)0.003921569 - fVar20) /
                 (float10)iVar8;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        fVar20 = extraout_ST0_06;
      }
      local_2c = (float)fVar20;
    }
    if ((DAT_54475898 & 2) != 0) {
      uVar9 = 0;
      uVar4 = ((uint)local_54 & 0xff0000) >> 0x10;
      local_30 = (float)uVar4;
      uVar5 = (uint)local_50 >> 8 & 0xff;
      fVar20 = (float10)((uint)local_54 >> 8 & 0xff);
      if (DAT_544727ac == 0) {
        fVar21 = ((float10)(((uint)local_50 & 0xff0000) >> 0x10) - (float10)uVar4) / (float10)iVar8;
      }
      else {
        uVar5 = __adj_fdiv_m32((uint)fVar2);
        uVar9 = extraout_ECX_03;
        fVar21 = extraout_ST0_07;
        fVar20 = extraout_ST1_03;
      }
      local_38 = (float)fVar20;
      local_34 = (float)fVar21;
      uVar4 = (uint)local_50 & 0xff;
      fVar21 = (float10)(longlong)(CONCAT44(uVar9,local_54) & 0xffffffff000000ff);
      if (DAT_544727ac == 0) {
        fVar20 = ((float10)CONCAT44(uVar9,uVar5) - fVar20) / (float10)iVar8;
      }
      else {
        uVar4 = __adj_fdiv_m32((uint)fVar2);
        uVar9 = extraout_ECX_04;
        fVar20 = extraout_ST0_08;
        fVar21 = extraout_ST1_04;
      }
      local_40 = (float)fVar21;
      local_3c = (float)fVar20;
      if (DAT_544727ac == 0) {
        fVar20 = ((float10)CONCAT44(uVar9,uVar4) - fVar21) / (float10)iVar8;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        fVar20 = extraout_ST0_09;
      }
      local_44 = (float)fVar20;
    }
    FUN_5445ac70(param_1,local_60,(uint)local_48,iVar7,iVar6,param_4,param_5,param_11,param_12,
                 param_8,param_9,param_10,param_7,param_6,0,0,local_58,(float)fVar11,local_5c,
                 (float)fVar12,local_c,local_10,local_14,local_64,fVar1,(float)fVar14,
                 (float)(fVar13 * (float10)0.003921569),(float)fVar16,
                 (float)(fVar15 * (float10)0.003921569),(float)fVar18,
                 (float)(fVar17 * (float10)0.003921569),(float)fVar19,local_28,local_2c,local_30,
                 local_34,local_38,local_3c,local_40,local_44);
  }
  return;
}


