
/* ==== FUN_0055bfb0 @ 0055bfb0 ==== 
 * signature: undefined __cdecl FUN_0055bfb0(int param_1, int param_2, int param_3, int * param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined4 param_11, undefined4 param_12, undefined4 param_13, undefined4 param_14)
 * body: 0055bfb0-0055c655
 */

void __cdecl
FUN_0055bfb0(int param_1,int param_2,int param_3,int *param_4,undefined4 param_5,undefined4 param_6,
            undefined4 param_7,undefined2 param_8,undefined2 param_9,undefined2 param_10,
            undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14)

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
  float *local_a8;
  int iStack_a4;
  float *pfStack_9c;
  short sStack_98;
  short sStack_96;
  undefined4 uStack_94;
  float fStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  short sStack_74;
  short sStack_72;
  undefined4 uStack_70;
  float fStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  float *local_50;
  float fStack_4c;
  float *local_48;
  float *pfStack_44;
  int iStack_40;
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  sVar9 = *(short *)(param_3 + 0x1a);
  local_34 = param_4[0x13];
  pfVar11 = *(float **)(param_3 + 0xc);
  local_3c = param_1;
  local_38 = param_2;
  local_30 = (uint)*(ushort *)(param_4 + 0x18);
  local_2c = (uint)*(ushort *)((int)param_4 + 0x62);
  local_24 = param_5;
  local_28 = (uint)*(ushort *)(param_4 + 0x17);
  local_18 = param_8;
  local_20 = param_6;
  local_1c = param_7;
  local_10 = param_11;
  local_16 = param_9;
  pfVar5 = pfVar11 + 0xb;
  local_14 = param_10;
  local_4 = param_14;
  iVar4 = *param_4;
  local_c = param_12;
  pfVar10 = pfVar11 + 0x16;
  local_8 = param_13;
  local_50 = pfVar5;
  local_48 = pfVar11;
  iVar3 = (**(code **)(iVar4 + 0x28))();
  fStack_4c = (float)iVar3;
  iVar4 = (**(code **)(iVar4 + 0x2c))();
  fVar1 = (float)iVar4;
  if (pfVar11[7] <= 0.0) {
    if (pfVar11[7] < 0.0) {
      fVar2 = pfVar11[7] - -0.0001;
      goto LAB_0055c11f;
    }
  }
  else {
    fVar2 = pfVar11[7] - 0.0001;
LAB_0055c11f:
    pfVar11[7] = fVar2;
  }
  if (pfVar11[8] <= 0.0) {
    if (pfVar11[8] < 0.0) {
      fVar2 = pfVar11[8] - -0.0001;
      goto LAB_0055c153;
    }
  }
  else {
    fVar2 = pfVar11[8] - 0.0001;
LAB_0055c153:
    pfVar11[8] = fVar2;
  }
  if (pfVar11[0x12] <= 0.0) {
    if (pfVar11[0x12] < 0.0) {
      fVar2 = pfVar11[0x12] - -0.0001;
      goto LAB_0055c187;
    }
  }
  else {
    fVar2 = pfVar11[0x12] - 0.0001;
LAB_0055c187:
    pfVar11[0x12] = fVar2;
  }
  if (pfVar11[0x13] <= 0.0) {
    if (0.0 <= pfVar11[0x13]) goto LAB_0055c1be;
    fVar2 = pfVar11[0x13] - -0.0001;
  }
  else {
    fVar2 = pfVar11[0x13] - 0.0001;
  }
  pfVar11[0x13] = fVar2;
LAB_0055c1be:
  pfVar11[7] = fStack_4c * pfVar11[7] * pfVar11[9];
  pfVar11[8] = fVar1 * pfVar11[8] * pfVar11[9];
  pfVar11[0x12] = fStack_4c * pfVar11[0x12] * pfVar11[0x14];
  pfVar11[0x13] = fVar1 * pfVar11[0x13] * pfVar11[0x14];
  if (sVar9 != 2) {
    iStack_a4 = (short)(sVar9 + -3) + 1;
    do {
      if (pfVar10[7] <= 0.0) {
        if (pfVar10[7] < 0.0) {
          fVar2 = pfVar10[7] - -0.0001;
          goto LAB_0055c25c;
        }
      }
      else {
        fVar2 = pfVar10[7] - 0.0001;
LAB_0055c25c:
        pfVar10[7] = fVar2;
      }
      pfVar6 = pfVar10 + 8;
      if (pfVar10[8] <= 0.0) {
        if (*pfVar6 < 0.0) {
          fVar2 = *pfVar6 - -0.0001;
          goto LAB_0055c291;
        }
      }
      else {
        fVar2 = *pfVar6 - 0.0001;
LAB_0055c291:
        *pfVar6 = fVar2;
      }
      pfVar10[7] = fStack_4c * pfVar10[7] * pfVar10[9];
      *pfVar6 = fVar1 * *pfVar6 * pfVar10[9];
      pfStack_44 = pfVar10 + 0xb;
      local_50 = local_50 + 0xb;
      pfVar6 = pfVar5;
      if (pfVar5[1] < pfVar11[1]) {
        pfVar6 = pfVar11;
        pfVar11 = pfVar5;
      }
      pfStack_9c = pfVar10;
      if (pfVar10[1] < pfVar11[1]) {
        pfStack_9c = pfVar11;
        pfVar11 = pfVar10;
      }
      local_a8 = pfVar6;
      if (pfStack_9c[1] < pfVar6[1]) {
        local_a8 = pfStack_9c;
        pfStack_9c = pfVar6;
      }
      FUN_004c12d0(&sStack_98,pfVar11,pfStack_9c);
      lVar13 = __ftol();
      iStack_78 = (int)lVar13;
      lVar13 = __ftol();
      iStack_80 = (int)lVar13;
      lVar13 = __ftol();
      iStack_7c = (int)lVar13;
      iVar4 = (int)sStack_96 - (int)sStack_98;
      if (iVar4 != 0) {
        uVar14 = __ftol();
        iStack_8c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_88 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_84 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
      }
      FUN_004c12d0(&sStack_74,pfVar11,local_a8);
      lVar13 = __ftol();
      iStack_54 = (int)lVar13;
      lVar13 = __ftol();
      iStack_5c = (int)lVar13;
      lVar13 = __ftol();
      iStack_58 = (int)lVar13;
      iVar4 = (int)sStack_72 - (int)sStack_74;
      if (iVar4 != 0) {
        uVar14 = __ftol();
        iStack_68 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_64 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_60 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
      }
      lVar13 = __ftol();
      lVar15 = __ftol();
      if ((short)lVar15 == (short)lVar13) {
        if (*local_a8 <= *pfStack_9c) goto LAB_0055c49d;
        psVar12 = &sStack_98;
        psVar7 = &sStack_74;
      }
      else if (*local_a8 <= (local_a8[1] - pfVar11[1]) * fStack_90 + *pfVar11) {
LAB_0055c49d:
        psVar12 = &sStack_74;
        psVar7 = &sStack_98;
      }
      else {
        psVar12 = &sStack_98;
        psVar7 = &sStack_74;
      }
      lVar13 = __ftol();
      sVar8 = sStack_72;
      iStack_40 = (short)lVar13 * local_38 + local_3c;
      for (sVar9 = sStack_98; sVar9 < sVar8; sVar9 = sVar9 + 1) {
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_0055c660(&iStack_40,(int)psVar12,(int)psVar7);
        }
        iStack_40 = iStack_40 + local_38;
        iStack_80 = iStack_80 + iStack_8c;
        fVar2 = fStack_90 + uStack_94;
        iStack_7c = iStack_7c + iStack_88;
        iStack_78 = iStack_78 + iStack_84;
        uStack_94._0_2_ = SUB42(fVar2,0);
        uStack_94._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_5c = iStack_5c + iStack_68;
        uStack_70 = uStack_70 + fStack_6c;
        iStack_58 = iStack_58 + iStack_64;
        iStack_54 = iStack_54 + iStack_60;
        uStack_94 = fVar2;
      }
      FUN_004c6910(&sStack_74,local_a8,pfStack_9c);
      sVar8 = sStack_96 + -1;
      pfVar5 = local_50;
      pfVar11 = local_48;
      pfVar10 = pfStack_44;
      for (; local_50 = pfVar5, local_48 = pfVar11, sVar9 <= sVar8; sVar9 = sVar9 + 1) {
        pfStack_44 = pfVar10;
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_0055c660(&iStack_40,(int)psVar12,(int)psVar7);
        }
        iStack_40 = iStack_40 + local_38;
        iStack_80 = iStack_80 + iStack_8c;
        fVar2 = fStack_90 + uStack_94;
        iStack_7c = iStack_7c + iStack_88;
        iStack_78 = iStack_78 + iStack_84;
        uStack_94._0_2_ = SUB42(fVar2,0);
        uStack_94._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_5c = iStack_5c + iStack_68;
        uStack_70 = uStack_70 + fStack_6c;
        iStack_58 = iStack_58 + iStack_64;
        iStack_54 = iStack_54 + iStack_60;
        pfVar5 = local_50;
        pfVar11 = local_48;
        pfVar10 = pfStack_44;
        uStack_94 = fVar2;
      }
      iStack_a4 = iStack_a4 + -1;
    } while (iStack_a4 != 0);
  }
  return;
}


