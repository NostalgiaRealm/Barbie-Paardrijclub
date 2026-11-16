
/* ==== FUN_0073a2a0 @ 0073a2a0 ==== 
 * signature: undefined __cdecl FUN_0073a2a0(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6, undefined4 param_7)
 * body: 0073a2a0-0073a8e2
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl
FUN_0073a2a0(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
            undefined4 param_7)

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
  short *local_a8;
  int *piStack_a4;
  int iStack_a0;
  float *pfStack_98;
  float *local_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  float fStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int local_5c;
  int local_58;
  int local_54;
  int iStack_50;
  int local_4c;
  undefined4 local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  float *pfStack_34;
  float *local_30;
  undefined4 uStack_2c;
  float fStack_24;
  int iStack_8;
  int iStack_4;
  
  sVar9 = *(short *)(param_3 + 0x1a);
  pfVar8 = *(float **)(param_3 + 0xc);
  local_5c = param_1;
  local_58 = param_2;
  local_44 = param_4[0x13];
  local_54 = param_5;
  local_4c = param_6;
  local_40 = (uint)*(ushort *)(param_4 + 0x18);
  local_3c = (uint)*(ushort *)((int)param_4 + 0x62);
  local_38 = (uint)*(ushort *)(param_4 + 0x17);
  iVar6 = *param_4;
  pfStack_98 = pfVar8 + 0x16;
  local_48 = param_7;
  local_30 = pfVar8;
  iVar5 = (**(code **)(iVar6 + 0x28))();
  fVar1 = (float)iVar5;
  iVar6 = (**(code **)(iVar6 + 0x2c))();
  fVar2 = (float)iVar6;
  if (pfVar8[7] <= 0.0) {
    if (pfVar8[7] < 0.0) {
      fVar3 = pfVar8[7] - -0.0001;
      goto LAB_0073a394;
    }
  }
  else {
    fVar3 = pfVar8[7] - 0.0001;
LAB_0073a394:
    pfVar8[7] = fVar3;
  }
  if (pfVar8[8] <= 0.0) {
    if (pfVar8[8] < 0.0) {
      fVar3 = pfVar8[8] - -0.0001;
      goto LAB_0073a3c8;
    }
  }
  else {
    fVar3 = pfVar8[8] - 0.0001;
LAB_0073a3c8:
    pfVar8[8] = fVar3;
  }
  if (pfVar8[0x12] <= 0.0) {
    if (pfVar8[0x12] < 0.0) {
      fVar3 = pfVar8[0x12] - -0.0001;
      goto LAB_0073a3fc;
    }
  }
  else {
    fVar3 = pfVar8[0x12] - 0.0001;
LAB_0073a3fc:
    pfVar8[0x12] = fVar3;
  }
  if (pfVar8[0x13] <= 0.0) {
    if (0.0 <= pfVar8[0x13]) goto LAB_0073a433;
    fVar3 = pfVar8[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar8[0x13] - 0.0001;
  }
  pfVar8[0x13] = fVar3;
LAB_0073a433:
  pfVar8[7] = fVar1 * pfVar8[7] * pfVar8[9];
  pfVar8[8] = fVar2 * pfVar8[8] * pfVar8[9];
  pfVar8[0x12] = fVar1 * pfVar8[0x12] * pfVar8[0x14];
  pfVar8[0x13] = fVar2 * pfVar8[0x13] * pfVar8[0x14];
  if (sVar9 != 2) {
    iStack_a0 = (short)(sVar9 + -3) + 1;
    pfVar10 = pfVar8;
    do {
      local_94 = pfVar10 + 0xb;
      if (pfStack_98[7] <= 0.0) {
        if (pfStack_98[7] < 0.0) {
          fVar3 = pfStack_98[7] - -0.0001;
          goto LAB_0073a4d7;
        }
      }
      else {
        fVar3 = pfStack_98[7] - 0.0001;
LAB_0073a4d7:
        pfStack_98[7] = fVar3;
      }
      pfVar7 = pfStack_98 + 8;
      if (pfStack_98[8] <= 0.0) {
        if (*pfVar7 < 0.0) {
          fVar3 = *pfVar7 - -0.0001;
          goto LAB_0073a50c;
        }
      }
      else {
        fVar3 = *pfVar7 - 0.0001;
LAB_0073a50c:
        *pfVar7 = fVar3;
      }
      pfStack_98[7] = fVar1 * pfStack_98[7] * pfStack_98[9];
      *pfVar7 = fVar2 * *pfVar7 * pfStack_98[9];
      pfStack_34 = pfStack_98 + 0xb;
      pfVar7 = local_94;
      if (pfVar10[0xc] < pfVar8[1]) {
        pfVar7 = pfVar8;
        pfVar8 = local_94;
      }
      pfVar10 = pfVar8;
      if (pfStack_98[1] < pfVar8[1]) {
        pfVar10 = pfStack_98;
        pfStack_98 = pfVar8;
      }
      pfVar8 = pfVar7;
      if (pfStack_98[1] < pfVar7[1]) {
        pfVar8 = pfStack_98;
        pfStack_98 = pfVar7;
      }
      FUN_004c6910(&uStack_2c,pfVar10,pfStack_98);
      lVar12 = __ftol();
      sVar9 = uStack_2c._2_2_;
      iStack_8 = (int)lVar12;
      if (uStack_2c._2_2_ != (short)uStack_2c) {
        uVar13 = __ftol();
        iStack_4 = (int)((longlong)
                         ((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff) /
                        (longlong)((int)sVar9 - (int)(short)uStack_2c));
      }
      FUN_004c6910(&uStack_8c,pfVar10,pfVar8);
      lVar12 = __ftol();
      sVar11 = uStack_8c._2_2_;
      sVar9 = (short)uStack_8c;
      iStack_68 = (int)lVar12;
      if (uStack_8c._2_2_ != (short)uStack_8c) {
        uVar13 = __ftol();
        iStack_64 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff) /
                         (longlong)((int)sVar11 - (int)sVar9));
      }
      lVar12 = __ftol();
      lVar14 = __ftol();
      if ((short)lVar14 == (short)lVar12) {
        if (*pfVar8 <= *pfStack_98) {
          piStack_a4 = &uStack_8c;
          local_a8 = (short *)&uStack_2c;
        }
        else {
          piStack_a4 = &uStack_2c;
          local_a8 = (short *)&uStack_8c;
        }
      }
      else if (*pfVar8 <= (pfVar8[1] - pfVar10[1]) * fStack_24 + *pfVar10) {
        piStack_a4 = &uStack_8c;
        local_a8 = (short *)&uStack_2c;
      }
      else {
        piStack_a4 = &uStack_2c;
        local_a8 = (short *)&uStack_8c;
      }
      lVar12 = __ftol();
      iStack_60 = local_58 * (short)lVar12 + local_5c;
      iStack_50 = local_4c * (short)lVar12 + local_54;
      for (sVar9 = (short)uStack_2c; sVar9 < sVar11; sVar9 = sVar9 + 1) {
        if ((float)piStack_a4[1] < *(float *)(local_a8 + 2)) {
          FUN_0073a8f0(&iStack_60,piStack_a4,(int)local_a8);
        }
        iStack_60 = iStack_60 + local_58;
        iStack_50 = iStack_50 + local_4c;
        FUN_004c69f0((int)&uStack_2c);
        iStack_8 = iStack_8 + iStack_4;
        iStack_74 = iStack_74 + iStack_80;
        fVar3 = uStack_88 + fStack_84;
        iStack_70 = iStack_70 + iStack_7c;
        iStack_6c = iStack_6c + iStack_78;
        uStack_88._0_2_ = SUB42(fVar3,0);
        uStack_88._2_2_ = (undefined2)((uint)fVar3 >> 0x10);
        iStack_68 = iStack_68 + iStack_64;
        uStack_88 = fVar3;
      }
      FUN_004c6910(&uStack_8c,pfVar8,pfStack_98);
      lVar12 = __ftol();
      sVar4 = uStack_8c._2_2_;
      sVar11 = (short)uStack_8c;
      iStack_68 = (int)lVar12;
      if (uStack_8c._2_2_ != (short)uStack_8c) {
        uVar13 = __ftol();
        iStack_64 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff) /
                         (longlong)((int)sVar4 - (int)sVar11));
      }
      sVar11 = uStack_2c._2_2_ + -1;
      pfStack_98 = pfStack_34;
      pfVar8 = local_30;
      for (; local_30 = pfVar8, sVar9 <= sVar11; sVar9 = sVar9 + 1) {
        pfStack_34 = pfStack_98;
        if ((float)piStack_a4[1] < *(float *)(local_a8 + 2)) {
          FUN_0073a8f0(&iStack_60,piStack_a4,(int)local_a8);
        }
        iStack_60 = iStack_60 + local_58;
        iStack_50 = iStack_50 + local_4c;
        FUN_004c69f0((int)&uStack_2c);
        iStack_8 = iStack_8 + iStack_4;
        iStack_70 = iStack_70 + iStack_7c;
        iStack_74 = iStack_74 + iStack_80;
        iStack_68 = iStack_68 + iStack_64;
        uStack_88 = uStack_88 + fStack_84;
        iStack_6c = iStack_6c + iStack_78;
        pfStack_98 = pfStack_34;
        pfVar8 = local_30;
      }
      iStack_a0 = iStack_a0 + -1;
      pfVar10 = local_94;
    } while (iStack_a0 != 0);
  }
  return;
}


