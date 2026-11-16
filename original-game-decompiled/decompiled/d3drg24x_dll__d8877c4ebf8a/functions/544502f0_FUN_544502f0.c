
/* ==== FUN_544502f0 @ 544502f0 ==== 
 * signature: undefined __cdecl FUN_544502f0(int param_1, float * param_2, float * param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7, int param_8, int param_9, int param_10, int param_11, int param_12, int param_13, int param_14, int param_15, float param_16, float param_17)
 * body: 544502f0-54450b7d
 */

void __cdecl
FUN_544502f0(int param_1,float *param_2,float *param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
            int param_13,int param_14,int param_15,float param_16,float param_17)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint extraout_ECX;
  undefined4 uVar11;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  float *pfVar12;
  float fVar13;
  float10 fVar14;
  float10 extraout_ST0;
  float10 fVar15;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar16;
  float10 extraout_ST0_02;
  float10 fVar17;
  float10 extraout_ST0_03;
  float10 fVar18;
  float10 fVar19;
  float10 extraout_ST0_04;
  float10 fVar20;
  float10 fVar21;
  float10 extraout_ST0_05;
  float10 fVar22;
  float10 extraout_ST0_06;
  float10 fVar23;
  float10 extraout_ST0_07;
  float10 fVar24;
  float10 extraout_ST0_08;
  float10 extraout_ST0_09;
  float10 extraout_ST0_10;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 extraout_ST1_03;
  float10 extraout_ST1_04;
  longlong lVar25;
  float local_88;
  float local_80;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  uint local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_4;
  
  lVar25 = __ftol();
  local_68 = (uint)lVar25;
  lVar25 = __ftol();
  uVar7 = (uint)lVar25;
  local_34 = 1.0;
  local_38 = 0.0;
  local_4c = 0.0;
  local_44 = 0.0;
  local_3c = 0.0;
  local_50 = 0.0;
  local_48 = 0.0;
  local_40 = 0.0;
  pfVar12 = param_2;
  uVar10 = uVar7;
  if ((int)uVar7 < (int)local_68) {
    pfVar12 = param_3;
    param_3 = param_2;
    uVar10 = local_68;
    local_68 = uVar7;
  }
  lVar25 = __ftol();
  local_54 = (float)lVar25;
  lVar25 = __ftol();
  fVar4 = (float)lVar25;
  uVar7 = *(uint *)(param_1 + 0xf0);
  local_80 = *(float *)(param_1 + 0xf4);
  iVar8 = *(int *)(param_1 + 0xf8) + uVar7;
  iVar9 = (int)local_80 + *(int *)(param_1 + 0xfc);
  if (iVar8 <= (int)local_68) {
    local_68 = iVar8 - 1;
  }
  if ((int)local_68 < (int)uVar7) {
    local_68 = uVar7;
  }
  if (iVar9 <= (int)local_54) {
    local_54 = (float)(iVar9 + -1);
  }
  if ((int)local_54 < (int)local_80) {
    local_54 = local_80;
  }
  if (iVar8 <= (int)uVar10) {
    uVar10 = iVar8 - 1;
  }
  if ((int)uVar10 < (int)uVar7) {
    uVar10 = uVar7;
  }
  if (iVar9 <= (int)fVar4) {
    fVar4 = (float)(iVar9 + -1);
  }
  if ((int)fVar4 < (int)local_80) {
    fVar4 = local_80;
  }
  fVar13 = (float)(uVar10 - local_68);
  fVar4 = (float)((int)fVar4 - (int)local_54);
  if ((fVar13 == 0.0) && (fVar4 == 0.0)) {
    if ((DAT_5446b788 & 0x2000) != 0) {
      FUN_54451b50(param_1,(int)pfVar12,param_4,param_5,param_6,param_7,param_8,param_9,param_11,
                   param_12,param_15,(uint)param_16,(uint)param_17);
      return;
    }
  }
  else {
    if ((int)fVar4 < 0) {
      fVar4 = (float)-(int)fVar4;
      param_11 = -param_11;
      param_12 = -param_12;
    }
    fVar5 = fVar13;
    if ((int)fVar13 <= (int)fVar4) {
      fVar5 = fVar4;
    }
    fVar1 = pfVar12[2];
    fVar2 = (float)(int)fVar5;
    uVar10 = (uint)(param_15 == 0) * 0x40;
    if (DAT_544687ac == 0) {
      fVar14 = (((float10)param_3[2] - (float10)2.0) - (float10)(fVar1 - 2.0)) / (float10)(int)fVar5
      ;
    }
    else {
      __adj_fdiv_m32((uint)fVar2);
      fVar14 = extraout_ST0;
    }
    if ((uVar10 & 0x40) == 0) {
      local_78 = param_16;
      local_74 = param_16;
      local_5c = param_17;
    }
    else if (*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) {
      local_78 = param_2[4];
      param_17 = param_2[5];
      local_74 = local_78;
      local_5c = param_17;
    }
    else {
      local_78 = pfVar12[4];
      local_74 = param_3[4];
      local_5c = pfVar12[5];
      param_17 = param_3[5];
    }
    local_4 = (float)fVar14;
    local_70 = param_3[6];
    local_64 = pfVar12[7];
    local_60 = pfVar12[6];
    local_6c = param_3[7];
    if ((param_13 != 0) && (0.5 < ABS(local_70 - local_60))) {
      if (local_70 <= local_60) {
        local_70 = local_70 + 1.0;
      }
      else {
        local_60 = local_60 + 1.0;
      }
    }
    if ((param_14 != 0) && (0.5 < ABS(local_6c - local_64))) {
      if (local_6c <= local_64) {
        local_6c = local_6c + 1.0;
      }
      else {
        local_64 = local_64 + 1.0;
      }
    }
    uVar10 = DAT_5446b788 & 8;
    local_88 = fVar5;
    if (uVar10 != 0) {
      local_80 = pfVar12[3];
      local_88 = param_3[3];
      local_60 = local_60 * local_80;
      local_70 = local_88 * local_70;
      local_64 = local_80 * local_64;
      local_6c = local_88 * local_6c;
    }
    fVar14 = (float10)local_6c - (float10)local_64;
    if (DAT_544687ac == 0) {
      fVar15 = ((float10)local_70 - (float10)local_60) / (float10)(int)fVar5;
    }
    else {
      __adj_fdiv_m32((uint)fVar2);
      uVar10 = extraout_ECX;
      fVar15 = extraout_ST0_00;
      fVar14 = extraout_ST1;
    }
    uVar10 = (uint)(uVar10 == 0) * 0x40;
    if (DAT_544687ac == 0) {
      fVar14 = fVar14 / (float10)(int)fVar5;
    }
    else {
      __adj_fdiv_m32((uint)fVar2);
      fVar14 = extraout_ST0_01;
    }
    if ((uVar10 & 0x40) == 0) {
      local_10 = local_80;
      if (DAT_544687ac == 0) {
        fVar16 = ((float10)local_88 - (float10)local_80) / (float10)(int)fVar5;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        fVar16 = extraout_ST0_02;
      }
      local_14 = (float)fVar16;
    }
    if ((DAT_5446b788 & 0x600) != 0) {
      fVar16 = FUN_54451840(pfVar12,param_3,(int *)**(undefined4 **)(param_1 + 0xd0));
      local_18 = (float)fVar16;
      local_1c = 0.0;
    }
    uVar11 = 0;
    fVar3 = (float)(((uint)local_78 & 0xff0000) >> 0x10) * 0.003921569;
    uVar6 = 0;
    fVar16 = (float10)((uint)local_78 >> 8 & 0xff);
    if (DAT_544687ac == 0) {
      fVar17 = ((float10)(((uint)local_74 & 0xff0000) >> 0x10) * (float10)0.003921569 -
               (float10)fVar3) / (float10)(int)fVar5;
    }
    else {
      uVar6 = __adj_fdiv_m32((uint)fVar2);
      uVar11 = extraout_ECX_00;
      fVar17 = extraout_ST0_03;
      fVar16 = extraout_ST1_00;
    }
    uVar10 = (uint)local_74 & 0xff;
    fVar18 = (float10)(longlong)(CONCAT44(uVar11,local_78) & 0xffffffff000000ff);
    if (DAT_544687ac == 0) {
      fVar19 = ((float10)CONCAT44(uVar11,CONCAT31((int3)((uint)uVar6 >> 8),local_74._1_1_)) *
                (float10)0.003921569 - (float10)(float)(fVar16 * (float10)0.003921569)) /
               (float10)(int)fVar5;
    }
    else {
      uVar10 = __adj_fdiv_m32((uint)fVar2);
      uVar11 = extraout_ECX_01;
      fVar19 = extraout_ST0_04;
      fVar18 = extraout_ST1_01;
    }
    uVar7 = (uint)local_74 >> 0x18;
    fVar20 = (float10)CONCAT44(uVar11,(uint)local_78 >> 0x18);
    if (DAT_544687ac == 0) {
      fVar21 = ((float10)CONCAT44(uVar11,uVar10) * (float10)0.003921569 -
               (float10)(float)(fVar18 * (float10)0.003921569)) / (float10)(int)fVar5;
    }
    else {
      uVar7 = __adj_fdiv_m32((uint)fVar2);
      uVar11 = extraout_ECX_02;
      fVar21 = extraout_ST0_05;
      fVar20 = extraout_ST1_02;
    }
    uVar10 = (uint)((DAT_5446b788 & 1) == 0) * 0x40;
    if (DAT_544687ac == 0) {
      fVar22 = ((float10)CONCAT44(uVar11,uVar7) * (float10)0.003921569 -
               (float10)(float)(fVar20 * (float10)0.003921569)) / (float10)(int)fVar5;
    }
    else {
      __adj_fdiv_m32((uint)fVar2);
      uVar11 = extraout_ECX_03;
      fVar22 = extraout_ST0_06;
    }
    if ((uVar10 & 0x40) == 0) {
      fVar23 = (float10)CONCAT44(uVar11,(uint)local_5c >> 0x18) * (float10)0.003921569;
      local_34 = (float)fVar23;
      if (DAT_544687ac == 0) {
        fVar23 = ((float10)CONCAT44(uVar11,(uint)param_17 >> 0x18) * (float10)0.003921569 - fVar23)
                 / (float10)(int)fVar5;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        fVar23 = extraout_ST0_07;
      }
      local_38 = (float)fVar23;
    }
    if ((DAT_5446b788 & 2) != 0) {
      uVar11 = 0;
      uVar10 = ((uint)local_5c & 0xff0000) >> 0x10;
      local_3c = (float)uVar10;
      uVar7 = (uint)param_17 >> 8 & 0xff;
      fVar23 = (float10)((uint)local_5c >> 8 & 0xff);
      if (DAT_544687ac == 0) {
        fVar24 = ((float10)(((uint)param_17 & 0xff0000) >> 0x10) - (float10)uVar10) /
                 (float10)(int)fVar5;
      }
      else {
        uVar7 = __adj_fdiv_m32((uint)fVar2);
        uVar11 = extraout_ECX_04;
        fVar24 = extraout_ST0_08;
        fVar23 = extraout_ST1_03;
      }
      local_44 = (float)fVar23;
      local_40 = (float)fVar24;
      uVar10 = (uint)param_17 & 0xff;
      fVar24 = (float10)(longlong)(CONCAT44(uVar11,local_5c) & 0xffffffff000000ff);
      if (DAT_544687ac == 0) {
        fVar23 = ((float10)CONCAT44(uVar11,uVar7) - fVar23) / (float10)(int)fVar5;
      }
      else {
        uVar10 = __adj_fdiv_m32((uint)fVar2);
        uVar11 = extraout_ECX_05;
        fVar23 = extraout_ST0_09;
        fVar24 = extraout_ST1_04;
      }
      local_4c = (float)fVar24;
      local_48 = (float)fVar23;
      if (DAT_544687ac == 0) {
        fVar23 = ((float10)CONCAT44(uVar11,uVar10) - fVar24) / (float10)(int)fVar5;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        fVar23 = extraout_ST0_10;
      }
      local_50 = (float)fVar23;
    }
    FUN_54450b80(param_1,local_68,(uint)local_54,(int)fVar13,(int)fVar4,param_4,param_5,param_11,
                 param_12,param_8,param_9,param_10,param_7,param_6,fVar1 - 2.0,local_4,local_60,
                 (float)fVar15,local_64,(float)fVar14,local_10,local_14,local_18,local_1c,fVar3,
                 (float)fVar17,(float)(fVar16 * (float10)0.003921569),(float)fVar19,
                 (float)(fVar18 * (float10)0.003921569),(float)fVar21,
                 (float)(fVar20 * (float10)0.003921569),(float)fVar22,local_34,local_38,local_3c,
                 local_40,local_44,local_48,local_4c,local_50);
  }
  return;
}


