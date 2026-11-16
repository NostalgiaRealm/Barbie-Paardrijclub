
/* ==== FUN_0067f210 @ 0067f210 ==== 
 * signature: undefined __cdecl FUN_0067f210(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6, undefined2 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10)
 * body: 0067f210-0067f87e
 */

void __cdecl
FUN_0067f210(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
            undefined2 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  ushort uVar10;
  float *pfVar11;
  short sVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  ushort *local_b4;
  ushort *puStack_b0;
  int iStack_ac;
  float *pfStack_a4;
  float *local_a0;
  ushort uStack_98;
  ushort uStack_96;
  undefined4 uStack_94;
  float fStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int local_68;
  int local_64;
  int local_60;
  int iStack_5c;
  int local_58;
  undefined2 local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float *pfStack_34;
  float *local_30;
  ushort uStack_2c;
  ushort uStack_2a;
  float fStack_24;
  int iStack_8;
  int iStack_4;
  
  sVar12 = *(short *)(param_3 + 0x1a);
  pfVar9 = *(float **)(param_3 + 0xc);
  local_68 = param_1;
  local_64 = param_2;
  local_50 = param_4[0x13];
  local_60 = param_5;
  local_58 = param_6;
  local_4c = (uint)*(ushort *)(param_4 + 0x18);
  local_48 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_44 = (uint)*(ushort *)(param_4 + 0x17);
  local_54 = param_7;
  local_40 = param_8;
  iVar7 = *param_4;
  local_3c = param_9;
  pfStack_a4 = pfVar9 + 0x16;
  local_38 = param_10;
  local_30 = pfVar9;
  iVar6 = (**(code **)(iVar7 + 0x28))();
  fVar1 = (float)iVar6;
  iVar7 = (**(code **)(iVar7 + 0x2c))();
  fVar2 = (float)iVar7;
  if (pfVar9[7] <= 0.0) {
    if (pfVar9[7] < 0.0) {
      fVar3 = pfVar9[7] - -0.0001;
      goto LAB_0067f330;
    }
  }
  else {
    fVar3 = pfVar9[7] - 0.0001;
LAB_0067f330:
    pfVar9[7] = fVar3;
  }
  if (pfVar9[8] <= 0.0) {
    if (pfVar9[8] < 0.0) {
      fVar3 = pfVar9[8] - -0.0001;
      goto LAB_0067f364;
    }
  }
  else {
    fVar3 = pfVar9[8] - 0.0001;
LAB_0067f364:
    pfVar9[8] = fVar3;
  }
  if (pfVar9[0x12] <= 0.0) {
    if (pfVar9[0x12] < 0.0) {
      fVar3 = pfVar9[0x12] - -0.0001;
      goto LAB_0067f398;
    }
  }
  else {
    fVar3 = pfVar9[0x12] - 0.0001;
LAB_0067f398:
    pfVar9[0x12] = fVar3;
  }
  if (pfVar9[0x13] <= 0.0) {
    if (0.0 <= pfVar9[0x13]) goto LAB_0067f3cf;
    fVar3 = pfVar9[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar9[0x13] - 0.0001;
  }
  pfVar9[0x13] = fVar3;
LAB_0067f3cf:
  pfVar9[7] = fVar1 * pfVar9[7] * pfVar9[9];
  pfVar9[8] = fVar2 * pfVar9[8] * pfVar9[9];
  pfVar9[0x12] = fVar1 * pfVar9[0x12] * pfVar9[0x14];
  pfVar9[0x13] = fVar2 * pfVar9[0x13] * pfVar9[0x14];
  if (sVar12 != 2) {
    iStack_ac = (short)(sVar12 + -3) + 1;
    pfVar11 = pfVar9;
    do {
      local_a0 = pfVar11 + 0xb;
      if (pfStack_a4[7] <= 0.0) {
        if (pfStack_a4[7] < 0.0) {
          fVar3 = pfStack_a4[7] - -0.0001;
          goto LAB_0067f473;
        }
      }
      else {
        fVar3 = pfStack_a4[7] - 0.0001;
LAB_0067f473:
        pfStack_a4[7] = fVar3;
      }
      pfVar8 = pfStack_a4 + 8;
      if (pfStack_a4[8] <= 0.0) {
        if (*pfVar8 < 0.0) {
          fVar3 = *pfVar8 - -0.0001;
          goto LAB_0067f4a8;
        }
      }
      else {
        fVar3 = *pfVar8 - 0.0001;
LAB_0067f4a8:
        *pfVar8 = fVar3;
      }
      pfStack_a4[7] = fVar1 * pfStack_a4[7] * pfStack_a4[9];
      *pfVar8 = fVar2 * *pfVar8 * pfStack_a4[9];
      pfStack_34 = pfStack_a4 + 0xb;
      pfVar8 = local_a0;
      if (pfVar11[0xc] < pfVar9[1]) {
        pfVar8 = pfVar9;
        pfVar9 = local_a0;
      }
      pfVar11 = pfVar9;
      if (pfStack_a4[1] < pfVar9[1]) {
        pfVar11 = pfStack_a4;
        pfStack_a4 = pfVar9;
      }
      pfVar9 = pfVar8;
      if (pfStack_a4[1] < pfVar8[1]) {
        pfVar9 = pfStack_a4;
        pfStack_a4 = pfVar8;
      }
      FUN_004c6910(&uStack_2c,pfVar11,pfStack_a4);
      lVar13 = __ftol();
      uVar10 = uStack_2a;
      iStack_8 = (int)lVar13;
      if (uStack_2a != uStack_2c) {
        uVar14 = __ftol();
        iStack_4 = (int)((longlong)
                         ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                        (longlong)((int)(short)uVar10 - (int)(short)uStack_2c));
      }
      FUN_004c6910(&uStack_98,pfVar11,pfVar9);
      lVar13 = __ftol();
      uVar4 = uStack_96;
      uVar10 = uStack_98;
      iStack_74 = (int)lVar13;
      if (uStack_96 != uStack_98) {
        uVar14 = __ftol();
        iStack_70 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)((int)(short)uVar4 - (int)(short)uVar10));
      }
      lVar13 = __ftol();
      lVar15 = __ftol();
      if ((short)lVar15 == (short)lVar13) {
        if (*pfVar9 <= *pfStack_a4) {
          puStack_b0 = &uStack_98;
          local_b4 = &uStack_2c;
        }
        else {
          puStack_b0 = &uStack_2c;
          local_b4 = &uStack_98;
        }
      }
      else if (*pfVar9 <= (pfVar9[1] - pfVar11[1]) * fStack_24 + *pfVar11) {
        puStack_b0 = &uStack_98;
        local_b4 = &uStack_2c;
      }
      else {
        puStack_b0 = &uStack_2c;
        local_b4 = &uStack_98;
      }
      lVar13 = __ftol();
      iStack_6c = local_64 * (short)lVar13 + local_68;
      iStack_5c = local_58 * (short)lVar13 + local_60;
      for (uVar10 = uStack_2c; (short)uVar10 < (short)uVar4; uVar10 = uVar10 + 1) {
        if (*(float *)(puStack_b0 + 2) < *(float *)(local_b4 + 2)) {
          FUN_0067f880(&iStack_6c,puStack_b0,(int)local_b4);
        }
        iStack_6c = iStack_6c + local_64;
        iStack_5c = iStack_5c + local_58;
        FUN_004c69f0((int)&uStack_2c);
        iStack_8 = iStack_8 + iStack_4;
        iStack_80 = iStack_80 + iStack_8c;
        fVar3 = uStack_94 + fStack_90;
        iStack_7c = iStack_7c + iStack_88;
        iStack_78 = iStack_78 + iStack_84;
        uStack_94._0_2_ = SUB42(fVar3,0);
        uStack_94._2_2_ = (undefined2)((uint)fVar3 >> 0x10);
        iStack_74 = iStack_74 + iStack_70;
        uStack_94 = fVar3;
      }
      FUN_004c6910(&uStack_98,pfVar9,pfStack_a4);
      lVar13 = __ftol();
      uVar5 = uStack_96;
      uVar4 = uStack_98;
      iStack_74 = (int)lVar13;
      if (uStack_96 != uStack_98) {
        uVar14 = __ftol();
        iStack_70 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) /
                         (longlong)((int)(short)uVar5 - (int)(short)uVar4));
      }
      sVar12 = uStack_2a - 1;
      pfStack_a4 = pfStack_34;
      pfVar9 = local_30;
      for (; local_30 = pfVar9, (short)uVar10 <= sVar12; uVar10 = uVar10 + 1) {
        pfStack_34 = pfStack_a4;
        if (*(float *)(puStack_b0 + 2) < *(float *)(local_b4 + 2)) {
          FUN_0067f880(&iStack_6c,puStack_b0,(int)local_b4);
        }
        iStack_6c = iStack_6c + local_64;
        iStack_5c = iStack_5c + local_58;
        FUN_004c69f0((int)&uStack_2c);
        iStack_8 = iStack_8 + iStack_4;
        iStack_7c = iStack_7c + iStack_88;
        iStack_80 = iStack_80 + iStack_8c;
        iStack_74 = iStack_74 + iStack_70;
        uStack_94 = uStack_94 + fStack_90;
        iStack_78 = iStack_78 + iStack_84;
        pfStack_a4 = pfStack_34;
        pfVar9 = local_30;
      }
      iStack_ac = iStack_ac + -1;
      pfVar11 = local_a0;
    } while (iStack_ac != 0);
  }
  return;
}


