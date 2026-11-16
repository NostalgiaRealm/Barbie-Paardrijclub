
/* ==== FUN_0056e1b0 @ 0056e1b0 ==== 
 * signature: undefined __cdecl FUN_0056e1b0(int param_1, int param_2, int param_3, int * param_4, undefined1 param_5)
 * body: 0056e1b0-0056e7c8
 */

void __cdecl FUN_0056e1b0(int param_1,int param_2,int param_3,int *param_4,undefined1 param_5)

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
  float *local_88;
  int iStack_84;
  float *pfStack_80;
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
  short sStack_54;
  short sStack_52;
  undefined4 uStack_50;
  float fStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  float *local_30;
  float fStack_2c;
  int iStack_28;
  int local_24;
  int local_20;
  undefined1 local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  float *local_8;
  float *pfStack_4;
  
  sVar9 = *(short *)(param_3 + 0x1a);
  local_18 = param_4[0x13];
  pfVar11 = *(float **)(param_3 + 0xc);
  local_24 = param_1;
  local_20 = param_2;
  local_14 = (uint)*(ushort *)(param_4 + 0x18);
  local_10 = (uint)*(ushort *)((int)param_4 + 0x62);
  pfVar5 = pfVar11 + 0xb;
  local_c = (uint)*(ushort *)(param_4 + 0x17);
  local_1c = param_5;
  iVar4 = *param_4;
  pfVar10 = pfVar11 + 0x16;
  local_30 = pfVar5;
  local_8 = pfVar11;
  iVar3 = (**(code **)(iVar4 + 0x28))();
  fStack_2c = (float)iVar3;
  iVar4 = (**(code **)(iVar4 + 0x2c))();
  fVar1 = (float)iVar4;
  if (pfVar11[7] <= 0.0) {
    if (pfVar11[7] < 0.0) {
      fVar2 = pfVar11[7] - -0.0001;
      goto LAB_0056e298;
    }
  }
  else {
    fVar2 = pfVar11[7] - 0.0001;
LAB_0056e298:
    pfVar11[7] = fVar2;
  }
  if (pfVar11[8] <= 0.0) {
    if (pfVar11[8] < 0.0) {
      fVar2 = pfVar11[8] - -0.0001;
      goto LAB_0056e2cc;
    }
  }
  else {
    fVar2 = pfVar11[8] - 0.0001;
LAB_0056e2cc:
    pfVar11[8] = fVar2;
  }
  if (pfVar11[0x12] <= 0.0) {
    if (pfVar11[0x12] < 0.0) {
      fVar2 = pfVar11[0x12] - -0.0001;
      goto LAB_0056e300;
    }
  }
  else {
    fVar2 = pfVar11[0x12] - 0.0001;
LAB_0056e300:
    pfVar11[0x12] = fVar2;
  }
  if (pfVar11[0x13] <= 0.0) {
    if (0.0 <= pfVar11[0x13]) goto LAB_0056e337;
    fVar2 = pfVar11[0x13] - -0.0001;
  }
  else {
    fVar2 = pfVar11[0x13] - 0.0001;
  }
  pfVar11[0x13] = fVar2;
LAB_0056e337:
  pfVar11[7] = fStack_2c * pfVar11[7] * pfVar11[9];
  pfVar11[8] = fVar1 * pfVar11[8] * pfVar11[9];
  pfVar11[0x12] = fStack_2c * pfVar11[0x12] * pfVar11[0x14];
  pfVar11[0x13] = fVar1 * pfVar11[0x13] * pfVar11[0x14];
  if (sVar9 != 2) {
    iStack_84 = (short)(sVar9 + -3) + 1;
    do {
      if (pfVar10[7] <= 0.0) {
        if (pfVar10[7] < 0.0) {
          fVar2 = pfVar10[7] - -0.0001;
          goto LAB_0056e3db;
        }
      }
      else {
        fVar2 = pfVar10[7] - 0.0001;
LAB_0056e3db:
        pfVar10[7] = fVar2;
      }
      pfVar6 = pfVar10 + 8;
      if (pfVar10[8] <= 0.0) {
        if (*pfVar6 < 0.0) {
          fVar2 = *pfVar6 - -0.0001;
          goto LAB_0056e410;
        }
      }
      else {
        fVar2 = *pfVar6 - 0.0001;
LAB_0056e410:
        *pfVar6 = fVar2;
      }
      pfVar10[7] = fStack_2c * pfVar10[7] * pfVar10[9];
      *pfVar6 = fVar1 * *pfVar6 * pfVar10[9];
      pfStack_4 = pfVar10 + 0xb;
      local_30 = local_30 + 0xb;
      pfVar6 = pfVar5;
      if (pfVar5[1] < pfVar11[1]) {
        pfVar6 = pfVar11;
        pfVar11 = pfVar5;
      }
      pfStack_80 = pfVar10;
      if (pfVar10[1] < pfVar11[1]) {
        pfStack_80 = pfVar11;
        pfVar11 = pfVar10;
      }
      local_88 = pfVar6;
      if (pfStack_80[1] < pfVar6[1]) {
        local_88 = pfStack_80;
        pfStack_80 = pfVar6;
      }
      FUN_004c12d0(&sStack_78,pfVar11,pfStack_80);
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
      FUN_004c12d0(&sStack_54,pfVar11,local_88);
      lVar13 = __ftol();
      iStack_34 = (int)lVar13;
      lVar13 = __ftol();
      iStack_3c = (int)lVar13;
      lVar13 = __ftol();
      iStack_38 = (int)lVar13;
      iVar4 = (int)sStack_52 - (int)sStack_54;
      if (iVar4 != 0) {
        uVar14 = __ftol();
        iStack_48 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_44 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_40 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
      }
      lVar13 = __ftol();
      lVar15 = __ftol();
      if ((short)lVar15 == (short)lVar13) {
        if (*local_88 <= *pfStack_80) goto LAB_0056e61f;
        psVar12 = &sStack_78;
        psVar7 = &sStack_54;
      }
      else if (*local_88 <= (local_88[1] - pfVar11[1]) * fStack_70 + *pfVar11) {
LAB_0056e61f:
        psVar12 = &sStack_54;
        psVar7 = &sStack_78;
      }
      else {
        psVar12 = &sStack_78;
        psVar7 = &sStack_54;
      }
      lVar13 = __ftol();
      sVar8 = sStack_52;
      iStack_28 = (short)lVar13 * local_20 + local_24;
      for (sVar9 = sStack_78; sVar9 < sVar8; sVar9 = sVar9 + 1) {
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_0056e7d0(&iStack_28,(int)psVar12,(int)psVar7);
        }
        iStack_28 = iStack_28 + local_20;
        iStack_60 = iStack_60 + iStack_6c;
        fVar2 = uStack_74 + fStack_70;
        iStack_5c = iStack_5c + iStack_68;
        iStack_58 = iStack_58 + iStack_64;
        uStack_74._0_2_ = SUB42(fVar2,0);
        uStack_74._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_3c = iStack_3c + iStack_48;
        uStack_50 = uStack_50 + fStack_4c;
        iStack_38 = iStack_38 + iStack_44;
        iStack_34 = iStack_34 + iStack_40;
        uStack_74 = fVar2;
      }
      FUN_004c6910(&sStack_54,local_88,pfStack_80);
      sVar8 = sStack_76 + -1;
      pfVar5 = local_30;
      pfVar11 = local_8;
      pfVar10 = pfStack_4;
      for (; local_30 = pfVar5, local_8 = pfVar11, sVar9 <= sVar8; sVar9 = sVar9 + 1) {
        pfStack_4 = pfVar10;
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_0056e7d0(&iStack_28,(int)psVar12,(int)psVar7);
        }
        iStack_28 = iStack_28 + local_20;
        iStack_60 = iStack_60 + iStack_6c;
        fVar2 = uStack_74 + fStack_70;
        iStack_5c = iStack_5c + iStack_68;
        iStack_58 = iStack_58 + iStack_64;
        uStack_74._0_2_ = SUB42(fVar2,0);
        uStack_74._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_3c = iStack_3c + iStack_48;
        uStack_50 = uStack_50 + fStack_4c;
        iStack_38 = iStack_38 + iStack_44;
        iStack_34 = iStack_34 + iStack_40;
        pfVar5 = local_30;
        pfVar11 = local_8;
        pfVar10 = pfStack_4;
        uStack_74 = fVar2;
      }
      iStack_84 = iStack_84 + -1;
    } while (iStack_84 != 0);
  }
  return;
}


