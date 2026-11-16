
/* ==== FUN_0058bff0 @ 0058bff0 ==== 
 * signature: undefined __cdecl FUN_0058bff0(int param_1, int param_2, int param_3, int * param_4, undefined1 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined4 param_12, undefined4 param_13, undefined4 param_14, undefined4 param_15)
 * body: 0058bff0-0058c6a3
 */

void __cdecl
FUN_0058bff0(int param_1,int param_2,int param_3,int *param_4,undefined1 param_5,undefined4 param_6,
            undefined4 param_7,undefined4 param_8,undefined2 param_9,undefined2 param_10,
            undefined2 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15)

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
  float *local_ac;
  int iStack_a8;
  float *pfStack_a0;
  short sStack_9c;
  short sStack_9a;
  undefined4 uStack_98;
  float fStack_94;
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
  float *local_54;
  float fStack_50;
  float *local_4c;
  float *pfStack_48;
  int iStack_44;
  int local_40;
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
  local_34 = param_4[0x13];
  pfVar11 = *(float **)(param_3 + 0xc);
  local_3c = param_2;
  local_40 = param_1;
  local_30 = (uint)*(ushort *)(param_4 + 0x18);
  local_2c = (uint)*(ushort *)((int)param_4 + 0x62);
  local_38 = param_5;
  local_28 = (uint)*(ushort *)(param_4 + 0x17);
  local_24 = param_6;
  local_1c = param_8;
  local_18 = param_9;
  local_20 = param_7;
  local_14 = param_11;
  local_10 = param_12;
  pfVar5 = pfVar11 + 0xb;
  local_16 = param_10;
  local_8 = param_14;
  iVar4 = *param_4;
  local_4 = param_15;
  pfVar10 = pfVar11 + 0x16;
  local_c = param_13;
  local_54 = pfVar5;
  local_4c = pfVar11;
  iVar3 = (**(code **)(iVar4 + 0x28))();
  fStack_50 = (float)iVar3;
  iVar4 = (**(code **)(iVar4 + 0x2c))();
  fVar1 = (float)iVar4;
  if (pfVar11[7] <= 0.0) {
    if (pfVar11[7] < 0.0) {
      fVar2 = pfVar11[7] - -0.0001;
      goto LAB_0058c16d;
    }
  }
  else {
    fVar2 = pfVar11[7] - 0.0001;
LAB_0058c16d:
    pfVar11[7] = fVar2;
  }
  if (pfVar11[8] <= 0.0) {
    if (pfVar11[8] < 0.0) {
      fVar2 = pfVar11[8] - -0.0001;
      goto LAB_0058c1a1;
    }
  }
  else {
    fVar2 = pfVar11[8] - 0.0001;
LAB_0058c1a1:
    pfVar11[8] = fVar2;
  }
  if (pfVar11[0x12] <= 0.0) {
    if (pfVar11[0x12] < 0.0) {
      fVar2 = pfVar11[0x12] - -0.0001;
      goto LAB_0058c1d5;
    }
  }
  else {
    fVar2 = pfVar11[0x12] - 0.0001;
LAB_0058c1d5:
    pfVar11[0x12] = fVar2;
  }
  if (pfVar11[0x13] <= 0.0) {
    if (0.0 <= pfVar11[0x13]) goto LAB_0058c20c;
    fVar2 = pfVar11[0x13] - -0.0001;
  }
  else {
    fVar2 = pfVar11[0x13] - 0.0001;
  }
  pfVar11[0x13] = fVar2;
LAB_0058c20c:
  pfVar11[7] = fStack_50 * pfVar11[7] * pfVar11[9];
  pfVar11[8] = fVar1 * pfVar11[8] * pfVar11[9];
  pfVar11[0x12] = fStack_50 * pfVar11[0x12] * pfVar11[0x14];
  pfVar11[0x13] = fVar1 * pfVar11[0x13] * pfVar11[0x14];
  if (sVar9 != 2) {
    iStack_a8 = (short)(sVar9 + -3) + 1;
    do {
      if (pfVar10[7] <= 0.0) {
        if (pfVar10[7] < 0.0) {
          fVar2 = pfVar10[7] - -0.0001;
          goto LAB_0058c2aa;
        }
      }
      else {
        fVar2 = pfVar10[7] - 0.0001;
LAB_0058c2aa:
        pfVar10[7] = fVar2;
      }
      pfVar6 = pfVar10 + 8;
      if (pfVar10[8] <= 0.0) {
        if (*pfVar6 < 0.0) {
          fVar2 = *pfVar6 - -0.0001;
          goto LAB_0058c2df;
        }
      }
      else {
        fVar2 = *pfVar6 - 0.0001;
LAB_0058c2df:
        *pfVar6 = fVar2;
      }
      pfVar10[7] = fStack_50 * pfVar10[7] * pfVar10[9];
      *pfVar6 = fVar1 * *pfVar6 * pfVar10[9];
      pfStack_48 = pfVar10 + 0xb;
      local_54 = local_54 + 0xb;
      pfVar6 = pfVar5;
      if (pfVar5[1] < pfVar11[1]) {
        pfVar6 = pfVar11;
        pfVar11 = pfVar5;
      }
      pfStack_a0 = pfVar10;
      if (pfVar10[1] < pfVar11[1]) {
        pfStack_a0 = pfVar11;
        pfVar11 = pfVar10;
      }
      local_ac = pfVar6;
      if (pfStack_a0[1] < pfVar6[1]) {
        local_ac = pfStack_a0;
        pfStack_a0 = pfVar6;
      }
      FUN_004c12d0(&sStack_9c,pfVar11,pfStack_a0);
      lVar13 = __ftol();
      iStack_7c = (int)lVar13;
      lVar13 = __ftol();
      iStack_84 = (int)lVar13;
      lVar13 = __ftol();
      iStack_80 = (int)lVar13;
      iVar4 = (int)sStack_9a - (int)sStack_9c;
      if (iVar4 != 0) {
        uVar14 = __ftol();
        iStack_90 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_8c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_88 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
      }
      FUN_004c12d0(&sStack_78,pfVar11,local_ac);
      lVar13 = __ftol();
      iStack_58 = (int)lVar13;
      lVar13 = __ftol();
      iStack_60 = (int)lVar13;
      lVar13 = __ftol();
      iStack_5c = (int)lVar13;
      iVar4 = (int)sStack_76 - (int)sStack_78;
      if (iVar4 != 0) {
        uVar14 = __ftol();
        iStack_6c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_68 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_64 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
      }
      lVar13 = __ftol();
      lVar15 = __ftol();
      if ((short)lVar15 == (short)lVar13) {
        if (*local_ac <= *pfStack_a0) goto LAB_0058c4eb;
        psVar12 = &sStack_9c;
        psVar7 = &sStack_78;
      }
      else if (*local_ac <= (local_ac[1] - pfVar11[1]) * fStack_94 + *pfVar11) {
LAB_0058c4eb:
        psVar12 = &sStack_78;
        psVar7 = &sStack_9c;
      }
      else {
        psVar12 = &sStack_9c;
        psVar7 = &sStack_78;
      }
      lVar13 = __ftol();
      sVar8 = sStack_76;
      iStack_44 = (short)lVar13 * local_3c + local_40;
      for (sVar9 = sStack_9c; sVar9 < sVar8; sVar9 = sVar9 + 1) {
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_0058c6b0(&iStack_44,(int)psVar12,(int)psVar7);
        }
        iStack_44 = iStack_44 + local_3c;
        iStack_84 = iStack_84 + iStack_90;
        fVar2 = uStack_98 + fStack_94;
        iStack_80 = iStack_80 + iStack_8c;
        iStack_7c = iStack_7c + iStack_88;
        uStack_98._0_2_ = SUB42(fVar2,0);
        uStack_98._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_60 = iStack_60 + iStack_6c;
        uStack_74 = uStack_74 + fStack_70;
        iStack_5c = iStack_5c + iStack_68;
        iStack_58 = iStack_58 + iStack_64;
        uStack_98 = fVar2;
      }
      FUN_004c6910(&sStack_78,local_ac,pfStack_a0);
      sVar8 = sStack_9a + -1;
      pfVar5 = local_54;
      pfVar11 = local_4c;
      pfVar10 = pfStack_48;
      for (; local_54 = pfVar5, local_4c = pfVar11, sVar9 <= sVar8; sVar9 = sVar9 + 1) {
        pfStack_48 = pfVar10;
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_0058c6b0(&iStack_44,(int)psVar12,(int)psVar7);
        }
        iStack_44 = iStack_44 + local_3c;
        iStack_84 = iStack_84 + iStack_90;
        fVar2 = uStack_98 + fStack_94;
        iStack_80 = iStack_80 + iStack_8c;
        iStack_7c = iStack_7c + iStack_88;
        uStack_98._0_2_ = SUB42(fVar2,0);
        uStack_98._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_60 = iStack_60 + iStack_6c;
        uStack_74 = uStack_74 + fStack_70;
        iStack_5c = iStack_5c + iStack_68;
        iStack_58 = iStack_58 + iStack_64;
        pfVar5 = local_54;
        pfVar11 = local_4c;
        pfVar10 = pfStack_48;
        uStack_98 = fVar2;
      }
      iStack_a8 = iStack_a8 + -1;
    } while (iStack_a8 != 0);
  }
  return;
}


