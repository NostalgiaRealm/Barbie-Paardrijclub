
/* ==== FUN_0054b6d0 @ 0054b6d0 ==== 
 * signature: undefined __cdecl FUN_0054b6d0(int param_1, int param_2, int param_3, int * param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined4 param_11, undefined4 param_12, undefined4 param_13)
 * body: 0054b6d0-0054bd67
 */

void __cdecl
FUN_0054b6d0(int param_1,int param_2,int param_3,int *param_4,undefined4 param_5,undefined4 param_6,
            undefined4 param_7,undefined2 param_8,undefined2 param_9,undefined2 param_10,
            undefined4 param_11,undefined4 param_12,undefined4 param_13)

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
  float *local_a4;
  int iStack_a0;
  float *pfStack_98;
  short sStack_94;
  short sStack_92;
  undefined4 uStack_90;
  float fStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  short sStack_70;
  short sStack_6e;
  undefined4 uStack_6c;
  float fStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  float *local_4c;
  float fStack_48;
  float *local_44;
  float *pfStack_40;
  int iStack_3c;
  int local_38;
  int local_34;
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
  local_30 = param_4[0x13];
  pfVar11 = *(float **)(param_3 + 0xc);
  local_34 = param_2;
  local_38 = param_1;
  local_2c = (uint)*(ushort *)(param_4 + 0x18);
  local_28 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_24 = (uint)*(ushort *)(param_4 + 0x17);
  local_20 = param_5;
  local_1c = param_6;
  local_18 = param_7;
  local_14 = param_8;
  local_12 = param_9;
  pfVar5 = pfVar11 + 0xb;
  local_10 = param_10;
  local_c = param_11;
  iVar4 = *param_4;
  local_8 = param_12;
  pfVar10 = pfVar11 + 0x16;
  local_4 = param_13;
  local_4c = pfVar5;
  local_44 = pfVar11;
  iVar3 = (**(code **)(iVar4 + 0x28))();
  fStack_48 = (float)iVar3;
  iVar4 = (**(code **)(iVar4 + 0x2c))();
  fVar1 = (float)iVar4;
  if (pfVar11[7] <= 0.0) {
    if (pfVar11[7] < 0.0) {
      fVar2 = pfVar11[7] - -0.0001;
      goto LAB_0054b831;
    }
  }
  else {
    fVar2 = pfVar11[7] - 0.0001;
LAB_0054b831:
    pfVar11[7] = fVar2;
  }
  if (pfVar11[8] <= 0.0) {
    if (pfVar11[8] < 0.0) {
      fVar2 = pfVar11[8] - -0.0001;
      goto LAB_0054b865;
    }
  }
  else {
    fVar2 = pfVar11[8] - 0.0001;
LAB_0054b865:
    pfVar11[8] = fVar2;
  }
  if (pfVar11[0x12] <= 0.0) {
    if (pfVar11[0x12] < 0.0) {
      fVar2 = pfVar11[0x12] - -0.0001;
      goto LAB_0054b899;
    }
  }
  else {
    fVar2 = pfVar11[0x12] - 0.0001;
LAB_0054b899:
    pfVar11[0x12] = fVar2;
  }
  if (pfVar11[0x13] <= 0.0) {
    if (0.0 <= pfVar11[0x13]) goto LAB_0054b8d0;
    fVar2 = pfVar11[0x13] - -0.0001;
  }
  else {
    fVar2 = pfVar11[0x13] - 0.0001;
  }
  pfVar11[0x13] = fVar2;
LAB_0054b8d0:
  pfVar11[7] = fStack_48 * pfVar11[7] * pfVar11[9];
  pfVar11[8] = fVar1 * pfVar11[8] * pfVar11[9];
  pfVar11[0x12] = fStack_48 * pfVar11[0x12] * pfVar11[0x14];
  pfVar11[0x13] = fVar1 * pfVar11[0x13] * pfVar11[0x14];
  if (sVar9 != 2) {
    iStack_a0 = (short)(sVar9 + -3) + 1;
    do {
      if (pfVar10[7] <= 0.0) {
        if (pfVar10[7] < 0.0) {
          fVar2 = pfVar10[7] - -0.0001;
          goto LAB_0054b96e;
        }
      }
      else {
        fVar2 = pfVar10[7] - 0.0001;
LAB_0054b96e:
        pfVar10[7] = fVar2;
      }
      pfVar6 = pfVar10 + 8;
      if (pfVar10[8] <= 0.0) {
        if (*pfVar6 < 0.0) {
          fVar2 = *pfVar6 - -0.0001;
          goto LAB_0054b9a3;
        }
      }
      else {
        fVar2 = *pfVar6 - 0.0001;
LAB_0054b9a3:
        *pfVar6 = fVar2;
      }
      pfVar10[7] = fStack_48 * pfVar10[7] * pfVar10[9];
      *pfVar6 = fVar1 * *pfVar6 * pfVar10[9];
      pfStack_40 = pfVar10 + 0xb;
      local_4c = local_4c + 0xb;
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
      local_a4 = pfVar6;
      if (pfStack_98[1] < pfVar6[1]) {
        local_a4 = pfStack_98;
        pfStack_98 = pfVar6;
      }
      FUN_004c12d0(&sStack_94,pfVar11,pfStack_98);
      lVar13 = __ftol();
      iStack_74 = (int)lVar13;
      lVar13 = __ftol();
      iStack_7c = (int)lVar13;
      lVar13 = __ftol();
      iStack_78 = (int)lVar13;
      iVar4 = (int)sStack_92 - (int)sStack_94;
      if (iVar4 != 0) {
        uVar14 = __ftol();
        iStack_88 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_84 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_80 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
      }
      FUN_004c12d0(&sStack_70,pfVar11,local_a4);
      lVar13 = __ftol();
      iStack_50 = (int)lVar13;
      lVar13 = __ftol();
      iStack_58 = (int)lVar13;
      lVar13 = __ftol();
      iStack_54 = (int)lVar13;
      iVar4 = (int)sStack_6e - (int)sStack_70;
      if (iVar4 != 0) {
        uVar14 = __ftol();
        iStack_64 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_60 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_5c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
      }
      lVar13 = __ftol();
      lVar15 = __ftol();
      if ((short)lVar15 == (short)lVar13) {
        if (*local_a4 <= *pfStack_98) goto LAB_0054bbaf;
        psVar12 = &sStack_94;
        psVar7 = &sStack_70;
      }
      else if (*local_a4 <= (local_a4[1] - pfVar11[1]) * fStack_8c + *pfVar11) {
LAB_0054bbaf:
        psVar12 = &sStack_70;
        psVar7 = &sStack_94;
      }
      else {
        psVar12 = &sStack_94;
        psVar7 = &sStack_70;
      }
      lVar13 = __ftol();
      sVar8 = sStack_6e;
      iStack_3c = (short)lVar13 * local_34 + local_38;
      for (sVar9 = sStack_94; sVar9 < sVar8; sVar9 = sVar9 + 1) {
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_0054bd70(&iStack_3c,(int)psVar12,(uint)psVar7);
        }
        iStack_3c = iStack_3c + local_34;
        iStack_7c = iStack_7c + iStack_88;
        fVar2 = fStack_8c + uStack_90;
        iStack_78 = iStack_78 + iStack_84;
        iStack_74 = iStack_74 + iStack_80;
        uStack_90._0_2_ = SUB42(fVar2,0);
        uStack_90._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_58 = iStack_58 + iStack_64;
        uStack_6c = fStack_68 + uStack_6c;
        iStack_54 = iStack_54 + iStack_60;
        iStack_50 = iStack_50 + iStack_5c;
        uStack_90 = fVar2;
      }
      FUN_004c6910(&sStack_70,local_a4,pfStack_98);
      sVar8 = sStack_92 + -1;
      pfVar5 = local_4c;
      pfVar11 = local_44;
      pfVar10 = pfStack_40;
      for (; local_4c = pfVar5, local_44 = pfVar11, sVar9 <= sVar8; sVar9 = sVar9 + 1) {
        pfStack_40 = pfVar10;
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_0054bd70(&iStack_3c,(int)psVar12,(uint)psVar7);
        }
        iStack_3c = iStack_3c + local_34;
        iStack_7c = iStack_7c + iStack_88;
        fVar2 = fStack_8c + uStack_90;
        iStack_78 = iStack_78 + iStack_84;
        iStack_74 = iStack_74 + iStack_80;
        uStack_90._0_2_ = SUB42(fVar2,0);
        uStack_90._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_58 = iStack_58 + iStack_64;
        uStack_6c = fStack_68 + uStack_6c;
        iStack_54 = iStack_54 + iStack_60;
        iStack_50 = iStack_50 + iStack_5c;
        pfVar5 = local_4c;
        pfVar11 = local_44;
        pfVar10 = pfStack_40;
        uStack_90 = fVar2;
      }
      iStack_a0 = iStack_a0 + -1;
    } while (iStack_a0 != 0);
  }
  return;
}


