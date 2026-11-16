
/* ==== FUN_006491b0 @ 006491b0 ==== 
 * signature: undefined __cdecl FUN_006491b0(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9)
 * body: 006491b0-006497f4
 */

void __cdecl
FUN_006491b0(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
            undefined2 param_7,undefined2 param_8,undefined2 param_9)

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
  ushort *local_a8;
  int iStack_a4;
  float *pfStack_a0;
  float *local_98;
  ushort uStack_90;
  ushort uStack_8e;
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
  ushort uStack_64;
  ushort uStack_62;
  undefined4 uStack_60;
  float fStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int local_34;
  int local_30;
  int local_2c;
  int iStack_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  float *local_8;
  float *pfStack_4;
  
  sVar13 = *(short *)(param_3 + 0x1a);
  pfVar8 = *(float **)(param_3 + 0xc);
  local_30 = param_2;
  local_20 = param_4[0x13];
  local_34 = param_1;
  local_24 = param_6;
  local_18 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_14 = (uint)*(ushort *)(param_4 + 0x17);
  local_2c = param_5;
  local_1c = (uint)*(ushort *)(param_4 + 0x18);
  local_e = param_8;
  iVar7 = *param_4;
  local_c = param_9;
  pfVar11 = pfVar8 + 0x16;
  local_10 = param_7;
  local_8 = pfVar8;
  iVar6 = (**(code **)(iVar7 + 0x28))();
  fVar1 = (float)iVar6;
  iVar7 = (**(code **)(iVar7 + 0x2c))();
  fVar2 = (float)iVar7;
  if (pfVar8[7] <= 0.0) {
    if (pfVar8[7] < 0.0) {
      fVar3 = pfVar8[7] - -0.0001;
      goto LAB_006492db;
    }
  }
  else {
    fVar3 = pfVar8[7] - 0.0001;
LAB_006492db:
    pfVar8[7] = fVar3;
  }
  if (pfVar8[8] <= 0.0) {
    if (pfVar8[8] < 0.0) {
      fVar3 = pfVar8[8] - -0.0001;
      goto LAB_0064930f;
    }
  }
  else {
    fVar3 = pfVar8[8] - 0.0001;
LAB_0064930f:
    pfVar8[8] = fVar3;
  }
  if (pfVar8[0x12] <= 0.0) {
    if (pfVar8[0x12] < 0.0) {
      fVar3 = pfVar8[0x12] - -0.0001;
      goto LAB_00649343;
    }
  }
  else {
    fVar3 = pfVar8[0x12] - 0.0001;
LAB_00649343:
    pfVar8[0x12] = fVar3;
  }
  if (pfVar8[0x13] <= 0.0) {
    if (0.0 <= pfVar8[0x13]) goto LAB_0064937a;
    fVar3 = pfVar8[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar8[0x13] - 0.0001;
  }
  pfVar8[0x13] = fVar3;
LAB_0064937a:
  pfVar8[7] = fVar1 * pfVar8[7] * pfVar8[9];
  pfVar8[8] = fVar2 * pfVar8[8] * pfVar8[9];
  pfVar8[0x12] = fVar1 * pfVar8[0x12] * pfVar8[0x14];
  pfVar8[0x13] = fVar2 * pfVar8[0x13] * pfVar8[0x14];
  if (sVar13 != 2) {
    iStack_a4 = (short)(sVar13 + -3) + 1;
    pfVar4 = pfVar8;
    do {
      local_98 = pfVar4 + 0xb;
      if (pfVar11[7] <= 0.0) {
        if (pfVar11[7] < 0.0) {
          fVar3 = pfVar11[7] - -0.0001;
          goto LAB_0064941e;
        }
      }
      else {
        fVar3 = pfVar11[7] - 0.0001;
LAB_0064941e:
        pfVar11[7] = fVar3;
      }
      pfVar12 = pfVar11 + 8;
      if (pfVar11[8] <= 0.0) {
        if (*pfVar12 < 0.0) {
          fVar3 = *pfVar12 - -0.0001;
          goto LAB_00649453;
        }
      }
      else {
        fVar3 = *pfVar12 - 0.0001;
LAB_00649453:
        *pfVar12 = fVar3;
      }
      pfVar11[7] = fVar1 * pfVar11[7] * pfVar11[9];
      *pfVar12 = fVar2 * *pfVar12 * pfVar11[9];
      pfStack_4 = pfVar11 + 0xb;
      pfVar12 = pfVar8;
      pfVar14 = local_98;
      if (pfVar4[0xc] < pfVar8[1]) {
        pfVar12 = local_98;
        pfVar14 = pfVar8;
      }
      pfStack_a0 = pfVar11;
      if (pfVar11[1] < pfVar12[1]) {
        pfStack_a0 = pfVar12;
        pfVar12 = pfVar11;
      }
      pfVar11 = pfVar14;
      if (pfStack_a0[1] < pfVar14[1]) {
        pfVar11 = pfStack_a0;
        pfStack_a0 = pfVar14;
      }
      FUN_004c6910(&uStack_64,pfVar12,pfStack_a0);
      lVar15 = __ftol();
      uVar10 = uStack_62;
      iStack_40 = (int)lVar15;
      if (uStack_62 != uStack_64) {
        uVar16 = __ftol();
        iStack_3c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar16 >> 0x1f) << 0x20 | uVar16 & 0xffffffff) /
                         (longlong)((int)(short)uVar10 - (int)(short)uStack_64));
      }
      FUN_004c6910(&uStack_90,pfVar12,pfVar11);
      lVar15 = __ftol();
      uVar5 = uStack_8e;
      uVar10 = uStack_90;
      iStack_6c = (int)lVar15;
      if (uStack_8e != uStack_90) {
        uVar16 = __ftol();
        iStack_68 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar16 >> 0x1f) << 0x20 | uVar16 & 0xffffffff) /
                         (longlong)((int)(short)uVar5 - (int)(short)uVar10));
      }
      lVar15 = __ftol();
      lVar17 = __ftol();
      if ((short)lVar17 == (short)lVar15) {
        if (*pfVar11 <= *pfStack_a0) goto LAB_006495bb;
LAB_006495ad:
        local_a8 = &uStack_90;
        puVar9 = &uStack_64;
      }
      else {
        if ((pfVar11[1] - pfVar12[1]) * fStack_5c + *pfVar12 < *pfVar11) goto LAB_006495ad;
LAB_006495bb:
        local_a8 = &uStack_64;
        puVar9 = &uStack_90;
      }
      lVar15 = __ftol();
      iStack_38 = local_30 * (short)lVar15 + local_34;
      iStack_28 = local_24 * (short)lVar15 + local_2c;
      for (uVar10 = uStack_64; (short)uVar10 < (short)uVar5; uVar10 = uVar10 + 1) {
        if (*(float *)(puVar9 + 2) < *(float *)(local_a8 + 2)) {
          FUN_00649800(&iStack_38,puVar9,(int)local_a8);
        }
        iStack_38 = iStack_38 + local_30;
        iStack_28 = iStack_28 + local_24;
        FUN_004c69f0((int)&uStack_64);
        iStack_40 = iStack_40 + iStack_3c;
        FUN_004c69f0((int)&uStack_90);
        iStack_6c = iStack_6c + iStack_68;
      }
      FUN_004c6910(&uStack_90,pfVar11,pfStack_a0);
      lVar15 = __ftol();
      uVar5 = uStack_8e;
      iStack_6c = (int)lVar15;
      if (uStack_8e != uStack_90) {
        uVar16 = __ftol();
        iStack_68 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar16 >> 0x1f) << 0x20 | uVar16 & 0xffffffff) /
                         (longlong)((int)(short)uVar5 - (int)(short)uStack_90));
      }
      sVar13 = uStack_62 - 1;
      pfVar8 = local_8;
      pfVar11 = pfStack_4;
      for (; local_8 = pfVar8, (short)uVar10 <= sVar13; uVar10 = uVar10 + 1) {
        pfStack_4 = pfVar11;
        if (*(float *)(puVar9 + 2) < *(float *)(local_a8 + 2)) {
          FUN_00649800(&iStack_38,puVar9,(int)local_a8);
        }
        iStack_38 = iStack_38 + local_30;
        iStack_28 = iStack_28 + local_24;
        uStack_60 = fStack_5c + uStack_60;
        iStack_48 = iStack_48 + iStack_54;
        iStack_4c = iStack_4c + iStack_58;
        iStack_44 = iStack_44 + iStack_50;
        fVar3 = fStack_88 + uStack_8c;
        iStack_40 = iStack_40 + iStack_3c;
        iStack_78 = iStack_78 + iStack_84;
        uStack_8c._0_2_ = SUB42(fVar3,0);
        uStack_8c._2_2_ = (undefined2)((uint)fVar3 >> 0x10);
        iStack_74 = iStack_74 + iStack_80;
        iStack_70 = iStack_70 + iStack_7c;
        iStack_6c = iStack_6c + iStack_68;
        pfVar8 = local_8;
        pfVar11 = pfStack_4;
        uStack_8c = fVar3;
      }
      iStack_a4 = iStack_a4 + -1;
      pfVar4 = local_98;
    } while (iStack_a4 != 0);
  }
  return;
}


