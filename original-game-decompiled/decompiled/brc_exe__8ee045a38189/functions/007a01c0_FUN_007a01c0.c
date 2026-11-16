
/* ==== FUN_007a01c0 @ 007a01c0 ==== 
 * signature: undefined __cdecl FUN_007a01c0(int param_1, int param_2, int param_3, int * param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 param_12)
 * body: 007a01c0-007a084a
 */

void __cdecl
FUN_007a01c0(int param_1,int param_2,int param_3,int *param_4,undefined2 param_5,undefined2 param_6,
            undefined2 param_7,undefined2 param_8,undefined2 param_9,undefined2 param_10,
            undefined2 param_11,undefined2 param_12)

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
  float *local_94;
  int iStack_90;
  float *pfStack_8c;
  short sStack_84;
  short sStack_82;
  undefined4 uStack_80;
  float fStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  short sStack_60;
  short sStack_5e;
  undefined4 uStack_5c;
  float fStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  float fStack_3c;
  float *local_38;
  int iStack_34;
  int local_30;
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
  local_28 = param_4[0x13];
  pfVar11 = *(float **)(param_3 + 0xc);
  local_2c = param_2;
  local_30 = param_1;
  local_24 = (uint)*(ushort *)(param_4 + 0x18);
  local_20 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_18 = param_5;
  local_1c = (uint)*(ushort *)(param_4 + 0x17);
  local_16 = param_6;
  local_12 = param_8;
  local_10 = param_9;
  pfVar5 = pfVar11 + 0xb;
  local_14 = param_7;
  local_c = param_11;
  iVar4 = *param_4;
  local_a = param_12;
  pfVar10 = pfVar11 + 0x16;
  local_e = param_10;
  local_38 = pfVar5;
  local_8 = pfVar11;
  iVar3 = (**(code **)(iVar4 + 0x28))();
  fStack_3c = (float)iVar3;
  iVar4 = (**(code **)(iVar4 + 0x2c))();
  fVar1 = (float)iVar4;
  if (pfVar11[7] <= 0.0) {
    if (pfVar11[7] < 0.0) {
      fVar2 = pfVar11[7] - -0.0001;
      goto LAB_007a031a;
    }
  }
  else {
    fVar2 = pfVar11[7] - 0.0001;
LAB_007a031a:
    pfVar11[7] = fVar2;
  }
  if (pfVar11[8] <= 0.0) {
    if (pfVar11[8] < 0.0) {
      fVar2 = pfVar11[8] - -0.0001;
      goto LAB_007a034e;
    }
  }
  else {
    fVar2 = pfVar11[8] - 0.0001;
LAB_007a034e:
    pfVar11[8] = fVar2;
  }
  if (pfVar11[0x12] <= 0.0) {
    if (pfVar11[0x12] < 0.0) {
      fVar2 = pfVar11[0x12] - -0.0001;
      goto LAB_007a0382;
    }
  }
  else {
    fVar2 = pfVar11[0x12] - 0.0001;
LAB_007a0382:
    pfVar11[0x12] = fVar2;
  }
  if (pfVar11[0x13] <= 0.0) {
    if (0.0 <= pfVar11[0x13]) goto LAB_007a03b9;
    fVar2 = pfVar11[0x13] - -0.0001;
  }
  else {
    fVar2 = pfVar11[0x13] - 0.0001;
  }
  pfVar11[0x13] = fVar2;
LAB_007a03b9:
  pfVar11[7] = fStack_3c * pfVar11[7] * pfVar11[9];
  pfVar11[8] = fVar1 * pfVar11[8] * pfVar11[9];
  pfVar11[0x12] = fStack_3c * pfVar11[0x12] * pfVar11[0x14];
  pfVar11[0x13] = fVar1 * pfVar11[0x13] * pfVar11[0x14];
  if (sVar9 != 2) {
    iStack_90 = (short)(sVar9 + -3) + 1;
    do {
      if (pfVar10[7] <= 0.0) {
        if (pfVar10[7] < 0.0) {
          fVar2 = pfVar10[7] - -0.0001;
          goto LAB_007a045d;
        }
      }
      else {
        fVar2 = pfVar10[7] - 0.0001;
LAB_007a045d:
        pfVar10[7] = fVar2;
      }
      pfVar6 = pfVar10 + 8;
      if (pfVar10[8] <= 0.0) {
        if (*pfVar6 < 0.0) {
          fVar2 = *pfVar6 - -0.0001;
          goto LAB_007a0492;
        }
      }
      else {
        fVar2 = *pfVar6 - 0.0001;
LAB_007a0492:
        *pfVar6 = fVar2;
      }
      pfVar10[7] = fStack_3c * pfVar10[7] * pfVar10[9];
      *pfVar6 = fVar1 * *pfVar6 * pfVar10[9];
      pfStack_4 = pfVar10 + 0xb;
      local_38 = local_38 + 0xb;
      pfVar6 = pfVar5;
      if (pfVar5[1] < pfVar11[1]) {
        pfVar6 = pfVar11;
        pfVar11 = pfVar5;
      }
      pfStack_8c = pfVar10;
      if (pfVar10[1] < pfVar11[1]) {
        pfStack_8c = pfVar11;
        pfVar11 = pfVar10;
      }
      local_94 = pfVar6;
      if (pfStack_8c[1] < pfVar6[1]) {
        local_94 = pfStack_8c;
        pfStack_8c = pfVar6;
      }
      FUN_004c12d0(&sStack_84,pfVar11,pfStack_8c);
      lVar13 = __ftol();
      iStack_64 = (int)lVar13;
      lVar13 = __ftol();
      iStack_6c = (int)lVar13;
      lVar13 = __ftol();
      iStack_68 = (int)lVar13;
      iVar4 = (int)sStack_82 - (int)sStack_84;
      if (iVar4 != 0) {
        uVar14 = __ftol();
        iStack_78 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_74 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_70 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
      }
      FUN_004c12d0(&sStack_60,pfVar11,local_94);
      lVar13 = __ftol();
      iStack_40 = (int)lVar13;
      lVar13 = __ftol();
      iStack_48 = (int)lVar13;
      lVar13 = __ftol();
      iStack_44 = (int)lVar13;
      iVar4 = (int)sStack_5e - (int)sStack_60;
      if (iVar4 != 0) {
        uVar14 = __ftol();
        iStack_54 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_50 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_4c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
      }
      lVar13 = __ftol();
      lVar15 = __ftol();
      if ((short)lVar15 == (short)lVar13) {
        if (*local_94 <= *pfStack_8c) goto LAB_007a06a1;
        psVar12 = &sStack_84;
        psVar7 = &sStack_60;
      }
      else if (*local_94 <= (local_94[1] - pfVar11[1]) * fStack_7c + *pfVar11) {
LAB_007a06a1:
        psVar12 = &sStack_60;
        psVar7 = &sStack_84;
      }
      else {
        psVar12 = &sStack_84;
        psVar7 = &sStack_60;
      }
      lVar13 = __ftol();
      sVar8 = sStack_5e;
      iStack_34 = (short)lVar13 * local_2c + local_30;
      for (sVar9 = sStack_84; sVar9 < sVar8; sVar9 = sVar9 + 1) {
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_007a0850(&iStack_34,(int)psVar12,(int)psVar7);
        }
        iStack_34 = iStack_34 + local_2c;
        iStack_6c = iStack_6c + iStack_78;
        fVar2 = fStack_7c + uStack_80;
        iStack_68 = iStack_68 + iStack_74;
        iStack_64 = iStack_64 + iStack_70;
        uStack_80._0_2_ = SUB42(fVar2,0);
        uStack_80._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_48 = iStack_48 + iStack_54;
        uStack_5c = fStack_58 + uStack_5c;
        iStack_44 = iStack_44 + iStack_50;
        iStack_40 = iStack_40 + iStack_4c;
        uStack_80 = fVar2;
      }
      FUN_004c6910(&sStack_60,local_94,pfStack_8c);
      sVar8 = sStack_82 + -1;
      pfVar5 = local_38;
      pfVar11 = local_8;
      pfVar10 = pfStack_4;
      for (; local_38 = pfVar5, local_8 = pfVar11, sVar9 <= sVar8; sVar9 = sVar9 + 1) {
        pfStack_4 = pfVar10;
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_007a0850(&iStack_34,(int)psVar12,(int)psVar7);
        }
        iStack_34 = iStack_34 + local_2c;
        iStack_6c = iStack_6c + iStack_78;
        fVar2 = fStack_7c + uStack_80;
        iStack_68 = iStack_68 + iStack_74;
        iStack_64 = iStack_64 + iStack_70;
        uStack_80._0_2_ = SUB42(fVar2,0);
        uStack_80._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_48 = iStack_48 + iStack_54;
        uStack_5c = fStack_58 + uStack_5c;
        iStack_44 = iStack_44 + iStack_50;
        iStack_40 = iStack_40 + iStack_4c;
        pfVar5 = local_38;
        pfVar11 = local_8;
        pfVar10 = pfStack_4;
        uStack_80 = fVar2;
      }
      iStack_90 = iStack_90 + -1;
    } while (iStack_90 != 0);
  }
  return;
}


