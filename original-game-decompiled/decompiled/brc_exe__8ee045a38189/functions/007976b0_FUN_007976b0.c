
/* ==== FUN_007976b0 @ 007976b0 ==== 
 * signature: undefined __cdecl FUN_007976b0(int param_1, int param_2, int param_3, int * param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8)
 * body: 007976b0-00797cfa
 */

void __cdecl
FUN_007976b0(int param_1,int param_2,int param_3,int *param_4,undefined2 param_5,undefined2 param_6,
            undefined2 param_7,undefined2 param_8)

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
  float *local_8c;
  int iStack_88;
  float *pfStack_84;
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
  short sStack_58;
  short sStack_56;
  undefined4 uStack_54;
  float fStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  float fStack_34;
  float *local_30;
  int iStack_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  float *local_8;
  float *pfStack_4;
  
  sVar9 = *(short *)(param_3 + 0x1a);
  local_20 = param_4[0x13];
  pfVar11 = *(float **)(param_3 + 0xc);
  local_28 = param_1;
  local_24 = param_2;
  local_1c = (uint)*(ushort *)(param_4 + 0x18);
  local_18 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_10 = param_5;
  local_14 = (uint)*(ushort *)(param_4 + 0x17);
  pfVar5 = pfVar11 + 0xb;
  local_a = param_8;
  iVar4 = *param_4;
  local_e = param_6;
  pfVar10 = pfVar11 + 0x16;
  local_c = param_7;
  local_30 = pfVar5;
  local_8 = pfVar11;
  iVar3 = (**(code **)(iVar4 + 0x28))();
  fStack_34 = (float)iVar3;
  iVar4 = (**(code **)(iVar4 + 0x2c))();
  fVar1 = (float)iVar4;
  if (pfVar11[7] <= 0.0) {
    if (pfVar11[7] < 0.0) {
      fVar2 = pfVar11[7] - -0.0001;
      goto LAB_007977ca;
    }
  }
  else {
    fVar2 = pfVar11[7] - 0.0001;
LAB_007977ca:
    pfVar11[7] = fVar2;
  }
  if (pfVar11[8] <= 0.0) {
    if (pfVar11[8] < 0.0) {
      fVar2 = pfVar11[8] - -0.0001;
      goto LAB_007977fe;
    }
  }
  else {
    fVar2 = pfVar11[8] - 0.0001;
LAB_007977fe:
    pfVar11[8] = fVar2;
  }
  if (pfVar11[0x12] <= 0.0) {
    if (pfVar11[0x12] < 0.0) {
      fVar2 = pfVar11[0x12] - -0.0001;
      goto LAB_00797832;
    }
  }
  else {
    fVar2 = pfVar11[0x12] - 0.0001;
LAB_00797832:
    pfVar11[0x12] = fVar2;
  }
  if (pfVar11[0x13] <= 0.0) {
    if (0.0 <= pfVar11[0x13]) goto LAB_00797869;
    fVar2 = pfVar11[0x13] - -0.0001;
  }
  else {
    fVar2 = pfVar11[0x13] - 0.0001;
  }
  pfVar11[0x13] = fVar2;
LAB_00797869:
  pfVar11[7] = fStack_34 * pfVar11[7] * pfVar11[9];
  pfVar11[8] = fVar1 * pfVar11[8] * pfVar11[9];
  pfVar11[0x12] = fStack_34 * pfVar11[0x12] * pfVar11[0x14];
  pfVar11[0x13] = fVar1 * pfVar11[0x13] * pfVar11[0x14];
  if (sVar9 != 2) {
    iStack_88 = (short)(sVar9 + -3) + 1;
    do {
      if (pfVar10[7] <= 0.0) {
        if (pfVar10[7] < 0.0) {
          fVar2 = pfVar10[7] - -0.0001;
          goto LAB_0079790d;
        }
      }
      else {
        fVar2 = pfVar10[7] - 0.0001;
LAB_0079790d:
        pfVar10[7] = fVar2;
      }
      pfVar6 = pfVar10 + 8;
      if (pfVar10[8] <= 0.0) {
        if (*pfVar6 < 0.0) {
          fVar2 = *pfVar6 - -0.0001;
          goto LAB_00797942;
        }
      }
      else {
        fVar2 = *pfVar6 - 0.0001;
LAB_00797942:
        *pfVar6 = fVar2;
      }
      pfVar10[7] = fStack_34 * pfVar10[7] * pfVar10[9];
      *pfVar6 = fVar1 * *pfVar6 * pfVar10[9];
      pfStack_4 = pfVar10 + 0xb;
      local_30 = local_30 + 0xb;
      pfVar6 = pfVar5;
      if (pfVar5[1] < pfVar11[1]) {
        pfVar6 = pfVar11;
        pfVar11 = pfVar5;
      }
      pfStack_84 = pfVar10;
      if (pfVar10[1] < pfVar11[1]) {
        pfStack_84 = pfVar11;
        pfVar11 = pfVar10;
      }
      local_8c = pfVar6;
      if (pfStack_84[1] < pfVar6[1]) {
        local_8c = pfStack_84;
        pfStack_84 = pfVar6;
      }
      FUN_004c12d0(&sStack_7c,pfVar11,pfStack_84);
      lVar13 = __ftol();
      iStack_5c = (int)lVar13;
      lVar13 = __ftol();
      iStack_64 = (int)lVar13;
      lVar13 = __ftol();
      iStack_60 = (int)lVar13;
      iVar4 = (int)sStack_7a - (int)sStack_7c;
      if (iVar4 != 0) {
        uVar14 = __ftol();
        iStack_70 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_6c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_68 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
      }
      FUN_004c12d0(&sStack_58,pfVar11,local_8c);
      lVar13 = __ftol();
      iStack_38 = (int)lVar13;
      lVar13 = __ftol();
      iStack_40 = (int)lVar13;
      lVar13 = __ftol();
      iStack_3c = (int)lVar13;
      iVar4 = (int)sStack_56 - (int)sStack_58;
      if (iVar4 != 0) {
        uVar14 = __ftol();
        iStack_4c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_48 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_44 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
      }
      lVar13 = __ftol();
      lVar15 = __ftol();
      if ((short)lVar15 == (short)lVar13) {
        if (*local_8c <= *pfStack_84) goto LAB_00797b51;
        psVar12 = &sStack_7c;
        psVar7 = &sStack_58;
      }
      else if (*local_8c <= (local_8c[1] - pfVar11[1]) * fStack_74 + *pfVar11) {
LAB_00797b51:
        psVar12 = &sStack_58;
        psVar7 = &sStack_7c;
      }
      else {
        psVar12 = &sStack_7c;
        psVar7 = &sStack_58;
      }
      lVar13 = __ftol();
      sVar8 = sStack_56;
      iStack_2c = (short)lVar13 * local_24 + local_28;
      for (sVar9 = sStack_7c; sVar9 < sVar8; sVar9 = sVar9 + 1) {
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_00797d00(&iStack_2c,(int)psVar12,(int)psVar7);
        }
        iStack_2c = iStack_2c + local_24;
        iStack_64 = iStack_64 + iStack_70;
        fVar2 = fStack_74 + uStack_78;
        iStack_60 = iStack_60 + iStack_6c;
        iStack_5c = iStack_5c + iStack_68;
        uStack_78._0_2_ = SUB42(fVar2,0);
        uStack_78._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_40 = iStack_40 + iStack_4c;
        uStack_54 = uStack_54 + fStack_50;
        iStack_3c = iStack_3c + iStack_48;
        iStack_38 = iStack_38 + iStack_44;
        uStack_78 = fVar2;
      }
      FUN_004c6910(&sStack_58,local_8c,pfStack_84);
      sVar8 = sStack_7a + -1;
      pfVar5 = local_30;
      pfVar11 = local_8;
      pfVar10 = pfStack_4;
      for (; local_30 = pfVar5, local_8 = pfVar11, sVar9 <= sVar8; sVar9 = sVar9 + 1) {
        pfStack_4 = pfVar10;
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_00797d00(&iStack_2c,(int)psVar12,(int)psVar7);
        }
        iStack_2c = iStack_2c + local_24;
        iStack_64 = iStack_64 + iStack_70;
        fVar2 = fStack_74 + uStack_78;
        iStack_60 = iStack_60 + iStack_6c;
        iStack_5c = iStack_5c + iStack_68;
        uStack_78._0_2_ = SUB42(fVar2,0);
        uStack_78._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_40 = iStack_40 + iStack_4c;
        uStack_54 = uStack_54 + fStack_50;
        iStack_3c = iStack_3c + iStack_48;
        iStack_38 = iStack_38 + iStack_44;
        pfVar5 = local_30;
        pfVar11 = local_8;
        pfVar10 = pfStack_4;
        uStack_78 = fVar2;
      }
      iStack_88 = iStack_88 + -1;
    } while (iStack_88 != 0);
  }
  return;
}


