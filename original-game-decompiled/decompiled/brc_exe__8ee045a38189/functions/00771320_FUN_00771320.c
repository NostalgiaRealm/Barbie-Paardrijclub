
/* ==== FUN_00771320 @ 00771320 ==== 
 * signature: undefined __cdecl FUN_00771320(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6, undefined4 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 param_12, undefined2 param_13, undefined2 param_14, undefined2 param_15, undefined2 param_16, undefined2 param_17, undefined2 param_18)
 * body: 00771320-007719f5
 */

void __cdecl
FUN_00771320(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
            undefined4 param_7,undefined2 param_8,undefined2 param_9,undefined2 param_10,
            undefined2 param_11,undefined2 param_12,undefined2 param_13,undefined2 param_14,
            undefined2 param_15,undefined2 param_16,undefined2 param_17,undefined2 param_18)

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
  short *local_bc;
  int iStack_b8;
  float *pfStack_b4;
  float *local_ac;
  short sStack_a4;
  short sStack_a2;
  undefined4 uStack_a0;
  float fStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  short sStack_78;
  short sStack_76;
  undefined4 uStack_74;
  float fStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int local_48;
  int local_44;
  int local_40;
  int iStack_3c;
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
  pfVar7 = *(float **)(param_3 + 0xc);
  local_44 = param_2;
  local_30 = param_4[0x13];
  local_48 = param_1;
  local_38 = param_6;
  local_28 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_24 = (uint)*(ushort *)(param_4 + 0x17);
  local_40 = param_5;
  local_2c = (uint)*(ushort *)(param_4 + 0x18);
  local_20 = param_8;
  local_1e = param_9;
  local_34 = param_7;
  local_1a = param_11;
  local_18 = param_12;
  local_1c = param_10;
  local_14 = param_14;
  local_12 = param_15;
  local_16 = param_13;
  local_e = param_17;
  iVar6 = *param_4;
  local_c = param_18;
  pfVar10 = pfVar7 + 0x16;
  local_10 = param_16;
  local_8 = pfVar7;
  iVar5 = (**(code **)(iVar6 + 0x28))();
  fVar1 = (float)iVar5;
  iVar6 = (**(code **)(iVar6 + 0x2c))();
  fVar2 = (float)iVar6;
  if (pfVar7[7] <= 0.0) {
    if (pfVar7[7] < 0.0) {
      fVar3 = pfVar7[7] - -0.0001;
      goto LAB_007714dc;
    }
  }
  else {
    fVar3 = pfVar7[7] - 0.0001;
LAB_007714dc:
    pfVar7[7] = fVar3;
  }
  if (pfVar7[8] <= 0.0) {
    if (pfVar7[8] < 0.0) {
      fVar3 = pfVar7[8] - -0.0001;
      goto LAB_00771510;
    }
  }
  else {
    fVar3 = pfVar7[8] - 0.0001;
LAB_00771510:
    pfVar7[8] = fVar3;
  }
  if (pfVar7[0x12] <= 0.0) {
    if (pfVar7[0x12] < 0.0) {
      fVar3 = pfVar7[0x12] - -0.0001;
      goto LAB_00771544;
    }
  }
  else {
    fVar3 = pfVar7[0x12] - 0.0001;
LAB_00771544:
    pfVar7[0x12] = fVar3;
  }
  if (pfVar7[0x13] <= 0.0) {
    if (0.0 <= pfVar7[0x13]) goto LAB_0077157b;
    fVar3 = pfVar7[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar7[0x13] - 0.0001;
  }
  pfVar7[0x13] = fVar3;
LAB_0077157b:
  pfVar7[7] = fVar1 * pfVar7[7] * pfVar7[9];
  pfVar7[8] = fVar2 * pfVar7[8] * pfVar7[9];
  pfVar7[0x12] = fVar1 * pfVar7[0x12] * pfVar7[0x14];
  pfVar7[0x13] = fVar2 * pfVar7[0x13] * pfVar7[0x14];
  if (sVar9 != 2) {
    iStack_b8 = (short)(sVar9 + -3) + 1;
    pfVar4 = pfVar7;
    do {
      local_ac = pfVar4 + 0xb;
      if (pfVar10[7] <= 0.0) {
        if (pfVar10[7] < 0.0) {
          fVar3 = pfVar10[7] - -0.0001;
          goto LAB_0077161f;
        }
      }
      else {
        fVar3 = pfVar10[7] - 0.0001;
LAB_0077161f:
        pfVar10[7] = fVar3;
      }
      pfVar11 = pfVar10 + 8;
      if (pfVar10[8] <= 0.0) {
        if (*pfVar11 < 0.0) {
          fVar3 = *pfVar11 - -0.0001;
          goto LAB_00771654;
        }
      }
      else {
        fVar3 = *pfVar11 - 0.0001;
LAB_00771654:
        *pfVar11 = fVar3;
      }
      pfVar10[7] = fVar1 * pfVar10[7] * pfVar10[9];
      *pfVar11 = fVar2 * *pfVar11 * pfVar10[9];
      pfStack_4 = pfVar10 + 0xb;
      pfVar11 = pfVar7;
      pfVar13 = local_ac;
      if (pfVar4[0xc] < pfVar7[1]) {
        pfVar11 = local_ac;
        pfVar13 = pfVar7;
      }
      pfStack_b4 = pfVar10;
      if (pfVar10[1] < pfVar11[1]) {
        pfStack_b4 = pfVar11;
        pfVar11 = pfVar10;
      }
      pfVar10 = pfVar13;
      if (pfStack_b4[1] < pfVar13[1]) {
        pfVar10 = pfStack_b4;
        pfStack_b4 = pfVar13;
      }
      FUN_004c6910(&sStack_78,pfVar11,pfStack_b4);
      lVar14 = __ftol();
      sVar9 = sStack_76;
      iStack_54 = (int)lVar14;
      if (sStack_76 != sStack_78) {
        uVar15 = __ftol();
        iStack_50 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar9 - (int)sStack_78));
      }
      FUN_004c6910(&sStack_a4,pfVar11,pfVar10);
      lVar14 = __ftol();
      sVar12 = sStack_a2;
      sVar9 = sStack_a4;
      iStack_80 = (int)lVar14;
      if (sStack_a2 != sStack_a4) {
        uVar15 = __ftol();
        iStack_7c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar12 - (int)sVar9));
      }
      lVar14 = __ftol();
      lVar16 = __ftol();
      if ((short)lVar16 == (short)lVar14) {
        if (*pfVar10 <= *pfStack_b4) goto LAB_007717bc;
LAB_007717ae:
        local_bc = &sStack_a4;
        psVar8 = &sStack_78;
      }
      else {
        if ((pfVar10[1] - pfVar11[1]) * fStack_70 + *pfVar11 < *pfVar10) goto LAB_007717ae;
LAB_007717bc:
        local_bc = &sStack_78;
        psVar8 = &sStack_a4;
      }
      lVar14 = __ftol();
      iStack_4c = local_44 * (short)lVar14 + local_48;
      iStack_3c = local_38 * (short)lVar14 + local_40;
      for (sVar9 = sStack_78; sVar9 < sVar12; sVar9 = sVar9 + 1) {
        if (*(float *)(psVar8 + 2) < *(float *)(local_bc + 2)) {
          FUN_00771a00(&iStack_4c,(int)psVar8,(int)local_bc);
        }
        iStack_4c = iStack_4c + local_44;
        iStack_3c = iStack_3c + local_38;
        FUN_004c69f0((int)&sStack_78);
        iStack_54 = iStack_54 + iStack_50;
        FUN_004c69f0((int)&sStack_a4);
        iStack_80 = iStack_80 + iStack_7c;
      }
      FUN_004c6910(&sStack_a4,pfVar10,pfStack_b4);
      lVar14 = __ftol();
      sVar12 = sStack_a2;
      iStack_80 = (int)lVar14;
      if (sStack_a2 != sStack_a4) {
        uVar15 = __ftol();
        iStack_7c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar12 - (int)sStack_a4));
      }
      sVar12 = sStack_76 + -1;
      pfVar7 = local_8;
      pfVar10 = pfStack_4;
      for (; local_8 = pfVar7, sVar9 <= sVar12; sVar9 = sVar9 + 1) {
        pfStack_4 = pfVar10;
        if (*(float *)(psVar8 + 2) < *(float *)(local_bc + 2)) {
          FUN_00771a00(&iStack_4c,(int)psVar8,(int)local_bc);
        }
        iStack_4c = iStack_4c + local_44;
        iStack_3c = iStack_3c + local_38;
        uStack_74 = fStack_70 + uStack_74;
        iStack_5c = iStack_5c + iStack_68;
        iStack_60 = iStack_60 + iStack_6c;
        iStack_58 = iStack_58 + iStack_64;
        fVar3 = uStack_a0 + fStack_9c;
        iStack_54 = iStack_54 + iStack_50;
        iStack_8c = iStack_8c + iStack_98;
        uStack_a0._0_2_ = SUB42(fVar3,0);
        uStack_a0._2_2_ = (undefined2)((uint)fVar3 >> 0x10);
        iStack_88 = iStack_88 + iStack_94;
        iStack_84 = iStack_84 + iStack_90;
        iStack_80 = iStack_80 + iStack_7c;
        pfVar7 = local_8;
        pfVar10 = pfStack_4;
        uStack_a0 = fVar3;
      }
      iStack_b8 = iStack_b8 + -1;
      pfVar4 = local_ac;
    } while (iStack_b8 != 0);
  }
  return;
}


