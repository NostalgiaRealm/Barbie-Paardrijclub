
/* ==== FUN_00683390 @ 00683390 ==== 
 * signature: undefined __cdecl FUN_00683390(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6, undefined2 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined2 param_11, undefined2 param_12, undefined2 param_13, undefined4 param_14, undefined4 param_15, undefined4 param_16)
 * body: 00683390-00683a3b
 */

void __cdecl
FUN_00683390(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
            undefined2 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined2 param_11,undefined2 param_12,undefined2 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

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
  short *local_c4;
  int iStack_c0;
  float *pfStack_bc;
  float *local_b4;
  short sStack_ac;
  short sStack_aa;
  undefined4 uStack_a8;
  float fStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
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
  int iStack_5c;
  int iStack_58;
  float *local_54;
  float *pfStack_50;
  int iStack_4c;
  int local_48;
  int local_44;
  int local_40;
  int iStack_3c;
  int local_38;
  undefined2 local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  sVar9 = *(short *)(param_3 + 0x1a);
  pfVar7 = *(float **)(param_3 + 0xc);
  local_44 = param_2;
  local_30 = param_4[0x13];
  local_40 = param_5;
  local_48 = param_1;
  local_38 = param_6;
  local_2c = (uint)*(ushort *)(param_4 + 0x18);
  local_28 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_24 = (uint)*(ushort *)(param_4 + 0x17);
  local_34 = param_7;
  local_20 = param_8;
  local_1c = param_9;
  local_18 = param_10;
  local_14 = param_11;
  local_12 = param_12;
  local_10 = param_13;
  local_c = param_14;
  iVar6 = *param_4;
  local_8 = param_15;
  pfVar10 = pfVar7 + 0x16;
  local_4 = param_16;
  local_54 = pfVar7;
  iVar5 = (**(code **)(iVar6 + 0x28))();
  fVar1 = (float)iVar5;
  iVar6 = (**(code **)(iVar6 + 0x2c))();
  fVar2 = (float)iVar6;
  if (pfVar7[7] <= 0.0) {
    if (pfVar7[7] < 0.0) {
      fVar3 = pfVar7[7] - -0.0001;
      goto LAB_00683522;
    }
  }
  else {
    fVar3 = pfVar7[7] - 0.0001;
LAB_00683522:
    pfVar7[7] = fVar3;
  }
  if (pfVar7[8] <= 0.0) {
    if (pfVar7[8] < 0.0) {
      fVar3 = pfVar7[8] - -0.0001;
      goto LAB_00683556;
    }
  }
  else {
    fVar3 = pfVar7[8] - 0.0001;
LAB_00683556:
    pfVar7[8] = fVar3;
  }
  if (pfVar7[0x12] <= 0.0) {
    if (pfVar7[0x12] < 0.0) {
      fVar3 = pfVar7[0x12] - -0.0001;
      goto LAB_0068358a;
    }
  }
  else {
    fVar3 = pfVar7[0x12] - 0.0001;
LAB_0068358a:
    pfVar7[0x12] = fVar3;
  }
  if (pfVar7[0x13] <= 0.0) {
    if (0.0 <= pfVar7[0x13]) goto LAB_006835c1;
    fVar3 = pfVar7[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar7[0x13] - 0.0001;
  }
  pfVar7[0x13] = fVar3;
LAB_006835c1:
  pfVar7[7] = fVar1 * pfVar7[7] * pfVar7[9];
  pfVar7[8] = fVar2 * pfVar7[8] * pfVar7[9];
  pfVar7[0x12] = fVar1 * pfVar7[0x12] * pfVar7[0x14];
  pfVar7[0x13] = fVar2 * pfVar7[0x13] * pfVar7[0x14];
  if (sVar9 != 2) {
    iStack_c0 = (short)(sVar9 + -3) + 1;
    pfVar4 = pfVar7;
    do {
      local_b4 = pfVar4 + 0xb;
      if (pfVar10[7] <= 0.0) {
        if (pfVar10[7] < 0.0) {
          fVar3 = pfVar10[7] - -0.0001;
          goto LAB_00683665;
        }
      }
      else {
        fVar3 = pfVar10[7] - 0.0001;
LAB_00683665:
        pfVar10[7] = fVar3;
      }
      pfVar11 = pfVar10 + 8;
      if (pfVar10[8] <= 0.0) {
        if (*pfVar11 < 0.0) {
          fVar3 = *pfVar11 - -0.0001;
          goto LAB_0068369a;
        }
      }
      else {
        fVar3 = *pfVar11 - 0.0001;
LAB_0068369a:
        *pfVar11 = fVar3;
      }
      pfVar10[7] = fVar1 * pfVar10[7] * pfVar10[9];
      *pfVar11 = fVar2 * *pfVar11 * pfVar10[9];
      pfStack_50 = pfVar10 + 0xb;
      pfVar11 = pfVar7;
      pfVar13 = local_b4;
      if (pfVar4[0xc] < pfVar7[1]) {
        pfVar11 = local_b4;
        pfVar13 = pfVar7;
      }
      pfStack_bc = pfVar10;
      if (pfVar10[1] < pfVar11[1]) {
        pfStack_bc = pfVar11;
        pfVar11 = pfVar10;
      }
      pfVar10 = pfVar13;
      if (pfStack_bc[1] < pfVar13[1]) {
        pfVar10 = pfStack_bc;
        pfStack_bc = pfVar13;
      }
      FUN_004c6910(&sStack_80,pfVar11,pfStack_bc);
      lVar14 = __ftol();
      sVar9 = sStack_7e;
      iStack_5c = (int)lVar14;
      if (sStack_7e != sStack_80) {
        uVar15 = __ftol();
        iStack_58 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar9 - (int)sStack_80));
      }
      FUN_004c6910(&sStack_ac,pfVar11,pfVar10);
      lVar14 = __ftol();
      sVar12 = sStack_aa;
      sVar9 = sStack_ac;
      iStack_88 = (int)lVar14;
      if (sStack_aa != sStack_ac) {
        uVar15 = __ftol();
        iStack_84 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar12 - (int)sVar9));
      }
      lVar14 = __ftol();
      lVar16 = __ftol();
      if ((short)lVar16 == (short)lVar14) {
        if (*pfVar10 <= *pfStack_bc) goto LAB_00683802;
LAB_006837f4:
        local_c4 = &sStack_ac;
        psVar8 = &sStack_80;
      }
      else {
        if ((pfVar10[1] - pfVar11[1]) * fStack_78 + *pfVar11 < *pfVar10) goto LAB_006837f4;
LAB_00683802:
        local_c4 = &sStack_80;
        psVar8 = &sStack_ac;
      }
      lVar14 = __ftol();
      iStack_4c = local_44 * (short)lVar14 + local_48;
      iStack_3c = local_38 * (short)lVar14 + local_40;
      for (sVar9 = sStack_80; sVar9 < sVar12; sVar9 = sVar9 + 1) {
        if (*(float *)(psVar8 + 2) < *(float *)(local_c4 + 2)) {
          FUN_00683a40(&iStack_4c,(int)psVar8,(int)local_c4);
        }
        iStack_4c = iStack_4c + local_44;
        iStack_3c = iStack_3c + local_38;
        FUN_004c69f0((int)&sStack_80);
        iStack_5c = iStack_5c + iStack_58;
        FUN_004c69f0((int)&sStack_ac);
        iStack_88 = iStack_88 + iStack_84;
      }
      FUN_004c6910(&sStack_ac,pfVar10,pfStack_bc);
      lVar14 = __ftol();
      sVar12 = sStack_aa;
      iStack_88 = (int)lVar14;
      if (sStack_aa != sStack_ac) {
        uVar15 = __ftol();
        iStack_84 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar12 - (int)sStack_ac));
      }
      sVar12 = sStack_7e + -1;
      pfVar7 = local_54;
      pfVar10 = pfStack_50;
      for (; local_54 = pfVar7, sVar9 <= sVar12; sVar9 = sVar9 + 1) {
        pfStack_50 = pfVar10;
        if (*(float *)(psVar8 + 2) < *(float *)(local_c4 + 2)) {
          FUN_00683a40(&iStack_4c,(int)psVar8,(int)local_c4);
        }
        iStack_4c = iStack_4c + local_44;
        iStack_3c = iStack_3c + local_38;
        uStack_7c = uStack_7c + fStack_78;
        iStack_64 = iStack_64 + iStack_70;
        iStack_68 = iStack_68 + iStack_74;
        iStack_60 = iStack_60 + iStack_6c;
        fVar3 = fStack_a4 + uStack_a8;
        iStack_5c = iStack_5c + iStack_58;
        iStack_94 = iStack_94 + iStack_a0;
        uStack_a8._0_2_ = SUB42(fVar3,0);
        uStack_a8._2_2_ = (undefined2)((uint)fVar3 >> 0x10);
        iStack_90 = iStack_90 + iStack_9c;
        iStack_8c = iStack_8c + iStack_98;
        iStack_88 = iStack_88 + iStack_84;
        pfVar7 = local_54;
        pfVar10 = pfStack_50;
        uStack_a8 = fVar3;
      }
      iStack_c0 = iStack_c0 + -1;
      pfVar4 = local_b4;
    } while (iStack_c0 != 0);
  }
  return;
}


