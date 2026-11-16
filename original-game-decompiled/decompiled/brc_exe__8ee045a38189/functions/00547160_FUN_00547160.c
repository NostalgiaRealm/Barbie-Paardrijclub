
/* ==== FUN_00547160 @ 00547160 ==== 
 * signature: undefined __cdecl FUN_00547160(int param_1, int param_2, int param_3, int * param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 00547160-0054779d
 */

void __cdecl
FUN_00547160(int param_1,int param_2,int param_3,int *param_4,undefined4 param_5,undefined4 param_6,
            undefined4 param_7)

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
  float *local_90;
  int iStack_8c;
  float *pfStack_84;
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
  short sStack_5c;
  short sStack_5a;
  undefined4 uStack_58;
  float fStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  float *local_38;
  float fStack_34;
  float *local_30;
  float *pfStack_2c;
  int iStack_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  sVar9 = *(short *)(param_3 + 0x1a);
  local_1c = param_4[0x13];
  pfVar11 = *(float **)(param_3 + 0xc);
  local_20 = param_2;
  local_24 = param_1;
  local_18 = (uint)*(ushort *)(param_4 + 0x18);
  local_14 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_10 = (uint)*(ushort *)(param_4 + 0x17);
  pfVar5 = pfVar11 + 0xb;
  local_c = param_5;
  iVar4 = *param_4;
  local_8 = param_6;
  pfVar10 = pfVar11 + 0x16;
  local_4 = param_7;
  local_38 = pfVar5;
  local_30 = pfVar11;
  iVar3 = (**(code **)(iVar4 + 0x28))();
  fStack_34 = (float)iVar3;
  iVar4 = (**(code **)(iVar4 + 0x2c))();
  fVar1 = (float)iVar4;
  if (pfVar11[7] <= 0.0) {
    if (pfVar11[7] < 0.0) {
      fVar2 = pfVar11[7] - -0.0001;
      goto LAB_00547267;
    }
  }
  else {
    fVar2 = pfVar11[7] - 0.0001;
LAB_00547267:
    pfVar11[7] = fVar2;
  }
  if (pfVar11[8] <= 0.0) {
    if (pfVar11[8] < 0.0) {
      fVar2 = pfVar11[8] - -0.0001;
      goto LAB_0054729b;
    }
  }
  else {
    fVar2 = pfVar11[8] - 0.0001;
LAB_0054729b:
    pfVar11[8] = fVar2;
  }
  if (pfVar11[0x12] <= 0.0) {
    if (pfVar11[0x12] < 0.0) {
      fVar2 = pfVar11[0x12] - -0.0001;
      goto LAB_005472cf;
    }
  }
  else {
    fVar2 = pfVar11[0x12] - 0.0001;
LAB_005472cf:
    pfVar11[0x12] = fVar2;
  }
  if (pfVar11[0x13] <= 0.0) {
    if (0.0 <= pfVar11[0x13]) goto LAB_00547306;
    fVar2 = pfVar11[0x13] - -0.0001;
  }
  else {
    fVar2 = pfVar11[0x13] - 0.0001;
  }
  pfVar11[0x13] = fVar2;
LAB_00547306:
  pfVar11[7] = fStack_34 * pfVar11[7] * pfVar11[9];
  pfVar11[8] = fVar1 * pfVar11[8] * pfVar11[9];
  pfVar11[0x12] = fStack_34 * pfVar11[0x12] * pfVar11[0x14];
  pfVar11[0x13] = fVar1 * pfVar11[0x13] * pfVar11[0x14];
  if (sVar9 != 2) {
    iStack_8c = (short)(sVar9 + -3) + 1;
    do {
      if (pfVar10[7] <= 0.0) {
        if (pfVar10[7] < 0.0) {
          fVar2 = pfVar10[7] - -0.0001;
          goto LAB_005473a4;
        }
      }
      else {
        fVar2 = pfVar10[7] - 0.0001;
LAB_005473a4:
        pfVar10[7] = fVar2;
      }
      pfVar6 = pfVar10 + 8;
      if (pfVar10[8] <= 0.0) {
        if (*pfVar6 < 0.0) {
          fVar2 = *pfVar6 - -0.0001;
          goto LAB_005473d9;
        }
      }
      else {
        fVar2 = *pfVar6 - 0.0001;
LAB_005473d9:
        *pfVar6 = fVar2;
      }
      pfVar10[7] = fStack_34 * pfVar10[7] * pfVar10[9];
      *pfVar6 = fVar1 * *pfVar6 * pfVar10[9];
      pfStack_2c = pfVar10 + 0xb;
      local_38 = local_38 + 0xb;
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
      local_90 = pfVar6;
      if (pfStack_84[1] < pfVar6[1]) {
        local_90 = pfStack_84;
        pfStack_84 = pfVar6;
      }
      FUN_004c12d0(&sStack_80,pfVar11,pfStack_84);
      lVar13 = __ftol();
      iStack_60 = (int)lVar13;
      lVar13 = __ftol();
      iStack_68 = (int)lVar13;
      lVar13 = __ftol();
      iStack_64 = (int)lVar13;
      iVar4 = (int)sStack_7e - (int)sStack_80;
      if (iVar4 != 0) {
        uVar14 = __ftol();
        iStack_74 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_70 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_6c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
      }
      FUN_004c12d0(&sStack_5c,pfVar11,local_90);
      lVar13 = __ftol();
      iStack_3c = (int)lVar13;
      lVar13 = __ftol();
      iStack_44 = (int)lVar13;
      lVar13 = __ftol();
      iStack_40 = (int)lVar13;
      iVar4 = (int)sStack_5a - (int)sStack_5c;
      if (iVar4 != 0) {
        uVar14 = __ftol();
        iStack_50 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_4c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_48 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
      }
      lVar13 = __ftol();
      lVar15 = __ftol();
      if ((short)lVar15 == (short)lVar13) {
        if (*local_90 <= *pfStack_84) goto LAB_005475e5;
        psVar12 = &sStack_80;
        psVar7 = &sStack_5c;
      }
      else if (*local_90 <= (local_90[1] - pfVar11[1]) * fStack_78 + *pfVar11) {
LAB_005475e5:
        psVar12 = &sStack_5c;
        psVar7 = &sStack_80;
      }
      else {
        psVar12 = &sStack_80;
        psVar7 = &sStack_5c;
      }
      lVar13 = __ftol();
      sVar8 = sStack_5a;
      iStack_28 = (short)lVar13 * local_20 + local_24;
      for (sVar9 = sStack_80; sVar9 < sVar8; sVar9 = sVar9 + 1) {
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_005477a0(&iStack_28,(int)psVar12,(uint)psVar7);
        }
        iStack_28 = iStack_28 + local_20;
        iStack_68 = iStack_68 + iStack_74;
        fVar2 = fStack_78 + uStack_7c;
        iStack_64 = iStack_64 + iStack_70;
        iStack_60 = iStack_60 + iStack_6c;
        uStack_7c._0_2_ = SUB42(fVar2,0);
        uStack_7c._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_44 = iStack_44 + iStack_50;
        uStack_58 = fStack_54 + uStack_58;
        iStack_40 = iStack_40 + iStack_4c;
        iStack_3c = iStack_3c + iStack_48;
        uStack_7c = fVar2;
      }
      FUN_004c6910(&sStack_5c,local_90,pfStack_84);
      sVar8 = sStack_7e + -1;
      pfVar5 = local_38;
      pfVar11 = local_30;
      pfVar10 = pfStack_2c;
      for (; local_38 = pfVar5, local_30 = pfVar11, sVar9 <= sVar8; sVar9 = sVar9 + 1) {
        pfStack_2c = pfVar10;
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_005477a0(&iStack_28,(int)psVar12,(uint)psVar7);
        }
        iStack_28 = iStack_28 + local_20;
        iStack_68 = iStack_68 + iStack_74;
        fVar2 = fStack_78 + uStack_7c;
        iStack_64 = iStack_64 + iStack_70;
        iStack_60 = iStack_60 + iStack_6c;
        uStack_7c._0_2_ = SUB42(fVar2,0);
        uStack_7c._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_44 = iStack_44 + iStack_50;
        uStack_58 = fStack_54 + uStack_58;
        iStack_40 = iStack_40 + iStack_4c;
        iStack_3c = iStack_3c + iStack_48;
        pfVar5 = local_38;
        pfVar11 = local_30;
        pfVar10 = pfStack_2c;
        uStack_7c = fVar2;
      }
      iStack_8c = iStack_8c + -1;
    } while (iStack_8c != 0);
  }
  return;
}


