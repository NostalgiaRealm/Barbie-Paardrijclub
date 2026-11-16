
/* ==== FUN_00791b50 @ 00791b50 ==== 
 * signature: undefined __cdecl FUN_00791b50(int param_1, int param_2, int param_3, int * param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 param_12, undefined2 param_13, undefined2 param_14)
 * body: 00791b50-007921fa
 */

void __cdecl
FUN_00791b50(int param_1,int param_2,int param_3,int *param_4,undefined2 param_5,undefined2 param_6,
            undefined2 param_7,undefined2 param_8,undefined2 param_9,undefined2 param_10,
            undefined2 param_11,undefined2 param_12,undefined2 param_13,undefined2 param_14)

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
  float *local_98;
  int iStack_94;
  float *pfStack_90;
  short sStack_88;
  short sStack_86;
  undefined4 uStack_84;
  float fStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  short sStack_64;
  short sStack_62;
  undefined4 uStack_60;
  float fStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  float fStack_40;
  float *local_3c;
  int iStack_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined2 local_1c;
  undefined2 local_1a;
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
  local_2c = param_4[0x13];
  pfVar11 = *(float **)(param_3 + 0xc);
  local_34 = param_1;
  local_30 = param_2;
  local_28 = (uint)*(ushort *)(param_4 + 0x18);
  local_24 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_1c = param_5;
  local_20 = (uint)*(ushort *)(param_4 + 0x17);
  local_16 = param_8;
  local_1a = param_6;
  local_18 = param_7;
  local_10 = param_11;
  local_14 = param_9;
  pfVar5 = pfVar11 + 0xb;
  local_12 = param_10;
  local_a = param_14;
  iVar4 = *param_4;
  local_e = param_12;
  pfVar10 = pfVar11 + 0x16;
  local_c = param_13;
  local_3c = pfVar5;
  local_8 = pfVar11;
  iVar3 = (**(code **)(iVar4 + 0x28))();
  fStack_40 = (float)iVar3;
  iVar4 = (**(code **)(iVar4 + 0x2c))();
  fVar1 = (float)iVar4;
  if (pfVar11[7] <= 0.0) {
    if (pfVar11[7] < 0.0) {
      fVar2 = pfVar11[7] - -0.0001;
      goto LAB_00791cca;
    }
  }
  else {
    fVar2 = pfVar11[7] - 0.0001;
LAB_00791cca:
    pfVar11[7] = fVar2;
  }
  if (pfVar11[8] <= 0.0) {
    if (pfVar11[8] < 0.0) {
      fVar2 = pfVar11[8] - -0.0001;
      goto LAB_00791cfe;
    }
  }
  else {
    fVar2 = pfVar11[8] - 0.0001;
LAB_00791cfe:
    pfVar11[8] = fVar2;
  }
  if (pfVar11[0x12] <= 0.0) {
    if (pfVar11[0x12] < 0.0) {
      fVar2 = pfVar11[0x12] - -0.0001;
      goto LAB_00791d32;
    }
  }
  else {
    fVar2 = pfVar11[0x12] - 0.0001;
LAB_00791d32:
    pfVar11[0x12] = fVar2;
  }
  if (pfVar11[0x13] <= 0.0) {
    if (0.0 <= pfVar11[0x13]) goto LAB_00791d69;
    fVar2 = pfVar11[0x13] - -0.0001;
  }
  else {
    fVar2 = pfVar11[0x13] - 0.0001;
  }
  pfVar11[0x13] = fVar2;
LAB_00791d69:
  pfVar11[7] = fStack_40 * pfVar11[7] * pfVar11[9];
  pfVar11[8] = fVar1 * pfVar11[8] * pfVar11[9];
  pfVar11[0x12] = fStack_40 * pfVar11[0x12] * pfVar11[0x14];
  pfVar11[0x13] = fVar1 * pfVar11[0x13] * pfVar11[0x14];
  if (sVar9 != 2) {
    iStack_94 = (short)(sVar9 + -3) + 1;
    do {
      if (pfVar10[7] <= 0.0) {
        if (pfVar10[7] < 0.0) {
          fVar2 = pfVar10[7] - -0.0001;
          goto LAB_00791e0d;
        }
      }
      else {
        fVar2 = pfVar10[7] - 0.0001;
LAB_00791e0d:
        pfVar10[7] = fVar2;
      }
      pfVar6 = pfVar10 + 8;
      if (pfVar10[8] <= 0.0) {
        if (*pfVar6 < 0.0) {
          fVar2 = *pfVar6 - -0.0001;
          goto LAB_00791e42;
        }
      }
      else {
        fVar2 = *pfVar6 - 0.0001;
LAB_00791e42:
        *pfVar6 = fVar2;
      }
      pfVar10[7] = fStack_40 * pfVar10[7] * pfVar10[9];
      *pfVar6 = fVar1 * *pfVar6 * pfVar10[9];
      pfStack_4 = pfVar10 + 0xb;
      local_3c = local_3c + 0xb;
      pfVar6 = pfVar5;
      if (pfVar5[1] < pfVar11[1]) {
        pfVar6 = pfVar11;
        pfVar11 = pfVar5;
      }
      pfStack_90 = pfVar10;
      if (pfVar10[1] < pfVar11[1]) {
        pfStack_90 = pfVar11;
        pfVar11 = pfVar10;
      }
      local_98 = pfVar6;
      if (pfStack_90[1] < pfVar6[1]) {
        local_98 = pfStack_90;
        pfStack_90 = pfVar6;
      }
      FUN_004c12d0(&sStack_88,pfVar11,pfStack_90);
      lVar13 = __ftol();
      iStack_68 = (int)lVar13;
      lVar13 = __ftol();
      iStack_70 = (int)lVar13;
      lVar13 = __ftol();
      iStack_6c = (int)lVar13;
      iVar4 = (int)sStack_86 - (int)sStack_88;
      if (iVar4 != 0) {
        uVar14 = __ftol();
        iStack_7c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_78 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_74 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
      }
      FUN_004c12d0(&sStack_64,pfVar11,local_98);
      lVar13 = __ftol();
      iStack_44 = (int)lVar13;
      lVar13 = __ftol();
      iStack_4c = (int)lVar13;
      lVar13 = __ftol();
      iStack_48 = (int)lVar13;
      iVar4 = (int)sStack_62 - (int)sStack_64;
      if (iVar4 != 0) {
        uVar14 = __ftol();
        iStack_58 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_54 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_50 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
      }
      lVar13 = __ftol();
      lVar15 = __ftol();
      if ((short)lVar15 == (short)lVar13) {
        if (*local_98 <= *pfStack_90) goto LAB_00792051;
        psVar12 = &sStack_88;
        psVar7 = &sStack_64;
      }
      else if (*local_98 <= (local_98[1] - pfVar11[1]) * fStack_80 + *pfVar11) {
LAB_00792051:
        psVar12 = &sStack_64;
        psVar7 = &sStack_88;
      }
      else {
        psVar12 = &sStack_88;
        psVar7 = &sStack_64;
      }
      lVar13 = __ftol();
      sVar8 = sStack_62;
      iStack_38 = (short)lVar13 * local_30 + local_34;
      for (sVar9 = sStack_88; sVar9 < sVar8; sVar9 = sVar9 + 1) {
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_00792200(&iStack_38,(int)psVar12,(int)psVar7);
        }
        iStack_38 = iStack_38 + local_30;
        iStack_70 = iStack_70 + iStack_7c;
        fVar2 = uStack_84 + fStack_80;
        iStack_6c = iStack_6c + iStack_78;
        iStack_68 = iStack_68 + iStack_74;
        uStack_84._0_2_ = SUB42(fVar2,0);
        uStack_84._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_4c = iStack_4c + iStack_58;
        uStack_60 = uStack_60 + fStack_5c;
        iStack_48 = iStack_48 + iStack_54;
        iStack_44 = iStack_44 + iStack_50;
        uStack_84 = fVar2;
      }
      FUN_004c6910(&sStack_64,local_98,pfStack_90);
      sVar8 = sStack_86 + -1;
      pfVar5 = local_3c;
      pfVar11 = local_8;
      pfVar10 = pfStack_4;
      for (; local_3c = pfVar5, local_8 = pfVar11, sVar9 <= sVar8; sVar9 = sVar9 + 1) {
        pfStack_4 = pfVar10;
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_00792200(&iStack_38,(int)psVar12,(int)psVar7);
        }
        iStack_38 = iStack_38 + local_30;
        iStack_70 = iStack_70 + iStack_7c;
        fVar2 = uStack_84 + fStack_80;
        iStack_6c = iStack_6c + iStack_78;
        iStack_68 = iStack_68 + iStack_74;
        uStack_84._0_2_ = SUB42(fVar2,0);
        uStack_84._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_4c = iStack_4c + iStack_58;
        uStack_60 = uStack_60 + fStack_5c;
        iStack_48 = iStack_48 + iStack_54;
        iStack_44 = iStack_44 + iStack_50;
        pfVar5 = local_3c;
        pfVar11 = local_8;
        pfVar10 = pfStack_4;
        uStack_84 = fVar2;
      }
      iStack_94 = iStack_94 + -1;
    } while (iStack_94 != 0);
  }
  return;
}


