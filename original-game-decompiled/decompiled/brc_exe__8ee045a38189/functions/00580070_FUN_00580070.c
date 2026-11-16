
/* ==== FUN_00580070 @ 00580070 ==== 
 * signature: undefined __cdecl FUN_00580070(int param_1, int param_2, int param_3, int * param_4, undefined1 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined4 param_9)
 * body: 00580070-005806cf
 */

void __cdecl
FUN_00580070(int param_1,int param_2,int param_3,int *param_4,undefined1 param_5,undefined2 param_6,
            undefined2 param_7,undefined2 param_8,undefined4 param_9)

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
  float *pfStack_88;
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
  float *local_3c;
  float fStack_38;
  float *local_34;
  float *pfStack_30;
  int iStack_2c;
  int local_28;
  int local_24;
  undefined1 local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_4;
  
  sVar9 = *(short *)(param_3 + 0x1a);
  local_1c = param_4[0x13];
  pfVar11 = *(float **)(param_3 + 0xc);
  local_24 = param_2;
  local_28 = param_1;
  local_18 = (uint)*(ushort *)(param_4 + 0x18);
  local_14 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_20 = param_5;
  local_10 = (uint)*(ushort *)(param_4 + 0x17);
  local_c = param_6;
  pfVar5 = pfVar11 + 0xb;
  local_8 = param_8;
  iVar4 = *param_4;
  local_4 = param_9;
  pfVar10 = pfVar11 + 0x16;
  local_a = param_7;
  local_3c = pfVar5;
  local_34 = pfVar11;
  iVar3 = (**(code **)(iVar4 + 0x28))();
  fStack_38 = (float)iVar3;
  iVar4 = (**(code **)(iVar4 + 0x2c))();
  fVar1 = (float)iVar4;
  if (pfVar11[7] <= 0.0) {
    if (pfVar11[7] < 0.0) {
      fVar2 = pfVar11[7] - -0.0001;
      goto LAB_00580199;
    }
  }
  else {
    fVar2 = pfVar11[7] - 0.0001;
LAB_00580199:
    pfVar11[7] = fVar2;
  }
  if (pfVar11[8] <= 0.0) {
    if (pfVar11[8] < 0.0) {
      fVar2 = pfVar11[8] - -0.0001;
      goto LAB_005801cd;
    }
  }
  else {
    fVar2 = pfVar11[8] - 0.0001;
LAB_005801cd:
    pfVar11[8] = fVar2;
  }
  if (pfVar11[0x12] <= 0.0) {
    if (pfVar11[0x12] < 0.0) {
      fVar2 = pfVar11[0x12] - -0.0001;
      goto LAB_00580201;
    }
  }
  else {
    fVar2 = pfVar11[0x12] - 0.0001;
LAB_00580201:
    pfVar11[0x12] = fVar2;
  }
  if (pfVar11[0x13] <= 0.0) {
    if (0.0 <= pfVar11[0x13]) goto LAB_00580238;
    fVar2 = pfVar11[0x13] - -0.0001;
  }
  else {
    fVar2 = pfVar11[0x13] - 0.0001;
  }
  pfVar11[0x13] = fVar2;
LAB_00580238:
  pfVar11[7] = fStack_38 * pfVar11[7] * pfVar11[9];
  pfVar11[8] = fVar1 * pfVar11[8] * pfVar11[9];
  pfVar11[0x12] = fStack_38 * pfVar11[0x12] * pfVar11[0x14];
  pfVar11[0x13] = fVar1 * pfVar11[0x13] * pfVar11[0x14];
  if (sVar9 != 2) {
    iStack_90 = (short)(sVar9 + -3) + 1;
    do {
      if (pfVar10[7] <= 0.0) {
        if (pfVar10[7] < 0.0) {
          fVar2 = pfVar10[7] - -0.0001;
          goto LAB_005802d6;
        }
      }
      else {
        fVar2 = pfVar10[7] - 0.0001;
LAB_005802d6:
        pfVar10[7] = fVar2;
      }
      pfVar6 = pfVar10 + 8;
      if (pfVar10[8] <= 0.0) {
        if (*pfVar6 < 0.0) {
          fVar2 = *pfVar6 - -0.0001;
          goto LAB_0058030b;
        }
      }
      else {
        fVar2 = *pfVar6 - 0.0001;
LAB_0058030b:
        *pfVar6 = fVar2;
      }
      pfVar10[7] = fStack_38 * pfVar10[7] * pfVar10[9];
      *pfVar6 = fVar1 * *pfVar6 * pfVar10[9];
      pfStack_30 = pfVar10 + 0xb;
      local_3c = local_3c + 0xb;
      pfVar6 = pfVar5;
      if (pfVar5[1] < pfVar11[1]) {
        pfVar6 = pfVar11;
        pfVar11 = pfVar5;
      }
      pfStack_88 = pfVar10;
      if (pfVar10[1] < pfVar11[1]) {
        pfStack_88 = pfVar11;
        pfVar11 = pfVar10;
      }
      local_94 = pfVar6;
      if (pfStack_88[1] < pfVar6[1]) {
        local_94 = pfStack_88;
        pfStack_88 = pfVar6;
      }
      FUN_004c12d0(&sStack_84,pfVar11,pfStack_88);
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
        if (*local_94 <= *pfStack_88) goto LAB_00580517;
        psVar12 = &sStack_84;
        psVar7 = &sStack_60;
      }
      else if (*local_94 <= (local_94[1] - pfVar11[1]) * fStack_7c + *pfVar11) {
LAB_00580517:
        psVar12 = &sStack_60;
        psVar7 = &sStack_84;
      }
      else {
        psVar12 = &sStack_84;
        psVar7 = &sStack_60;
      }
      lVar13 = __ftol();
      sVar8 = sStack_5e;
      iStack_2c = (short)lVar13 * local_24 + local_28;
      for (sVar9 = sStack_84; sVar9 < sVar8; sVar9 = sVar9 + 1) {
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_005806d0(&iStack_2c,(int)psVar12,(uint)psVar7);
        }
        iStack_2c = iStack_2c + local_24;
        iStack_6c = iStack_6c + iStack_78;
        fVar2 = uStack_80 + fStack_7c;
        iStack_68 = iStack_68 + iStack_74;
        iStack_64 = iStack_64 + iStack_70;
        uStack_80._0_2_ = SUB42(fVar2,0);
        uStack_80._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_48 = iStack_48 + iStack_54;
        uStack_5c = uStack_5c + fStack_58;
        iStack_44 = iStack_44 + iStack_50;
        iStack_40 = iStack_40 + iStack_4c;
        uStack_80 = fVar2;
      }
      FUN_004c6910(&sStack_60,local_94,pfStack_88);
      sVar8 = sStack_82 + -1;
      pfVar5 = local_3c;
      pfVar11 = local_34;
      pfVar10 = pfStack_30;
      for (; local_3c = pfVar5, local_34 = pfVar11, sVar9 <= sVar8; sVar9 = sVar9 + 1) {
        pfStack_30 = pfVar10;
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_005806d0(&iStack_2c,(int)psVar12,(uint)psVar7);
        }
        iStack_2c = iStack_2c + local_24;
        iStack_6c = iStack_6c + iStack_78;
        fVar2 = uStack_80 + fStack_7c;
        iStack_68 = iStack_68 + iStack_74;
        iStack_64 = iStack_64 + iStack_70;
        uStack_80._0_2_ = SUB42(fVar2,0);
        uStack_80._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
        iStack_48 = iStack_48 + iStack_54;
        uStack_5c = uStack_5c + fStack_58;
        iStack_44 = iStack_44 + iStack_50;
        iStack_40 = iStack_40 + iStack_4c;
        pfVar5 = local_3c;
        pfVar11 = local_34;
        pfVar10 = pfStack_30;
        uStack_80 = fVar2;
      }
      iStack_90 = iStack_90 + -1;
    } while (iStack_90 != 0);
  }
  return;
}


