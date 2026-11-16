
/* ==== FUN_00734a20 @ 00734a20 ==== 
 * signature: undefined __cdecl FUN_00734a20(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 param_12, undefined2 param_13, undefined2 param_14, undefined2 param_15, undefined2 param_16, undefined2 param_17)
 * body: 00734a20-007350e7
 */

void __cdecl
FUN_00734a20(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
            undefined2 param_7,undefined2 param_8,undefined2 param_9,undefined2 param_10,
            undefined2 param_11,undefined2 param_12,undefined2 param_13,undefined2 param_14,
            undefined2 param_15,undefined2 param_16,undefined2 param_17)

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
  short *local_b8;
  int iStack_b4;
  float *pfStack_b0;
  float *local_a8;
  short sStack_a0;
  short sStack_9e;
  undefined4 uStack_9c;
  float fStack_98;
  int iStack_94;
  int iStack_90;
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
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int local_40;
  int local_3c;
  int iStack_38;
  int local_34;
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
  pfVar7 = *(float **)(param_3 + 0xc);
  local_40 = param_2;
  local_30 = param_4[0x13];
  local_44 = param_1;
  local_3c = param_5;
  local_34 = param_6;
  local_28 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_2c = (uint)*(ushort *)(param_4 + 0x18);
  local_24 = (uint)*(ushort *)(param_4 + 0x17);
  local_1e = param_8;
  local_20 = param_7;
  local_18 = param_11;
  local_1c = param_9;
  local_1a = param_10;
  local_12 = param_14;
  local_16 = param_12;
  local_14 = param_13;
  local_c = param_17;
  iVar6 = *param_4;
  local_10 = param_15;
  pfVar10 = pfVar7 + 0x16;
  local_e = param_16;
  local_8 = pfVar7;
  iVar5 = (**(code **)(iVar6 + 0x28))();
  fVar1 = (float)iVar5;
  iVar6 = (**(code **)(iVar6 + 0x2c))();
  fVar2 = (float)iVar6;
  if (pfVar7[7] <= 0.0) {
    if (pfVar7[7] < 0.0) {
      fVar3 = pfVar7[7] - -0.0001;
      goto LAB_00734bce;
    }
  }
  else {
    fVar3 = pfVar7[7] - 0.0001;
LAB_00734bce:
    pfVar7[7] = fVar3;
  }
  if (pfVar7[8] <= 0.0) {
    if (pfVar7[8] < 0.0) {
      fVar3 = pfVar7[8] - -0.0001;
      goto LAB_00734c02;
    }
  }
  else {
    fVar3 = pfVar7[8] - 0.0001;
LAB_00734c02:
    pfVar7[8] = fVar3;
  }
  if (pfVar7[0x12] <= 0.0) {
    if (pfVar7[0x12] < 0.0) {
      fVar3 = pfVar7[0x12] - -0.0001;
      goto LAB_00734c36;
    }
  }
  else {
    fVar3 = pfVar7[0x12] - 0.0001;
LAB_00734c36:
    pfVar7[0x12] = fVar3;
  }
  if (pfVar7[0x13] <= 0.0) {
    if (0.0 <= pfVar7[0x13]) goto LAB_00734c6d;
    fVar3 = pfVar7[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar7[0x13] - 0.0001;
  }
  pfVar7[0x13] = fVar3;
LAB_00734c6d:
  pfVar7[7] = fVar1 * pfVar7[7] * pfVar7[9];
  pfVar7[8] = fVar2 * pfVar7[8] * pfVar7[9];
  pfVar7[0x12] = fVar1 * pfVar7[0x12] * pfVar7[0x14];
  pfVar7[0x13] = fVar2 * pfVar7[0x13] * pfVar7[0x14];
  if (sVar9 != 2) {
    iStack_b4 = (short)(sVar9 + -3) + 1;
    pfVar4 = pfVar7;
    do {
      local_a8 = pfVar4 + 0xb;
      if (pfVar10[7] <= 0.0) {
        if (pfVar10[7] < 0.0) {
          fVar3 = pfVar10[7] - -0.0001;
          goto LAB_00734d11;
        }
      }
      else {
        fVar3 = pfVar10[7] - 0.0001;
LAB_00734d11:
        pfVar10[7] = fVar3;
      }
      pfVar11 = pfVar10 + 8;
      if (pfVar10[8] <= 0.0) {
        if (*pfVar11 < 0.0) {
          fVar3 = *pfVar11 - -0.0001;
          goto LAB_00734d46;
        }
      }
      else {
        fVar3 = *pfVar11 - 0.0001;
LAB_00734d46:
        *pfVar11 = fVar3;
      }
      pfVar10[7] = fVar1 * pfVar10[7] * pfVar10[9];
      *pfVar11 = fVar2 * *pfVar11 * pfVar10[9];
      pfStack_4 = pfVar10 + 0xb;
      pfVar11 = pfVar7;
      pfVar13 = local_a8;
      if (pfVar4[0xc] < pfVar7[1]) {
        pfVar11 = local_a8;
        pfVar13 = pfVar7;
      }
      pfStack_b0 = pfVar10;
      if (pfVar10[1] < pfVar11[1]) {
        pfStack_b0 = pfVar11;
        pfVar11 = pfVar10;
      }
      pfVar10 = pfVar13;
      if (pfStack_b0[1] < pfVar13[1]) {
        pfVar10 = pfStack_b0;
        pfStack_b0 = pfVar13;
      }
      FUN_004c6910(&sStack_74,pfVar11,pfStack_b0);
      lVar14 = __ftol();
      sVar9 = sStack_72;
      iStack_50 = (int)lVar14;
      if (sStack_72 != sStack_74) {
        uVar15 = __ftol();
        iStack_4c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar9 - (int)sStack_74));
      }
      FUN_004c6910(&sStack_a0,pfVar11,pfVar10);
      lVar14 = __ftol();
      sVar12 = sStack_9e;
      sVar9 = sStack_a0;
      iStack_7c = (int)lVar14;
      if (sStack_9e != sStack_a0) {
        uVar15 = __ftol();
        iStack_78 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar12 - (int)sVar9));
      }
      lVar14 = __ftol();
      lVar16 = __ftol();
      if ((short)lVar16 == (short)lVar14) {
        if (*pfVar10 <= *pfStack_b0) goto LAB_00734eae;
LAB_00734ea0:
        local_b8 = &sStack_a0;
        psVar8 = &sStack_74;
      }
      else {
        if ((pfVar10[1] - pfVar11[1]) * fStack_6c + *pfVar11 < *pfVar10) goto LAB_00734ea0;
LAB_00734eae:
        local_b8 = &sStack_74;
        psVar8 = &sStack_a0;
      }
      lVar14 = __ftol();
      iStack_48 = local_40 * (short)lVar14 + local_44;
      iStack_38 = local_34 * (short)lVar14 + local_3c;
      for (sVar9 = sStack_74; sVar9 < sVar12; sVar9 = sVar9 + 1) {
        if (*(float *)(psVar8 + 2) < *(float *)(local_b8 + 2)) {
          FUN_007350f0(&iStack_48,(int)psVar8,(int)local_b8);
        }
        iStack_48 = iStack_48 + local_40;
        iStack_38 = iStack_38 + local_34;
        FUN_004c69f0((int)&sStack_74);
        iStack_50 = iStack_50 + iStack_4c;
        FUN_004c69f0((int)&sStack_a0);
        iStack_7c = iStack_7c + iStack_78;
      }
      FUN_004c6910(&sStack_a0,pfVar10,pfStack_b0);
      lVar14 = __ftol();
      sVar12 = sStack_9e;
      iStack_7c = (int)lVar14;
      if (sStack_9e != sStack_a0) {
        uVar15 = __ftol();
        iStack_78 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar12 - (int)sStack_a0));
      }
      sVar12 = sStack_72 + -1;
      pfVar7 = local_8;
      pfVar10 = pfStack_4;
      for (; local_8 = pfVar7, sVar9 <= sVar12; sVar9 = sVar9 + 1) {
        pfStack_4 = pfVar10;
        if (*(float *)(psVar8 + 2) < *(float *)(local_b8 + 2)) {
          FUN_007350f0(&iStack_48,(int)psVar8,(int)local_b8);
        }
        iStack_48 = iStack_48 + local_40;
        iStack_38 = iStack_38 + local_34;
        uStack_70 = uStack_70 + fStack_6c;
        iStack_58 = iStack_58 + iStack_64;
        iStack_5c = iStack_5c + iStack_68;
        iStack_54 = iStack_54 + iStack_60;
        fVar3 = uStack_9c + fStack_98;
        iStack_50 = iStack_50 + iStack_4c;
        iStack_88 = iStack_88 + iStack_94;
        uStack_9c._0_2_ = SUB42(fVar3,0);
        uStack_9c._2_2_ = (undefined2)((uint)fVar3 >> 0x10);
        iStack_84 = iStack_84 + iStack_90;
        iStack_80 = iStack_80 + iStack_8c;
        iStack_7c = iStack_7c + iStack_78;
        pfVar7 = local_8;
        pfVar10 = pfStack_4;
        uStack_9c = fVar3;
      }
      iStack_b4 = iStack_b4 + -1;
      pfVar4 = local_a8;
    } while (iStack_b4 != 0);
  }
  return;
}


