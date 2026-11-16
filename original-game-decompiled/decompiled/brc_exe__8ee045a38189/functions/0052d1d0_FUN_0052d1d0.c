
/* ==== FUN_0052d1d0 @ 0052d1d0 ==== 
 * signature: undefined __cdecl FUN_0052d1d0(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6, undefined1 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined2 param_11, undefined2 param_12, undefined2 param_13, undefined4 param_14, undefined4 param_15, undefined4 param_16, undefined4 param_17)
 * body: 0052d1d0-0052d887
 */

void __cdecl
FUN_0052d1d0(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
            undefined1 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined2 param_11,undefined2 param_12,undefined2 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16,undefined4 param_17)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  short *psVar8;
  short sVar9;
  float *pfVar10;
  float *pfVar11;
  short sVar12;
  float *pfVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  short *local_c8;
  int iStack_c4;
  float *pfStack_c0;
  float *local_b8;
  short sStack_b0;
  short sStack_ae;
  undefined4 uStack_ac;
  float fStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  short sStack_84;
  short sStack_82;
  undefined4 uStack_80;
  float fStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  float *local_58;
  float *pfStack_54;
  int iStack_50;
  int local_4c;
  int local_48;
  int local_44;
  int iStack_40;
  int local_3c;
  undefined1 local_38;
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
  pfVar7 = *(float **)(param_3 + 0xc);
  local_48 = param_2;
  local_34 = param_4[0x13];
  local_4c = param_1;
  local_44 = param_5;
  local_3c = param_6;
  local_2c = (uint)*(ushort *)((int)param_4 + 0x62);
  local_30 = (uint)*(ushort *)(param_4 + 0x18);
  local_28 = (uint)*(ushort *)(param_4 + 0x17);
  local_24 = param_8;
  local_38 = param_7;
  local_18 = param_11;
  local_20 = param_9;
  local_1c = param_10;
  local_10 = param_14;
  local_16 = param_12;
  local_14 = param_13;
  local_4 = param_17;
  iVar6 = *param_4;
  local_c = param_15;
  pfVar10 = pfVar7 + 0x16;
  local_8 = param_16;
  local_58 = pfVar7;
  iVar5 = (**(code **)(iVar6 + 0x28))();
  fVar1 = (float)iVar5;
  iVar6 = (**(code **)(iVar6 + 0x2c))();
  fVar2 = (float)iVar6;
  if (pfVar7[7] <= 0.0) {
    if (pfVar7[7] < 0.0) {
      fVar3 = pfVar7[7] - -0.0001;
      goto LAB_0052d36e;
    }
  }
  else {
    fVar3 = pfVar7[7] - 0.0001;
LAB_0052d36e:
    pfVar7[7] = fVar3;
  }
  if (pfVar7[8] <= 0.0) {
    if (pfVar7[8] < 0.0) {
      fVar3 = pfVar7[8] - -0.0001;
      goto LAB_0052d3a2;
    }
  }
  else {
    fVar3 = pfVar7[8] - 0.0001;
LAB_0052d3a2:
    pfVar7[8] = fVar3;
  }
  if (pfVar7[0x12] <= 0.0) {
    if (pfVar7[0x12] < 0.0) {
      fVar3 = pfVar7[0x12] - -0.0001;
      goto LAB_0052d3d6;
    }
  }
  else {
    fVar3 = pfVar7[0x12] - 0.0001;
LAB_0052d3d6:
    pfVar7[0x12] = fVar3;
  }
  if (pfVar7[0x13] <= 0.0) {
    if (0.0 <= pfVar7[0x13]) goto LAB_0052d40d;
    fVar3 = pfVar7[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar7[0x13] - 0.0001;
  }
  pfVar7[0x13] = fVar3;
LAB_0052d40d:
  pfVar7[7] = fVar1 * pfVar7[7] * pfVar7[9];
  pfVar7[8] = fVar2 * pfVar7[8] * pfVar7[9];
  pfVar7[0x12] = fVar1 * pfVar7[0x12] * pfVar7[0x14];
  pfVar7[0x13] = fVar2 * pfVar7[0x13] * pfVar7[0x14];
  if (sVar9 != 2) {
    iStack_c4 = (short)(sVar9 + -3) + 1;
    pfVar4 = pfVar7;
    do {
      local_b8 = pfVar4 + 0xb;
      if (pfVar10[7] <= 0.0) {
        if (pfVar10[7] < 0.0) {
          fVar3 = pfVar10[7] - -0.0001;
          goto LAB_0052d4b1;
        }
      }
      else {
        fVar3 = pfVar10[7] - 0.0001;
LAB_0052d4b1:
        pfVar10[7] = fVar3;
      }
      pfVar11 = pfVar10 + 8;
      if (pfVar10[8] <= 0.0) {
        if (*pfVar11 < 0.0) {
          fVar3 = *pfVar11 - -0.0001;
          goto LAB_0052d4e6;
        }
      }
      else {
        fVar3 = *pfVar11 - 0.0001;
LAB_0052d4e6:
        *pfVar11 = fVar3;
      }
      pfVar10[7] = fVar1 * pfVar10[7] * pfVar10[9];
      *pfVar11 = fVar2 * *pfVar11 * pfVar10[9];
      pfStack_54 = pfVar10 + 0xb;
      pfVar11 = pfVar7;
      pfVar13 = local_b8;
      if (pfVar4[0xc] < pfVar7[1]) {
        pfVar11 = local_b8;
        pfVar13 = pfVar7;
      }
      pfStack_c0 = pfVar10;
      if (pfVar10[1] < pfVar11[1]) {
        pfStack_c0 = pfVar11;
        pfVar11 = pfVar10;
      }
      pfVar10 = pfVar13;
      if (pfStack_c0[1] < pfVar13[1]) {
        pfVar10 = pfStack_c0;
        pfStack_c0 = pfVar13;
      }
      FUN_004c6910(&sStack_84,pfVar11,pfStack_c0);
      lVar14 = __ftol();
      sVar9 = sStack_82;
      iStack_60 = (int)lVar14;
      if (sStack_82 != sStack_84) {
        uVar15 = __ftol();
        iStack_5c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar9 - (int)sStack_84));
      }
      FUN_004c6910(&sStack_b0,pfVar11,pfVar10);
      lVar14 = __ftol();
      sVar12 = sStack_ae;
      sVar9 = sStack_b0;
      iStack_8c = (int)lVar14;
      if (sStack_ae != sStack_b0) {
        uVar15 = __ftol();
        iStack_88 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar12 - (int)sVar9));
      }
      lVar14 = __ftol();
      lVar16 = __ftol();
      if ((short)lVar16 == (short)lVar14) {
        if (*pfVar10 <= *pfStack_c0) goto LAB_0052d64e;
LAB_0052d640:
        local_c8 = &sStack_b0;
        psVar8 = &sStack_84;
      }
      else {
        if ((pfVar10[1] - pfVar11[1]) * fStack_7c + *pfVar11 < *pfVar10) goto LAB_0052d640;
LAB_0052d64e:
        local_c8 = &sStack_84;
        psVar8 = &sStack_b0;
      }
      lVar14 = __ftol();
      iStack_50 = local_48 * (short)lVar14 + local_4c;
      iStack_40 = local_3c * (short)lVar14 + local_44;
      for (sVar9 = sStack_84; sVar9 < sVar12; sVar9 = sVar9 + 1) {
        if (*(float *)(psVar8 + 2) < *(float *)(local_c8 + 2)) {
          FUN_0052d890(&iStack_50,(int)psVar8,(int)local_c8);
        }
        iStack_50 = iStack_50 + local_48;
        iStack_40 = iStack_40 + local_3c;
        FUN_004c69f0((int)&sStack_84);
        iStack_60 = iStack_60 + iStack_5c;
        FUN_004c69f0((int)&sStack_b0);
        iStack_8c = iStack_8c + iStack_88;
      }
      FUN_004c6910(&sStack_b0,pfVar10,pfStack_c0);
      lVar14 = __ftol();
      sVar12 = sStack_ae;
      iStack_8c = (int)lVar14;
      if (sStack_ae != sStack_b0) {
        uVar15 = __ftol();
        iStack_88 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar12 - (int)sStack_b0));
      }
      sVar12 = sStack_82 + -1;
      pfVar7 = local_58;
      pfVar10 = pfStack_54;
      for (; local_58 = pfVar7, sVar9 <= sVar12; sVar9 = sVar9 + 1) {
        pfStack_54 = pfVar10;
        if (*(float *)(psVar8 + 2) < *(float *)(local_c8 + 2)) {
          FUN_0052d890(&iStack_50,(int)psVar8,(int)local_c8);
        }
        iStack_50 = iStack_50 + local_48;
        iStack_40 = iStack_40 + local_3c;
        uStack_80 = fStack_7c + uStack_80;
        iStack_68 = iStack_68 + iStack_74;
        iStack_6c = iStack_6c + iStack_78;
        iStack_64 = iStack_64 + iStack_70;
        fVar3 = fStack_a8 + uStack_ac;
        iStack_60 = iStack_60 + iStack_5c;
        iStack_98 = iStack_98 + iStack_a4;
        uStack_ac._0_2_ = SUB42(fVar3,0);
        uStack_ac._2_2_ = (undefined2)((uint)fVar3 >> 0x10);
        iStack_94 = iStack_94 + iStack_a0;
        iStack_90 = iStack_90 + iStack_9c;
        iStack_8c = iStack_8c + iStack_88;
        pfVar7 = local_58;
        pfVar10 = pfStack_54;
        uStack_ac = fVar3;
      }
      iStack_c4 = iStack_c4 + -1;
      pfVar4 = local_b8;
    } while (iStack_c4 != 0);
  }
  return;
}


