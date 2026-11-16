
/* ==== FUN_0064fdc0 @ 0064fdc0 ==== 
 * signature: undefined __cdecl FUN_0064fdc0(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined4 param_10, undefined4 param_11, undefined4 param_12)
 * body: 0064fdc0-0065042e
 */

void __cdecl
FUN_0064fdc0(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
            undefined2 param_7,undefined2 param_8,undefined2 param_9,undefined4 param_10,
            undefined4 param_11,undefined4 param_12)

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
  ushort *local_b4;
  int iStack_b0;
  float *pfStack_ac;
  float *local_a4;
  ushort uStack_9c;
  ushort uStack_9a;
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
  ushort uStack_70;
  ushort uStack_6e;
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
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float *local_8;
  float *pfStack_4;
  
  sVar13 = *(short *)(param_3 + 0x1a);
  pfVar8 = *(float **)(param_3 + 0xc);
  local_3c = param_2;
  local_2c = param_4[0x13];
  local_40 = param_1;
  local_30 = param_6;
  local_24 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_20 = (uint)*(ushort *)(param_4 + 0x17);
  local_38 = param_5;
  local_28 = (uint)*(ushort *)(param_4 + 0x18);
  local_1a = param_8;
  local_18 = param_9;
  local_1c = param_7;
  local_10 = param_11;
  iVar7 = *param_4;
  local_c = param_12;
  pfVar11 = pfVar8 + 0x16;
  local_14 = param_10;
  local_8 = pfVar8;
  iVar6 = (**(code **)(iVar7 + 0x28))();
  fVar1 = (float)iVar6;
  iVar7 = (**(code **)(iVar7 + 0x2c))();
  fVar2 = (float)iVar7;
  if (pfVar8[7] <= 0.0) {
    if (pfVar8[7] < 0.0) {
      fVar3 = pfVar8[7] - -0.0001;
      goto LAB_0064ff15;
    }
  }
  else {
    fVar3 = pfVar8[7] - 0.0001;
LAB_0064ff15:
    pfVar8[7] = fVar3;
  }
  if (pfVar8[8] <= 0.0) {
    if (pfVar8[8] < 0.0) {
      fVar3 = pfVar8[8] - -0.0001;
      goto LAB_0064ff49;
    }
  }
  else {
    fVar3 = pfVar8[8] - 0.0001;
LAB_0064ff49:
    pfVar8[8] = fVar3;
  }
  if (pfVar8[0x12] <= 0.0) {
    if (pfVar8[0x12] < 0.0) {
      fVar3 = pfVar8[0x12] - -0.0001;
      goto LAB_0064ff7d;
    }
  }
  else {
    fVar3 = pfVar8[0x12] - 0.0001;
LAB_0064ff7d:
    pfVar8[0x12] = fVar3;
  }
  if (pfVar8[0x13] <= 0.0) {
    if (0.0 <= pfVar8[0x13]) goto LAB_0064ffb4;
    fVar3 = pfVar8[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar8[0x13] - 0.0001;
  }
  pfVar8[0x13] = fVar3;
LAB_0064ffb4:
  pfVar8[7] = fVar1 * pfVar8[7] * pfVar8[9];
  pfVar8[8] = fVar2 * pfVar8[8] * pfVar8[9];
  pfVar8[0x12] = fVar1 * pfVar8[0x12] * pfVar8[0x14];
  pfVar8[0x13] = fVar2 * pfVar8[0x13] * pfVar8[0x14];
  if (sVar13 != 2) {
    iStack_b0 = (short)(sVar13 + -3) + 1;
    pfVar4 = pfVar8;
    do {
      local_a4 = pfVar4 + 0xb;
      if (pfVar11[7] <= 0.0) {
        if (pfVar11[7] < 0.0) {
          fVar3 = pfVar11[7] - -0.0001;
          goto LAB_00650058;
        }
      }
      else {
        fVar3 = pfVar11[7] - 0.0001;
LAB_00650058:
        pfVar11[7] = fVar3;
      }
      pfVar12 = pfVar11 + 8;
      if (pfVar11[8] <= 0.0) {
        if (*pfVar12 < 0.0) {
          fVar3 = *pfVar12 - -0.0001;
          goto LAB_0065008d;
        }
      }
      else {
        fVar3 = *pfVar12 - 0.0001;
LAB_0065008d:
        *pfVar12 = fVar3;
      }
      pfVar11[7] = fVar1 * pfVar11[7] * pfVar11[9];
      *pfVar12 = fVar2 * *pfVar12 * pfVar11[9];
      pfStack_4 = pfVar11 + 0xb;
      pfVar12 = pfVar8;
      pfVar14 = local_a4;
      if (pfVar4[0xc] < pfVar8[1]) {
        pfVar12 = local_a4;
        pfVar14 = pfVar8;
      }
      pfStack_ac = pfVar11;
      if (pfVar11[1] < pfVar12[1]) {
        pfStack_ac = pfVar12;
        pfVar12 = pfVar11;
      }
      pfVar11 = pfVar14;
      if (pfStack_ac[1] < pfVar14[1]) {
        pfVar11 = pfStack_ac;
        pfStack_ac = pfVar14;
      }
      FUN_004c6910(&uStack_70,pfVar12,pfStack_ac);
      lVar15 = __ftol();
      uVar10 = uStack_6e;
      iStack_4c = (int)lVar15;
      if (uStack_6e != uStack_70) {
        uVar16 = __ftol();
        iStack_48 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar16 >> 0x1f) << 0x20 | uVar16 & 0xffffffff) /
                         (longlong)((int)(short)uVar10 - (int)(short)uStack_70));
      }
      FUN_004c6910(&uStack_9c,pfVar12,pfVar11);
      lVar15 = __ftol();
      uVar5 = uStack_9a;
      uVar10 = uStack_9c;
      iStack_78 = (int)lVar15;
      if (uStack_9a != uStack_9c) {
        uVar16 = __ftol();
        iStack_74 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar16 >> 0x1f) << 0x20 | uVar16 & 0xffffffff) /
                         (longlong)((int)(short)uVar5 - (int)(short)uVar10));
      }
      lVar15 = __ftol();
      lVar17 = __ftol();
      if ((short)lVar17 == (short)lVar15) {
        if (*pfVar11 <= *pfStack_ac) goto LAB_006501f5;
LAB_006501e7:
        local_b4 = &uStack_9c;
        puVar9 = &uStack_70;
      }
      else {
        if ((pfVar11[1] - pfVar12[1]) * fStack_68 + *pfVar12 < *pfVar11) goto LAB_006501e7;
LAB_006501f5:
        local_b4 = &uStack_70;
        puVar9 = &uStack_9c;
      }
      lVar15 = __ftol();
      iStack_44 = local_3c * (short)lVar15 + local_40;
      iStack_34 = local_30 * (short)lVar15 + local_38;
      for (uVar10 = uStack_70; (short)uVar10 < (short)uVar5; uVar10 = uVar10 + 1) {
        if (*(float *)(puVar9 + 2) < *(float *)(local_b4 + 2)) {
          FUN_00650430(&iStack_44,puVar9,(int)local_b4);
        }
        iStack_44 = iStack_44 + local_3c;
        iStack_34 = iStack_34 + local_30;
        FUN_004c69f0((int)&uStack_70);
        iStack_4c = iStack_4c + iStack_48;
        FUN_004c69f0((int)&uStack_9c);
        iStack_78 = iStack_78 + iStack_74;
      }
      FUN_004c6910(&uStack_9c,pfVar11,pfStack_ac);
      lVar15 = __ftol();
      uVar5 = uStack_9a;
      iStack_78 = (int)lVar15;
      if (uStack_9a != uStack_9c) {
        uVar16 = __ftol();
        iStack_74 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar16 >> 0x1f) << 0x20 | uVar16 & 0xffffffff) /
                         (longlong)((int)(short)uVar5 - (int)(short)uStack_9c));
      }
      sVar13 = uStack_6e - 1;
      pfVar8 = local_8;
      pfVar11 = pfStack_4;
      for (; local_8 = pfVar8, (short)uVar10 <= sVar13; uVar10 = uVar10 + 1) {
        pfStack_4 = pfVar11;
        if (*(float *)(puVar9 + 2) < *(float *)(local_b4 + 2)) {
          FUN_00650430(&iStack_44,puVar9,(int)local_b4);
        }
        iStack_44 = iStack_44 + local_3c;
        iStack_34 = iStack_34 + local_30;
        uStack_6c = fStack_68 + uStack_6c;
        iStack_54 = iStack_54 + iStack_60;
        iStack_58 = iStack_58 + iStack_64;
        iStack_50 = iStack_50 + iStack_5c;
        fVar3 = fStack_94 + uStack_98;
        iStack_4c = iStack_4c + iStack_48;
        iStack_84 = iStack_84 + iStack_90;
        uStack_98._0_2_ = SUB42(fVar3,0);
        uStack_98._2_2_ = (undefined2)((uint)fVar3 >> 0x10);
        iStack_80 = iStack_80 + iStack_8c;
        iStack_7c = iStack_7c + iStack_88;
        iStack_78 = iStack_78 + iStack_74;
        pfVar8 = local_8;
        pfVar11 = pfStack_4;
        uStack_98 = fVar3;
      }
      iStack_b0 = iStack_b0 + -1;
      pfVar4 = local_a4;
    } while (iStack_b0 != 0);
  }
  return;
}


