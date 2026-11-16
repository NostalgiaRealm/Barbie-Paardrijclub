
/* ==== FUN_0068c9b0 @ 0068c9b0 ==== 
 * signature: undefined __cdecl FUN_0068c9b0(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6, undefined2 param_7)
 * body: 0068c9b0-0068d066
 */

void __cdecl
FUN_0068c9b0(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
            undefined2 param_7)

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
  short *local_108;
  short *psStack_104;
  int iStack_100;
  float *pfStack_f8;
  float *local_f4;
  int iStack_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int iStack_dc;
  int local_d8;
  undefined2 local_d4;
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
  local_e8 = param_1;
  local_e4 = param_2;
  local_d0 = param_4[0x13];
  local_e0 = param_5;
  local_d8 = param_6;
  local_cc = (uint)*(ushort *)(param_4 + 0x18);
  local_c8 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_c4 = (uint)*(ushort *)(param_4 + 0x17);
  iVar6 = *param_4;
  pfStack_f8 = pfVar8 + 0x16;
  local_d4 = param_7;
  local_60 = pfVar8;
  iVar5 = (**(code **)(iVar6 + 0x28))();
  fVar1 = (float)iVar5;
  iVar6 = (**(code **)(iVar6 + 0x2c))();
  fVar2 = (float)iVar6;
  if (pfVar8[7] <= 0.0) {
    if (pfVar8[7] < 0.0) {
      fVar3 = pfVar8[7] - -0.0001;
      goto LAB_0068caa3;
    }
  }
  else {
    fVar3 = pfVar8[7] - 0.0001;
LAB_0068caa3:
    pfVar8[7] = fVar3;
  }
  if (pfVar8[8] <= 0.0) {
    if (pfVar8[8] < 0.0) {
      fVar3 = pfVar8[8] - -0.0001;
      goto LAB_0068cad7;
    }
  }
  else {
    fVar3 = pfVar8[8] - 0.0001;
LAB_0068cad7:
    pfVar8[8] = fVar3;
  }
  if (pfVar8[0x12] <= 0.0) {
    if (pfVar8[0x12] < 0.0) {
      fVar3 = pfVar8[0x12] - -0.0001;
      goto LAB_0068cb0b;
    }
  }
  else {
    fVar3 = pfVar8[0x12] - 0.0001;
LAB_0068cb0b:
    pfVar8[0x12] = fVar3;
  }
  if (pfVar8[0x13] <= 0.0) {
    if (0.0 <= pfVar8[0x13]) goto LAB_0068cb42;
    fVar3 = pfVar8[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar8[0x13] - 0.0001;
  }
  pfVar8[0x13] = fVar3;
LAB_0068cb42:
  pfVar8[7] = fVar1 * pfVar8[7] * pfVar8[9];
  pfVar8[8] = fVar2 * pfVar8[8] * pfVar8[9];
  pfVar8[0x12] = fVar1 * pfVar8[0x12] * pfVar8[0x14];
  pfVar8[0x13] = fVar2 * pfVar8[0x13] * pfVar8[0x14];
  if (sVar9 != 2) {
    iStack_100 = (short)(sVar9 + -3) + 1;
    pfVar10 = pfVar8;
    do {
      local_f4 = pfVar10 + 0xb;
      if (pfStack_f8[7] <= 0.0) {
        if (pfStack_f8[7] < 0.0) {
          fVar3 = pfStack_f8[7] - -0.0001;
          goto LAB_0068cbe6;
        }
      }
      else {
        fVar3 = pfStack_f8[7] - 0.0001;
LAB_0068cbe6:
        pfStack_f8[7] = fVar3;
      }
      pfVar7 = pfStack_f8 + 8;
      if (pfStack_f8[8] <= 0.0) {
        if (*pfVar7 < 0.0) {
          fVar3 = *pfVar7 - -0.0001;
          goto LAB_0068cc1b;
        }
      }
      else {
        fVar3 = *pfVar7 - 0.0001;
LAB_0068cc1b:
        *pfVar7 = fVar3;
      }
      pfStack_f8[7] = fVar1 * pfStack_f8[7] * pfStack_f8[9];
      *pfVar7 = fVar2 * *pfVar7 * pfStack_f8[9];
      pfStack_64 = pfStack_f8 + 0xb;
      pfVar7 = local_f4;
      if (pfVar10[0xc] < pfVar8[1]) {
        pfVar7 = pfVar8;
        pfVar8 = local_f4;
      }
      pfVar10 = pfVar8;
      if (pfStack_f8[1] < pfVar8[1]) {
        pfVar10 = pfStack_f8;
        pfStack_f8 = pfVar8;
      }
      pfVar8 = pfVar7;
      if (pfStack_f8[1] < pfVar7[1]) {
        pfVar8 = pfStack_f8;
        pfStack_f8 = pfVar7;
      }
      FUN_004cb850(&sStack_5c,pfVar10,pfStack_f8);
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
        if (*pfVar8 <= *pfStack_f8) {
          psStack_104 = &sStack_c0;
          local_108 = &sStack_5c;
        }
        else {
          psStack_104 = &sStack_5c;
          local_108 = &sStack_c0;
        }
      }
      else if (*pfVar8 <= (pfVar8[1] - pfVar10[1]) * fStack_54 + *pfVar10) {
        psStack_104 = &sStack_c0;
        local_108 = &sStack_5c;
      }
      else {
        psStack_104 = &sStack_5c;
        local_108 = &sStack_c0;
      }
      lVar12 = __ftol();
      iStack_ec = local_e4 * (short)lVar12 + local_e8;
      iStack_dc = local_d8 * (short)lVar12 + local_e0;
      for (sVar9 = sStack_5c; sVar9 < sVar11; sVar9 = sVar9 + 1) {
        if (*(float *)(psStack_104 + 2) < *(float *)(local_108 + 2)) {
          FUN_0068d070(&iStack_ec,(int)psStack_104,(int)local_108);
        }
        iStack_ec = iStack_ec + local_e4;
        iStack_dc = iStack_dc + local_d8;
        FUN_004cbb50((int)&sStack_5c);
        iStack_8 = iStack_8 + iStack_4;
        FUN_004cbb50((int)&sStack_c0);
        iStack_6c = iStack_6c + iStack_68;
      }
      FUN_004cb850(&sStack_c0,pfVar8,pfStack_f8);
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
      pfStack_f8 = pfStack_64;
      pfVar8 = local_60;
      for (; local_60 = pfVar8, sVar9 <= sVar11; sVar9 = sVar9 + 1) {
        pfStack_64 = pfStack_f8;
        if (*(float *)(psStack_104 + 2) < *(float *)(local_108 + 2)) {
          FUN_0068d070(&iStack_ec,(int)psStack_104,(int)local_108);
        }
        iStack_ec = iStack_ec + local_e4;
        iStack_dc = iStack_dc + local_d8;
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
        pfStack_f8 = pfStack_64;
        pfVar8 = local_60;
      }
      iStack_100 = iStack_100 + -1;
      pfVar10 = local_f4;
    } while (iStack_100 != 0);
  }
  return;
}


