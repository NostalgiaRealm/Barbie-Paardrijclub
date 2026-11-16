
/* ==== D3DHELTrans_TransformClipped @ 52221350 ==== 
 * signature: uint __cdecl D3DHELTrans_TransformClipped(int param_1, int param_2, int param_3)
 * body: 52221350-52221bbb
 */

uint __cdecl D3DHELTrans_TransformClipped(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  float10 extraout_ST0_08;
  float10 extraout_ST0_09;
  float10 extraout_ST0_10;
  float10 extraout_ST0_11;
  float10 extraout_ST0_12;
  longlong lVar10;
  uint local_84;
  uint local_68;
  float *local_64;
  float local_60;
  float local_5c;
  float *local_58;
  float local_54;
  float local_50;
  float local_4c;
  int local_48;
  float local_44;
  float local_40;
  float local_3c;
  uint *local_38;
  float local_34;
  uint local_30;
  int local_2c;
  float local_28;
  float local_24;
  int local_20;
  float *local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  float local_8;
  
                    /* 0x1350  8  D3DHELTrans_TransformClipped */
  local_48 = *(int *)(param_1 + 0x5c);
  local_1c = *(float **)(param_3 + 4);
  local_20 = *(int *)(param_3 + 8);
  local_64 = *(float **)(param_3 + 0xc);
  local_38 = *(uint **)(param_3 + 0x14);
  local_c = *(int *)(param_3 + 0x10);
  local_30 = 0xffffffff;
  local_68 = 0;
  local_58 = local_64;
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)*(uint *)(local_48 + 0x1a4) / (float10)*(float *)(local_48 + 0x1b4);
  }
  else {
    __adj_fdiv_m32(*(uint *)(local_48 + 0x1b4));
    fVar9 = extraout_ST0;
  }
  local_8 = (float)fVar9;
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)*(uint *)(local_48 + 0x1a8) / (float10)*(float *)(local_48 + 0x1b8);
  }
  else {
    __adj_fdiv_m32(*(uint *)(local_48 + 0x1b8));
    fVar9 = extraout_ST0_00;
  }
  local_10 = (float)fVar9;
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)*(uint *)(local_48 + 0x1a4) / (float10)2.0;
  }
  else {
    __adj_fdiv_m32(0x40000000);
    fVar9 = extraout_ST0_01;
  }
  local_40 = (float)fVar9;
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)*(uint *)(local_48 + 0x1a8) / (float10)2.0;
  }
  else {
    __adj_fdiv_m32(0x40000000);
    fVar9 = extraout_ST0_02;
  }
  local_3c = (float)fVar9;
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)1.0 / (float10)local_8;
  }
  else {
    __adj_fdiv_m32((uint)local_8);
    fVar9 = extraout_ST0_03;
  }
  local_4c = (float)fVar9;
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)1.0 / (float10)local_10;
  }
  else {
    __adj_fdiv_m32((uint)local_10);
    fVar9 = extraout_ST0_04;
  }
  local_5c = (float)fVar9;
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)*(uint *)(local_48 + 0x1a4) / (float10)2.0;
  }
  else {
    __adj_fdiv_m32(0x40000000);
    fVar9 = extraout_ST0_05;
  }
  local_54 = (float)((float10)*(uint *)(local_48 + 0x19c) + fVar9);
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)*(uint *)(local_48 + 0x1a8) / (float10)2.0;
  }
  else {
    __adj_fdiv_m32(0x40000000);
    fVar9 = extraout_ST0_06;
  }
  local_50 = (float)((float10)*(uint *)(local_48 + 0x1a0) + fVar9);
  local_60 = *(float *)(local_48 + 0x188);
  fVar1 = *(float *)(local_48 + 400);
  local_24 = *(float *)(local_48 + 0x18c);
  local_28 = *(float *)(local_48 + 0x194);
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)*(int *)(param_3 + 0x24) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar9 = extraout_ST0_07;
  }
  local_14 = (float)fVar9;
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)*(int *)(param_3 + 0x28) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar9 = extraout_ST0_08;
  }
  local_18 = (float)fVar9;
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)*(int *)(param_3 + 0x2c) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar9 = extraout_ST0_09;
  }
  local_34 = (float)fVar9;
  if (DAT_5223c7e0 == 0) {
    fVar9 = (float10)*(int *)(param_3 + 0x30) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar9 = extraout_ST0_10;
  }
  local_44 = (float)fVar9;
  FUN_52221bc0(local_48);
  iVar8 = local_48;
  if (*(int *)(local_48 + 0x150) == 0) {
    for (local_2c = param_2; local_2c != 0; local_2c = local_2c + -1) {
      fVar2 = *local_1c;
      fVar3 = local_1c[1];
      fVar4 = local_1c[2];
      fVar5 = *(float *)(iVar8 + 0x114) * fVar4 +
              *(float *)(iVar8 + 0xf4) * fVar2 + *(float *)(iVar8 + 0x104) * fVar3 +
              *(float *)(iVar8 + 0x124);
      fVar6 = *(float *)(iVar8 + 0xf8) * fVar2 +
              *(float *)(iVar8 + 0x108) * fVar3 + *(float *)(iVar8 + 0x118) * fVar4 +
              *(float *)(iVar8 + 0x128);
      fVar7 = *(float *)(iVar8 + 0x11c) * fVar4 +
              *(float *)(iVar8 + 0xfc) * fVar2 + *(float *)(iVar8 + 0x10c) * fVar3 +
              *(float *)(iVar8 + 300);
      fVar2 = *(float *)(iVar8 + 0x110) * fVar3 +
              *(float *)(iVar8 + 0x120) * fVar4 + *(float *)(iVar8 + 0x100) * fVar2 +
              *(float *)(iVar8 + 0x130);
      local_84 = (uint)(fVar5 < -(fVar2 * local_40));
      if (fVar2 * local_40 <= fVar5) {
        local_84 = local_84 | 2;
      }
      if (fVar6 < -(fVar2 * local_3c)) {
        local_84 = local_84 | 8;
      }
      if (fVar2 * local_3c <= fVar6) {
        local_84 = local_84 | 4;
      }
      if (fVar7 < 0.0) {
        local_84 = local_84 | 0x10;
      }
      if (fVar2 <= fVar7) {
        local_84 = local_84 | 0x20;
      }
      local_38[1] = (uint)(local_4c * fVar5);
      local_38[2] = (uint)(local_5c * fVar6);
      local_38[3] = (uint)fVar7;
      *local_38 = local_84;
      if (DAT_5223c7e0 == 0) {
        fVar9 = (float10)1.0 / (float10)fVar2;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        fVar9 = extraout_ST0_12;
      }
      local_64[3] = (float)fVar9;
      local_30 = local_30 & local_84;
      local_68 = local_68 | local_84;
      if (local_84 == 0) {
        fVar2 = local_64[3] * fVar5 + local_54;
        *local_64 = fVar2;
        if (fVar2 < local_14) {
          local_14 = fVar2;
        }
        if (local_34 < fVar2) {
          local_34 = fVar2;
        }
        fVar2 = local_50 - local_64[3] * fVar6;
        local_64[1] = fVar2;
        if (fVar2 < local_18) {
          local_18 = fVar2;
        }
        if (local_44 < fVar2) {
          local_44 = fVar2;
        }
        local_64[2] = local_64[3] * fVar7;
      }
      local_64[6] = local_1c[6];
      local_64[7] = local_1c[7];
      local_64[4] = local_1c[4];
      local_64[5] = local_1c[5];
      local_1c = (float *)((int)local_1c + local_20);
      local_64 = (float *)((int)local_64 + local_c);
      local_38 = local_38 + 4;
    }
  }
  else {
    if (DAT_5223c7e0 == 0) {
      fVar9 = (float10)1.0 /
              ((float10)*(float *)(local_48 + 0x1c0) - (float10)*(float *)(local_48 + 0x1bc));
    }
    else {
      __adj_fdivr_m32(0x3f800000);
      fVar9 = extraout_ST0_11;
    }
    FUN_5222377b(local_54,local_50,param_2,local_64,local_1c,local_38,(float *)(iVar8 + 0xf4),
                 local_20,local_c,(float)(fVar9 * (float10)*(float *)(local_48 + 0x38)),
                 *(float *)(local_48 + 0x48) - *(float *)(local_48 + 0x1bc) * (float)fVar9,local_40,
                 local_3c,local_4c,local_5c,&local_14,&local_34,&local_18,&local_44,&local_30,
                 &local_68);
  }
  local_34 = local_34 + 1.0;
  local_44 = local_44 + 1.0;
  if (local_14 < local_60) {
    local_14 = local_60;
  }
  if (local_18 < fVar1) {
    local_18 = fVar1;
  }
  if (local_24 < local_34) {
    local_34 = local_24;
  }
  if (local_28 < local_44) {
    local_44 = local_28;
  }
  lVar10 = __ftol();
  *(int *)(param_3 + 0x24) = (int)lVar10;
  lVar10 = __ftol();
  *(int *)(param_3 + 0x28) = (int)lVar10;
  lVar10 = __ftol();
  *(int *)(param_3 + 0x2c) = (int)lVar10;
  lVar10 = __ftol();
  *(int *)(param_3 + 0x30) = (int)lVar10;
  *(uint *)(param_3 + 0x1c) = local_30;
  *(uint *)(param_3 + 0x20) = local_68;
  return local_30;
}


