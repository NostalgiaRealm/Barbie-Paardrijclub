
/* ==== FUN_006ffb60 @ 006ffb60 ==== 
 * signature: undefined __cdecl FUN_006ffb60(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6)
 * body: 006ffb60-00700194
 */

void __cdecl FUN_006ffb60(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6)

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
  short *local_a4;
  short *psStack_a0;
  int iStack_9c;
  float *pfStack_94;
  float *local_90;
  short sStack_88;
  short sStack_86;
  undefined4 uStack_84;
  float fStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int local_58;
  int local_54;
  int local_50;
  int iStack_4c;
  int local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  float *pfStack_34;
  float *local_30;
  short sStack_2c;
  short sStack_2a;
  float fStack_24;
  int iStack_8;
  int iStack_4;
  
  sVar9 = *(short *)(param_3 + 0x1a);
  pfVar8 = *(float **)(param_3 + 0xc);
  local_58 = param_1;
  local_54 = param_2;
  local_44 = param_4[0x13];
  local_48 = param_6;
  local_3c = (uint)*(ushort *)((int)param_4 + 0x62);
  local_38 = (uint)*(ushort *)(param_4 + 0x17);
  local_50 = param_5;
  local_40 = (uint)*(ushort *)(param_4 + 0x18);
  iVar6 = *param_4;
  pfStack_94 = pfVar8 + 0x16;
  local_30 = pfVar8;
  iVar5 = (**(code **)(iVar6 + 0x28))();
  fVar1 = (float)iVar5;
  iVar6 = (**(code **)(iVar6 + 0x2c))();
  fVar2 = (float)iVar6;
  if (pfVar8[7] <= 0.0) {
    if (pfVar8[7] < 0.0) {
      fVar3 = pfVar8[7] - -0.0001;
      goto LAB_006ffc46;
    }
  }
  else {
    fVar3 = pfVar8[7] - 0.0001;
LAB_006ffc46:
    pfVar8[7] = fVar3;
  }
  if (pfVar8[8] <= 0.0) {
    if (pfVar8[8] < 0.0) {
      fVar3 = pfVar8[8] - -0.0001;
      goto LAB_006ffc7a;
    }
  }
  else {
    fVar3 = pfVar8[8] - 0.0001;
LAB_006ffc7a:
    pfVar8[8] = fVar3;
  }
  if (pfVar8[0x12] <= 0.0) {
    if (pfVar8[0x12] < 0.0) {
      fVar3 = pfVar8[0x12] - -0.0001;
      goto LAB_006ffcae;
    }
  }
  else {
    fVar3 = pfVar8[0x12] - 0.0001;
LAB_006ffcae:
    pfVar8[0x12] = fVar3;
  }
  if (pfVar8[0x13] <= 0.0) {
    if (0.0 <= pfVar8[0x13]) goto LAB_006ffce5;
    fVar3 = pfVar8[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar8[0x13] - 0.0001;
  }
  pfVar8[0x13] = fVar3;
LAB_006ffce5:
  pfVar8[7] = fVar1 * pfVar8[7] * pfVar8[9];
  pfVar8[8] = fVar2 * pfVar8[8] * pfVar8[9];
  pfVar8[0x12] = fVar1 * pfVar8[0x12] * pfVar8[0x14];
  pfVar8[0x13] = fVar2 * pfVar8[0x13] * pfVar8[0x14];
  if (sVar9 != 2) {
    iStack_9c = (short)(sVar9 + -3) + 1;
    pfVar10 = pfVar8;
    do {
      local_90 = pfVar10 + 0xb;
      if (pfStack_94[7] <= 0.0) {
        if (pfStack_94[7] < 0.0) {
          fVar3 = pfStack_94[7] - -0.0001;
          goto LAB_006ffd89;
        }
      }
      else {
        fVar3 = pfStack_94[7] - 0.0001;
LAB_006ffd89:
        pfStack_94[7] = fVar3;
      }
      pfVar7 = pfStack_94 + 8;
      if (pfStack_94[8] <= 0.0) {
        if (*pfVar7 < 0.0) {
          fVar3 = *pfVar7 - -0.0001;
          goto LAB_006ffdbe;
        }
      }
      else {
        fVar3 = *pfVar7 - 0.0001;
LAB_006ffdbe:
        *pfVar7 = fVar3;
      }
      pfStack_94[7] = fVar1 * pfStack_94[7] * pfStack_94[9];
      *pfVar7 = fVar2 * *pfVar7 * pfStack_94[9];
      pfStack_34 = pfStack_94 + 0xb;
      pfVar7 = local_90;
      if (pfVar10[0xc] < pfVar8[1]) {
        pfVar7 = pfVar8;
        pfVar8 = local_90;
      }
      pfVar10 = pfVar8;
      if (pfStack_94[1] < pfVar8[1]) {
        pfVar10 = pfStack_94;
        pfStack_94 = pfVar8;
      }
      pfVar8 = pfVar7;
      if (pfStack_94[1] < pfVar7[1]) {
        pfVar8 = pfStack_94;
        pfStack_94 = pfVar7;
      }
      FUN_004c6910(&sStack_2c,pfVar10,pfStack_94);
      lVar12 = __ftol();
      sVar9 = sStack_2a;
      iStack_8 = (int)lVar12;
      if (sStack_2a != sStack_2c) {
        uVar13 = __ftol();
        iStack_4 = (int)((longlong)
                         ((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff) /
                        (longlong)((int)sVar9 - (int)sStack_2c));
      }
      FUN_004c6910(&sStack_88,pfVar10,pfVar8);
      lVar12 = __ftol();
      sVar11 = sStack_86;
      sVar9 = sStack_88;
      iStack_64 = (int)lVar12;
      if (sStack_86 != sStack_88) {
        uVar13 = __ftol();
        iStack_60 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff) /
                         (longlong)((int)sVar11 - (int)sVar9));
      }
      lVar12 = __ftol();
      lVar14 = __ftol();
      if ((short)lVar14 == (short)lVar12) {
        if (*pfVar8 <= *pfStack_94) {
          psStack_a0 = &sStack_88;
          local_a4 = &sStack_2c;
        }
        else {
          psStack_a0 = &sStack_2c;
          local_a4 = &sStack_88;
        }
      }
      else if (*pfVar8 <= (pfVar8[1] - pfVar10[1]) * fStack_24 + *pfVar10) {
        psStack_a0 = &sStack_88;
        local_a4 = &sStack_2c;
      }
      else {
        psStack_a0 = &sStack_2c;
        local_a4 = &sStack_88;
      }
      lVar12 = __ftol();
      iStack_5c = local_54 * (short)lVar12 + local_58;
      iStack_4c = local_48 * (short)lVar12 + local_50;
      for (sVar9 = sStack_2c; sVar9 < sVar11; sVar9 = sVar9 + 1) {
        if (*(float *)(psStack_a0 + 2) < *(float *)(local_a4 + 2)) {
          FUN_007001a0(&iStack_5c,(undefined4 *)psStack_a0,(int)local_a4);
        }
        iStack_5c = iStack_5c + local_54;
        iStack_4c = iStack_4c + local_48;
        FUN_004c69f0((int)&sStack_2c);
        iStack_8 = iStack_8 + iStack_4;
        iStack_70 = iStack_70 + iStack_7c;
        fVar3 = fStack_80 + uStack_84;
        iStack_6c = iStack_6c + iStack_78;
        iStack_68 = iStack_68 + iStack_74;
        uStack_84._0_2_ = SUB42(fVar3,0);
        uStack_84._2_2_ = (undefined2)((uint)fVar3 >> 0x10);
        iStack_64 = iStack_64 + iStack_60;
        uStack_84 = fVar3;
      }
      FUN_004c6910(&sStack_88,pfVar8,pfStack_94);
      lVar12 = __ftol();
      sVar4 = sStack_86;
      sVar11 = sStack_88;
      iStack_64 = (int)lVar12;
      if (sStack_86 != sStack_88) {
        uVar13 = __ftol();
        iStack_60 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff) /
                         (longlong)((int)sVar4 - (int)sVar11));
      }
      sVar11 = sStack_2a + -1;
      pfStack_94 = pfStack_34;
      pfVar8 = local_30;
      for (; local_30 = pfVar8, sVar9 <= sVar11; sVar9 = sVar9 + 1) {
        pfStack_34 = pfStack_94;
        if (*(float *)(psStack_a0 + 2) < *(float *)(local_a4 + 2)) {
          FUN_007001a0(&iStack_5c,(undefined4 *)psStack_a0,(int)local_a4);
        }
        iStack_5c = iStack_5c + local_54;
        iStack_4c = iStack_4c + local_48;
        FUN_004c69f0((int)&sStack_2c);
        iStack_8 = iStack_8 + iStack_4;
        iStack_6c = iStack_6c + iStack_78;
        iStack_70 = iStack_70 + iStack_7c;
        iStack_64 = iStack_64 + iStack_60;
        uStack_84 = fStack_80 + uStack_84;
        iStack_68 = iStack_68 + iStack_74;
        pfStack_94 = pfStack_34;
        pfVar8 = local_30;
      }
      iStack_9c = iStack_9c + -1;
      pfVar10 = local_90;
    } while (iStack_9c != 0);
  }
  return;
}


