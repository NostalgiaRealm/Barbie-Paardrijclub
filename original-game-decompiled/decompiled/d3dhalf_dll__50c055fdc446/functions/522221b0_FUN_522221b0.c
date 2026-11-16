
/* ==== FUN_522221b0 @ 522221b0 ==== 
 * signature: ulonglong __cdecl FUN_522221b0(int param_1, int param_2, int param_3)
 * body: 522221b0-5222283d
 */

ulonglong __cdecl FUN_522221b0(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  float10 fVar18;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  longlong lVar19;
  ulonglong uVar20;
  int local_80;
  float local_7c;
  float *local_48;
  float local_34;
  float local_30;
  int local_2c;
  float local_28;
  float local_24;
  int local_20;
  float local_1c;
  int local_18;
  float *local_14;
  float local_10;
  float local_c;
  int local_8;
  
  local_18 = *(int *)(param_1 + 0x5c);
  local_14 = *(float **)(param_3 + 4);
  local_20 = *(int *)(param_3 + 8);
  pfVar11 = *(float **)(param_3 + 0xc);
  local_8 = *(int *)(param_3 + 0x10);
  if (DAT_5223c7e0 == 0) {
    fVar18 = (float10)*(uint *)(local_18 + 0x1a4) / (float10)2.0;
  }
  else {
    __adj_fdiv_m32(0x40000000);
    fVar18 = extraout_ST0;
  }
  fVar1 = (float)((float10)*(uint *)(local_18 + 0x19c) + fVar18);
  if (DAT_5223c7e0 == 0) {
    fVar18 = (float10)*(uint *)(local_18 + 0x1a8) / (float10)2.0;
  }
  else {
    __adj_fdiv_m32(0x40000000);
    fVar18 = extraout_ST0_00;
  }
  fVar2 = (float)((float10)*(uint *)(local_18 + 0x1a0) + fVar18);
  fVar12 = *(float *)(local_18 + 0x188);
  fVar13 = *(float *)(local_18 + 400);
  local_24 = *(float *)(local_18 + 0x18c);
  local_28 = *(float *)(local_18 + 0x194);
  if (DAT_5223c7e0 == 0) {
    fVar18 = (float10)*(int *)(param_3 + 0x24) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar18 = extraout_ST0_01;
  }
  local_c = (float)fVar18;
  if (DAT_5223c7e0 == 0) {
    fVar18 = (float10)*(int *)(param_3 + 0x28) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar18 = extraout_ST0_02;
  }
  local_10 = (float)fVar18;
  if (DAT_5223c7e0 == 0) {
    fVar18 = (float10)*(int *)(param_3 + 0x2c) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar18 = extraout_ST0_03;
  }
  local_30 = (float)fVar18;
  if (DAT_5223c7e0 == 0) {
    fVar18 = (float10)*(int *)(param_3 + 0x30) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar18 = extraout_ST0_04;
  }
  local_34 = (float)fVar18;
  local_1c = *(float *)(local_18 + 0x1bc);
  FUN_52221bc0(local_18);
  iVar17 = local_18;
  if (*(int *)(local_18 + 0x150) == 0) {
    local_48 = pfVar11;
    for (local_2c = param_2; local_2c != 0; local_2c = local_2c + -1) {
      fVar14 = *local_14;
      fVar15 = local_14[1];
      fVar16 = local_14[2];
      fVar3 = *(float *)(iVar17 + 0x114);
      fVar4 = *(float *)(iVar17 + 0x104);
      fVar5 = *(float *)(iVar17 + 0xf4);
      fVar6 = *(float *)(iVar17 + 0x124);
      fVar7 = *(float *)(iVar17 + 0x118);
      fVar8 = *(float *)(iVar17 + 0x108);
      fVar9 = *(float *)(iVar17 + 0xf8);
      fVar10 = *(float *)(iVar17 + 0x128);
      local_7c = *(float *)(iVar17 + 0x11c) * fVar16 +
                 *(float *)(iVar17 + 0xfc) * fVar14 + *(float *)(iVar17 + 0x10c) * fVar15 +
                 *(float *)(iVar17 + 300);
      if (DAT_5223c7e0 == 0) {
        fVar18 = (float10)1.0 /
                 ((float10)*(float *)(iVar17 + 0x100) * (float10)fVar14 +
                  (float10)*(float *)(iVar17 + 0x110) * (float10)fVar15 +
                  (float10)*(float *)(iVar17 + 0x120) * (float10)fVar16 +
                 (float10)*(float *)(iVar17 + 0x130));
      }
      else {
        __adj_fdivr_m32(0x3f800000);
        fVar18 = extraout_ST0_06;
      }
      local_48[3] = (float)fVar18;
      fVar3 = local_48[3] * (fVar5 * fVar14 + fVar4 * fVar15 + fVar3 * fVar16 + fVar6) + fVar1;
      *local_48 = fVar3;
      if (fVar3 < local_c) {
        local_c = fVar3;
      }
      if (local_30 < fVar3) {
        local_30 = fVar3;
      }
      fVar3 = fVar2 - local_48[3] * (fVar9 * fVar14 + fVar8 * fVar15 + fVar7 * fVar16 + fVar10);
      local_48[1] = fVar3;
      if (fVar3 < local_10) {
        local_10 = fVar3;
      }
      if (local_34 < fVar3) {
        local_34 = fVar3;
      }
      if (local_7c < local_1c) {
        local_7c = local_1c;
      }
      local_48[2] = local_48[3] * local_7c;
      local_48[6] = local_14[6];
      local_48[7] = local_14[7];
      local_48[4] = local_14[4];
      local_48[5] = local_14[5];
      local_14 = (float *)((int)local_14 + local_20);
      local_48 = (float *)((int)local_48 + local_8);
    }
  }
  else {
    if (DAT_5223c7e0 == 0) {
      fVar18 = (float10)1.0 /
               ((float10)*(float *)(local_18 + 0x1c0) - (float10)*(float *)(local_18 + 0x1bc));
    }
    else {
      __adj_fdivr_m32(0x3f800000);
      fVar18 = extraout_ST0_05;
    }
    FUN_522234e8(fVar1,fVar2,param_2,pfVar11,local_14,(float *)(iVar17 + 0xf4),local_20,local_8,
                 (float)(fVar18 * (float10)*(float *)(local_18 + 0x38)),
                 *(float *)(local_18 + 0x48) - *(float *)(local_18 + 0x1bc) * (float)fVar18,&local_c
                 ,&local_30,&local_10,&local_34);
  }
  local_30 = local_30 + 1.0;
  local_34 = local_34 + 1.0;
  if ((((local_c < fVar12) || (local_10 < fVar13)) || (local_24 < local_30)) ||
     (local_28 < local_34)) {
    if (*(int *)(*(int *)(param_1 + 0x54) + 0x550) != *(int *)(param_1 + 0x54) + 0x554) {
      local_48 = pfVar11;
      for (local_80 = param_2; local_80 != 0; local_80 = local_80 + -1) {
        if (*local_48 < fVar12) {
          *local_48 = fVar12;
        }
        if (local_24 < *local_48) {
          *local_48 = local_24;
        }
        if (local_48[1] < fVar13) {
          local_48[1] = fVar13;
        }
        if (local_28 < local_48[1]) {
          local_48[1] = local_28;
        }
        local_48 = (float *)((int)local_48 + local_8);
      }
    }
    if (local_c < fVar12) {
      local_c = fVar12;
    }
    if (local_10 < fVar13) {
      local_10 = fVar13;
    }
    if (local_24 < local_30) {
      local_30 = local_24;
    }
    if (local_28 < local_34) {
      local_34 = local_28;
    }
  }
  lVar19 = __ftol();
  *(int *)(param_3 + 0x24) = (int)lVar19;
  lVar19 = __ftol();
  *(int *)(param_3 + 0x28) = (int)lVar19;
  lVar19 = __ftol();
  *(int *)(param_3 + 0x2c) = (int)lVar19;
  uVar20 = __ftol();
  *(int *)(param_3 + 0x30) = (int)uVar20;
  return uVar20 & 0xffffffff00000000;
}


