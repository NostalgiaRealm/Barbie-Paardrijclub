
/* ==== FUN_0052b450 @ 0052b450 ==== 
 * signature: undefined __cdecl FUN_0052b450(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6, undefined1 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11, undefined4 param_12, undefined4 param_13, undefined4 param_14)
 * body: 0052b450-0052bad7
 */

void __cdecl
FUN_0052b450(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
            undefined1 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14)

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
  short *local_c0;
  int iStack_bc;
  float *pfStack_b8;
  float *local_b0;
  short sStack_a8;
  short sStack_a6;
  undefined4 uStack_a4;
  float fStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  short sStack_7c;
  short sStack_7a;
  undefined4 uStack_78;
  float fStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  float *local_50;
  float *pfStack_4c;
  int iStack_48;
  int local_44;
  int local_40;
  int local_3c;
  int iStack_38;
  int local_34;
  undefined1 local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  sVar9 = *(short *)(param_3 + 0x1a);
  pfVar7 = *(float **)(param_3 + 0xc);
  local_40 = param_2;
  local_2c = param_4[0x13];
  local_44 = param_1;
  local_3c = param_5;
  local_34 = param_6;
  local_24 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_28 = (uint)*(ushort *)(param_4 + 0x18);
  local_20 = (uint)*(ushort *)(param_4 + 0x17);
  local_1c = param_8;
  local_30 = param_7;
  local_10 = param_11;
  local_18 = param_9;
  local_14 = param_10;
  local_4 = param_14;
  iVar6 = *param_4;
  local_c = param_12;
  pfVar10 = pfVar7 + 0x16;
  local_8 = param_13;
  local_50 = pfVar7;
  iVar5 = (**(code **)(iVar6 + 0x28))();
  fVar1 = (float)iVar5;
  iVar6 = (**(code **)(iVar6 + 0x2c))();
  fVar2 = (float)iVar6;
  if (pfVar7[7] <= 0.0) {
    if (pfVar7[7] < 0.0) {
      fVar3 = pfVar7[7] - -0.0001;
      goto LAB_0052b5be;
    }
  }
  else {
    fVar3 = pfVar7[7] - 0.0001;
LAB_0052b5be:
    pfVar7[7] = fVar3;
  }
  if (pfVar7[8] <= 0.0) {
    if (pfVar7[8] < 0.0) {
      fVar3 = pfVar7[8] - -0.0001;
      goto LAB_0052b5f2;
    }
  }
  else {
    fVar3 = pfVar7[8] - 0.0001;
LAB_0052b5f2:
    pfVar7[8] = fVar3;
  }
  if (pfVar7[0x12] <= 0.0) {
    if (pfVar7[0x12] < 0.0) {
      fVar3 = pfVar7[0x12] - -0.0001;
      goto LAB_0052b626;
    }
  }
  else {
    fVar3 = pfVar7[0x12] - 0.0001;
LAB_0052b626:
    pfVar7[0x12] = fVar3;
  }
  if (pfVar7[0x13] <= 0.0) {
    if (0.0 <= pfVar7[0x13]) goto LAB_0052b65d;
    fVar3 = pfVar7[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar7[0x13] - 0.0001;
  }
  pfVar7[0x13] = fVar3;
LAB_0052b65d:
  pfVar7[7] = fVar1 * pfVar7[7] * pfVar7[9];
  pfVar7[8] = fVar2 * pfVar7[8] * pfVar7[9];
  pfVar7[0x12] = fVar1 * pfVar7[0x12] * pfVar7[0x14];
  pfVar7[0x13] = fVar2 * pfVar7[0x13] * pfVar7[0x14];
  if (sVar9 != 2) {
    iStack_bc = (short)(sVar9 + -3) + 1;
    pfVar4 = pfVar7;
    do {
      local_b0 = pfVar4 + 0xb;
      if (pfVar10[7] <= 0.0) {
        if (pfVar10[7] < 0.0) {
          fVar3 = pfVar10[7] - -0.0001;
          goto LAB_0052b701;
        }
      }
      else {
        fVar3 = pfVar10[7] - 0.0001;
LAB_0052b701:
        pfVar10[7] = fVar3;
      }
      pfVar11 = pfVar10 + 8;
      if (pfVar10[8] <= 0.0) {
        if (*pfVar11 < 0.0) {
          fVar3 = *pfVar11 - -0.0001;
          goto LAB_0052b736;
        }
      }
      else {
        fVar3 = *pfVar11 - 0.0001;
LAB_0052b736:
        *pfVar11 = fVar3;
      }
      pfVar10[7] = fVar1 * pfVar10[7] * pfVar10[9];
      *pfVar11 = fVar2 * *pfVar11 * pfVar10[9];
      pfStack_4c = pfVar10 + 0xb;
      pfVar11 = pfVar7;
      pfVar13 = local_b0;
      if (pfVar4[0xc] < pfVar7[1]) {
        pfVar11 = local_b0;
        pfVar13 = pfVar7;
      }
      pfStack_b8 = pfVar10;
      if (pfVar10[1] < pfVar11[1]) {
        pfStack_b8 = pfVar11;
        pfVar11 = pfVar10;
      }
      pfVar10 = pfVar13;
      if (pfStack_b8[1] < pfVar13[1]) {
        pfVar10 = pfStack_b8;
        pfStack_b8 = pfVar13;
      }
      FUN_004c6910(&sStack_7c,pfVar11,pfStack_b8);
      lVar14 = __ftol();
      sVar9 = sStack_7a;
      iStack_58 = (int)lVar14;
      if (sStack_7a != sStack_7c) {
        uVar15 = __ftol();
        iStack_54 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar9 - (int)sStack_7c));
      }
      FUN_004c6910(&sStack_a8,pfVar11,pfVar10);
      lVar14 = __ftol();
      sVar12 = sStack_a6;
      sVar9 = sStack_a8;
      iStack_84 = (int)lVar14;
      if (sStack_a6 != sStack_a8) {
        uVar15 = __ftol();
        iStack_80 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar12 - (int)sVar9));
      }
      lVar14 = __ftol();
      lVar16 = __ftol();
      if ((short)lVar16 == (short)lVar14) {
        if (*pfVar10 <= *pfStack_b8) goto LAB_0052b89e;
LAB_0052b890:
        local_c0 = &sStack_a8;
        psVar8 = &sStack_7c;
      }
      else {
        if ((pfVar10[1] - pfVar11[1]) * fStack_74 + *pfVar11 < *pfVar10) goto LAB_0052b890;
LAB_0052b89e:
        local_c0 = &sStack_7c;
        psVar8 = &sStack_a8;
      }
      lVar14 = __ftol();
      iStack_48 = local_40 * (short)lVar14 + local_44;
      iStack_38 = local_34 * (short)lVar14 + local_3c;
      for (sVar9 = sStack_7c; sVar9 < sVar12; sVar9 = sVar9 + 1) {
        if (*(float *)(psVar8 + 2) < *(float *)(local_c0 + 2)) {
          FUN_0052bae0(&iStack_48,(int)psVar8,(int)local_c0);
        }
        iStack_48 = iStack_48 + local_40;
        iStack_38 = iStack_38 + local_34;
        FUN_004c69f0((int)&sStack_7c);
        iStack_58 = iStack_58 + iStack_54;
        FUN_004c69f0((int)&sStack_a8);
        iStack_84 = iStack_84 + iStack_80;
      }
      FUN_004c6910(&sStack_a8,pfVar10,pfStack_b8);
      lVar14 = __ftol();
      sVar12 = sStack_a6;
      iStack_84 = (int)lVar14;
      if (sStack_a6 != sStack_a8) {
        uVar15 = __ftol();
        iStack_80 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar12 - (int)sStack_a8));
      }
      sVar12 = sStack_7a + -1;
      pfVar7 = local_50;
      pfVar10 = pfStack_4c;
      for (; local_50 = pfVar7, sVar9 <= sVar12; sVar9 = sVar9 + 1) {
        pfStack_4c = pfVar10;
        if (*(float *)(psVar8 + 2) < *(float *)(local_c0 + 2)) {
          FUN_0052bae0(&iStack_48,(int)psVar8,(int)local_c0);
        }
        iStack_48 = iStack_48 + local_40;
        iStack_38 = iStack_38 + local_34;
        uStack_78 = uStack_78 + fStack_74;
        iStack_60 = iStack_60 + iStack_6c;
        iStack_64 = iStack_64 + iStack_70;
        iStack_5c = iStack_5c + iStack_68;
        fVar3 = uStack_a4 + fStack_a0;
        iStack_58 = iStack_58 + iStack_54;
        iStack_90 = iStack_90 + iStack_9c;
        uStack_a4._0_2_ = SUB42(fVar3,0);
        uStack_a4._2_2_ = (undefined2)((uint)fVar3 >> 0x10);
        iStack_8c = iStack_8c + iStack_98;
        iStack_88 = iStack_88 + iStack_94;
        iStack_84 = iStack_84 + iStack_80;
        pfVar7 = local_50;
        pfVar10 = pfStack_4c;
        uStack_a4 = fVar3;
      }
      iStack_bc = iStack_bc + -1;
      pfVar4 = local_b0;
    } while (iStack_bc != 0);
  }
  return;
}


