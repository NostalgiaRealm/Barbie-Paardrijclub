
/* ==== FUN_0071f560 @ 0071f560 ==== 
 * signature: undefined __cdecl FUN_0071f560(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 param_12, undefined2 param_13, undefined2 param_14, undefined2 param_15, undefined2 param_16)
 * body: 0071f560-0071fc17
 */

void __cdecl
FUN_0071f560(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
            undefined2 param_7,undefined2 param_8,undefined2 param_9,undefined2 param_10,
            undefined2 param_11,undefined2 param_12,undefined2 param_13,undefined2 param_14,
            undefined2 param_15,undefined2 param_16)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  short *psVar8;
  short sVar9;
  float *pfVar10;
  float *pfVar11;
  short sVar12;
  float *pfVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  short *local_b4;
  int iStack_b0;
  float *pfStack_ac;
  float *local_a4;
  short sStack_9c;
  short sStack_9a;
  undefined4 uStack_98;
  float fStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  short sStack_70;
  short sStack_6e;
  undefined4 uStack_6c;
  float fStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  float *local_8;
  float *pfStack_4;
  
  sVar9 = *(short *)(param_3 + 0x1a);
  pfVar7 = *(float **)(param_3 + 0xc);
  local_3c = param_2;
  local_2c = param_4[0x13];
  local_38 = param_5;
  local_40 = param_1;
  local_30 = param_6;
  local_28 = (uint)*(ushort *)(param_4 + 0x18);
  local_24 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_20 = (uint)*(ushort *)(param_4 + 0x17);
  local_1c = param_7;
  local_1a = param_8;
  local_18 = param_9;
  local_16 = param_10;
  local_14 = param_11;
  local_12 = param_12;
  local_10 = param_13;
  local_e = param_14;
  iVar6 = *param_4;
  local_c = param_15;
  pfVar10 = pfVar7 + 0x16;
  local_a = param_16;
  local_8 = pfVar7;
  iVar5 = (**(code **)(iVar6 + 0x28))();
  fVar1 = (float)iVar5;
  iVar6 = (**(code **)(iVar6 + 0x2c))();
  fVar2 = (float)iVar6;
  if (pfVar7[7] <= 0.0) {
    if (pfVar7[7] < 0.0) {
      fVar3 = pfVar7[7] - -0.0001;
      goto LAB_0071f6fe;
    }
  }
  else {
    fVar3 = pfVar7[7] - 0.0001;
LAB_0071f6fe:
    pfVar7[7] = fVar3;
  }
  if (pfVar7[8] <= 0.0) {
    if (pfVar7[8] < 0.0) {
      fVar3 = pfVar7[8] - -0.0001;
      goto LAB_0071f732;
    }
  }
  else {
    fVar3 = pfVar7[8] - 0.0001;
LAB_0071f732:
    pfVar7[8] = fVar3;
  }
  if (pfVar7[0x12] <= 0.0) {
    if (pfVar7[0x12] < 0.0) {
      fVar3 = pfVar7[0x12] - -0.0001;
      goto LAB_0071f766;
    }
  }
  else {
    fVar3 = pfVar7[0x12] - 0.0001;
LAB_0071f766:
    pfVar7[0x12] = fVar3;
  }
  if (pfVar7[0x13] <= 0.0) {
    if (0.0 <= pfVar7[0x13]) goto LAB_0071f79d;
    fVar3 = pfVar7[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar7[0x13] - 0.0001;
  }
  pfVar7[0x13] = fVar3;
LAB_0071f79d:
  pfVar7[7] = fVar1 * pfVar7[7] * pfVar7[9];
  pfVar7[8] = fVar2 * pfVar7[8] * pfVar7[9];
  pfVar7[0x12] = fVar1 * pfVar7[0x12] * pfVar7[0x14];
  pfVar7[0x13] = fVar2 * pfVar7[0x13] * pfVar7[0x14];
  if (sVar9 != 2) {
    iStack_b0 = (short)(sVar9 + -3) + 1;
    pfVar4 = pfVar7;
    do {
      local_a4 = pfVar4 + 0xb;
      if (pfVar10[7] <= 0.0) {
        if (pfVar10[7] < 0.0) {
          fVar3 = pfVar10[7] - -0.0001;
          goto LAB_0071f841;
        }
      }
      else {
        fVar3 = pfVar10[7] - 0.0001;
LAB_0071f841:
        pfVar10[7] = fVar3;
      }
      pfVar11 = pfVar10 + 8;
      if (pfVar10[8] <= 0.0) {
        if (*pfVar11 < 0.0) {
          fVar3 = *pfVar11 - -0.0001;
          goto LAB_0071f876;
        }
      }
      else {
        fVar3 = *pfVar11 - 0.0001;
LAB_0071f876:
        *pfVar11 = fVar3;
      }
      pfVar10[7] = fVar1 * pfVar10[7] * pfVar10[9];
      *pfVar11 = fVar2 * *pfVar11 * pfVar10[9];
      pfStack_4 = pfVar10 + 0xb;
      pfVar11 = pfVar7;
      pfVar13 = local_a4;
      if (pfVar4[0xc] < pfVar7[1]) {
        pfVar11 = local_a4;
        pfVar13 = pfVar7;
      }
      pfStack_ac = pfVar10;
      if (pfVar10[1] < pfVar11[1]) {
        pfStack_ac = pfVar11;
        pfVar11 = pfVar10;
      }
      pfVar10 = pfVar13;
      if (pfStack_ac[1] < pfVar13[1]) {
        pfVar10 = pfStack_ac;
        pfStack_ac = pfVar13;
      }
      FUN_004c6910(&sStack_70,pfVar11,pfStack_ac);
      lVar14 = __ftol();
      sVar9 = sStack_6e;
      iStack_4c = (int)lVar14;
      if (sStack_6e != sStack_70) {
        uVar15 = __ftol();
        iStack_48 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar9 - (int)sStack_70));
      }
      FUN_004c6910(&sStack_9c,pfVar11,pfVar10);
      lVar14 = __ftol();
      sVar12 = sStack_9a;
      sVar9 = sStack_9c;
      iStack_78 = (int)lVar14;
      if (sStack_9a != sStack_9c) {
        uVar15 = __ftol();
        iStack_74 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar12 - (int)sVar9));
      }
      lVar14 = __ftol();
      lVar16 = __ftol();
      if ((short)lVar16 == (short)lVar14) {
        if (*pfVar10 <= *pfStack_ac) goto LAB_0071f9de;
LAB_0071f9d0:
        local_b4 = &sStack_9c;
        psVar8 = &sStack_70;
      }
      else {
        if ((pfVar10[1] - pfVar11[1]) * fStack_68 + *pfVar11 < *pfVar10) goto LAB_0071f9d0;
LAB_0071f9de:
        local_b4 = &sStack_70;
        psVar8 = &sStack_9c;
      }
      lVar14 = __ftol();
      iStack_44 = local_3c * (short)lVar14 + local_40;
      iStack_34 = local_30 * (short)lVar14 + local_38;
      for (sVar9 = sStack_70; sVar9 < sVar12; sVar9 = sVar9 + 1) {
        if (*(float *)(psVar8 + 2) < *(float *)(local_b4 + 2)) {
          FUN_0071fc20(&iStack_44,(int)psVar8,(int)local_b4);
        }
        iStack_44 = iStack_44 + local_3c;
        iStack_34 = iStack_34 + local_30;
        FUN_004c69f0((int)&sStack_70);
        iStack_4c = iStack_4c + iStack_48;
        FUN_004c69f0((int)&sStack_9c);
        iStack_78 = iStack_78 + iStack_74;
      }
      FUN_004c6910(&sStack_9c,pfVar10,pfStack_ac);
      lVar14 = __ftol();
      sVar12 = sStack_9a;
      iStack_78 = (int)lVar14;
      if (sStack_9a != sStack_9c) {
        uVar15 = __ftol();
        iStack_74 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar12 - (int)sStack_9c));
      }
      sVar12 = sStack_6e + -1;
      pfVar7 = local_8;
      pfVar10 = pfStack_4;
      for (; local_8 = pfVar7, sVar9 <= sVar12; sVar9 = sVar9 + 1) {
        pfStack_4 = pfVar10;
        if (*(float *)(psVar8 + 2) < *(float *)(local_b4 + 2)) {
          FUN_0071fc20(&iStack_44,(int)psVar8,(int)local_b4);
        }
        iStack_44 = iStack_44 + local_3c;
        iStack_34 = iStack_34 + local_30;
        uStack_6c = uStack_6c + fStack_68;
        iStack_54 = iStack_54 + iStack_60;
        iStack_58 = iStack_58 + iStack_64;
        iStack_50 = iStack_50 + iStack_5c;
        fVar3 = uStack_98 + fStack_94;
        iStack_4c = iStack_4c + iStack_48;
        iStack_84 = iStack_84 + iStack_90;
        uStack_98._0_2_ = SUB42(fVar3,0);
        uStack_98._2_2_ = (undefined2)((uint)fVar3 >> 0x10);
        iStack_80 = iStack_80 + iStack_8c;
        iStack_7c = iStack_7c + iStack_88;
        iStack_78 = iStack_78 + iStack_74;
        pfVar7 = local_8;
        pfVar10 = pfStack_4;
        uStack_98 = fVar3;
      }
      iStack_b0 = iStack_b0 + -1;
      pfVar4 = local_a4;
    } while (iStack_b0 != 0);
  }
  return;
}


