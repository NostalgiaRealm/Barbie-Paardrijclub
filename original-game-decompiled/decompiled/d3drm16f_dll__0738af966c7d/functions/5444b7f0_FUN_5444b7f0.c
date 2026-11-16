
/* ==== FUN_5444b7f0 @ 5444b7f0 ==== 
 * signature: undefined __cdecl FUN_5444b7f0(int param_1, float * param_2, float * param_3, int param_4, undefined4 param_5, uint param_6, uint param_7, int param_8, int param_9, int param_10, int param_11, int param_12, int param_13, int param_14, int param_15, float param_16, float param_17)
 * body: 5444b7f0-5444bd20
 */

void __cdecl
FUN_5444b7f0(int param_1,float *param_2,float *param_3,int param_4,undefined4 param_5,uint param_6,
            uint param_7,int param_8,int param_9,int param_10,int param_11,int param_12,int param_13
            ,int param_14,int param_15,float param_16,float param_17)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar10;
  float10 extraout_ST0_01;
  float10 extraout_ST1;
  longlong lVar11;
  longlong lVar12;
  float local_40;
  float local_3c;
  uint local_38;
  float local_34;
  float local_30;
  int local_24;
  float local_20;
  uint local_1c;
  float local_18;
  float local_10;
  float local_c;
  
  pfVar2 = param_3;
  lVar11 = __ftol();
  local_38 = (uint)lVar11;
  lVar11 = __ftol();
  uVar3 = (uint)lVar11;
  uVar6 = uVar3;
  pfVar7 = param_2;
  if ((int)uVar3 < (int)local_38) {
    param_3 = param_2;
    uVar6 = local_38;
    pfVar7 = pfVar2;
    local_38 = uVar3;
  }
  lVar11 = __ftol();
  local_1c = (uint)lVar11;
  lVar11 = __ftol();
  local_24 = (int)lVar11;
  iVar4 = *(int *)(param_1 + 0xf0) + *(int *)(param_1 + 0xf8);
  iVar5 = *(int *)(param_1 + 0xf4) + *(int *)(param_1 + 0xfc);
  if (iVar4 <= (int)local_38) {
    local_38 = iVar4 - 1;
  }
  if ((int)local_38 < 0) {
    local_38 = 0;
  }
  if (iVar5 <= (int)local_1c) {
    local_1c = iVar5 - 1;
  }
  if ((int)local_1c < 0) {
    local_1c = 0;
  }
  if (iVar4 <= (int)uVar6) {
    uVar6 = iVar4 - 1;
  }
  if ((int)uVar6 < 0) {
    uVar6 = 0;
  }
  if (iVar5 <= local_24) {
    local_24 = iVar5 + -1;
  }
  if (local_24 < 0) {
    local_24 = 0;
  }
  iVar4 = uVar6 - local_38;
  local_24 = local_24 - local_1c;
  if ((iVar4 == 0) && (local_24 == 0)) {
    if ((DAT_5449cca0 & 0x2000) == 0) {
      return;
    }
    FUN_5444c680(param_1,(int)pfVar7,param_4,param_5,param_6,param_7,param_8,param_9,param_11,
                 param_12,param_15,(uint)param_16,(int)param_17);
    return;
  }
  if (local_24 < 0) {
    param_11 = -param_11;
    param_12 = -param_12;
    local_24 = -local_24;
  }
  iVar5 = iVar4;
  if (iVar4 <= local_24) {
    iVar5 = local_24;
  }
  if (param_15 == 0) {
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) {
      param_16 = param_2[4];
      if ((DAT_5449cca0 & 0x20) != 0) {
        local_10 = param_2[5];
      }
      goto LAB_5444b9fc;
    }
    param_16 = pfVar7[4];
    if ((DAT_5449cca0 & 0x20) == 0) goto LAB_5444b9fc;
    param_17 = pfVar7[5];
  }
  else if ((DAT_5449cca0 & 0x20) == 0) goto LAB_5444b9fc;
  local_10 = param_17;
LAB_5444b9fc:
  local_30 = pfVar7[6];
  local_40 = param_3[6];
  local_34 = pfVar7[7];
  local_3c = param_3[7];
  if ((param_13 != 0) && (0.5 < ABS(local_40 - local_30))) {
    if (local_40 <= local_30) {
      local_40 = local_40 + 1.0;
    }
    else {
      local_30 = local_30 + 1.0;
    }
  }
  if ((param_14 != 0) && (0.5 < ABS(local_3c - local_34))) {
    if (local_3c <= local_34) {
      local_3c = local_3c + 1.0;
    }
    else {
      local_34 = local_34 + 1.0;
    }
  }
  if ((DAT_5449cca0 & 8) != 0) {
    local_20 = pfVar7[3];
    local_34 = local_34 * local_20;
    local_30 = local_30 * local_20;
    local_18 = param_3[3];
    local_40 = local_40 * local_18;
    local_3c = local_18 * local_3c;
  }
  fVar8 = (float10)local_40 - (float10)local_30;
  fVar1 = (float)iVar5;
  uVar6 = (uint)((DAT_5449cca0 & 8) == 0) * 0x40;
  if (DAT_5449b6dc == 0) {
    fVar9 = ((float10)local_3c - (float10)local_34) / (float10)iVar5;
  }
  else {
    __adj_fdiv_m32((uint)fVar1);
    fVar9 = extraout_ST0;
    fVar8 = extraout_ST1;
  }
  uVar6 = (uint)((uVar6 & 0x40) != 0) * 0x40;
  if (DAT_5449b6dc == 0) {
    fVar8 = fVar8 / (float10)iVar5;
  }
  else {
    __adj_fdiv_m32((uint)fVar1);
    fVar8 = extraout_ST0_00;
  }
  if ((uVar6 & 0x40) == 0) {
    local_c = local_20;
    if (DAT_5449b6dc == 0) {
      fVar10 = ((float10)local_18 - (float10)local_20) / (float10)iVar5;
    }
    else {
      __adj_fdiv_m32((uint)fVar1);
      fVar10 = extraout_ST0_01;
    }
    local_3c = (float)fVar10;
  }
  if ((DAT_5449cca0 & 0x200) != 0) {
    fVar10 = FUN_5444c380(pfVar7,param_3,(int *)**(undefined4 **)(param_1 + 0xd0));
    local_40 = (float)fVar10;
    local_20 = 0.0;
  }
  if (DAT_5449b6dc != 0) {
    __adj_fdiv_m32((uint)fVar1);
  }
  lVar11 = __ftol();
  if (DAT_5449b6dc != 0) {
    __adj_fdiv_m32((uint)fVar1);
  }
  lVar12 = __ftol();
  FUN_5444bd30(param_1,local_38,local_1c,iVar4,local_24,local_10,param_4,param_5,param_11,param_12,
               param_8,param_9,param_10,param_7,param_6,0,0,local_30,(float)fVar8,local_34,
               (float)fVar9,local_c,local_3c,local_40,local_20,(int)param_16 << 8,(int)lVar11,
               ((uint)param_16 & 0xff0000ff) >> 8,(int)lVar12);
  return;
}


