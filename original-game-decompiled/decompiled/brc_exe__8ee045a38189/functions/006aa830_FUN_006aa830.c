
/* ==== FUN_006aa830 @ 006aa830 ==== 
 * signature: undefined __cdecl FUN_006aa830(int param_1, int param_2, int param_3, int * param_4)
 * body: 006aa830-006aae3a
 */

void __cdecl FUN_006aa830(int param_1,int param_2,int param_3,int *param_4)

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
  float *local_84;
  int iStack_80;
  float *pfStack_7c;
  short sStack_74;
  short sStack_72;
  undefined4 uStack_70;
  float fStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  short sStack_50;
  short sStack_4e;
  undefined4 uStack_4c;
  float fStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  float *local_2c;
  float fStack_28;
  int iStack_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  float *local_8;
  float *pfStack_4;
  
  sVar9 = *(short *)(param_3 + 0x1a);
  local_18 = param_4[0x13];
  pfVar11 = *(float **)(param_3 + 0xc);
  local_1c = param_2;
  local_20 = param_1;
  local_14 = (uint)*(ushort *)(param_4 + 0x18);
  local_10 = (uint)*(ushort *)((int)param_4 + 0x62);
  pfVar5 = pfVar11 + 0xb;
  local_c = (uint)*(ushort *)(param_4 + 0x17);
  iVar4 = *param_4;
  pfVar10 = pfVar11 + 0x16;
  local_2c = pfVar5;
  local_8 = pfVar11;
  iVar3 = (**(code **)(iVar4 + 0x28))();
  fStack_28 = (float)iVar3;
  iVar4 = (**(code **)(iVar4 + 0x2c))();
  fVar1 = (float)iVar4;
  if (pfVar11[7] <= 0.0) {
    if (pfVar11[7] < 0.0) {
      fVar2 = pfVar11[7] - -0.0001;
      goto LAB_006aa90a;
    }
  }
  else {
    fVar2 = pfVar11[7] - 0.0001;
LAB_006aa90a:
    pfVar11[7] = fVar2;
  }
  if (pfVar11[8] <= 0.0) {
    if (pfVar11[8] < 0.0) {
      fVar2 = pfVar11[8] - -0.0001;
      goto LAB_006aa93e;
    }
  }
  else {
    fVar2 = pfVar11[8] - 0.0001;
LAB_006aa93e:
    pfVar11[8] = fVar2;
  }
  if (pfVar11[0x12] <= 0.0) {
    if (pfVar11[0x12] < 0.0) {
      fVar2 = pfVar11[0x12] - -0.0001;
      goto LAB_006aa972;
    }
  }
  else {
    fVar2 = pfVar11[0x12] - 0.0001;
LAB_006aa972:
    pfVar11[0x12] = fVar2;
  }
  if (pfVar11[0x13] <= 0.0) {
    if (0.0 <= pfVar11[0x13]) goto LAB_006aa9a9;
    fVar2 = pfVar11[0x13] - -0.0001;
  }
  else {
    fVar2 = pfVar11[0x13] - 0.0001;
  }
  pfVar11[0x13] = fVar2;
LAB_006aa9a9:
  pfVar11[7] = fStack_28 * pfVar11[7] * pfVar11[9];
  pfVar11[8] = fVar1 * pfVar11[8] * pfVar11[9];
  pfVar11[0x12] = fStack_28 * pfVar11[0x12] * pfVar11[0x14];
  pfVar11[0x13] = fVar1 * pfVar11[0x13] * pfVar11[0x14];
  if (sVar9 != 2) {
    iStack_80 = (short)(sVar9 + -3) + 1;
    do {
      if (pfVar10[7] <= 0.0) {
        if (pfVar10[7] < 0.0) {
          fVar2 = pfVar10[7] - -0.0001;
          goto LAB_006aaa4d;
        }
      }
      else {
        fVar2 = pfVar10[7] - 0.0001;
LAB_006aaa4d:
        pfVar10[7] = fVar2;
      }
      pfVar6 = pfVar10 + 8;
      if (pfVar10[8] <= 0.0) {
        if (*pfVar6 < 0.0) {
          fVar2 = *pfVar6 - -0.0001;
          goto LAB_006aaa82;
        }
      }
      else {
        fVar2 = *pfVar6 - 0.0001;
LAB_006aaa82:
        *pfVar6 = fVar2;
      }
      pfVar10[7] = fStack_28 * pfVar10[7] * pfVar10[9];
      *pfVar6 = fVar1 * *pfVar6 * pfVar10[9];
      pfStack_4 = pfVar10 + 0xb;
      local_2c = local_2c + 0xb;
      pfVar6 = pfVar5;
      if (pfVar5[1] < pfVar11[1]) {
        pfVar6 = pfVar11;
        pfVar11 = pfVar5;
      }
      pfStack_7c = pfVar10;
      if (pfVar10[1] < pfVar11[1]) {
        pfStack_7c = pfVar11;
        pfVar11 = pfVar10;
      }
      local_84 = pfVar6;
      if (pfStack_7c[1] < pfVar6[1]) {
        local_84 = pfStack_7c;
        pfStack_7c = pfVar6;
      }
      FUN_004c12d0(&sStack_74,pfVar11,pfStack_7c);
      lVar13 = __ftol();
      iStack_54 = (int)lVar13;
      lVar13 = __ftol();
      iStack_5c = (int)lVar13;
      lVar13 = __ftol();
      iStack_58 = (int)lVar13;
      iVar4 = (int)sStack_72 - (int)sStack_74;
      if (iVar4 != 0) {
        uVar14 = __ftol();
        iStack_68 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_64 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_60 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
      }
      FUN_004c12d0(&sStack_50,pfVar11,local_84);
      lVar13 = __ftol();
      iStack_30 = (int)lVar13;
      lVar13 = __ftol();
      iStack_38 = (int)lVar13;
      lVar13 = __ftol();
      iStack_34 = (int)lVar13;
      iVar4 = (int)sStack_4e - (int)sStack_50;
      if (iVar4 != 0) {
        uVar14 = __ftol();
        iStack_44 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_40 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_3c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
      }
      lVar13 = __ftol();
      lVar15 = __ftol();
      if ((short)lVar15 == (short)lVar13) {
        if (*local_84 <= *pfStack_7c) goto LAB_006aac91;
        psVar12 = &sStack_74;
        psVar7 = &sStack_50;
      }
      else if (*local_84 <= (local_84[1] - pfVar11[1]) * fStack_6c + *pfVar11) {
LAB_006aac91:
        psVar12 = &sStack_50;
        psVar7 = &sStack_74;
      }
      else {
        psVar12 = &sStack_74;
        psVar7 = &sStack_50;
      }
      lVar13 = __ftol();
      sVar8 = sStack_4e;
      iStack_24 = (short)lVar13 * local_1c + local_20;
      for (sVar9 = sStack_74; sVar9 < sVar8; sVar9 = sVar9 + 1) {
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_006aae40(&iStack_24,(int)psVar12,(int)psVar7);
        }
        iStack_24 = iStack_24 + local_1c;
        iStack_5c = iStack_5c + iStack_68;
        fVar2 = fStack_6c + uStack_70;
        iStack_58 = iStack_58 + iStack_64;
        iStack_54 = iStack_54 + iStack_60;
        uStack_70._0_2_ = SUB42(fVar2,0);
        uStack_70._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_38 = iStack_38 + iStack_44;
        uStack_4c = fStack_48 + uStack_4c;
        iStack_34 = iStack_34 + iStack_40;
        iStack_30 = iStack_30 + iStack_3c;
        uStack_70 = fVar2;
      }
      FUN_004c6910(&sStack_50,local_84,pfStack_7c);
      sVar8 = sStack_72 + -1;
      pfVar5 = local_2c;
      pfVar11 = local_8;
      pfVar10 = pfStack_4;
      for (; local_2c = pfVar5, local_8 = pfVar11, sVar9 <= sVar8; sVar9 = sVar9 + 1) {
        pfStack_4 = pfVar10;
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_006aae40(&iStack_24,(int)psVar12,(int)psVar7);
        }
        iStack_24 = iStack_24 + local_1c;
        iStack_5c = iStack_5c + iStack_68;
        fVar2 = fStack_6c + uStack_70;
        iStack_58 = iStack_58 + iStack_64;
        iStack_54 = iStack_54 + iStack_60;
        uStack_70._0_2_ = SUB42(fVar2,0);
        uStack_70._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_38 = iStack_38 + iStack_44;
        uStack_4c = fStack_48 + uStack_4c;
        iStack_34 = iStack_34 + iStack_40;
        iStack_30 = iStack_30 + iStack_3c;
        pfVar5 = local_2c;
        pfVar11 = local_8;
        pfVar10 = pfStack_4;
        uStack_70 = fVar2;
      }
      iStack_80 = iStack_80 + -1;
    } while (iStack_80 != 0);
  }
  return;
}


