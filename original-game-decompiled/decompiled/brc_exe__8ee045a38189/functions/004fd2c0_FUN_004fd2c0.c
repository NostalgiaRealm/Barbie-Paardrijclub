
/* ==== FUN_004fd2c0 @ 004fd2c0 ==== 
 * signature: undefined __cdecl FUN_004fd2c0(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6, undefined1 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10)
 * body: 004fd2c0-004fd92c
 */

void __cdecl
FUN_004fd2c0(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
            undefined1 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10)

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
  short *local_b4;
  short *psStack_b0;
  int iStack_ac;
  float *pfStack_a4;
  float *local_a0;
  short sStack_98;
  short sStack_96;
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
  undefined1 local_54;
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
  iVar6 = *param_4;
  local_3c = param_9;
  pfStack_a4 = pfVar8 + 0x16;
  local_38 = param_10;
  local_30 = pfVar8;
  iVar5 = (**(code **)(iVar6 + 0x28))();
  fVar1 = (float)iVar5;
  iVar6 = (**(code **)(iVar6 + 0x2c))();
  fVar2 = (float)iVar6;
  if (pfVar8[7] <= 0.0) {
    if (pfVar8[7] < 0.0) {
      fVar3 = pfVar8[7] - -0.0001;
      goto LAB_004fd3de;
    }
  }
  else {
    fVar3 = pfVar8[7] - 0.0001;
LAB_004fd3de:
    pfVar8[7] = fVar3;
  }
  if (pfVar8[8] <= 0.0) {
    if (pfVar8[8] < 0.0) {
      fVar3 = pfVar8[8] - -0.0001;
      goto LAB_004fd412;
    }
  }
  else {
    fVar3 = pfVar8[8] - 0.0001;
LAB_004fd412:
    pfVar8[8] = fVar3;
  }
  if (pfVar8[0x12] <= 0.0) {
    if (pfVar8[0x12] < 0.0) {
      fVar3 = pfVar8[0x12] - -0.0001;
      goto LAB_004fd446;
    }
  }
  else {
    fVar3 = pfVar8[0x12] - 0.0001;
LAB_004fd446:
    pfVar8[0x12] = fVar3;
  }
  if (pfVar8[0x13] <= 0.0) {
    if (0.0 <= pfVar8[0x13]) goto LAB_004fd47d;
    fVar3 = pfVar8[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar8[0x13] - 0.0001;
  }
  pfVar8[0x13] = fVar3;
LAB_004fd47d:
  pfVar8[7] = fVar1 * pfVar8[7] * pfVar8[9];
  pfVar8[8] = fVar2 * pfVar8[8] * pfVar8[9];
  pfVar8[0x12] = fVar1 * pfVar8[0x12] * pfVar8[0x14];
  pfVar8[0x13] = fVar2 * pfVar8[0x13] * pfVar8[0x14];
  if (sVar9 != 2) {
    iStack_ac = (short)(sVar9 + -3) + 1;
    pfVar10 = pfVar8;
    do {
      local_a0 = pfVar10 + 0xb;
      if (pfStack_a4[7] <= 0.0) {
        if (pfStack_a4[7] < 0.0) {
          fVar3 = pfStack_a4[7] - -0.0001;
          goto LAB_004fd521;
        }
      }
      else {
        fVar3 = pfStack_a4[7] - 0.0001;
LAB_004fd521:
        pfStack_a4[7] = fVar3;
      }
      pfVar7 = pfStack_a4 + 8;
      if (pfStack_a4[8] <= 0.0) {
        if (*pfVar7 < 0.0) {
          fVar3 = *pfVar7 - -0.0001;
          goto LAB_004fd556;
        }
      }
      else {
        fVar3 = *pfVar7 - 0.0001;
LAB_004fd556:
        *pfVar7 = fVar3;
      }
      pfStack_a4[7] = fVar1 * pfStack_a4[7] * pfStack_a4[9];
      *pfVar7 = fVar2 * *pfVar7 * pfStack_a4[9];
      pfStack_34 = pfStack_a4 + 0xb;
      pfVar7 = local_a0;
      if (pfVar10[0xc] < pfVar8[1]) {
        pfVar7 = pfVar8;
        pfVar8 = local_a0;
      }
      pfVar10 = pfVar8;
      if (pfStack_a4[1] < pfVar8[1]) {
        pfVar10 = pfStack_a4;
        pfStack_a4 = pfVar8;
      }
      pfVar8 = pfVar7;
      if (pfStack_a4[1] < pfVar7[1]) {
        pfVar8 = pfStack_a4;
        pfStack_a4 = pfVar7;
      }
      FUN_004c6910(&sStack_2c,pfVar10,pfStack_a4);
      lVar12 = __ftol();
      sVar9 = sStack_2a;
      iStack_8 = (int)lVar12;
      if (sStack_2a != sStack_2c) {
        uVar13 = __ftol();
        iStack_4 = (int)((longlong)
                         ((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff) /
                        (longlong)((int)sVar9 - (int)sStack_2c));
      }
      FUN_004c6910(&sStack_98,pfVar10,pfVar8);
      lVar12 = __ftol();
      sVar11 = sStack_96;
      sVar9 = sStack_98;
      iStack_74 = (int)lVar12;
      if (sStack_96 != sStack_98) {
        uVar13 = __ftol();
        iStack_70 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff) /
                         (longlong)((int)sVar11 - (int)sVar9));
      }
      lVar12 = __ftol();
      lVar14 = __ftol();
      if ((short)lVar14 == (short)lVar12) {
        if (*pfVar8 <= *pfStack_a4) {
          psStack_b0 = &sStack_98;
          local_b4 = &sStack_2c;
        }
        else {
          psStack_b0 = &sStack_2c;
          local_b4 = &sStack_98;
        }
      }
      else if (*pfVar8 <= (pfVar8[1] - pfVar10[1]) * fStack_24 + *pfVar10) {
        psStack_b0 = &sStack_98;
        local_b4 = &sStack_2c;
      }
      else {
        psStack_b0 = &sStack_2c;
        local_b4 = &sStack_98;
      }
      lVar12 = __ftol();
      iStack_6c = local_64 * (short)lVar12 + local_68;
      iStack_5c = local_58 * (short)lVar12 + local_60;
      for (sVar9 = sStack_2c; sVar9 < sVar11; sVar9 = sVar9 + 1) {
        if (*(float *)(psStack_b0 + 2) < *(float *)(local_b4 + 2)) {
          FUN_004fd930(&iStack_6c,(int)psStack_b0,(int)local_b4);
        }
        iStack_6c = iStack_6c + local_64;
        iStack_5c = iStack_5c + local_58;
        FUN_004c69f0((int)&sStack_2c);
        iStack_8 = iStack_8 + iStack_4;
        iStack_80 = iStack_80 + iStack_8c;
        fVar3 = fStack_90 + uStack_94;
        iStack_7c = iStack_7c + iStack_88;
        iStack_78 = iStack_78 + iStack_84;
        uStack_94._0_2_ = SUB42(fVar3,0);
        uStack_94._2_2_ = (undefined2)((uint)fVar3 >> 0x10);
        iStack_74 = iStack_74 + iStack_70;
        uStack_94 = fVar3;
      }
      FUN_004c6910(&sStack_98,pfVar8,pfStack_a4);
      lVar12 = __ftol();
      sVar4 = sStack_96;
      sVar11 = sStack_98;
      iStack_74 = (int)lVar12;
      if (sStack_96 != sStack_98) {
        uVar13 = __ftol();
        iStack_70 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff) /
                         (longlong)((int)sVar4 - (int)sVar11));
      }
      sVar11 = sStack_2a + -1;
      pfStack_a4 = pfStack_34;
      pfVar8 = local_30;
      for (; local_30 = pfVar8, sVar9 <= sVar11; sVar9 = sVar9 + 1) {
        pfStack_34 = pfStack_a4;
        if (*(float *)(psStack_b0 + 2) < *(float *)(local_b4 + 2)) {
          FUN_004fd930(&iStack_6c,(int)psStack_b0,(int)local_b4);
        }
        iStack_6c = iStack_6c + local_64;
        iStack_5c = iStack_5c + local_58;
        FUN_004c69f0((int)&sStack_2c);
        iStack_8 = iStack_8 + iStack_4;
        iStack_7c = iStack_7c + iStack_88;
        iStack_80 = iStack_80 + iStack_8c;
        iStack_74 = iStack_74 + iStack_70;
        uStack_94 = fStack_90 + uStack_94;
        iStack_78 = iStack_78 + iStack_84;
        pfStack_a4 = pfStack_34;
        pfVar8 = local_30;
      }
      iStack_ac = iStack_ac + -1;
      pfVar10 = local_a0;
    } while (iStack_ac != 0);
  }
  return;
}


