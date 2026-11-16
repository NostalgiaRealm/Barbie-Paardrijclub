
/* ==== FUN_007dadc0 @ 007dadc0 ==== 
 * signature: undefined __cdecl FUN_007dadc0(int param_1, int param_2, int param_3, int * param_4, undefined4 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10)
 * body: 007dadc0-007db60a
 */

void __cdecl
FUN_007dadc0(int param_1,int param_2,int param_3,int *param_4,undefined4 param_5,undefined2 param_6,
            undefined2 param_7,undefined2 param_8,undefined2 param_9,undefined2 param_10)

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
  float *local_160;
  int iStack_15c;
  float *pfStack_158;
  float *local_150;
  int iStack_140;
  int local_13c;
  int local_138;
  undefined4 local_134;
  int local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  undefined2 local_120;
  undefined2 local_11e;
  undefined2 local_11c;
  undefined2 local_11a;
  undefined2 local_118;
  uint uStack_114;
  uint uStack_110;
  uint uStack_10c;
  uint uStack_108;
  uint uStack_104;
  uint uStack_100;
  uint uStack_fc;
  uint uStack_f8;
  uint uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  float *local_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  float *pfStack_ac;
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
  local_130 = param_4[0x13];
  local_13c = param_1;
  local_138 = param_2;
  local_12c = (uint)*(ushort *)(param_4 + 0x18);
  local_128 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_124 = (uint)*(ushort *)(param_4 + 0x17);
  local_134 = param_5;
  local_120 = param_6;
  local_11e = param_7;
  local_11c = param_8;
  iVar5 = *param_4;
  local_11a = param_9;
  pfStack_158 = pfVar9 + 0x16;
  local_118 = param_10;
  local_c8 = pfVar9;
  iVar4 = (**(code **)(iVar5 + 0x28))();
  fVar1 = (float)iVar4;
  iVar5 = (**(code **)(iVar5 + 0x2c))();
  fVar2 = (float)iVar5;
  if (pfVar9[7] <= 0.0) {
    if (pfVar9[7] < 0.0) {
      fVar3 = pfVar9[7] - -0.0001;
      goto LAB_007daedc;
    }
  }
  else {
    fVar3 = pfVar9[7] - 0.0001;
LAB_007daedc:
    pfVar9[7] = fVar3;
  }
  if (pfVar9[8] <= 0.0) {
    if (pfVar9[8] < 0.0) {
      fVar3 = pfVar9[8] - -0.0001;
      goto LAB_007daf10;
    }
  }
  else {
    fVar3 = pfVar9[8] - 0.0001;
LAB_007daf10:
    pfVar9[8] = fVar3;
  }
  if (pfVar9[0x12] <= 0.0) {
    if (pfVar9[0x12] < 0.0) {
      fVar3 = pfVar9[0x12] - -0.0001;
      goto LAB_007daf44;
    }
  }
  else {
    fVar3 = pfVar9[0x12] - 0.0001;
LAB_007daf44:
    pfVar9[0x12] = fVar3;
  }
  if (pfVar9[0x13] <= 0.0) {
    if (0.0 <= pfVar9[0x13]) goto LAB_007daf7b;
    fVar3 = pfVar9[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar9[0x13] - 0.0001;
  }
  pfVar9[0x13] = fVar3;
LAB_007daf7b:
  pfVar9[7] = fVar1 * pfVar9[7] * pfVar9[9];
  pfVar9[8] = fVar2 * pfVar9[8] * pfVar9[9];
  pfVar9[0x12] = fVar1 * pfVar9[0x12] * pfVar9[0x14];
  pfVar9[0x13] = fVar2 * pfVar9[0x13] * pfVar9[0x14];
  if (sVar10 != 2) {
    iStack_15c = (short)(sVar10 + -3) + 1;
    pfVar11 = pfVar9;
    do {
      local_150 = pfVar11 + 0xb;
      if (pfStack_158[7] <= 0.0) {
        if (pfStack_158[7] < 0.0) {
          fVar3 = pfStack_158[7] - -0.0001;
          goto LAB_007db01f;
        }
      }
      else {
        fVar3 = pfStack_158[7] - 0.0001;
LAB_007db01f:
        pfStack_158[7] = fVar3;
      }
      pfVar6 = pfStack_158 + 8;
      if (pfStack_158[8] <= 0.0) {
        if (*pfVar6 < 0.0) {
          fVar3 = *pfVar6 - -0.0001;
          goto LAB_007db054;
        }
      }
      else {
        fVar3 = *pfVar6 - 0.0001;
LAB_007db054:
        *pfVar6 = fVar3;
      }
      pfStack_158[7] = fVar1 * pfStack_158[7] * pfStack_158[9];
      *pfVar6 = fVar2 * *pfVar6 * pfStack_158[9];
      pfStack_ac = pfStack_158 + 0xb;
      pfVar6 = local_150;
      if (pfVar11[0xc] < pfVar9[1]) {
        pfVar6 = pfVar9;
        pfVar9 = local_150;
      }
      pfVar11 = pfVar9;
      if (pfStack_158[1] < pfVar9[1]) {
        pfVar11 = pfStack_158;
        pfStack_158 = pfVar9;
      }
      local_160 = pfVar6;
      if (pfStack_158[1] < pfVar6[1]) {
        local_160 = pfStack_158;
        pfStack_158 = pfVar6;
      }
      FUN_004c6910(&sStack_a8,pfVar11,pfStack_158);
      FUN_00536ee0((ushort *)(pfVar11 + 4),(ushort *)((int)pfVar11 + 0x16),(ushort *)&uStack_c0,
                   (ushort *)&uStack_b4,(ushort *)&uStack_d8,(ushort *)&uStack_108,
                   (ushort *)&uStack_b0,(ushort *)&uStack_100);
      FUN_00536ee0((ushort *)(pfStack_158 + 4),(ushort *)((int)pfStack_158 + 0x16),
                   (ushort *)&uStack_d0,(ushort *)&uStack_f8,(ushort *)&uStack_b8,
                   (ushort *)&uStack_f0,(ushort *)&uStack_e8,(ushort *)&uStack_e0);
      iStack_80 = uStack_b4 << 0x10;
      uStack_114 = uStack_108 & 0xffff;
      iStack_78 = uStack_108 << 0x10;
      iStack_74 = uStack_b0 << 0x10;
      iStack_84 = uStack_c0 << 0x10;
      iStack_7c = uStack_d8 << 0x10;
      iStack_70 = uStack_100 << 0x10;
      iVar5 = (int)sStack_a6 - (int)sStack_a8;
      if (iVar5 != 0) {
        iStack_6c = (int)(((uStack_d0 & 0xffff) - (uStack_c0 & 0xffff)) * 0x10000) / iVar5;
        iStack_68 = (int)(((uStack_f8 & 0xffff) - (uStack_b4 & 0xffff)) * 0x10000) / iVar5;
        iStack_64 = (int)(((uStack_b8 & 0xffff) - (uStack_d8 & 0xffff)) * 0x10000) / iVar5;
        iStack_60 = (int)(((uStack_f0 & 0xffff) - uStack_114) * 0x10000) / iVar5;
        iStack_5c = (int)(((uStack_e8 & 0xffff) - (uStack_b0 & 0xffff)) * 0x10000) / iVar5;
        iStack_58 = (int)(((uStack_e0 & 0xffff) - (uStack_100 & 0xffff)) * 0x10000) / iVar5;
      }
      FUN_004c6910(&sStack_54,pfVar11,local_160);
      FUN_00536ee0((ushort *)(pfVar11 + 4),(ushort *)((int)pfVar11 + 0x16),(ushort *)&uStack_110,
                   (ushort *)&uStack_10c,(ushort *)&uStack_104,(ushort *)&uStack_fc,
                   (ushort *)&uStack_f4,(ushort *)&uStack_ec);
      FUN_00536ee0((ushort *)(local_160 + 4),(ushort *)((int)local_160 + 0x16),(ushort *)&uStack_e4,
                   (ushort *)&uStack_dc,(ushort *)&uStack_d4,(ushort *)&uStack_cc,
                   (ushort *)&uStack_c4,(ushort *)&uStack_bc);
      iStack_30 = uStack_110 << 0x10;
      iStack_28 = uStack_104 << 0x10;
      iStack_20 = uStack_f4 << 0x10;
      iStack_2c = uStack_10c << 0x10;
      iStack_24 = uStack_fc << 0x10;
      iStack_1c = uStack_ec << 0x10;
      iVar5 = (int)(short)uStack_52 - (int)sStack_54;
      if (iVar5 != 0) {
        iStack_18 = (int)(((uStack_e4 & 0xffff) - (uStack_110 & 0xffff)) * 0x10000) / iVar5;
        iStack_14 = (int)(((uStack_dc & 0xffff) - (uStack_10c & 0xffff)) * 0x10000) / iVar5;
        iStack_10 = (int)(((uStack_d4 & 0xffff) - (uStack_104 & 0xffff)) * 0x10000) / iVar5;
        iStack_c = (int)(((uStack_cc & 0xffff) - (uStack_fc & 0xffff)) * 0x10000) / iVar5;
        iStack_8 = (int)(((uStack_c4 & 0xffff) - (uStack_f4 & 0xffff)) * 0x10000) / iVar5;
        iStack_4 = (int)(((uStack_bc & 0xffff) - (uStack_ec & 0xffff)) * 0x10000) / iVar5;
      }
      lVar13 = __ftol();
      lVar14 = __ftol();
      if ((short)lVar14 == (short)lVar13) {
        if (*local_160 <= *pfStack_158) goto LAB_007db505;
        psVar12 = &sStack_a8;
        psVar7 = &sStack_54;
      }
      else if (*local_160 <= (local_160[1] - pfVar11[1]) * fStack_a0 + *pfVar11) {
LAB_007db505:
        psVar12 = &sStack_54;
        psVar7 = &sStack_a8;
      }
      else {
        psVar12 = &sStack_a8;
        psVar7 = &sStack_54;
      }
      lVar13 = __ftol();
      iStack_140 = (short)lVar13 * local_138 + local_13c;
      sVar8 = (short)uStack_52;
      for (sVar10 = sStack_a8; sVar10 < sVar8; sVar10 = sVar10 + 1) {
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_007db610(&iStack_140,(int)psVar12,(int)psVar7);
        }
        iStack_140 = iStack_140 + local_138;
        FUN_004cbb50((int)&sStack_a8);
        FUN_004cbb50((int)&sStack_54);
      }
      FUN_004cb850(&sStack_54,local_160,pfStack_158);
      sVar8 = sStack_a6 + -1;
      pfVar9 = local_c8;
      pfStack_158 = pfStack_ac;
      for (; local_c8 = pfVar9, sVar10 <= sVar8; sVar10 = sVar10 + 1) {
        pfStack_ac = pfStack_158;
        if (*(float *)(psVar12 + 2) < *(float *)(psVar7 + 2)) {
          FUN_007db610(&iStack_140,(int)psVar12,(int)psVar7);
        }
        iStack_140 = iStack_140 + local_138;
        FUN_004cbb50((int)&sStack_a8);
        FUN_004cbb50((int)&sStack_54);
        pfVar9 = local_c8;
        pfStack_158 = pfStack_ac;
      }
      iStack_15c = iStack_15c + -1;
      pfVar11 = local_150;
    } while (iStack_15c != 0);
  }
  return;
}


