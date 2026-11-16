
/* ==== FUN_007d89d0 @ 007d89d0 ==== 
 * signature: undefined __cdecl FUN_007d89d0(int param_1, int param_2, int param_3, int * param_4, undefined4 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 param_12, undefined2 param_13, undefined2 param_14, undefined2 param_15, undefined2 param_16)
 * body: 007d89d0-007d9098
 */

void __cdecl
FUN_007d89d0(int param_1,int param_2,int param_3,int *param_4,undefined4 param_5,undefined2 param_6,
            undefined2 param_7,undefined2 param_8,undefined2 param_9,undefined2 param_10,
            undefined2 param_11,undefined2 param_12,undefined2 param_13,undefined2 param_14,
            undefined2 param_15,undefined2 param_16)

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
  float *local_a0;
  int iStack_9c;
  float *pfStack_98;
  short sStack_90;
  short sStack_8e;
  undefined4 uStack_8c;
  float fStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  short sStack_6c;
  short sStack_6a;
  undefined4 uStack_68;
  float fStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  float fStack_48;
  float *local_44;
  int iStack_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  float *local_8;
  float *pfStack_4;
  
  sVar9 = *(short *)(param_3 + 0x1a);
  local_30 = param_4[0x13];
  pfVar11 = *(float **)(param_3 + 0xc);
  local_38 = param_2;
  local_3c = param_1;
  local_2c = (uint)*(ushort *)(param_4 + 0x18);
  local_28 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_24 = (uint)*(ushort *)(param_4 + 0x17);
  local_34 = param_5;
  local_20 = param_6;
  local_1e = param_7;
  local_1c = param_8;
  local_1a = param_9;
  local_18 = param_10;
  local_16 = param_11;
  local_14 = param_12;
  pfVar5 = pfVar11 + 0xb;
  local_12 = param_13;
  local_10 = param_14;
  iVar4 = *param_4;
  local_e = param_15;
  pfVar10 = pfVar11 + 0x16;
  local_c = param_16;
  local_44 = pfVar5;
  local_8 = pfVar11;
  iVar3 = (**(code **)(iVar4 + 0x28))();
  fStack_48 = (float)iVar3;
  iVar4 = (**(code **)(iVar4 + 0x2c))();
  fVar1 = (float)iVar4;
  if (pfVar11[7] <= 0.0) {
    if (pfVar11[7] < 0.0) {
      fVar2 = pfVar11[7] - -0.0001;
      goto LAB_007d8b68;
    }
  }
  else {
    fVar2 = pfVar11[7] - 0.0001;
LAB_007d8b68:
    pfVar11[7] = fVar2;
  }
  if (pfVar11[8] <= 0.0) {
    if (pfVar11[8] < 0.0) {
      fVar2 = pfVar11[8] - -0.0001;
      goto LAB_007d8b9c;
    }
  }
  else {
    fVar2 = pfVar11[8] - 0.0001;
LAB_007d8b9c:
    pfVar11[8] = fVar2;
  }
  if (pfVar11[0x12] <= 0.0) {
    if (pfVar11[0x12] < 0.0) {
      fVar2 = pfVar11[0x12] - -0.0001;
      goto LAB_007d8bd0;
    }
  }
  else {
    fVar2 = pfVar11[0x12] - 0.0001;
LAB_007d8bd0:
    pfVar11[0x12] = fVar2;
  }
  if (pfVar11[0x13] <= 0.0) {
    if (0.0 <= pfVar11[0x13]) goto LAB_007d8c07;
    fVar2 = pfVar11[0x13] - -0.0001;
  }
  else {
    fVar2 = pfVar11[0x13] - 0.0001;
  }
  pfVar11[0x13] = fVar2;
LAB_007d8c07:
  pfVar11[7] = fStack_48 * pfVar11[7] * pfVar11[9];
  pfVar11[8] = fVar1 * pfVar11[8] * pfVar11[9];
  pfVar11[0x12] = fStack_48 * pfVar11[0x12] * pfVar11[0x14];
  pfVar11[0x13] = fVar1 * pfVar11[0x13] * pfVar11[0x14];
  if (sVar9 != 2) {
    iStack_9c = (short)(sVar9 + -3) + 1;
    do {
      if (pfVar10[7] <= 0.0) {
        if (pfVar10[7] < 0.0) {
          fVar2 = pfVar10[7] - -0.0001;
          goto LAB_007d8cab;
        }
      }
      else {
        fVar2 = pfVar10[7] - 0.0001;
LAB_007d8cab:
        pfVar10[7] = fVar2;
      }
      pfVar6 = pfVar10 + 8;
      if (pfVar10[8] <= 0.0) {
        if (*pfVar6 < 0.0) {
          fVar2 = *pfVar6 - -0.0001;
          goto LAB_007d8ce0;
        }
      }
      else {
        fVar2 = *pfVar6 - 0.0001;
LAB_007d8ce0:
        *pfVar6 = fVar2;
      }
      pfVar10[7] = fStack_48 * pfVar10[7] * pfVar10[9];
      *pfVar6 = fVar1 * *pfVar6 * pfVar10[9];
      pfStack_4 = pfVar10 + 0xb;
      local_44 = local_44 + 0xb;
      pfVar6 = pfVar5;
      if (pfVar5[1] < pfVar11[1]) {
        pfVar6 = pfVar11;
        pfVar11 = pfVar5;
      }
      pfStack_98 = pfVar10;
      if (pfVar10[1] < pfVar11[1]) {
        pfStack_98 = pfVar11;
        pfVar11 = pfVar10;
      }
      local_a0 = pfVar6;
      if (pfStack_98[1] < pfVar6[1]) {
        local_a0 = pfStack_98;
        pfStack_98 = pfVar6;
      }
      FUN_004c12d0(&sStack_90,pfVar11,pfStack_98);
      lVar13 = __ftol();
      iStack_70 = (int)lVar13;
      lVar13 = __ftol();
      iStack_78 = (int)lVar13;
      lVar13 = __ftol();
      iStack_74 = (int)lVar13;
      iVar4 = (int)sStack_8e - (int)sStack_90;
      if (iVar4 != 0) {
        uVar14 = __ftol();
        iStack_84 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_80 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_7c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
      }
      FUN_004c12d0(&sStack_6c,pfVar11,local_a0);
      lVar13 = __ftol();
      iStack_4c = (int)lVar13;
      lVar13 = __ftol();
      iStack_54 = (int)lVar13;
      lVar13 = __ftol();
      iStack_50 = (int)lVar13;
      iVar4 = (int)sStack_6a - (int)sStack_6c;
      if (iVar4 != 0) {
        uVar14 = __ftol();
        iStack_60 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_5c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_58 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
      }
      lVar13 = __ftol();
      lVar15 = __ftol();
      if ((short)lVar15 == (short)lVar13) {
        if (*local_a0 <= *pfStack_98) goto LAB_007d8eef;
        psVar12 = &sStack_90;
        psVar7 = &sStack_6c;
      }
      else if (*local_a0 <= (local_a0[1] - pfVar11[1]) * fStack_88 + *pfVar11) {
LAB_007d8eef:
        psVar12 = &sStack_6c;
        psVar7 = &sStack_90;
      }
      else {
        psVar12 = &sStack_90;
        psVar7 = &sStack_6c;
      }
      lVar13 = __ftol();
      sVar8 = sStack_6a;
      iStack_40 = (short)lVar13 * local_38 + local_3c;
      for (sVar9 = sStack_90; sVar9 < sVar8; sVar9 = sVar9 + 1) {
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_007d90a0(&iStack_40,(int)psVar12,(int)psVar7);
        }
        iStack_40 = iStack_40 + local_38;
        iStack_78 = iStack_78 + iStack_84;
        fVar2 = fStack_88 + uStack_8c;
        iStack_74 = iStack_74 + iStack_80;
        iStack_70 = iStack_70 + iStack_7c;
        uStack_8c._0_2_ = SUB42(fVar2,0);
        uStack_8c._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_54 = iStack_54 + iStack_60;
        uStack_68 = fStack_64 + uStack_68;
        iStack_50 = iStack_50 + iStack_5c;
        iStack_4c = iStack_4c + iStack_58;
        uStack_8c = fVar2;
      }
      FUN_004c6910(&sStack_6c,local_a0,pfStack_98);
      sVar8 = sStack_8e + -1;
      pfVar5 = local_44;
      pfVar11 = local_8;
      pfVar10 = pfStack_4;
      for (; local_44 = pfVar5, local_8 = pfVar11, sVar9 <= sVar8; sVar9 = sVar9 + 1) {
        pfStack_4 = pfVar10;
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_007d90a0(&iStack_40,(int)psVar12,(int)psVar7);
        }
        iStack_40 = iStack_40 + local_38;
        iStack_78 = iStack_78 + iStack_84;
        fVar2 = fStack_88 + uStack_8c;
        iStack_74 = iStack_74 + iStack_80;
        iStack_70 = iStack_70 + iStack_7c;
        uStack_8c._0_2_ = SUB42(fVar2,0);
        uStack_8c._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_54 = iStack_54 + iStack_60;
        uStack_68 = fStack_64 + uStack_68;
        iStack_50 = iStack_50 + iStack_5c;
        iStack_4c = iStack_4c + iStack_58;
        pfVar5 = local_44;
        pfVar11 = local_8;
        pfVar10 = pfStack_4;
        uStack_8c = fVar2;
      }
      iStack_9c = iStack_9c + -1;
    } while (iStack_9c != 0);
  }
  return;
}


