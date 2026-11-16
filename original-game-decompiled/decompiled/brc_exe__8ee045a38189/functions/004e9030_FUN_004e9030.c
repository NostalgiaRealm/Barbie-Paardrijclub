
/* ==== FUN_004e9030 @ 004e9030 ==== 
 * signature: undefined __cdecl FUN_004e9030(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined4 param_10)
 * body: 004e9030-004e9682
 */

void __cdecl
FUN_004e9030(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
            undefined2 param_7,undefined2 param_8,undefined2 param_9,undefined4 param_10)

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
  ushort *local_ac;
  int iStack_a8;
  float *pfStack_a4;
  float *local_9c;
  ushort uStack_94;
  ushort uStack_92;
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
  ushort uStack_68;
  ushort uStack_66;
  undefined4 uStack_64;
  float fStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int iStack_2c;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_c;
  float *local_8;
  float *pfStack_4;
  
  sVar13 = *(short *)(param_3 + 0x1a);
  pfVar8 = *(float **)(param_3 + 0xc);
  local_34 = param_2;
  local_24 = param_4[0x13];
  local_30 = param_5;
  local_38 = param_1;
  local_28 = param_6;
  local_20 = (uint)*(ushort *)(param_4 + 0x18);
  local_1c = (uint)*(ushort *)((int)param_4 + 0x62);
  local_18 = (uint)*(ushort *)(param_4 + 0x17);
  local_14 = param_7;
  local_12 = param_8;
  iVar7 = *param_4;
  local_10 = param_9;
  pfVar11 = pfVar8 + 0x16;
  local_c = param_10;
  local_8 = pfVar8;
  iVar6 = (**(code **)(iVar7 + 0x28))();
  fVar1 = (float)iVar6;
  iVar7 = (**(code **)(iVar7 + 0x2c))();
  fVar2 = (float)iVar7;
  if (pfVar8[7] <= 0.0) {
    if (pfVar8[7] < 0.0) {
      fVar3 = pfVar8[7] - -0.0001;
      goto LAB_004e9169;
    }
  }
  else {
    fVar3 = pfVar8[7] - 0.0001;
LAB_004e9169:
    pfVar8[7] = fVar3;
  }
  if (pfVar8[8] <= 0.0) {
    if (pfVar8[8] < 0.0) {
      fVar3 = pfVar8[8] - -0.0001;
      goto LAB_004e919d;
    }
  }
  else {
    fVar3 = pfVar8[8] - 0.0001;
LAB_004e919d:
    pfVar8[8] = fVar3;
  }
  if (pfVar8[0x12] <= 0.0) {
    if (pfVar8[0x12] < 0.0) {
      fVar3 = pfVar8[0x12] - -0.0001;
      goto LAB_004e91d1;
    }
  }
  else {
    fVar3 = pfVar8[0x12] - 0.0001;
LAB_004e91d1:
    pfVar8[0x12] = fVar3;
  }
  if (pfVar8[0x13] <= 0.0) {
    if (0.0 <= pfVar8[0x13]) goto LAB_004e9208;
    fVar3 = pfVar8[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar8[0x13] - 0.0001;
  }
  pfVar8[0x13] = fVar3;
LAB_004e9208:
  pfVar8[7] = fVar1 * pfVar8[7] * pfVar8[9];
  pfVar8[8] = fVar2 * pfVar8[8] * pfVar8[9];
  pfVar8[0x12] = fVar1 * pfVar8[0x12] * pfVar8[0x14];
  pfVar8[0x13] = fVar2 * pfVar8[0x13] * pfVar8[0x14];
  if (sVar13 != 2) {
    iStack_a8 = (short)(sVar13 + -3) + 1;
    pfVar4 = pfVar8;
    do {
      local_9c = pfVar4 + 0xb;
      if (pfVar11[7] <= 0.0) {
        if (pfVar11[7] < 0.0) {
          fVar3 = pfVar11[7] - -0.0001;
          goto LAB_004e92ac;
        }
      }
      else {
        fVar3 = pfVar11[7] - 0.0001;
LAB_004e92ac:
        pfVar11[7] = fVar3;
      }
      pfVar12 = pfVar11 + 8;
      if (pfVar11[8] <= 0.0) {
        if (*pfVar12 < 0.0) {
          fVar3 = *pfVar12 - -0.0001;
          goto LAB_004e92e1;
        }
      }
      else {
        fVar3 = *pfVar12 - 0.0001;
LAB_004e92e1:
        *pfVar12 = fVar3;
      }
      pfVar11[7] = fVar1 * pfVar11[7] * pfVar11[9];
      *pfVar12 = fVar2 * *pfVar12 * pfVar11[9];
      pfStack_4 = pfVar11 + 0xb;
      pfVar12 = pfVar8;
      pfVar14 = local_9c;
      if (pfVar4[0xc] < pfVar8[1]) {
        pfVar12 = local_9c;
        pfVar14 = pfVar8;
      }
      pfStack_a4 = pfVar11;
      if (pfVar11[1] < pfVar12[1]) {
        pfStack_a4 = pfVar12;
        pfVar12 = pfVar11;
      }
      pfVar11 = pfVar14;
      if (pfStack_a4[1] < pfVar14[1]) {
        pfVar11 = pfStack_a4;
        pfStack_a4 = pfVar14;
      }
      FUN_004c6910(&uStack_68,pfVar12,pfStack_a4);
      lVar15 = __ftol();
      uVar10 = uStack_66;
      iStack_44 = (int)lVar15;
      if (uStack_66 != uStack_68) {
        uVar16 = __ftol();
        iStack_40 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar16 >> 0x1f) << 0x20 | uVar16 & 0xffffffff) /
                         (longlong)((int)(short)uVar10 - (int)(short)uStack_68));
      }
      FUN_004c6910(&uStack_94,pfVar12,pfVar11);
      lVar15 = __ftol();
      uVar5 = uStack_92;
      uVar10 = uStack_94;
      iStack_70 = (int)lVar15;
      if (uStack_92 != uStack_94) {
        uVar16 = __ftol();
        iStack_6c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar16 >> 0x1f) << 0x20 | uVar16 & 0xffffffff) /
                         (longlong)((int)(short)uVar5 - (int)(short)uVar10));
      }
      lVar15 = __ftol();
      lVar17 = __ftol();
      if ((short)lVar17 == (short)lVar15) {
        if (*pfVar11 <= *pfStack_a4) goto LAB_004e9449;
LAB_004e943b:
        local_ac = &uStack_94;
        puVar9 = &uStack_68;
      }
      else {
        if ((pfVar11[1] - pfVar12[1]) * fStack_60 + *pfVar12 < *pfVar11) goto LAB_004e943b;
LAB_004e9449:
        local_ac = &uStack_68;
        puVar9 = &uStack_94;
      }
      lVar15 = __ftol();
      iStack_3c = local_34 * (short)lVar15 + local_38;
      iStack_2c = local_28 * (short)lVar15 + local_30;
      for (uVar10 = uStack_68; (short)uVar10 < (short)uVar5; uVar10 = uVar10 + 1) {
        if (*(float *)(puVar9 + 2) < *(float *)(local_ac + 2)) {
          FUN_004e9690(&iStack_3c,(int)puVar9,local_ac);
        }
        iStack_3c = iStack_3c + local_34;
        iStack_2c = iStack_2c + local_28;
        FUN_004c69f0((int)&uStack_68);
        iStack_44 = iStack_44 + iStack_40;
        FUN_004c69f0((int)&uStack_94);
        iStack_70 = iStack_70 + iStack_6c;
      }
      FUN_004c6910(&uStack_94,pfVar11,pfStack_a4);
      lVar15 = __ftol();
      uVar5 = uStack_92;
      iStack_70 = (int)lVar15;
      if (uStack_92 != uStack_94) {
        uVar16 = __ftol();
        iStack_6c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar16 >> 0x1f) << 0x20 | uVar16 & 0xffffffff) /
                         (longlong)((int)(short)uVar5 - (int)(short)uStack_94));
      }
      sVar13 = uStack_66 - 1;
      pfVar8 = local_8;
      pfVar11 = pfStack_4;
      for (; local_8 = pfVar8, (short)uVar10 <= sVar13; uVar10 = uVar10 + 1) {
        pfStack_4 = pfVar11;
        if (*(float *)(puVar9 + 2) < *(float *)(local_ac + 2)) {
          FUN_004e9690(&iStack_3c,(int)puVar9,local_ac);
        }
        iStack_3c = iStack_3c + local_34;
        iStack_2c = iStack_2c + local_28;
        uStack_64 = uStack_64 + fStack_60;
        iStack_4c = iStack_4c + iStack_58;
        iStack_50 = iStack_50 + iStack_5c;
        iStack_48 = iStack_48 + iStack_54;
        fVar3 = uStack_90 + fStack_8c;
        iStack_44 = iStack_44 + iStack_40;
        iStack_7c = iStack_7c + iStack_88;
        uStack_90._0_2_ = SUB42(fVar3,0);
        uStack_90._2_2_ = (undefined2)((uint)fVar3 >> 0x10);
        iStack_78 = iStack_78 + iStack_84;
        iStack_74 = iStack_74 + iStack_80;
        iStack_70 = iStack_70 + iStack_6c;
        pfVar8 = local_8;
        pfVar11 = pfStack_4;
        uStack_90 = fVar3;
      }
      iStack_a8 = iStack_a8 + -1;
      pfVar4 = local_9c;
    } while (iStack_a8 != 0);
  }
  return;
}


