
/* ==== FUN_006fd3a0 @ 006fd3a0 ==== 
 * signature: undefined __cdecl FUN_006fd3a0(int param_1, int param_2, int param_3, int * param_4, undefined2 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 006fd3a0-006fdbc8
 */

void __cdecl
FUN_006fd3a0(int param_1,int param_2,int param_3,int *param_4,undefined2 param_5,undefined4 param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  short *psVar7;
  short sVar8;
  float *pfVar9;
  short sVar10;
  float *pfVar11;
  short *psVar12;
  longlong lVar13;
  longlong lVar14;
  float *local_164;
  float *pfStack_160;
  int iStack_15c;
  float *local_14c;
  uint uStack_140;
  uint uStack_13c;
  uint uStack_138;
  uint uStack_134;
  uint uStack_130;
  uint uStack_12c;
  uint uStack_128;
  uint uStack_124;
  uint uStack_120;
  uint uStack_11c;
  uint uStack_118;
  uint uStack_114;
  uint uStack_110;
  uint uStack_10c;
  uint uStack_108;
  uint uStack_104;
  uint uStack_100;
  uint uStack_fc;
  uint uStack_f8;
  float *local_f4;
  uint uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  float *pfStack_dc;
  int iStack_d8;
  int local_d4;
  int local_d0;
  undefined2 local_cc;
  int local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  short sStack_a8;
  short sStack_a6;
  float fStack_a0;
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
  int iStack_5c;
  int iStack_58;
  short sStack_54;
  undefined4 uStack_52;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  sVar10 = *(short *)(param_3 + 0x1a);
  pfVar9 = *(float **)(param_3 + 0xc);
  local_d4 = param_1;
  local_d0 = param_2;
  local_c8 = param_4[0x13];
  local_c4 = (uint)*(ushort *)(param_4 + 0x18);
  local_c0 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_cc = param_5;
  local_bc = (uint)*(ushort *)(param_4 + 0x17);
  local_b8 = param_6;
  local_b0 = param_8;
  iVar5 = *param_4;
  local_ac = param_9;
  pfStack_160 = pfVar9 + 0x16;
  local_b4 = param_7;
  local_f4 = pfVar9;
  iVar4 = (**(code **)(iVar5 + 0x28))();
  fVar1 = (float)iVar4;
  iVar5 = (**(code **)(iVar5 + 0x2c))();
  fVar2 = (float)iVar5;
  if (pfVar9[7] <= 0.0) {
    if (pfVar9[7] < 0.0) {
      fVar3 = pfVar9[7] - -0.0001;
      goto LAB_006fd4ca;
    }
  }
  else {
    fVar3 = pfVar9[7] - 0.0001;
LAB_006fd4ca:
    pfVar9[7] = fVar3;
  }
  if (pfVar9[8] <= 0.0) {
    if (pfVar9[8] < 0.0) {
      fVar3 = pfVar9[8] - -0.0001;
      goto LAB_006fd4fe;
    }
  }
  else {
    fVar3 = pfVar9[8] - 0.0001;
LAB_006fd4fe:
    pfVar9[8] = fVar3;
  }
  if (pfVar9[0x12] <= 0.0) {
    if (pfVar9[0x12] < 0.0) {
      fVar3 = pfVar9[0x12] - -0.0001;
      goto LAB_006fd532;
    }
  }
  else {
    fVar3 = pfVar9[0x12] - 0.0001;
LAB_006fd532:
    pfVar9[0x12] = fVar3;
  }
  if (pfVar9[0x13] <= 0.0) {
    if (0.0 <= pfVar9[0x13]) goto LAB_006fd569;
    fVar3 = pfVar9[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar9[0x13] - 0.0001;
  }
  pfVar9[0x13] = fVar3;
LAB_006fd569:
  pfVar9[7] = fVar1 * pfVar9[7] * pfVar9[9];
  pfVar9[8] = fVar2 * pfVar9[8] * pfVar9[9];
  pfVar9[0x12] = fVar1 * pfVar9[0x12] * pfVar9[0x14];
  pfVar9[0x13] = fVar2 * pfVar9[0x13] * pfVar9[0x14];
  if (sVar10 != 2) {
    iStack_15c = (short)(sVar10 + -3) + 1;
    pfVar11 = pfVar9;
    do {
      local_14c = pfVar11 + 0xb;
      if (pfStack_160[7] <= 0.0) {
        if (pfStack_160[7] < 0.0) {
          fVar3 = pfStack_160[7] - -0.0001;
          goto LAB_006fd60d;
        }
      }
      else {
        fVar3 = pfStack_160[7] - 0.0001;
LAB_006fd60d:
        pfStack_160[7] = fVar3;
      }
      pfVar6 = pfStack_160 + 8;
      if (pfStack_160[8] <= 0.0) {
        if (*pfVar6 < 0.0) {
          fVar3 = *pfVar6 - -0.0001;
          goto LAB_006fd642;
        }
      }
      else {
        fVar3 = *pfVar6 - 0.0001;
LAB_006fd642:
        *pfVar6 = fVar3;
      }
      pfStack_160[7] = fVar1 * pfStack_160[7] * pfStack_160[9];
      *pfVar6 = fVar2 * *pfVar6 * pfStack_160[9];
      pfStack_dc = pfStack_160 + 0xb;
      pfVar6 = local_14c;
      if (pfVar11[0xc] < pfVar9[1]) {
        pfVar6 = pfVar9;
        pfVar9 = local_14c;
      }
      pfVar11 = pfVar9;
      if (pfStack_160[1] < pfVar9[1]) {
        pfVar11 = pfStack_160;
        pfStack_160 = pfVar9;
      }
      local_164 = pfVar6;
      if (pfStack_160[1] < pfVar6[1]) {
        local_164 = pfStack_160;
        pfStack_160 = pfVar6;
      }
      FUN_004c6910(&sStack_a8,pfVar11,pfStack_160);
      FUN_00536ee0((ushort *)(pfVar11 + 4),(ushort *)((int)pfVar11 + 0x16),(ushort *)&uStack_ec,
                   (ushort *)&uStack_13c,(ushort *)&uStack_104,(ushort *)&uStack_134,
                   (ushort *)&uStack_e0,(ushort *)&uStack_12c);
      FUN_00536ee0((ushort *)(pfStack_160 + 4),(ushort *)((int)pfStack_160 + 0x16),
                   (ushort *)&uStack_fc,(ushort *)&uStack_124,(ushort *)&uStack_e4,
                   (ushort *)&uStack_11c,(ushort *)&uStack_114,(ushort *)&uStack_10c);
      iStack_80 = uStack_13c << 0x10;
      iStack_78 = uStack_134 << 0x10;
      iStack_74 = uStack_e0 << 0x10;
      iStack_84 = uStack_ec << 0x10;
      iStack_7c = uStack_104 << 0x10;
      iStack_70 = uStack_12c << 0x10;
      iVar5 = (int)sStack_a6 - (int)sStack_a8;
      if (iVar5 != 0) {
        iStack_6c = (int)(((uStack_fc & 0xffff) - (uStack_ec & 0xffff)) * 0x10000) / iVar5;
        iStack_68 = (int)(((uStack_124 & 0xffff) - (uStack_13c & 0xffff)) * 0x10000) / iVar5;
        iStack_64 = (int)(((uStack_e4 & 0xffff) - (uStack_104 & 0xffff)) * 0x10000) / iVar5;
        iStack_60 = (int)(((uStack_11c & 0xffff) - (uStack_134 & 0xffff)) * 0x10000) / iVar5;
        iStack_5c = (int)(((uStack_114 & 0xffff) - (uStack_e0 & 0xffff)) * 0x10000) / iVar5;
        iStack_58 = (int)(((uStack_10c & 0xffff) - (uStack_12c & 0xffff)) * 0x10000) / iVar5;
      }
      FUN_004c6910(&sStack_54,pfVar11,local_164);
      FUN_00536ee0((ushort *)(pfVar11 + 4),(ushort *)((int)pfVar11 + 0x16),(ushort *)&uStack_140,
                   (ushort *)&uStack_138,(ushort *)&uStack_130,(ushort *)&uStack_128,
                   (ushort *)&uStack_120,(ushort *)&uStack_118);
      FUN_00536ee0((ushort *)(local_164 + 4),(ushort *)((int)local_164 + 0x16),(ushort *)&uStack_110
                   ,(ushort *)&uStack_108,(ushort *)&uStack_100,(ushort *)&uStack_f8,
                   (ushort *)&uStack_f0,(ushort *)&uStack_e8);
      iStack_30 = uStack_140 << 0x10;
      iStack_28 = uStack_130 << 0x10;
      iStack_20 = uStack_120 << 0x10;
      iStack_2c = uStack_138 << 0x10;
      iStack_24 = uStack_128 << 0x10;
      iStack_1c = uStack_118 << 0x10;
      iVar5 = (int)(short)uStack_52 - (int)sStack_54;
      if (iVar5 != 0) {
        iStack_18 = (int)(((uStack_110 & 0xffff) - (uStack_140 & 0xffff)) * 0x10000) / iVar5;
        iStack_14 = (int)(((uStack_108 & 0xffff) - (uStack_138 & 0xffff)) * 0x10000) / iVar5;
        iStack_10 = (int)(((uStack_100 & 0xffff) - (uStack_130 & 0xffff)) * 0x10000) / iVar5;
        iStack_c = (int)(((uStack_f8 & 0xffff) - (uStack_128 & 0xffff)) * 0x10000) / iVar5;
        iStack_8 = (int)(((uStack_f0 & 0xffff) - (uStack_120 & 0xffff)) * 0x10000) / iVar5;
        iStack_4 = (int)(((uStack_e8 & 0xffff) - (uStack_118 & 0xffff)) * 0x10000) / iVar5;
      }
      lVar13 = __ftol();
      lVar14 = __ftol();
      if ((short)lVar14 == (short)lVar13) {
        if (*local_164 <= *pfStack_160) goto LAB_006fdaa2;
        psVar12 = &sStack_a8;
        psVar7 = &sStack_54;
      }
      else if (*local_164 <= (local_164[1] - pfVar11[1]) * fStack_a0 + *pfVar11) {
LAB_006fdaa2:
        psVar12 = &sStack_54;
        psVar7 = &sStack_a8;
      }
      else {
        psVar12 = &sStack_a8;
        psVar7 = &sStack_54;
      }
      lVar13 = __ftol();
      iStack_d8 = (short)lVar13 * local_d0 + local_d4;
      sVar8 = (short)uStack_52;
      for (sVar10 = sStack_a8; sVar10 < sVar8; sVar10 = sVar10 + 1) {
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_006fdbd0(&iStack_d8,(int)psVar12,(int)psVar7);
        }
        iStack_d8 = iStack_d8 + local_d0;
        FUN_004cbb50((int)&sStack_a8);
        FUN_004cbb50((int)&sStack_54);
      }
      FUN_004cb850(&sStack_54,local_164,pfStack_160);
      sVar8 = sStack_a6 + -1;
      pfVar9 = local_f4;
      pfStack_160 = pfStack_dc;
      for (; local_f4 = pfVar9, sVar10 <= sVar8; sVar10 = sVar10 + 1) {
        pfStack_dc = pfStack_160;
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_006fdbd0(&iStack_d8,(int)psVar12,(int)psVar7);
        }
        iStack_d8 = iStack_d8 + local_d0;
        FUN_004cbb50((int)&sStack_a8);
        FUN_004cbb50((int)&sStack_54);
        pfVar9 = local_f4;
        pfStack_160 = pfStack_dc;
      }
      iStack_15c = iStack_15c + -1;
      pfVar11 = local_14c;
    } while (iStack_15c != 0);
  }
  return;
}


