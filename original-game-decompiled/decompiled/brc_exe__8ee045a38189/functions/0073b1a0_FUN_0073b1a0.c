
/* ==== FUN_0073b1a0 @ 0073b1a0 ==== 
 * signature: undefined __cdecl FUN_0073b1a0(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6, undefined4 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10)
 * body: 0073b1a0-0073b7f2
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl
FUN_0073b1a0(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
            undefined4 param_7,undefined2 param_8,undefined2 param_9,undefined2 param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  uint *puVar8;
  short sVar9;
  float *pfVar10;
  float *pfVar11;
  short sVar12;
  float *pfVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  short *local_ac;
  int iStack_a8;
  float *pfStack_a4;
  float *local_9c;
  undefined4 uStack_94;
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
  undefined4 uStack_68;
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
  undefined4 local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  float *local_8;
  float *pfStack_4;
  
  sVar9 = *(short *)(param_3 + 0x1a);
  pfVar7 = *(float **)(param_3 + 0xc);
  local_34 = param_2;
  local_20 = param_4[0x13];
  local_30 = param_5;
  local_38 = param_1;
  local_28 = param_6;
  local_1c = (uint)*(ushort *)(param_4 + 0x18);
  local_18 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_14 = (uint)*(ushort *)(param_4 + 0x17);
  local_24 = param_7;
  local_10 = param_8;
  iVar6 = *param_4;
  local_e = param_9;
  pfVar10 = pfVar7 + 0x16;
  local_c = param_10;
  local_8 = pfVar7;
  iVar5 = (**(code **)(iVar6 + 0x28))();
  fVar1 = (float)iVar5;
  iVar6 = (**(code **)(iVar6 + 0x2c))();
  fVar2 = (float)iVar6;
  if (pfVar7[7] <= 0.0) {
    if (pfVar7[7] < 0.0) {
      fVar3 = pfVar7[7] - -0.0001;
      goto LAB_0073b2d9;
    }
  }
  else {
    fVar3 = pfVar7[7] - 0.0001;
LAB_0073b2d9:
    pfVar7[7] = fVar3;
  }
  if (pfVar7[8] <= 0.0) {
    if (pfVar7[8] < 0.0) {
      fVar3 = pfVar7[8] - -0.0001;
      goto LAB_0073b30d;
    }
  }
  else {
    fVar3 = pfVar7[8] - 0.0001;
LAB_0073b30d:
    pfVar7[8] = fVar3;
  }
  if (pfVar7[0x12] <= 0.0) {
    if (pfVar7[0x12] < 0.0) {
      fVar3 = pfVar7[0x12] - -0.0001;
      goto LAB_0073b341;
    }
  }
  else {
    fVar3 = pfVar7[0x12] - 0.0001;
LAB_0073b341:
    pfVar7[0x12] = fVar3;
  }
  if (pfVar7[0x13] <= 0.0) {
    if (0.0 <= pfVar7[0x13]) goto LAB_0073b378;
    fVar3 = pfVar7[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar7[0x13] - 0.0001;
  }
  pfVar7[0x13] = fVar3;
LAB_0073b378:
  pfVar7[7] = fVar1 * pfVar7[7] * pfVar7[9];
  pfVar7[8] = fVar2 * pfVar7[8] * pfVar7[9];
  pfVar7[0x12] = fVar1 * pfVar7[0x12] * pfVar7[0x14];
  pfVar7[0x13] = fVar2 * pfVar7[0x13] * pfVar7[0x14];
  if (sVar9 != 2) {
    iStack_a8 = (short)(sVar9 + -3) + 1;
    pfVar4 = pfVar7;
    do {
      local_9c = pfVar4 + 0xb;
      if (pfVar10[7] <= 0.0) {
        if (pfVar10[7] < 0.0) {
          fVar3 = pfVar10[7] - -0.0001;
          goto LAB_0073b41c;
        }
      }
      else {
        fVar3 = pfVar10[7] - 0.0001;
LAB_0073b41c:
        pfVar10[7] = fVar3;
      }
      pfVar11 = pfVar10 + 8;
      if (pfVar10[8] <= 0.0) {
        if (*pfVar11 < 0.0) {
          fVar3 = *pfVar11 - -0.0001;
          goto LAB_0073b451;
        }
      }
      else {
        fVar3 = *pfVar11 - 0.0001;
LAB_0073b451:
        *pfVar11 = fVar3;
      }
      pfVar10[7] = fVar1 * pfVar10[7] * pfVar10[9];
      *pfVar11 = fVar2 * *pfVar11 * pfVar10[9];
      pfStack_4 = pfVar10 + 0xb;
      pfVar11 = pfVar7;
      pfVar13 = local_9c;
      if (pfVar4[0xc] < pfVar7[1]) {
        pfVar11 = local_9c;
        pfVar13 = pfVar7;
      }
      pfStack_a4 = pfVar10;
      if (pfVar10[1] < pfVar11[1]) {
        pfStack_a4 = pfVar11;
        pfVar11 = pfVar10;
      }
      pfVar10 = pfVar13;
      if (pfStack_a4[1] < pfVar13[1]) {
        pfVar10 = pfStack_a4;
        pfStack_a4 = pfVar13;
      }
      FUN_004c6910(&uStack_68,pfVar11,pfStack_a4);
      lVar14 = __ftol();
      sVar9 = uStack_68._2_2_;
      iStack_44 = (int)lVar14;
      if (uStack_68._2_2_ != (short)uStack_68) {
        uVar15 = __ftol();
        iStack_40 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar9 - (int)(short)uStack_68));
      }
      FUN_004c6910(&uStack_94,pfVar11,pfVar10);
      lVar14 = __ftol();
      sVar12 = uStack_94._2_2_;
      sVar9 = (short)uStack_94;
      iStack_70 = (int)lVar14;
      if (uStack_94._2_2_ != (short)uStack_94) {
        uVar15 = __ftol();
        iStack_6c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar12 - (int)sVar9));
      }
      lVar14 = __ftol();
      lVar16 = __ftol();
      if ((short)lVar16 == (short)lVar14) {
        if (*pfVar10 <= *pfStack_a4) goto LAB_0073b5b9;
LAB_0073b5ab:
        local_ac = (short *)&uStack_94;
        puVar8 = &uStack_68;
      }
      else {
        if ((pfVar10[1] - pfVar11[1]) * fStack_60 + *pfVar11 < *pfVar10) goto LAB_0073b5ab;
LAB_0073b5b9:
        local_ac = (short *)&uStack_68;
        puVar8 = &uStack_94;
      }
      lVar14 = __ftol();
      iStack_3c = local_34 * (short)lVar14 + local_38;
      iStack_2c = local_28 * (short)lVar14 + local_30;
      for (sVar9 = (short)uStack_68; sVar9 < sVar12; sVar9 = sVar9 + 1) {
        if ((float)puVar8[1] < *(float *)(local_ac + 2)) {
          FUN_0073b800(&iStack_3c,puVar8,(int)local_ac);
        }
        iStack_3c = iStack_3c + local_34;
        iStack_2c = iStack_2c + local_28;
        FUN_004c69f0((int)&uStack_68);
        iStack_44 = iStack_44 + iStack_40;
        FUN_004c69f0((int)&uStack_94);
        iStack_70 = iStack_70 + iStack_6c;
      }
      FUN_004c6910(&uStack_94,pfVar10,pfStack_a4);
      lVar14 = __ftol();
      sVar12 = uStack_94._2_2_;
      iStack_70 = (int)lVar14;
      if (uStack_94._2_2_ != (short)uStack_94) {
        uVar15 = __ftol();
        iStack_6c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar12 - (int)(short)uStack_94));
      }
      sVar12 = uStack_68._2_2_ + -1;
      pfVar7 = local_8;
      pfVar10 = pfStack_4;
      for (; local_8 = pfVar7, sVar9 <= sVar12; sVar9 = sVar9 + 1) {
        pfStack_4 = pfVar10;
        if ((float)puVar8[1] < *(float *)(local_ac + 2)) {
          FUN_0073b800(&iStack_3c,puVar8,(int)local_ac);
        }
        iStack_3c = iStack_3c + local_34;
        iStack_2c = iStack_2c + local_28;
        uStack_64 = uStack_64 + fStack_60;
        iStack_4c = iStack_4c + iStack_58;
        iStack_50 = iStack_50 + iStack_5c;
        iStack_48 = iStack_48 + iStack_54;
        fVar3 = fStack_8c + uStack_90;
        iStack_44 = iStack_44 + iStack_40;
        iStack_7c = iStack_7c + iStack_88;
        uStack_90._0_2_ = SUB42(fVar3,0);
        uStack_90._2_2_ = (undefined2)((uint)fVar3 >> 0x10);
        iStack_78 = iStack_78 + iStack_84;
        iStack_74 = iStack_74 + iStack_80;
        iStack_70 = iStack_70 + iStack_6c;
        pfVar7 = local_8;
        pfVar10 = pfStack_4;
        uStack_90 = fVar3;
      }
      iStack_a8 = iStack_a8 + -1;
      pfVar4 = local_9c;
    } while (iStack_a8 != 0);
  }
  return;
}


