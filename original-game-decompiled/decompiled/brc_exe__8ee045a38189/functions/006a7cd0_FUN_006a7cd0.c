
/* ==== FUN_006a7cd0 @ 006a7cd0 ==== 
 * signature: undefined __cdecl FUN_006a7cd0(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6, undefined2 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11)
 * body: 006a7cd0-006a837f
 */

void __cdecl
FUN_006a7cd0(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
            undefined2 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11)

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
  short *local_118;
  short *psStack_114;
  int iStack_110;
  float *pfStack_108;
  float *local_104;
  int iStack_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int iStack_ec;
  int local_e8;
  undefined2 local_e4;
  int local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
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
  local_f8 = param_1;
  local_e8 = param_6;
  local_f4 = param_2;
  local_e0 = param_4[0x13];
  local_d8 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_f0 = param_5;
  local_dc = (uint)*(ushort *)(param_4 + 0x18);
  local_d4 = (uint)*(ushort *)(param_4 + 0x17);
  local_d0 = param_8;
  local_e4 = param_7;
  local_c4 = param_11;
  iVar6 = *param_4;
  local_cc = param_9;
  pfStack_108 = pfVar8 + 0x16;
  local_c8 = param_10;
  local_bc = pfVar8;
  iVar5 = (**(code **)(iVar6 + 0x28))();
  fVar1 = (float)iVar5;
  iVar6 = (**(code **)(iVar6 + 0x2c))();
  fVar2 = (float)iVar6;
  if (pfVar8[7] <= 0.0) {
    if (pfVar8[7] < 0.0) {
      fVar3 = pfVar8[7] - -0.0001;
      goto LAB_006a7dec;
    }
  }
  else {
    fVar3 = pfVar8[7] - 0.0001;
LAB_006a7dec:
    pfVar8[7] = fVar3;
  }
  if (pfVar8[8] <= 0.0) {
    if (pfVar8[8] < 0.0) {
      fVar3 = pfVar8[8] - -0.0001;
      goto LAB_006a7e20;
    }
  }
  else {
    fVar3 = pfVar8[8] - 0.0001;
LAB_006a7e20:
    pfVar8[8] = fVar3;
  }
  if (pfVar8[0x12] <= 0.0) {
    if (pfVar8[0x12] < 0.0) {
      fVar3 = pfVar8[0x12] - -0.0001;
      goto LAB_006a7e54;
    }
  }
  else {
    fVar3 = pfVar8[0x12] - 0.0001;
LAB_006a7e54:
    pfVar8[0x12] = fVar3;
  }
  if (pfVar8[0x13] <= 0.0) {
    if (0.0 <= pfVar8[0x13]) goto LAB_006a7e8b;
    fVar3 = pfVar8[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar8[0x13] - 0.0001;
  }
  pfVar8[0x13] = fVar3;
LAB_006a7e8b:
  pfVar8[7] = fVar1 * pfVar8[7] * pfVar8[9];
  pfVar8[8] = fVar2 * pfVar8[8] * pfVar8[9];
  pfVar8[0x12] = fVar1 * pfVar8[0x12] * pfVar8[0x14];
  pfVar8[0x13] = fVar2 * pfVar8[0x13] * pfVar8[0x14];
  if (sVar9 != 2) {
    iStack_110 = (short)(sVar9 + -3) + 1;
    pfVar10 = pfVar8;
    do {
      local_104 = pfVar10 + 0xb;
      if (pfStack_108[7] <= 0.0) {
        if (pfStack_108[7] < 0.0) {
          fVar3 = pfStack_108[7] - -0.0001;
          goto LAB_006a7f29;
        }
      }
      else {
        fVar3 = pfStack_108[7] - 0.0001;
LAB_006a7f29:
        pfStack_108[7] = fVar3;
      }
      pfVar7 = pfStack_108 + 8;
      if (pfStack_108[8] <= 0.0) {
        if (*pfVar7 < 0.0) {
          fVar3 = *pfVar7 - -0.0001;
          goto LAB_006a7f5e;
        }
      }
      else {
        fVar3 = *pfVar7 - 0.0001;
LAB_006a7f5e:
        *pfVar7 = fVar3;
      }
      pfStack_108[7] = fVar1 * pfStack_108[7] * pfStack_108[9];
      *pfVar7 = fVar2 * *pfVar7 * pfStack_108[9];
      pfStack_c0 = pfStack_108 + 0xb;
      pfVar7 = local_104;
      if (pfVar10[0xc] < pfVar8[1]) {
        pfVar7 = pfVar8;
        pfVar8 = local_104;
      }
      pfVar10 = pfVar8;
      if (pfStack_108[1] < pfVar8[1]) {
        pfVar10 = pfStack_108;
        pfStack_108 = pfVar8;
      }
      pfVar8 = pfVar7;
      if (pfStack_108[1] < pfVar7[1]) {
        pfVar8 = pfStack_108;
        pfStack_108 = pfVar7;
      }
      FUN_004cb850(&sStack_5c,pfVar10,pfStack_108);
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
        if (*pfVar8 <= *pfStack_108) {
          psStack_114 = &sStack_b8;
          local_118 = &sStack_5c;
        }
        else {
          psStack_114 = &sStack_5c;
          local_118 = &sStack_b8;
        }
      }
      else if (*pfVar8 <= (pfVar8[1] - pfVar10[1]) * fStack_54 + *pfVar10) {
        psStack_114 = &sStack_b8;
        local_118 = &sStack_5c;
      }
      else {
        psStack_114 = &sStack_5c;
        local_118 = &sStack_b8;
      }
      lVar12 = __ftol();
      iStack_fc = local_f4 * (short)lVar12 + local_f8;
      iStack_ec = local_e8 * (short)lVar12 + local_f0;
      for (sVar9 = sStack_5c; sVar9 < sVar11; sVar9 = sVar9 + 1) {
        if (*(float *)(psStack_114 + 2) < *(float *)(local_118 + 2)) {
          FUN_006a8380(&iStack_fc,(int)psStack_114,(int)local_118);
        }
        iStack_fc = iStack_fc + local_f4;
        iStack_ec = iStack_ec + local_e8;
        FUN_004cbb50((int)&sStack_5c);
        iStack_8 = iStack_8 + iStack_4;
        FUN_004cbb50((int)&sStack_b8);
        iStack_64 = iStack_64 + iStack_60;
      }
      FUN_004cb850(&sStack_b8,pfVar8,pfStack_108);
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
      pfStack_108 = pfStack_c0;
      pfVar8 = local_bc;
      for (; local_bc = pfVar8, sVar9 <= sVar11; sVar9 = sVar9 + 1) {
        pfStack_c0 = pfStack_108;
        if (*(float *)(psStack_114 + 2) < *(float *)(local_118 + 2)) {
          FUN_006a8380(&iStack_fc,(int)psStack_114,(int)local_118);
        }
        iStack_fc = iStack_fc + local_f4;
        iStack_ec = iStack_ec + local_e8;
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
        pfStack_108 = pfStack_c0;
        pfVar8 = local_bc;
      }
      iStack_110 = iStack_110 + -1;
      pfVar10 = local_104;
    } while (iStack_110 != 0);
  }
  return;
}


