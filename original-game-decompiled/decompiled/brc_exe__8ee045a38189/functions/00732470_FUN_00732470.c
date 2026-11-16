
/* ==== FUN_00732470 @ 00732470 ==== 
 * signature: undefined __cdecl FUN_00732470(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 param_12, undefined2 param_13, undefined2 param_14)
 * body: 00732470-00732b07
 */

void __cdecl
FUN_00732470(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
            undefined2 param_7,undefined2 param_8,undefined2 param_9,undefined2 param_10,
            undefined2 param_11,undefined2 param_12,undefined2 param_13,undefined2 param_14)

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
  short *local_b0;
  int iStack_ac;
  float *pfStack_a8;
  float *local_a0;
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
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int local_3c;
  int local_38;
  int local_34;
  int iStack_30;
  int local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  float *local_8;
  float *pfStack_4;
  
  sVar9 = *(short *)(param_3 + 0x1a);
  pfVar7 = *(float **)(param_3 + 0xc);
  local_38 = param_2;
  local_28 = param_4[0x13];
  local_3c = param_1;
  local_34 = param_5;
  local_2c = param_6;
  local_20 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_24 = (uint)*(ushort *)(param_4 + 0x18);
  local_1c = (uint)*(ushort *)(param_4 + 0x17);
  local_16 = param_8;
  local_18 = param_7;
  local_10 = param_11;
  local_14 = param_9;
  local_12 = param_10;
  local_a = param_14;
  iVar6 = *param_4;
  local_e = param_12;
  pfVar10 = pfVar7 + 0x16;
  local_c = param_13;
  local_8 = pfVar7;
  iVar5 = (**(code **)(iVar6 + 0x28))();
  fVar1 = (float)iVar5;
  iVar6 = (**(code **)(iVar6 + 0x2c))();
  fVar2 = (float)iVar6;
  if (pfVar7[7] <= 0.0) {
    if (pfVar7[7] < 0.0) {
      fVar3 = pfVar7[7] - -0.0001;
      goto LAB_007325ee;
    }
  }
  else {
    fVar3 = pfVar7[7] - 0.0001;
LAB_007325ee:
    pfVar7[7] = fVar3;
  }
  if (pfVar7[8] <= 0.0) {
    if (pfVar7[8] < 0.0) {
      fVar3 = pfVar7[8] - -0.0001;
      goto LAB_00732622;
    }
  }
  else {
    fVar3 = pfVar7[8] - 0.0001;
LAB_00732622:
    pfVar7[8] = fVar3;
  }
  if (pfVar7[0x12] <= 0.0) {
    if (pfVar7[0x12] < 0.0) {
      fVar3 = pfVar7[0x12] - -0.0001;
      goto LAB_00732656;
    }
  }
  else {
    fVar3 = pfVar7[0x12] - 0.0001;
LAB_00732656:
    pfVar7[0x12] = fVar3;
  }
  if (pfVar7[0x13] <= 0.0) {
    if (0.0 <= pfVar7[0x13]) goto LAB_0073268d;
    fVar3 = pfVar7[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar7[0x13] - 0.0001;
  }
  pfVar7[0x13] = fVar3;
LAB_0073268d:
  pfVar7[7] = fVar1 * pfVar7[7] * pfVar7[9];
  pfVar7[8] = fVar2 * pfVar7[8] * pfVar7[9];
  pfVar7[0x12] = fVar1 * pfVar7[0x12] * pfVar7[0x14];
  pfVar7[0x13] = fVar2 * pfVar7[0x13] * pfVar7[0x14];
  if (sVar9 != 2) {
    iStack_ac = (short)(sVar9 + -3) + 1;
    pfVar4 = pfVar7;
    do {
      local_a0 = pfVar4 + 0xb;
      if (pfVar10[7] <= 0.0) {
        if (pfVar10[7] < 0.0) {
          fVar3 = pfVar10[7] - -0.0001;
          goto LAB_00732731;
        }
      }
      else {
        fVar3 = pfVar10[7] - 0.0001;
LAB_00732731:
        pfVar10[7] = fVar3;
      }
      pfVar11 = pfVar10 + 8;
      if (pfVar10[8] <= 0.0) {
        if (*pfVar11 < 0.0) {
          fVar3 = *pfVar11 - -0.0001;
          goto LAB_00732766;
        }
      }
      else {
        fVar3 = *pfVar11 - 0.0001;
LAB_00732766:
        *pfVar11 = fVar3;
      }
      pfVar10[7] = fVar1 * pfVar10[7] * pfVar10[9];
      *pfVar11 = fVar2 * *pfVar11 * pfVar10[9];
      pfStack_4 = pfVar10 + 0xb;
      pfVar11 = pfVar7;
      pfVar13 = local_a0;
      if (pfVar4[0xc] < pfVar7[1]) {
        pfVar11 = local_a0;
        pfVar13 = pfVar7;
      }
      pfStack_a8 = pfVar10;
      if (pfVar10[1] < pfVar11[1]) {
        pfStack_a8 = pfVar11;
        pfVar11 = pfVar10;
      }
      pfVar10 = pfVar13;
      if (pfStack_a8[1] < pfVar13[1]) {
        pfVar10 = pfStack_a8;
        pfStack_a8 = pfVar13;
      }
      FUN_004c6910(&sStack_6c,pfVar11,pfStack_a8);
      lVar14 = __ftol();
      sVar9 = sStack_6a;
      iStack_48 = (int)lVar14;
      if (sStack_6a != sStack_6c) {
        uVar15 = __ftol();
        iStack_44 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar9 - (int)sStack_6c));
      }
      FUN_004c6910(&sStack_98,pfVar11,pfVar10);
      lVar14 = __ftol();
      sVar12 = sStack_96;
      sVar9 = sStack_98;
      iStack_74 = (int)lVar14;
      if (sStack_96 != sStack_98) {
        uVar15 = __ftol();
        iStack_70 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar12 - (int)sVar9));
      }
      lVar14 = __ftol();
      lVar16 = __ftol();
      if ((short)lVar16 == (short)lVar14) {
        if (*pfVar10 <= *pfStack_a8) goto LAB_007328ce;
LAB_007328c0:
        local_b0 = &sStack_98;
        psVar8 = &sStack_6c;
      }
      else {
        if ((pfVar10[1] - pfVar11[1]) * fStack_64 + *pfVar11 < *pfVar10) goto LAB_007328c0;
LAB_007328ce:
        local_b0 = &sStack_6c;
        psVar8 = &sStack_98;
      }
      lVar14 = __ftol();
      iStack_40 = local_38 * (short)lVar14 + local_3c;
      iStack_30 = local_2c * (short)lVar14 + local_34;
      for (sVar9 = sStack_6c; sVar9 < sVar12; sVar9 = sVar9 + 1) {
        if (*(float *)(psVar8 + 2) < *(float *)(local_b0 + 2)) {
          FUN_00732b10(&iStack_40,(int)psVar8,(int)local_b0);
        }
        iStack_40 = iStack_40 + local_38;
        iStack_30 = iStack_30 + local_2c;
        FUN_004c69f0((int)&sStack_6c);
        iStack_48 = iStack_48 + iStack_44;
        FUN_004c69f0((int)&sStack_98);
        iStack_74 = iStack_74 + iStack_70;
      }
      FUN_004c6910(&sStack_98,pfVar10,pfStack_a8);
      lVar14 = __ftol();
      sVar12 = sStack_96;
      iStack_74 = (int)lVar14;
      if (sStack_96 != sStack_98) {
        uVar15 = __ftol();
        iStack_70 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar12 - (int)sStack_98));
      }
      sVar12 = sStack_6a + -1;
      pfVar7 = local_8;
      pfVar10 = pfStack_4;
      for (; local_8 = pfVar7, sVar9 <= sVar12; sVar9 = sVar9 + 1) {
        pfStack_4 = pfVar10;
        if (*(float *)(psVar8 + 2) < *(float *)(local_b0 + 2)) {
          FUN_00732b10(&iStack_40,(int)psVar8,(int)local_b0);
        }
        iStack_40 = iStack_40 + local_38;
        iStack_30 = iStack_30 + local_2c;
        uStack_68 = fStack_64 + uStack_68;
        iStack_50 = iStack_50 + iStack_5c;
        iStack_54 = iStack_54 + iStack_60;
        iStack_4c = iStack_4c + iStack_58;
        fVar3 = fStack_90 + uStack_94;
        iStack_48 = iStack_48 + iStack_44;
        iStack_80 = iStack_80 + iStack_8c;
        uStack_94._0_2_ = SUB42(fVar3,0);
        uStack_94._2_2_ = (undefined2)((uint)fVar3 >> 0x10);
        iStack_7c = iStack_7c + iStack_88;
        iStack_78 = iStack_78 + iStack_84;
        iStack_74 = iStack_74 + iStack_70;
        pfVar7 = local_8;
        pfVar10 = pfStack_4;
        uStack_94 = fVar3;
      }
      iStack_ac = iStack_ac + -1;
      pfVar4 = local_a0;
    } while (iStack_ac != 0);
  }
  return;
}


