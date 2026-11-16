
/* ==== FUN_54451680 @ 54451680 ==== 
 * signature: undefined __cdecl FUN_54451680(int param_1, float * param_2, float * param_3, int param_4, int param_5, uint param_6, uint param_7, int param_8, int param_9, int param_10, int param_11, int param_12, int param_13, int param_14, int param_15, float param_16, float param_17)
 * body: 54451680-54451bf5
 */

void __cdecl
FUN_54451680(int param_1,float *param_2,float *param_3,int param_4,int param_5,uint param_6,
            uint param_7,int param_8,int param_9,int param_10,int param_11,int param_12,int param_13
            ,int param_14,int param_15,float param_16,float param_17)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  uint extraout_ECX;
  int extraout_EDX;
  int iVar8;
  uint uVar9;
  float fVar10;
  float *pfVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 fVar13;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar14;
  float10 extraout_ST0_02;
  float10 extraout_ST1;
  longlong lVar15;
  longlong lVar16;
  float *local_48;
  float local_44;
  float local_40;
  uint local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  uint local_20;
  float local_1c;
  float local_18;
  float *local_14;
  float local_8;
  
  pfVar3 = param_3;
  lVar15 = __ftol();
  local_3c = (uint)lVar15;
  lVar15 = __ftol();
  uVar4 = (uint)lVar15;
  local_48 = param_2;
  uVar9 = uVar4;
  pfVar11 = param_2;
  if ((int)uVar4 < (int)local_3c) {
    param_3 = param_2;
    uVar9 = local_3c;
    pfVar11 = pfVar3;
    local_3c = uVar4;
  }
  lVar15 = __ftol();
  local_20 = (uint)lVar15;
  lVar15 = __ftol();
  iVar5 = (int)lVar15;
  iVar7 = *(int *)(param_1 + 0xf0) + *(int *)(param_1 + 0xf8);
  iVar8 = *(int *)(param_1 + 0xf4) + *(int *)(param_1 + 0xfc);
  if (iVar7 <= (int)local_3c) {
    local_3c = iVar7 - 1;
  }
  if ((int)local_3c < 0) {
    local_3c = 0;
  }
  if (iVar8 <= (int)local_20) {
    local_20 = iVar8 - 1;
  }
  if ((int)local_20 < 0) {
    local_20 = 0;
  }
  if (iVar7 <= (int)uVar9) {
    uVar9 = iVar7 - 1;
  }
  if ((int)uVar9 < 0) {
    uVar9 = 0;
  }
  if (iVar8 <= iVar5) {
    iVar5 = iVar8 + -1;
  }
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  fVar10 = (float)(uVar9 - local_3c);
  local_28 = (float)(iVar5 - local_20);
  if ((fVar10 == 0.0) && (local_28 == 0.0)) {
    if ((DAT_5449cd00 & 0x2000) == 0) {
      return;
    }
    FUN_54452630(param_1,(int)pfVar11,param_4,param_5,param_6,param_7,param_8,param_9,param_11,
                 param_12,param_15,(uint)param_16,(int)param_17);
    return;
  }
  if ((int)local_28 < 0) {
    param_11 = -param_11;
    param_12 = -param_12;
    local_28 = (float)-(int)local_28;
  }
  fVar6 = fVar10;
  if ((int)fVar10 <= (int)local_28) {
    fVar6 = local_28;
  }
  fVar1 = pfVar11[2];
  fVar2 = (float)(int)fVar6;
  if (DAT_5449b6dc == 0) {
    fVar12 = ((float10)param_3[2] - (float10)pfVar11[2]) / (float10)(int)fVar6;
  }
  else {
    __adj_fdiv_m32((uint)fVar2);
    param_15 = extraout_EDX;
    fVar12 = extraout_ST0;
  }
  if (param_15 == 0) {
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) {
      param_16 = param_2[4];
      if ((DAT_5449cd00 & 0x20) != 0) {
        local_1c = param_2[5];
      }
      goto LAB_544518d8;
    }
    param_16 = pfVar11[4];
    if ((DAT_5449cd00 & 0x20) == 0) goto LAB_544518d8;
    param_17 = pfVar11[5];
  }
  else if ((DAT_5449cd00 & 0x20) == 0) goto LAB_544518d8;
  local_1c = param_17;
LAB_544518d8:
  local_8 = (float)fVar12;
  local_2c = pfVar11[6];
  local_30 = pfVar11[7];
  local_44 = param_3[6];
  local_40 = param_3[7];
  if ((param_13 != 0) && (0.5 < ABS(local_44 - local_2c))) {
    if (local_44 <= local_2c) {
      local_44 = local_44 + 1.0;
    }
    else {
      local_2c = local_2c + 1.0;
    }
  }
  if ((param_14 != 0) && (0.5 < ABS(local_40 - local_30))) {
    if (local_40 <= local_30) {
      local_40 = local_40 + 1.0;
    }
    else {
      local_30 = local_30 + 1.0;
    }
  }
  uVar9 = DAT_5449cd00 & 8;
  local_38 = fVar6;
  if (uVar9 != 0) {
    local_48 = (float *)pfVar11[3];
    local_38 = param_3[3];
    local_30 = local_30 * (float)local_48;
    local_2c = local_2c * (float)local_48;
    local_44 = local_44 * local_38;
    local_40 = local_40 * local_38;
  }
  fVar12 = (float10)local_40 - (float10)local_30;
  if (DAT_5449b6dc == 0) {
    fVar13 = ((float10)local_44 - (float10)local_2c) / (float10)(int)fVar6;
  }
  else {
    __adj_fdiv_m32((uint)fVar2);
    uVar9 = extraout_ECX;
    fVar13 = extraout_ST0_00;
    fVar12 = extraout_ST1;
  }
  uVar9 = (uint)(uVar9 == 0) * 0x40;
  if (DAT_5449b6dc == 0) {
    fVar12 = fVar12 / (float10)(int)fVar6;
  }
  else {
    __adj_fdiv_m32((uint)fVar2);
    fVar12 = extraout_ST0_01;
  }
  if ((uVar9 & 0x40) == 0) {
    local_14 = local_48;
    if (DAT_5449b6dc == 0) {
      fVar14 = ((float10)local_38 - (float10)(float)local_48) / (float10)(int)fVar6;
    }
    else {
      __adj_fdiv_m32((uint)fVar2);
      fVar14 = extraout_ST0_02;
    }
    local_18 = (float)fVar14;
  }
  if ((DAT_5449cd00 & 0x200) != 0) {
    fVar14 = FUN_54452330(pfVar11,param_3,(int *)**(undefined4 **)(param_1 + 0xd0));
    local_40 = (float)fVar14;
    local_44 = 0.0;
  }
  if (DAT_5449b6dc != 0) {
    __adj_fdiv_m32((uint)fVar2);
  }
  lVar15 = __ftol();
  if (DAT_5449b6dc != 0) {
    __adj_fdiv_m32((uint)fVar2);
  }
  lVar16 = __ftol();
  FUN_54451c00(param_1,local_3c,local_20,(int)fVar10,(int)local_28,local_1c,param_4,param_5,param_11
               ,param_12,param_8,param_9,param_10,param_7,param_6,fVar1,local_8,local_2c,
               (float)fVar13,local_30,(float)fVar12,(float)local_14,local_18,local_40,local_44,
               (int)param_16 << 8,(int)lVar15,((uint)param_16 & 0xff0000ff) >> 8,(int)lVar16);
  return;
}


