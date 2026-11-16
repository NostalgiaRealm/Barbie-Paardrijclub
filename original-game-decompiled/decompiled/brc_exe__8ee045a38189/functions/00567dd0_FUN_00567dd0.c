
/* ==== FUN_00567dd0 @ 00567dd0 ==== 
 * signature: undefined __cdecl FUN_00567dd0(int param_1, int param_2, int param_3, int * param_4, undefined1 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11)
 * body: 00567dd0-0056844b
 */

void __cdecl
FUN_00567dd0(int param_1,int param_2,int param_3,int *param_4,undefined1 param_5,undefined2 param_6,
            undefined2 param_7,undefined2 param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11)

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
  float *local_9c;
  int iStack_98;
  float *pfStack_90;
  short sStack_8c;
  short sStack_8a;
  undefined4 uStack_88;
  float fStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  short sStack_68;
  short sStack_66;
  undefined4 uStack_64;
  float fStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  float *local_44;
  float fStack_40;
  float *local_3c;
  float *pfStack_38;
  int iStack_34;
  int local_30;
  int local_2c;
  undefined1 local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  sVar9 = *(short *)(param_3 + 0x1a);
  local_24 = param_4[0x13];
  pfVar11 = *(float **)(param_3 + 0xc);
  local_30 = param_1;
  local_2c = param_2;
  local_20 = (uint)*(ushort *)(param_4 + 0x18);
  local_1c = (uint)*(ushort *)((int)param_4 + 0x62);
  local_28 = param_5;
  local_18 = (uint)*(ushort *)(param_4 + 0x17);
  local_10 = param_8;
  local_14 = param_6;
  pfVar5 = pfVar11 + 0xb;
  local_12 = param_7;
  local_4 = param_11;
  iVar4 = *param_4;
  local_c = param_9;
  pfVar10 = pfVar11 + 0x16;
  local_8 = param_10;
  local_44 = pfVar5;
  local_3c = pfVar11;
  iVar3 = (**(code **)(iVar4 + 0x28))();
  fStack_40 = (float)iVar3;
  iVar4 = (**(code **)(iVar4 + 0x2c))();
  fVar1 = (float)iVar4;
  if (pfVar11[7] <= 0.0) {
    if (pfVar11[7] < 0.0) {
      fVar2 = pfVar11[7] - -0.0001;
      goto LAB_00567f15;
    }
  }
  else {
    fVar2 = pfVar11[7] - 0.0001;
LAB_00567f15:
    pfVar11[7] = fVar2;
  }
  if (pfVar11[8] <= 0.0) {
    if (pfVar11[8] < 0.0) {
      fVar2 = pfVar11[8] - -0.0001;
      goto LAB_00567f49;
    }
  }
  else {
    fVar2 = pfVar11[8] - 0.0001;
LAB_00567f49:
    pfVar11[8] = fVar2;
  }
  if (pfVar11[0x12] <= 0.0) {
    if (pfVar11[0x12] < 0.0) {
      fVar2 = pfVar11[0x12] - -0.0001;
      goto LAB_00567f7d;
    }
  }
  else {
    fVar2 = pfVar11[0x12] - 0.0001;
LAB_00567f7d:
    pfVar11[0x12] = fVar2;
  }
  if (pfVar11[0x13] <= 0.0) {
    if (0.0 <= pfVar11[0x13]) goto LAB_00567fb4;
    fVar2 = pfVar11[0x13] - -0.0001;
  }
  else {
    fVar2 = pfVar11[0x13] - 0.0001;
  }
  pfVar11[0x13] = fVar2;
LAB_00567fb4:
  pfVar11[7] = fStack_40 * pfVar11[7] * pfVar11[9];
  pfVar11[8] = fVar1 * pfVar11[8] * pfVar11[9];
  pfVar11[0x12] = fStack_40 * pfVar11[0x12] * pfVar11[0x14];
  pfVar11[0x13] = fVar1 * pfVar11[0x13] * pfVar11[0x14];
  if (sVar9 != 2) {
    iStack_98 = (short)(sVar9 + -3) + 1;
    do {
      if (pfVar10[7] <= 0.0) {
        if (pfVar10[7] < 0.0) {
          fVar2 = pfVar10[7] - -0.0001;
          goto LAB_00568052;
        }
      }
      else {
        fVar2 = pfVar10[7] - 0.0001;
LAB_00568052:
        pfVar10[7] = fVar2;
      }
      pfVar6 = pfVar10 + 8;
      if (pfVar10[8] <= 0.0) {
        if (*pfVar6 < 0.0) {
          fVar2 = *pfVar6 - -0.0001;
          goto LAB_00568087;
        }
      }
      else {
        fVar2 = *pfVar6 - 0.0001;
LAB_00568087:
        *pfVar6 = fVar2;
      }
      pfVar10[7] = fStack_40 * pfVar10[7] * pfVar10[9];
      *pfVar6 = fVar1 * *pfVar6 * pfVar10[9];
      pfStack_38 = pfVar10 + 0xb;
      local_44 = local_44 + 0xb;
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
      local_9c = pfVar6;
      if (pfStack_90[1] < pfVar6[1]) {
        local_9c = pfStack_90;
        pfStack_90 = pfVar6;
      }
      FUN_004c12d0(&sStack_8c,pfVar11,pfStack_90);
      lVar13 = __ftol();
      iStack_6c = (int)lVar13;
      lVar13 = __ftol();
      iStack_74 = (int)lVar13;
      lVar13 = __ftol();
      iStack_70 = (int)lVar13;
      iVar4 = (int)sStack_8a - (int)sStack_8c;
      if (iVar4 != 0) {
        uVar14 = __ftol();
        iStack_80 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_7c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_78 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
      }
      FUN_004c12d0(&sStack_68,pfVar11,local_9c);
      lVar13 = __ftol();
      iStack_48 = (int)lVar13;
      lVar13 = __ftol();
      iStack_50 = (int)lVar13;
      lVar13 = __ftol();
      iStack_4c = (int)lVar13;
      iVar4 = (int)sStack_66 - (int)sStack_68;
      if (iVar4 != 0) {
        uVar14 = __ftol();
        iStack_5c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_58 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
        uVar14 = __ftol();
        iStack_54 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)iVar4);
      }
      lVar13 = __ftol();
      lVar15 = __ftol();
      if ((short)lVar15 == (short)lVar13) {
        if (*local_9c <= *pfStack_90) goto LAB_00568293;
        psVar12 = &sStack_8c;
        psVar7 = &sStack_68;
      }
      else if (*local_9c <= (local_9c[1] - pfVar11[1]) * fStack_84 + *pfVar11) {
LAB_00568293:
        psVar12 = &sStack_68;
        psVar7 = &sStack_8c;
      }
      else {
        psVar12 = &sStack_8c;
        psVar7 = &sStack_68;
      }
      lVar13 = __ftol();
      sVar8 = sStack_66;
      iStack_34 = (short)lVar13 * local_2c + local_30;
      for (sVar9 = sStack_8c; sVar9 < sVar8; sVar9 = sVar9 + 1) {
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_00568450(&iStack_34,(int)psVar12,(uint)psVar7);
        }
        iStack_34 = iStack_34 + local_2c;
        iStack_74 = iStack_74 + iStack_80;
        fVar2 = fStack_84 + uStack_88;
        iStack_70 = iStack_70 + iStack_7c;
        iStack_6c = iStack_6c + iStack_78;
        uStack_88._0_2_ = SUB42(fVar2,0);
        uStack_88._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_50 = iStack_50 + iStack_5c;
        uStack_64 = fStack_60 + uStack_64;
        iStack_4c = iStack_4c + iStack_58;
        iStack_48 = iStack_48 + iStack_54;
        uStack_88 = fVar2;
      }
      FUN_004c6910(&sStack_68,local_9c,pfStack_90);
      sVar8 = sStack_8a + -1;
      pfVar5 = local_44;
      pfVar11 = local_3c;
      pfVar10 = pfStack_38;
      for (; local_44 = pfVar5, local_3c = pfVar11, sVar9 <= sVar8; sVar9 = sVar9 + 1) {
        pfStack_38 = pfVar10;
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_00568450(&iStack_34,(int)psVar12,(uint)psVar7);
        }
        iStack_34 = iStack_34 + local_2c;
        iStack_74 = iStack_74 + iStack_80;
        fVar2 = fStack_84 + uStack_88;
        iStack_70 = iStack_70 + iStack_7c;
        iStack_6c = iStack_6c + iStack_78;
        uStack_88._0_2_ = SUB42(fVar2,0);
        uStack_88._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_50 = iStack_50 + iStack_5c;
        uStack_64 = fStack_60 + uStack_64;
        iStack_4c = iStack_4c + iStack_58;
        iStack_48 = iStack_48 + iStack_54;
        pfVar5 = local_44;
        pfVar11 = local_3c;
        pfVar10 = pfStack_38;
        uStack_88 = fVar2;
      }
      iStack_98 = iStack_98 + -1;
    } while (iStack_98 != 0);
  }
  return;
}


