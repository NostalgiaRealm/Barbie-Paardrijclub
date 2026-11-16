
/* ==== FUN_005954f0 @ 005954f0 ==== 
 * signature: undefined __cdecl FUN_005954f0(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6)
 * body: 005954f0-00595b93
 */

void __cdecl FUN_005954f0(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6)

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
  short *local_104;
  short *psStack_100;
  int iStack_fc;
  float *pfStack_f4;
  float *local_f0;
  int iStack_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int iStack_d8;
  int local_d4;
  int local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  short sStack_c0;
  short sStack_be;
  undefined4 uStack_bc;
  float fStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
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
  float *pfStack_64;
  float *local_60;
  short sStack_5c;
  short sStack_5a;
  float fStack_54;
  int iStack_8;
  int iStack_4;
  
  sVar9 = *(short *)(param_3 + 0x1a);
  pfVar8 = *(float **)(param_3 + 0xc);
  local_e4 = param_1;
  local_e0 = param_2;
  local_d0 = param_4[0x13];
  local_d4 = param_6;
  local_c8 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_c4 = (uint)*(ushort *)(param_4 + 0x17);
  local_dc = param_5;
  local_cc = (uint)*(ushort *)(param_4 + 0x18);
  iVar6 = *param_4;
  pfStack_f4 = pfVar8 + 0x16;
  local_60 = pfVar8;
  iVar5 = (**(code **)(iVar6 + 0x28))();
  fVar1 = (float)iVar5;
  iVar6 = (**(code **)(iVar6 + 0x2c))();
  fVar2 = (float)iVar6;
  if (pfVar8[7] <= 0.0) {
    if (pfVar8[7] < 0.0) {
      fVar3 = pfVar8[7] - -0.0001;
      goto LAB_005955d6;
    }
  }
  else {
    fVar3 = pfVar8[7] - 0.0001;
LAB_005955d6:
    pfVar8[7] = fVar3;
  }
  if (pfVar8[8] <= 0.0) {
    if (pfVar8[8] < 0.0) {
      fVar3 = pfVar8[8] - -0.0001;
      goto LAB_0059560a;
    }
  }
  else {
    fVar3 = pfVar8[8] - 0.0001;
LAB_0059560a:
    pfVar8[8] = fVar3;
  }
  if (pfVar8[0x12] <= 0.0) {
    if (pfVar8[0x12] < 0.0) {
      fVar3 = pfVar8[0x12] - -0.0001;
      goto LAB_0059563e;
    }
  }
  else {
    fVar3 = pfVar8[0x12] - 0.0001;
LAB_0059563e:
    pfVar8[0x12] = fVar3;
  }
  if (pfVar8[0x13] <= 0.0) {
    if (0.0 <= pfVar8[0x13]) goto LAB_00595675;
    fVar3 = pfVar8[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar8[0x13] - 0.0001;
  }
  pfVar8[0x13] = fVar3;
LAB_00595675:
  pfVar8[7] = fVar1 * pfVar8[7] * pfVar8[9];
  pfVar8[8] = fVar2 * pfVar8[8] * pfVar8[9];
  pfVar8[0x12] = fVar1 * pfVar8[0x12] * pfVar8[0x14];
  pfVar8[0x13] = fVar2 * pfVar8[0x13] * pfVar8[0x14];
  if (sVar9 != 2) {
    iStack_fc = (short)(sVar9 + -3) + 1;
    pfVar10 = pfVar8;
    do {
      local_f0 = pfVar10 + 0xb;
      if (pfStack_f4[7] <= 0.0) {
        if (pfStack_f4[7] < 0.0) {
          fVar3 = pfStack_f4[7] - -0.0001;
          goto LAB_00595719;
        }
      }
      else {
        fVar3 = pfStack_f4[7] - 0.0001;
LAB_00595719:
        pfStack_f4[7] = fVar3;
      }
      pfVar7 = pfStack_f4 + 8;
      if (pfStack_f4[8] <= 0.0) {
        if (*pfVar7 < 0.0) {
          fVar3 = *pfVar7 - -0.0001;
          goto LAB_0059574e;
        }
      }
      else {
        fVar3 = *pfVar7 - 0.0001;
LAB_0059574e:
        *pfVar7 = fVar3;
      }
      pfStack_f4[7] = fVar1 * pfStack_f4[7] * pfStack_f4[9];
      *pfVar7 = fVar2 * *pfVar7 * pfStack_f4[9];
      pfStack_64 = pfStack_f4 + 0xb;
      pfVar7 = local_f0;
      if (pfVar10[0xc] < pfVar8[1]) {
        pfVar7 = pfVar8;
        pfVar8 = local_f0;
      }
      pfVar10 = pfVar8;
      if (pfStack_f4[1] < pfVar8[1]) {
        pfVar10 = pfStack_f4;
        pfStack_f4 = pfVar8;
      }
      pfVar8 = pfVar7;
      if (pfStack_f4[1] < pfVar7[1]) {
        pfVar8 = pfStack_f4;
        pfStack_f4 = pfVar7;
      }
      FUN_004cb850(&sStack_5c,pfVar10,pfStack_f4);
      lVar12 = __ftol();
      sVar9 = sStack_5a;
      iStack_8 = (int)lVar12;
      if (sStack_5a != sStack_5c) {
        uVar13 = __ftol();
        iStack_4 = (int)((longlong)
                         ((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff) /
                        (longlong)((int)sVar9 - (int)sStack_5c));
      }
      FUN_004cb850(&sStack_c0,pfVar10,pfVar8);
      lVar12 = __ftol();
      sVar11 = sStack_be;
      sVar9 = sStack_c0;
      iStack_6c = (int)lVar12;
      if (sStack_be != sStack_c0) {
        uVar13 = __ftol();
        iStack_68 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff) /
                         (longlong)((int)sVar11 - (int)sVar9));
      }
      lVar12 = __ftol();
      lVar14 = __ftol();
      if ((short)lVar14 == (short)lVar12) {
        if (*pfVar8 <= *pfStack_f4) {
          psStack_100 = &sStack_c0;
          local_104 = &sStack_5c;
        }
        else {
          psStack_100 = &sStack_5c;
          local_104 = &sStack_c0;
        }
      }
      else if (*pfVar8 <= (pfVar8[1] - pfVar10[1]) * fStack_54 + *pfVar10) {
        psStack_100 = &sStack_c0;
        local_104 = &sStack_5c;
      }
      else {
        psStack_100 = &sStack_5c;
        local_104 = &sStack_c0;
      }
      lVar12 = __ftol();
      iStack_e8 = local_e0 * (short)lVar12 + local_e4;
      iStack_d8 = local_d4 * (short)lVar12 + local_dc;
      for (sVar9 = sStack_5c; sVar9 < sVar11; sVar9 = sVar9 + 1) {
        if (*(float *)(psStack_100 + 2) < *(float *)(local_104 + 2)) {
          FUN_00595ba0(&iStack_e8,(int)psStack_100,(int)local_104);
        }
        iStack_e8 = iStack_e8 + local_e0;
        iStack_d8 = iStack_d8 + local_d4;
        FUN_004cbb50((int)&sStack_5c);
        iStack_8 = iStack_8 + iStack_4;
        FUN_004cbb50((int)&sStack_c0);
        iStack_6c = iStack_6c + iStack_68;
      }
      FUN_004cb850(&sStack_c0,pfVar8,pfStack_f4);
      lVar12 = __ftol();
      sVar4 = sStack_be;
      sVar11 = sStack_c0;
      iStack_6c = (int)lVar12;
      if (sStack_be != sStack_c0) {
        uVar13 = __ftol();
        iStack_68 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff) /
                         (longlong)((int)sVar4 - (int)sVar11));
      }
      sVar11 = sStack_5a + -1;
      pfStack_f4 = pfStack_64;
      pfVar8 = local_60;
      for (; local_60 = pfVar8, sVar9 <= sVar11; sVar9 = sVar9 + 1) {
        pfStack_64 = pfStack_f4;
        if (*(float *)(psStack_100 + 2) < *(float *)(local_104 + 2)) {
          FUN_00595ba0(&iStack_e8,(int)psStack_100,(int)local_104);
        }
        iStack_e8 = iStack_e8 + local_e0;
        iStack_d8 = iStack_d8 + local_d4;
        FUN_004cbb50((int)&sStack_5c);
        iStack_8 = iStack_8 + iStack_4;
        iStack_a8 = iStack_a8 + iStack_b4;
        iStack_a0 = iStack_a0 + iStack_ac;
        iStack_a4 = iStack_a4 + iStack_b0;
        iStack_9c = iStack_9c + iStack_84;
        iStack_94 = iStack_94 + iStack_7c;
        iStack_98 = iStack_98 + iStack_80;
        iStack_90 = iStack_90 + iStack_78;
        iStack_8c = iStack_8c + iStack_74;
        iStack_88 = iStack_88 + iStack_70;
        uStack_bc = uStack_bc + fStack_b8;
        iStack_6c = iStack_6c + iStack_68;
        pfStack_f4 = pfStack_64;
        pfVar8 = local_60;
      }
      iStack_fc = iStack_fc + -1;
      pfVar10 = local_f0;
    } while (iStack_fc != 0);
  }
  return;
}


