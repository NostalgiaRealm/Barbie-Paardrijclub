
/* ==== FUN_00721970 @ 00721970 ==== 
 * signature: undefined __cdecl FUN_00721970(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10)
 * body: 00721970-0072201a
 */

void __cdecl
FUN_00721970(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
            undefined2 param_7,undefined2 param_8,undefined2 param_9,undefined2 param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  short sVar9;
  float *pfVar10;
  short sVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  short *local_10c;
  short *psStack_108;
  int iStack_104;
  float *pfStack_fc;
  float *local_f8;
  int iStack_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int iStack_e0;
  int local_dc;
  int local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  undefined2 local_c8;
  undefined2 local_c6;
  undefined2 local_c4;
  undefined2 local_c2;
  float *pfStack_c0;
  float *local_bc;
  short sStack_b8;
  short sStack_b6;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  short sStack_5c;
  short sStack_5a;
  float fStack_54;
  int iStack_8;
  int iStack_4;
  
  sVar9 = *(short *)(param_3 + 0x1a);
  pfVar8 = *(float **)(param_3 + 0xc);
  local_ec = param_1;
  local_e8 = param_2;
  local_d8 = param_4[0x13];
  local_e4 = param_5;
  local_dc = param_6;
  local_d4 = (uint)*(ushort *)(param_4 + 0x18);
  local_d0 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_cc = (uint)*(ushort *)(param_4 + 0x17);
  local_c8 = param_7;
  local_c6 = param_8;
  iVar6 = *param_4;
  local_c4 = param_9;
  pfStack_fc = pfVar8 + 0x16;
  local_c2 = param_10;
  local_bc = pfVar8;
  iVar5 = (**(code **)(iVar6 + 0x28))();
  fVar1 = (float)iVar5;
  iVar6 = (**(code **)(iVar6 + 0x2c))();
  fVar2 = (float)iVar6;
  if (pfVar8[7] <= 0.0) {
    if (pfVar8[7] < 0.0) {
      fVar3 = pfVar8[7] - -0.0001;
      goto LAB_00721a87;
    }
  }
  else {
    fVar3 = pfVar8[7] - 0.0001;
LAB_00721a87:
    pfVar8[7] = fVar3;
  }
  if (pfVar8[8] <= 0.0) {
    if (pfVar8[8] < 0.0) {
      fVar3 = pfVar8[8] - -0.0001;
      goto LAB_00721abb;
    }
  }
  else {
    fVar3 = pfVar8[8] - 0.0001;
LAB_00721abb:
    pfVar8[8] = fVar3;
  }
  if (pfVar8[0x12] <= 0.0) {
    if (pfVar8[0x12] < 0.0) {
      fVar3 = pfVar8[0x12] - -0.0001;
      goto LAB_00721aef;
    }
  }
  else {
    fVar3 = pfVar8[0x12] - 0.0001;
LAB_00721aef:
    pfVar8[0x12] = fVar3;
  }
  if (pfVar8[0x13] <= 0.0) {
    if (0.0 <= pfVar8[0x13]) goto LAB_00721b26;
    fVar3 = pfVar8[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar8[0x13] - 0.0001;
  }
  pfVar8[0x13] = fVar3;
LAB_00721b26:
  pfVar8[7] = fVar1 * pfVar8[7] * pfVar8[9];
  pfVar8[8] = fVar2 * pfVar8[8] * pfVar8[9];
  pfVar8[0x12] = fVar1 * pfVar8[0x12] * pfVar8[0x14];
  pfVar8[0x13] = fVar2 * pfVar8[0x13] * pfVar8[0x14];
  if (sVar9 != 2) {
    iStack_104 = (short)(sVar9 + -3) + 1;
    pfVar10 = pfVar8;
    do {
      local_f8 = pfVar10 + 0xb;
      if (pfStack_fc[7] <= 0.0) {
        if (pfStack_fc[7] < 0.0) {
          fVar3 = pfStack_fc[7] - -0.0001;
          goto LAB_00721bc4;
        }
      }
      else {
        fVar3 = pfStack_fc[7] - 0.0001;
LAB_00721bc4:
        pfStack_fc[7] = fVar3;
      }
      pfVar7 = pfStack_fc + 8;
      if (pfStack_fc[8] <= 0.0) {
        if (*pfVar7 < 0.0) {
          fVar3 = *pfVar7 - -0.0001;
          goto LAB_00721bf9;
        }
      }
      else {
        fVar3 = *pfVar7 - 0.0001;
LAB_00721bf9:
        *pfVar7 = fVar3;
      }
      pfStack_fc[7] = fVar1 * pfStack_fc[7] * pfStack_fc[9];
      *pfVar7 = fVar2 * *pfVar7 * pfStack_fc[9];
      pfStack_c0 = pfStack_fc + 0xb;
      pfVar7 = local_f8;
      if (pfVar10[0xc] < pfVar8[1]) {
        pfVar7 = pfVar8;
        pfVar8 = local_f8;
      }
      pfVar10 = pfVar8;
      if (pfStack_fc[1] < pfVar8[1]) {
        pfVar10 = pfStack_fc;
        pfStack_fc = pfVar8;
      }
      pfVar8 = pfVar7;
      if (pfStack_fc[1] < pfVar7[1]) {
        pfVar8 = pfStack_fc;
        pfStack_fc = pfVar7;
      }
      FUN_004cb850(&sStack_5c,pfVar10,pfStack_fc);
      lVar12 = __ftol();
      sVar9 = sStack_5a;
      iStack_8 = (int)lVar12;
      if (sStack_5a != sStack_5c) {
        uVar13 = __ftol();
        iStack_4 = (int)((longlong)
                         ((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff) /
                        (longlong)((int)sVar9 - (int)sStack_5c));
      }
      FUN_004cb850(&sStack_b8,pfVar10,pfVar8);
      lVar12 = __ftol();
      sVar11 = sStack_b6;
      sVar9 = sStack_b8;
      iStack_64 = (int)lVar12;
      if (sStack_b6 != sStack_b8) {
        uVar13 = __ftol();
        iStack_60 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff) /
                         (longlong)((int)sVar11 - (int)sVar9));
      }
      lVar12 = __ftol();
      lVar14 = __ftol();
      if ((short)lVar14 == (short)lVar12) {
        if (*pfVar8 <= *pfStack_fc) {
          psStack_108 = &sStack_b8;
          local_10c = &sStack_5c;
        }
        else {
          psStack_108 = &sStack_5c;
          local_10c = &sStack_b8;
        }
      }
      else if (*pfVar8 <= (pfVar8[1] - pfVar10[1]) * fStack_54 + *pfVar10) {
        psStack_108 = &sStack_b8;
        local_10c = &sStack_5c;
      }
      else {
        psStack_108 = &sStack_5c;
        local_10c = &sStack_b8;
      }
      lVar12 = __ftol();
      iStack_f0 = local_e8 * (short)lVar12 + local_ec;
      iStack_e0 = local_dc * (short)lVar12 + local_e4;
      for (sVar9 = sStack_5c; sVar9 < sVar11; sVar9 = sVar9 + 1) {
        if (*(float *)(psStack_108 + 2) < *(float *)(local_10c + 2)) {
          FUN_00722020(&iStack_f0,(int)psStack_108,(int)local_10c);
        }
        iStack_f0 = iStack_f0 + local_e8;
        iStack_e0 = iStack_e0 + local_dc;
        FUN_004cbb50((int)&sStack_5c);
        iStack_8 = iStack_8 + iStack_4;
        FUN_004cbb50((int)&sStack_b8);
        iStack_64 = iStack_64 + iStack_60;
      }
      FUN_004cb850(&sStack_b8,pfVar8,pfStack_fc);
      lVar12 = __ftol();
      sVar4 = sStack_b6;
      sVar11 = sStack_b8;
      iStack_64 = (int)lVar12;
      if (sStack_b6 != sStack_b8) {
        uVar13 = __ftol();
        iStack_60 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff) /
                         (longlong)((int)sVar4 - (int)sVar11));
      }
      sVar11 = sStack_5a + -1;
      pfStack_fc = pfStack_c0;
      pfVar8 = local_bc;
      for (; local_bc = pfVar8, sVar9 <= sVar11; sVar9 = sVar9 + 1) {
        pfStack_c0 = pfStack_fc;
        if (*(float *)(psStack_108 + 2) < *(float *)(local_10c + 2)) {
          FUN_00722020(&iStack_f0,(int)psStack_108,(int)local_10c);
        }
        iStack_f0 = iStack_f0 + local_e8;
        iStack_e0 = iStack_e0 + local_dc;
        FUN_004cbb50((int)&sStack_5c);
        iStack_8 = iStack_8 + iStack_4;
        FUN_004c69f0((int)&sStack_b8);
        iStack_94 = iStack_94 + iStack_7c;
        iStack_8c = iStack_8c + iStack_74;
        iStack_90 = iStack_90 + iStack_78;
        iStack_88 = iStack_88 + iStack_70;
        iStack_84 = iStack_84 + iStack_6c;
        iStack_80 = iStack_80 + iStack_68;
        iStack_64 = iStack_64 + iStack_60;
        pfStack_fc = pfStack_c0;
        pfVar8 = local_bc;
      }
      iStack_104 = iStack_104 + -1;
      pfVar10 = local_f8;
    } while (iStack_104 != 0);
  }
  return;
}


