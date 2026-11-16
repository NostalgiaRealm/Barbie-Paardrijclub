
/* ==== FUN_00788ff0 @ 00788ff0 ==== 
 * signature: undefined __cdecl FUN_00788ff0(int param_1, int param_2, int param_3, int * param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10)
 * body: 00788ff0-0078965a
 */

void __cdecl
FUN_00788ff0(int param_1,int param_2,int param_3,int *param_4,undefined2 param_5,undefined2 param_6,
            undefined2 param_7,undefined2 param_8,undefined2 param_9,undefined2 param_10)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  short *psVar7;
  short sVar8;
  short sVar9;
  float *pfVar10;
  float *pfVar11;
  short *psVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  float *local_90;
  int iStack_8c;
  float *pfStack_88;
  short sStack_80;
  short sStack_7e;
  undefined4 uStack_7c;
  float fStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  short sStack_5c;
  short sStack_5a;
  undefined4 uStack_58;
  float fStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  float fStack_38;
  float *local_34;
  int iStack_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  float *local_8;
  float *pfStack_4;
  
  sVar9 = *(short *)(param_3 + 0x1a);
  local_24 = param_4[0x13];
  pfVar11 = *(float **)(param_3 + 0xc);
  local_28 = param_2;
  local_2c = param_1;
  local_20 = (uint)*(ushort *)(param_4 + 0x18);
  local_1c = (uint)*(ushort *)((int)param_4 + 0x62);
  local_18 = (uint)*(ushort *)(param_4 + 0x17);
  local_14 = param_5;
  local_12 = param_6;
  pfVar5 = pfVar11 + 0xb;
  local_10 = param_7;
  local_e = param_8;
  iVar4 = *param_4;
  local_c = param_9;
  pfVar10 = pfVar11 + 0x16;
  local_a = param_10;
  local_34 = pfVar5;
  local_8 = pfVar11;
  iVar3 = (**(code **)(iVar4 + 0x28))();
  fStack_38 = (float)iVar3;
  iVar4 = (**(code **)(iVar4 + 0x2c))();
  fVar1 = (float)iVar4;
  if (pfVar11[7] <= 0.0) {
    if (pfVar11[7] < 0.0) {
      fVar2 = pfVar11[7] - -0.0001;
      goto LAB_0078912a;
    }
  }
  else {
    fVar2 = pfVar11[7] - 0.0001;
LAB_0078912a:
    pfVar11[7] = fVar2;
  }
  if (pfVar11[8] <= 0.0) {
    if (pfVar11[8] < 0.0) {
      fVar2 = pfVar11[8] - -0.0001;
      goto LAB_0078915e;
    }
  }
  else {
    fVar2 = pfVar11[8] - 0.0001;
LAB_0078915e:
    pfVar11[8] = fVar2;
  }
  if (pfVar11[0x12] <= 0.0) {
    if (pfVar11[0x12] < 0.0) {
      fVar2 = pfVar11[0x12] - -0.0001;
      goto LAB_00789192;
    }
  }
  else {
    fVar2 = pfVar11[0x12] - 0.0001;
LAB_00789192:
    pfVar11[0x12] = fVar2;
  }
  if (pfVar11[0x13] <= 0.0) {
    if (0.0 <= pfVar11[0x13]) goto LAB_007891c9;
    fVar2 = pfVar11[0x13] - -0.0001;
  }
  else {
    fVar2 = pfVar11[0x13] - 0.0001;
  }
  pfVar11[0x13] = fVar2;
LAB_007891c9:
  pfVar11[7] = fStack_38 * pfVar11[7] * pfVar11[9];
  pfVar11[8] = fVar1 * pfVar11[8] * pfVar11[9];
  pfVar11[0x12] = fStack_38 * pfVar11[0x12] * pfVar11[0x14];
  pfVar11[0x13] = fVar1 * pfVar11[0x13] * pfVar11[0x14];
  if (sVar9 != 2) {
    iStack_8c = (short)(sVar9 + -3) + 1;
    do {
      if (pfVar10[7] <= 0.0) {
        if (pfVar10[7] < 0.0) {
          fVar2 = pfVar10[7] - -0.0001;
          goto LAB_0078926d;
        }
      }
      else {
        fVar2 = pfVar10[7] - 0.0001;
LAB_0078926d:
        pfVar10[7] = fVar2;
      }
      pfVar6 = pfVar10 + 8;
      if (pfVar10[8] <= 0.0) {
        if (*pfVar6 < 0.0) {
          fVar2 = *pfVar6 - -0.0001;
          goto LAB_007892a2;
        }
      }
      else {
        fVar2 = *pfVar6 - 0.0001;
LAB_007892a2:
        *pfVar6 = fVar2;
      }
      pfVar10[7] = fStack_38 * pfVar10[7] * pfVar10[9];
      *pfVar6 = fVar1 * *pfVar6 * pfVar10[9];
      pfStack_4 = pfVar10 + 0xb;
      local_34 = local_34 + 0xb;
      pfVar6 = pfVar5;
      if (pfVar5[1] < pfVar11[1]) {
        pfVar6 = pfVar11;
        pfVar11 = pfVar5;
      }
      pfStack_88 = pfVar10;
      if (pfVar10[1] < pfVar11[1]) {
        pfStack_88 = pfVar11;
        pfVar11 = pfVar10;
      }
      local_90 = pfVar6;
      if (pfStack_88[1] < pfVar6[1]) {
        local_90 = pfStack_88;
        pfStack_88 = pfVar6;
      }
      FUN_004c12d0(&sStack_80,pfVar11,pfStack_88);
      lVar13 = __ftol();
      iStack_60 = (int)lVar13;
      lVar13 = __ftol();
      iStack_68 = (int)lVar13;
      lVar13 = __ftol();
      iStack_64 = (int)lVar13;
      iVar4 = (int)sStack_7e - (int)sStack_80;
      if (iVar4 != 0) {
        uVar14 = __ftol();
        iStack_74 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_70 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_6c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
      }
      FUN_004c12d0(&sStack_5c,pfVar11,local_90);
      lVar13 = __ftol();
      iStack_3c = (int)lVar13;
      lVar13 = __ftol();
      iStack_44 = (int)lVar13;
      lVar13 = __ftol();
      iStack_40 = (int)lVar13;
      iVar4 = (int)sStack_5a - (int)sStack_5c;
      if (iVar4 != 0) {
        uVar14 = __ftol();
        iStack_50 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_4c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_48 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
      }
      lVar13 = __ftol();
      lVar15 = __ftol();
      if ((short)lVar15 == (short)lVar13) {
        if (*local_90 <= *pfStack_88) goto LAB_007894b1;
        psVar12 = &sStack_80;
        psVar7 = &sStack_5c;
      }
      else if (*local_90 <= (local_90[1] - pfVar11[1]) * fStack_78 + *pfVar11) {
LAB_007894b1:
        psVar12 = &sStack_5c;
        psVar7 = &sStack_80;
      }
      else {
        psVar12 = &sStack_80;
        psVar7 = &sStack_5c;
      }
      lVar13 = __ftol();
      sVar8 = sStack_5a;
      iStack_30 = (short)lVar13 * local_28 + local_2c;
      for (sVar9 = sStack_80; sVar9 < sVar8; sVar9 = sVar9 + 1) {
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_00789660(&iStack_30,(uint)psVar12,(int)psVar7);
        }
        iStack_30 = iStack_30 + local_28;
        iStack_68 = iStack_68 + iStack_74;
        fVar2 = uStack_7c + fStack_78;
        iStack_64 = iStack_64 + iStack_70;
        iStack_60 = iStack_60 + iStack_6c;
        uStack_7c._0_2_ = SUB42(fVar2,0);
        uStack_7c._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_44 = iStack_44 + iStack_50;
        uStack_58 = fStack_54 + uStack_58;
        iStack_40 = iStack_40 + iStack_4c;
        iStack_3c = iStack_3c + iStack_48;
        uStack_7c = fVar2;
      }
      FUN_004c6910(&sStack_5c,local_90,pfStack_88);
      sVar8 = sStack_7e + -1;
      pfVar5 = local_34;
      pfVar11 = local_8;
      pfVar10 = pfStack_4;
      for (; local_34 = pfVar5, local_8 = pfVar11, sVar9 <= sVar8; sVar9 = sVar9 + 1) {
        pfStack_4 = pfVar10;
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_00789660(&iStack_30,(uint)psVar12,(int)psVar7);
        }
        iStack_30 = iStack_30 + local_28;
        iStack_68 = iStack_68 + iStack_74;
        fVar2 = uStack_7c + fStack_78;
        iStack_64 = iStack_64 + iStack_70;
        iStack_60 = iStack_60 + iStack_6c;
        uStack_7c._0_2_ = SUB42(fVar2,0);
        uStack_7c._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_44 = iStack_44 + iStack_50;
        uStack_58 = fStack_54 + uStack_58;
        iStack_40 = iStack_40 + iStack_4c;
        iStack_3c = iStack_3c + iStack_48;
        pfVar5 = local_34;
        pfVar11 = local_8;
        pfVar10 = pfStack_4;
        uStack_7c = fVar2;
      }
      iStack_8c = iStack_8c + -1;
    } while (iStack_8c != 0);
  }
  return;
}


