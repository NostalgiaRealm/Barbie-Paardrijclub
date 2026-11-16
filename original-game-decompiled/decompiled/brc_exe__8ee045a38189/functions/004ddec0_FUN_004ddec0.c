
/* ==== FUN_004ddec0 @ 004ddec0 ==== 
 * signature: undefined __cdecl FUN_004ddec0(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 004ddec0-004de51e
 */

void __cdecl
FUN_004ddec0(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9)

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
  short *local_b0;
  short *psStack_ac;
  int iStack_a8;
  float *pfStack_a0;
  float *local_9c;
  short sStack_94;
  short sStack_92;
  undefined4 uStack_90;
  float fStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int local_64;
  int local_60;
  int local_5c;
  int iStack_58;
  int local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float *pfStack_34;
  float *local_30;
  short sStack_2c;
  short sStack_2a;
  float fStack_24;
  int iStack_8;
  int iStack_4;
  
  sVar9 = *(short *)(param_3 + 0x1a);
  pfVar8 = *(float **)(param_3 + 0xc);
  local_64 = param_1;
  local_60 = param_2;
  local_50 = param_4[0x13];
  local_54 = param_6;
  local_48 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_44 = (uint)*(ushort *)(param_4 + 0x17);
  local_5c = param_5;
  local_4c = (uint)*(ushort *)(param_4 + 0x18);
  local_3c = param_8;
  iVar6 = *param_4;
  local_38 = param_9;
  pfStack_a0 = pfVar8 + 0x16;
  local_40 = param_7;
  local_30 = pfVar8;
  iVar5 = (**(code **)(iVar6 + 0x28))();
  fVar1 = (float)iVar5;
  iVar6 = (**(code **)(iVar6 + 0x2c))();
  fVar2 = (float)iVar6;
  if (pfVar8[7] <= 0.0) {
    if (pfVar8[7] < 0.0) {
      fVar3 = pfVar8[7] - -0.0001;
      goto LAB_004ddfd0;
    }
  }
  else {
    fVar3 = pfVar8[7] - 0.0001;
LAB_004ddfd0:
    pfVar8[7] = fVar3;
  }
  if (pfVar8[8] <= 0.0) {
    if (pfVar8[8] < 0.0) {
      fVar3 = pfVar8[8] - -0.0001;
      goto LAB_004de004;
    }
  }
  else {
    fVar3 = pfVar8[8] - 0.0001;
LAB_004de004:
    pfVar8[8] = fVar3;
  }
  if (pfVar8[0x12] <= 0.0) {
    if (pfVar8[0x12] < 0.0) {
      fVar3 = pfVar8[0x12] - -0.0001;
      goto LAB_004de038;
    }
  }
  else {
    fVar3 = pfVar8[0x12] - 0.0001;
LAB_004de038:
    pfVar8[0x12] = fVar3;
  }
  if (pfVar8[0x13] <= 0.0) {
    if (0.0 <= pfVar8[0x13]) goto LAB_004de06f;
    fVar3 = pfVar8[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar8[0x13] - 0.0001;
  }
  pfVar8[0x13] = fVar3;
LAB_004de06f:
  pfVar8[7] = fVar1 * pfVar8[7] * pfVar8[9];
  pfVar8[8] = fVar2 * pfVar8[8] * pfVar8[9];
  pfVar8[0x12] = fVar1 * pfVar8[0x12] * pfVar8[0x14];
  pfVar8[0x13] = fVar2 * pfVar8[0x13] * pfVar8[0x14];
  if (sVar9 != 2) {
    iStack_a8 = (short)(sVar9 + -3) + 1;
    pfVar10 = pfVar8;
    do {
      local_9c = pfVar10 + 0xb;
      if (pfStack_a0[7] <= 0.0) {
        if (pfStack_a0[7] < 0.0) {
          fVar3 = pfStack_a0[7] - -0.0001;
          goto LAB_004de113;
        }
      }
      else {
        fVar3 = pfStack_a0[7] - 0.0001;
LAB_004de113:
        pfStack_a0[7] = fVar3;
      }
      pfVar7 = pfStack_a0 + 8;
      if (pfStack_a0[8] <= 0.0) {
        if (*pfVar7 < 0.0) {
          fVar3 = *pfVar7 - -0.0001;
          goto LAB_004de148;
        }
      }
      else {
        fVar3 = *pfVar7 - 0.0001;
LAB_004de148:
        *pfVar7 = fVar3;
      }
      pfStack_a0[7] = fVar1 * pfStack_a0[7] * pfStack_a0[9];
      *pfVar7 = fVar2 * *pfVar7 * pfStack_a0[9];
      pfStack_34 = pfStack_a0 + 0xb;
      pfVar7 = local_9c;
      if (pfVar10[0xc] < pfVar8[1]) {
        pfVar7 = pfVar8;
        pfVar8 = local_9c;
      }
      pfVar10 = pfVar8;
      if (pfStack_a0[1] < pfVar8[1]) {
        pfVar10 = pfStack_a0;
        pfStack_a0 = pfVar8;
      }
      pfVar8 = pfVar7;
      if (pfStack_a0[1] < pfVar7[1]) {
        pfVar8 = pfStack_a0;
        pfStack_a0 = pfVar7;
      }
      FUN_004c6910(&sStack_2c,pfVar10,pfStack_a0);
      lVar12 = __ftol();
      sVar9 = sStack_2a;
      iStack_8 = (int)lVar12;
      if (sStack_2a != sStack_2c) {
        uVar13 = __ftol();
        iStack_4 = (int)((longlong)
                         ((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff) /
                        (longlong)((int)sVar9 - (int)sStack_2c));
      }
      FUN_004c6910(&sStack_94,pfVar10,pfVar8);
      lVar12 = __ftol();
      sVar11 = sStack_92;
      sVar9 = sStack_94;
      iStack_70 = (int)lVar12;
      if (sStack_92 != sStack_94) {
        uVar13 = __ftol();
        iStack_6c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff) /
                         (longlong)((int)sVar11 - (int)sVar9));
      }
      lVar12 = __ftol();
      lVar14 = __ftol();
      if ((short)lVar14 == (short)lVar12) {
        if (*pfVar8 <= *pfStack_a0) {
          psStack_ac = &sStack_94;
          local_b0 = &sStack_2c;
        }
        else {
          psStack_ac = &sStack_2c;
          local_b0 = &sStack_94;
        }
      }
      else if (*pfVar8 <= (pfVar8[1] - pfVar10[1]) * fStack_24 + *pfVar10) {
        psStack_ac = &sStack_94;
        local_b0 = &sStack_2c;
      }
      else {
        psStack_ac = &sStack_2c;
        local_b0 = &sStack_94;
      }
      lVar12 = __ftol();
      iStack_68 = local_60 * (short)lVar12 + local_64;
      iStack_58 = local_54 * (short)lVar12 + local_5c;
      for (sVar9 = sStack_2c; sVar9 < sVar11; sVar9 = sVar9 + 1) {
        if (*(float *)(psStack_ac + 2) < *(float *)(local_b0 + 2)) {
          FUN_004de520(&iStack_68,(int)psStack_ac,(int)local_b0);
        }
        iStack_68 = iStack_68 + local_60;
        iStack_58 = iStack_58 + local_54;
        FUN_004c69f0((int)&sStack_2c);
        iStack_8 = iStack_8 + iStack_4;
        iStack_7c = iStack_7c + iStack_88;
        fVar3 = fStack_8c + uStack_90;
        iStack_78 = iStack_78 + iStack_84;
        iStack_74 = iStack_74 + iStack_80;
        uStack_90._0_2_ = SUB42(fVar3,0);
        uStack_90._2_2_ = (undefined2)((uint)fVar3 >> 0x10);
        iStack_70 = iStack_70 + iStack_6c;
        uStack_90 = fVar3;
      }
      FUN_004c6910(&sStack_94,pfVar8,pfStack_a0);
      lVar12 = __ftol();
      sVar4 = sStack_92;
      sVar11 = sStack_94;
      iStack_70 = (int)lVar12;
      if (sStack_92 != sStack_94) {
        uVar13 = __ftol();
        iStack_6c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff) /
                         (longlong)((int)sVar4 - (int)sVar11));
      }
      sVar11 = sStack_2a + -1;
      pfStack_a0 = pfStack_34;
      pfVar8 = local_30;
      for (; local_30 = pfVar8, sVar9 <= sVar11; sVar9 = sVar9 + 1) {
        pfStack_34 = pfStack_a0;
        if (*(float *)(psStack_ac + 2) < *(float *)(local_b0 + 2)) {
          FUN_004de520(&iStack_68,(int)psStack_ac,(int)local_b0);
        }
        iStack_68 = iStack_68 + local_60;
        iStack_58 = iStack_58 + local_54;
        FUN_004c69f0((int)&sStack_2c);
        iStack_8 = iStack_8 + iStack_4;
        iStack_78 = iStack_78 + iStack_84;
        iStack_7c = iStack_7c + iStack_88;
        iStack_70 = iStack_70 + iStack_6c;
        uStack_90 = fStack_8c + uStack_90;
        iStack_74 = iStack_74 + iStack_80;
        pfStack_a0 = pfStack_34;
        pfVar8 = local_30;
      }
      iStack_a8 = iStack_a8 + -1;
      pfVar10 = local_9c;
    } while (iStack_a8 != 0);
  }
  return;
}


