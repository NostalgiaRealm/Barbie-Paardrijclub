
/* ==== FUN_00706c60 @ 00706c60 ==== 
 * signature: undefined __cdecl FUN_00706c60(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10)
 * body: 00706c60-007072d4
 */

void __cdecl
FUN_00706c60(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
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
  short *local_ac;
  short *psStack_a8;
  int iStack_a4;
  float *pfStack_9c;
  float *local_98;
  short sStack_90;
  short sStack_8e;
  undefined4 uStack_8c;
  float fStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int local_60;
  int local_5c;
  int local_58;
  int iStack_54;
  int local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  float *pfStack_34;
  float *local_30;
  short sStack_2c;
  short sStack_2a;
  float fStack_24;
  int iStack_8;
  int iStack_4;
  
  sVar9 = *(short *)(param_3 + 0x1a);
  pfVar8 = *(float **)(param_3 + 0xc);
  local_60 = param_1;
  local_5c = param_2;
  local_4c = param_4[0x13];
  local_58 = param_5;
  local_50 = param_6;
  local_48 = (uint)*(ushort *)(param_4 + 0x18);
  local_44 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_40 = (uint)*(ushort *)(param_4 + 0x17);
  local_3c = param_7;
  local_3a = param_8;
  iVar6 = *param_4;
  local_38 = param_9;
  pfStack_9c = pfVar8 + 0x16;
  local_36 = param_10;
  local_30 = pfVar8;
  iVar5 = (**(code **)(iVar6 + 0x28))();
  fVar1 = (float)iVar5;
  iVar6 = (**(code **)(iVar6 + 0x2c))();
  fVar2 = (float)iVar6;
  if (pfVar8[7] <= 0.0) {
    if (pfVar8[7] < 0.0) {
      fVar3 = pfVar8[7] - -0.0001;
      goto LAB_00706d86;
    }
  }
  else {
    fVar3 = pfVar8[7] - 0.0001;
LAB_00706d86:
    pfVar8[7] = fVar3;
  }
  if (pfVar8[8] <= 0.0) {
    if (pfVar8[8] < 0.0) {
      fVar3 = pfVar8[8] - -0.0001;
      goto LAB_00706dba;
    }
  }
  else {
    fVar3 = pfVar8[8] - 0.0001;
LAB_00706dba:
    pfVar8[8] = fVar3;
  }
  if (pfVar8[0x12] <= 0.0) {
    if (pfVar8[0x12] < 0.0) {
      fVar3 = pfVar8[0x12] - -0.0001;
      goto LAB_00706dee;
    }
  }
  else {
    fVar3 = pfVar8[0x12] - 0.0001;
LAB_00706dee:
    pfVar8[0x12] = fVar3;
  }
  if (pfVar8[0x13] <= 0.0) {
    if (0.0 <= pfVar8[0x13]) goto LAB_00706e25;
    fVar3 = pfVar8[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar8[0x13] - 0.0001;
  }
  pfVar8[0x13] = fVar3;
LAB_00706e25:
  pfVar8[7] = fVar1 * pfVar8[7] * pfVar8[9];
  pfVar8[8] = fVar2 * pfVar8[8] * pfVar8[9];
  pfVar8[0x12] = fVar1 * pfVar8[0x12] * pfVar8[0x14];
  pfVar8[0x13] = fVar2 * pfVar8[0x13] * pfVar8[0x14];
  if (sVar9 != 2) {
    iStack_a4 = (short)(sVar9 + -3) + 1;
    pfVar10 = pfVar8;
    do {
      local_98 = pfVar10 + 0xb;
      if (pfStack_9c[7] <= 0.0) {
        if (pfStack_9c[7] < 0.0) {
          fVar3 = pfStack_9c[7] - -0.0001;
          goto LAB_00706ec9;
        }
      }
      else {
        fVar3 = pfStack_9c[7] - 0.0001;
LAB_00706ec9:
        pfStack_9c[7] = fVar3;
      }
      pfVar7 = pfStack_9c + 8;
      if (pfStack_9c[8] <= 0.0) {
        if (*pfVar7 < 0.0) {
          fVar3 = *pfVar7 - -0.0001;
          goto LAB_00706efe;
        }
      }
      else {
        fVar3 = *pfVar7 - 0.0001;
LAB_00706efe:
        *pfVar7 = fVar3;
      }
      pfStack_9c[7] = fVar1 * pfStack_9c[7] * pfStack_9c[9];
      *pfVar7 = fVar2 * *pfVar7 * pfStack_9c[9];
      pfStack_34 = pfStack_9c + 0xb;
      pfVar7 = local_98;
      if (pfVar10[0xc] < pfVar8[1]) {
        pfVar7 = pfVar8;
        pfVar8 = local_98;
      }
      pfVar10 = pfVar8;
      if (pfStack_9c[1] < pfVar8[1]) {
        pfVar10 = pfStack_9c;
        pfStack_9c = pfVar8;
      }
      pfVar8 = pfVar7;
      if (pfStack_9c[1] < pfVar7[1]) {
        pfVar8 = pfStack_9c;
        pfStack_9c = pfVar7;
      }
      FUN_004c6910(&sStack_2c,pfVar10,pfStack_9c);
      lVar12 = __ftol();
      sVar9 = sStack_2a;
      iStack_8 = (int)lVar12;
      if (sStack_2a != sStack_2c) {
        uVar13 = __ftol();
        iStack_4 = (int)((longlong)
                         ((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff) /
                        (longlong)((int)sVar9 - (int)sStack_2c));
      }
      FUN_004c6910(&sStack_90,pfVar10,pfVar8);
      lVar12 = __ftol();
      sVar11 = sStack_8e;
      sVar9 = sStack_90;
      iStack_6c = (int)lVar12;
      if (sStack_8e != sStack_90) {
        uVar13 = __ftol();
        iStack_68 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff) /
                         (longlong)((int)sVar11 - (int)sVar9));
      }
      lVar12 = __ftol();
      lVar14 = __ftol();
      if ((short)lVar14 == (short)lVar12) {
        if (*pfVar8 <= *pfStack_9c) {
          psStack_a8 = &sStack_90;
          local_ac = &sStack_2c;
        }
        else {
          psStack_a8 = &sStack_2c;
          local_ac = &sStack_90;
        }
      }
      else if (*pfVar8 <= (pfVar8[1] - pfVar10[1]) * fStack_24 + *pfVar10) {
        psStack_a8 = &sStack_90;
        local_ac = &sStack_2c;
      }
      else {
        psStack_a8 = &sStack_2c;
        local_ac = &sStack_90;
      }
      lVar12 = __ftol();
      iStack_64 = local_5c * (short)lVar12 + local_60;
      iStack_54 = local_50 * (short)lVar12 + local_58;
      for (sVar9 = sStack_2c; sVar9 < sVar11; sVar9 = sVar9 + 1) {
        if (*(float *)(psStack_a8 + 2) < *(float *)(local_ac + 2)) {
          FUN_007072e0(&iStack_64,(int)psStack_a8,(int)local_ac);
        }
        iStack_64 = iStack_64 + local_5c;
        iStack_54 = iStack_54 + local_50;
        FUN_004c69f0((int)&sStack_2c);
        iStack_8 = iStack_8 + iStack_4;
        iStack_78 = iStack_78 + iStack_84;
        fVar3 = uStack_8c + fStack_88;
        iStack_74 = iStack_74 + iStack_80;
        iStack_70 = iStack_70 + iStack_7c;
        uStack_8c._0_2_ = SUB42(fVar3,0);
        uStack_8c._2_2_ = (undefined2)((uint)fVar3 >> 0x10);
        iStack_6c = iStack_6c + iStack_68;
        uStack_8c = fVar3;
      }
      FUN_004c6910(&sStack_90,pfVar8,pfStack_9c);
      lVar12 = __ftol();
      sVar4 = sStack_8e;
      sVar11 = sStack_90;
      iStack_6c = (int)lVar12;
      if (sStack_8e != sStack_90) {
        uVar13 = __ftol();
        iStack_68 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff) /
                         (longlong)((int)sVar4 - (int)sVar11));
      }
      sVar11 = sStack_2a + -1;
      pfStack_9c = pfStack_34;
      pfVar8 = local_30;
      for (; local_30 = pfVar8, sVar9 <= sVar11; sVar9 = sVar9 + 1) {
        pfStack_34 = pfStack_9c;
        if (*(float *)(psStack_a8 + 2) < *(float *)(local_ac + 2)) {
          FUN_007072e0(&iStack_64,(int)psStack_a8,(int)local_ac);
        }
        iStack_64 = iStack_64 + local_5c;
        iStack_54 = iStack_54 + local_50;
        FUN_004c69f0((int)&sStack_2c);
        iStack_8 = iStack_8 + iStack_4;
        iStack_74 = iStack_74 + iStack_80;
        iStack_78 = iStack_78 + iStack_84;
        iStack_6c = iStack_6c + iStack_68;
        uStack_8c = uStack_8c + fStack_88;
        iStack_70 = iStack_70 + iStack_7c;
        pfStack_9c = pfStack_34;
        pfVar8 = local_30;
      }
      iStack_a4 = iStack_a4 + -1;
      pfVar10 = local_98;
    } while (iStack_a4 != 0);
  }
  return;
}


