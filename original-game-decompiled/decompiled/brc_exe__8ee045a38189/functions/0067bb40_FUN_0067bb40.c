
/* ==== FUN_0067bb40 @ 0067bb40 ==== 
 * signature: undefined __cdecl FUN_0067bb40(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6, undefined2 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined2 param_11, undefined2 param_12, undefined2 param_13)
 * body: 0067bb40-0067c1c1
 */

void __cdecl
FUN_0067bb40(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
            undefined2 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined2 param_11,undefined2 param_12,undefined2 param_13)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  ushort *puVar9;
  ushort uVar10;
  float *pfVar11;
  float *pfVar12;
  short sVar13;
  float *pfVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
  ushort *local_b8;
  int iStack_b4;
  float *pfStack_b0;
  float *local_a8;
  ushort uStack_a0;
  ushort uStack_9e;
  undefined4 uStack_9c;
  float fStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  ushort uStack_74;
  ushort uStack_72;
  undefined4 uStack_70;
  float fStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int local_40;
  int local_3c;
  int iStack_38;
  int local_34;
  undefined2 local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  float *local_8;
  float *pfStack_4;
  
  sVar13 = *(short *)(param_3 + 0x1a);
  pfVar8 = *(float **)(param_3 + 0xc);
  local_40 = param_2;
  local_2c = param_4[0x13];
  local_3c = param_5;
  local_44 = param_1;
  local_34 = param_6;
  local_28 = (uint)*(ushort *)(param_4 + 0x18);
  local_24 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_20 = (uint)*(ushort *)(param_4 + 0x17);
  local_30 = param_7;
  local_1c = param_8;
  local_18 = param_9;
  local_14 = param_10;
  local_10 = param_11;
  iVar7 = *param_4;
  local_e = param_12;
  pfVar11 = pfVar8 + 0x16;
  local_c = param_13;
  local_8 = pfVar8;
  iVar6 = (**(code **)(iVar7 + 0x28))();
  fVar1 = (float)iVar6;
  iVar7 = (**(code **)(iVar7 + 0x2c))();
  fVar2 = (float)iVar7;
  if (pfVar8[7] <= 0.0) {
    if (pfVar8[7] < 0.0) {
      fVar3 = pfVar8[7] - -0.0001;
      goto LAB_0067bca8;
    }
  }
  else {
    fVar3 = pfVar8[7] - 0.0001;
LAB_0067bca8:
    pfVar8[7] = fVar3;
  }
  if (pfVar8[8] <= 0.0) {
    if (pfVar8[8] < 0.0) {
      fVar3 = pfVar8[8] - -0.0001;
      goto LAB_0067bcdc;
    }
  }
  else {
    fVar3 = pfVar8[8] - 0.0001;
LAB_0067bcdc:
    pfVar8[8] = fVar3;
  }
  if (pfVar8[0x12] <= 0.0) {
    if (pfVar8[0x12] < 0.0) {
      fVar3 = pfVar8[0x12] - -0.0001;
      goto LAB_0067bd10;
    }
  }
  else {
    fVar3 = pfVar8[0x12] - 0.0001;
LAB_0067bd10:
    pfVar8[0x12] = fVar3;
  }
  if (pfVar8[0x13] <= 0.0) {
    if (0.0 <= pfVar8[0x13]) goto LAB_0067bd47;
    fVar3 = pfVar8[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar8[0x13] - 0.0001;
  }
  pfVar8[0x13] = fVar3;
LAB_0067bd47:
  pfVar8[7] = fVar1 * pfVar8[7] * pfVar8[9];
  pfVar8[8] = fVar2 * pfVar8[8] * pfVar8[9];
  pfVar8[0x12] = fVar1 * pfVar8[0x12] * pfVar8[0x14];
  pfVar8[0x13] = fVar2 * pfVar8[0x13] * pfVar8[0x14];
  if (sVar13 != 2) {
    iStack_b4 = (short)(sVar13 + -3) + 1;
    pfVar4 = pfVar8;
    do {
      local_a8 = pfVar4 + 0xb;
      if (pfVar11[7] <= 0.0) {
        if (pfVar11[7] < 0.0) {
          fVar3 = pfVar11[7] - -0.0001;
          goto LAB_0067bdeb;
        }
      }
      else {
        fVar3 = pfVar11[7] - 0.0001;
LAB_0067bdeb:
        pfVar11[7] = fVar3;
      }
      pfVar12 = pfVar11 + 8;
      if (pfVar11[8] <= 0.0) {
        if (*pfVar12 < 0.0) {
          fVar3 = *pfVar12 - -0.0001;
          goto LAB_0067be20;
        }
      }
      else {
        fVar3 = *pfVar12 - 0.0001;
LAB_0067be20:
        *pfVar12 = fVar3;
      }
      pfVar11[7] = fVar1 * pfVar11[7] * pfVar11[9];
      *pfVar12 = fVar2 * *pfVar12 * pfVar11[9];
      pfStack_4 = pfVar11 + 0xb;
      pfVar12 = pfVar8;
      pfVar14 = local_a8;
      if (pfVar4[0xc] < pfVar8[1]) {
        pfVar12 = local_a8;
        pfVar14 = pfVar8;
      }
      pfStack_b0 = pfVar11;
      if (pfVar11[1] < pfVar12[1]) {
        pfStack_b0 = pfVar12;
        pfVar12 = pfVar11;
      }
      pfVar11 = pfVar14;
      if (pfStack_b0[1] < pfVar14[1]) {
        pfVar11 = pfStack_b0;
        pfStack_b0 = pfVar14;
      }
      FUN_004c6910(&uStack_74,pfVar12,pfStack_b0);
      lVar15 = __ftol();
      uVar10 = uStack_72;
      iStack_50 = (int)lVar15;
      if (uStack_72 != uStack_74) {
        uVar16 = __ftol();
        iStack_4c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar16 >> 0x1f) << 0x20 | uVar16 & 0xffffffff) /
                         (longlong)((int)(short)uVar10 - (int)(short)uStack_74));
      }
      FUN_004c6910(&uStack_a0,pfVar12,pfVar11);
      lVar15 = __ftol();
      uVar5 = uStack_9e;
      uVar10 = uStack_a0;
      iStack_7c = (int)lVar15;
      if (uStack_9e != uStack_a0) {
        uVar16 = __ftol();
        iStack_78 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar16 >> 0x1f) << 0x20 | uVar16 & 0xffffffff) /
                         (longlong)((int)(short)uVar5 - (int)(short)uVar10));
      }
      lVar15 = __ftol();
      lVar17 = __ftol();
      if ((short)lVar17 == (short)lVar15) {
        if (*pfVar11 <= *pfStack_b0) goto LAB_0067bf88;
LAB_0067bf7a:
        local_b8 = &uStack_a0;
        puVar9 = &uStack_74;
      }
      else {
        if ((pfVar11[1] - pfVar12[1]) * fStack_6c + *pfVar12 < *pfVar11) goto LAB_0067bf7a;
LAB_0067bf88:
        local_b8 = &uStack_74;
        puVar9 = &uStack_a0;
      }
      lVar15 = __ftol();
      iStack_48 = local_40 * (short)lVar15 + local_44;
      iStack_38 = local_34 * (short)lVar15 + local_3c;
      for (uVar10 = uStack_74; (short)uVar10 < (short)uVar5; uVar10 = uVar10 + 1) {
        if (*(float *)(puVar9 + 2) < *(float *)(local_b8 + 2)) {
          FUN_0067c1d0(&iStack_48,puVar9,(int)local_b8);
        }
        iStack_48 = iStack_48 + local_40;
        iStack_38 = iStack_38 + local_34;
        FUN_004c69f0((int)&uStack_74);
        iStack_50 = iStack_50 + iStack_4c;
        FUN_004c69f0((int)&uStack_a0);
        iStack_7c = iStack_7c + iStack_78;
      }
      FUN_004c6910(&uStack_a0,pfVar11,pfStack_b0);
      lVar15 = __ftol();
      uVar5 = uStack_9e;
      iStack_7c = (int)lVar15;
      if (uStack_9e != uStack_a0) {
        uVar16 = __ftol();
        iStack_78 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar16 >> 0x1f) << 0x20 | uVar16 & 0xffffffff) /
                         (longlong)((int)(short)uVar5 - (int)(short)uStack_a0));
      }
      sVar13 = uStack_72 - 1;
      pfVar8 = local_8;
      pfVar11 = pfStack_4;
      for (; local_8 = pfVar8, (short)uVar10 <= sVar13; uVar10 = uVar10 + 1) {
        pfStack_4 = pfVar11;
        if (*(float *)(puVar9 + 2) < *(float *)(local_b8 + 2)) {
          FUN_0067c1d0(&iStack_48,puVar9,(int)local_b8);
        }
        iStack_48 = iStack_48 + local_40;
        iStack_38 = iStack_38 + local_34;
        uStack_70 = fStack_6c + uStack_70;
        iStack_58 = iStack_58 + iStack_64;
        iStack_5c = iStack_5c + iStack_68;
        iStack_54 = iStack_54 + iStack_60;
        fVar3 = fStack_98 + uStack_9c;
        iStack_50 = iStack_50 + iStack_4c;
        iStack_88 = iStack_88 + iStack_94;
        uStack_9c._0_2_ = SUB42(fVar3,0);
        uStack_9c._2_2_ = (undefined2)((uint)fVar3 >> 0x10);
        iStack_84 = iStack_84 + iStack_90;
        iStack_80 = iStack_80 + iStack_8c;
        iStack_7c = iStack_7c + iStack_78;
        pfVar8 = local_8;
        pfVar11 = pfStack_4;
        uStack_9c = fVar3;
      }
      iStack_b4 = iStack_b4 + -1;
      pfVar4 = local_a8;
    } while (iStack_b4 != 0);
  }
  return;
}


