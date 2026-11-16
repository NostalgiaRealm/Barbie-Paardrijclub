
/* ==== FUN_007009c0 @ 007009c0 ==== 
 * signature: undefined __cdecl FUN_007009c0(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9)
 * body: 007009c0-00701004
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl
FUN_007009c0(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
            undefined2 param_7,undefined2 param_8,undefined2 param_9)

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
  short *local_a8;
  int iStack_a4;
  float *pfStack_a0;
  float *local_98;
  undefined4 uStack_90;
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
  undefined4 uStack_64;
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
  
  sVar9 = *(short *)(param_3 + 0x1a);
  pfVar7 = *(float **)(param_3 + 0xc);
  local_30 = param_2;
  local_20 = param_4[0x13];
  local_34 = param_1;
  local_24 = param_6;
  local_18 = (uint)*(ushort *)((int)param_4 + 0x62);
  local_14 = (uint)*(ushort *)(param_4 + 0x17);
  local_2c = param_5;
  local_1c = (uint)*(ushort *)(param_4 + 0x18);
  local_e = param_8;
  iVar6 = *param_4;
  local_c = param_9;
  pfVar10 = pfVar7 + 0x16;
  local_10 = param_7;
  local_8 = pfVar7;
  iVar5 = (**(code **)(iVar6 + 0x28))();
  fVar1 = (float)iVar5;
  iVar6 = (**(code **)(iVar6 + 0x2c))();
  fVar2 = (float)iVar6;
  if (pfVar7[7] <= 0.0) {
    if (pfVar7[7] < 0.0) {
      fVar3 = pfVar7[7] - -0.0001;
      goto LAB_00700aeb;
    }
  }
  else {
    fVar3 = pfVar7[7] - 0.0001;
LAB_00700aeb:
    pfVar7[7] = fVar3;
  }
  if (pfVar7[8] <= 0.0) {
    if (pfVar7[8] < 0.0) {
      fVar3 = pfVar7[8] - -0.0001;
      goto LAB_00700b1f;
    }
  }
  else {
    fVar3 = pfVar7[8] - 0.0001;
LAB_00700b1f:
    pfVar7[8] = fVar3;
  }
  if (pfVar7[0x12] <= 0.0) {
    if (pfVar7[0x12] < 0.0) {
      fVar3 = pfVar7[0x12] - -0.0001;
      goto LAB_00700b53;
    }
  }
  else {
    fVar3 = pfVar7[0x12] - 0.0001;
LAB_00700b53:
    pfVar7[0x12] = fVar3;
  }
  if (pfVar7[0x13] <= 0.0) {
    if (0.0 <= pfVar7[0x13]) goto LAB_00700b8a;
    fVar3 = pfVar7[0x13] - -0.0001;
  }
  else {
    fVar3 = pfVar7[0x13] - 0.0001;
  }
  pfVar7[0x13] = fVar3;
LAB_00700b8a:
  pfVar7[7] = fVar1 * pfVar7[7] * pfVar7[9];
  pfVar7[8] = fVar2 * pfVar7[8] * pfVar7[9];
  pfVar7[0x12] = fVar1 * pfVar7[0x12] * pfVar7[0x14];
  pfVar7[0x13] = fVar2 * pfVar7[0x13] * pfVar7[0x14];
  if (sVar9 != 2) {
    iStack_a4 = (short)(sVar9 + -3) + 1;
    pfVar4 = pfVar7;
    do {
      local_98 = pfVar4 + 0xb;
      if (pfVar10[7] <= 0.0) {
        if (pfVar10[7] < 0.0) {
          fVar3 = pfVar10[7] - -0.0001;
          goto LAB_00700c2e;
        }
      }
      else {
        fVar3 = pfVar10[7] - 0.0001;
LAB_00700c2e:
        pfVar10[7] = fVar3;
      }
      pfVar11 = pfVar10 + 8;
      if (pfVar10[8] <= 0.0) {
        if (*pfVar11 < 0.0) {
          fVar3 = *pfVar11 - -0.0001;
          goto LAB_00700c63;
        }
      }
      else {
        fVar3 = *pfVar11 - 0.0001;
LAB_00700c63:
        *pfVar11 = fVar3;
      }
      pfVar10[7] = fVar1 * pfVar10[7] * pfVar10[9];
      *pfVar11 = fVar2 * *pfVar11 * pfVar10[9];
      pfStack_4 = pfVar10 + 0xb;
      pfVar11 = pfVar7;
      pfVar13 = local_98;
      if (pfVar4[0xc] < pfVar7[1]) {
        pfVar11 = local_98;
        pfVar13 = pfVar7;
      }
      pfStack_a0 = pfVar10;
      if (pfVar10[1] < pfVar11[1]) {
        pfStack_a0 = pfVar11;
        pfVar11 = pfVar10;
      }
      pfVar10 = pfVar13;
      if (pfStack_a0[1] < pfVar13[1]) {
        pfVar10 = pfStack_a0;
        pfStack_a0 = pfVar13;
      }
      FUN_004c6910(&uStack_64,pfVar11,pfStack_a0);
      lVar14 = __ftol();
      sVar9 = uStack_64._2_2_;
      iStack_40 = (int)lVar14;
      if (uStack_64._2_2_ != (short)uStack_64) {
        uVar15 = __ftol();
        iStack_3c = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar9 - (int)(short)uStack_64));
      }
      FUN_004c6910(&uStack_90,pfVar11,pfVar10);
      lVar14 = __ftol();
      sVar12 = uStack_90._2_2_;
      sVar9 = (short)uStack_90;
      iStack_6c = (int)lVar14;
      if (uStack_90._2_2_ != (short)uStack_90) {
        uVar15 = __ftol();
        iStack_68 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar12 - (int)sVar9));
      }
      lVar14 = __ftol();
      lVar16 = __ftol();
      if ((short)lVar16 == (short)lVar14) {
        if (*pfVar10 <= *pfStack_a0) goto LAB_00700dcb;
LAB_00700dbd:
        local_a8 = (short *)&uStack_90;
        puVar8 = &uStack_64;
      }
      else {
        if ((pfVar10[1] - pfVar11[1]) * fStack_5c + *pfVar11 < *pfVar10) goto LAB_00700dbd;
LAB_00700dcb:
        local_a8 = (short *)&uStack_64;
        puVar8 = &uStack_90;
      }
      lVar14 = __ftol();
      iStack_38 = local_30 * (short)lVar14 + local_34;
      iStack_28 = local_24 * (short)lVar14 + local_2c;
      for (sVar9 = (short)uStack_64; sVar9 < sVar12; sVar9 = sVar9 + 1) {
        if ((float)puVar8[1] < *(float *)(local_a8 + 2)) {
          FUN_00701010(&iStack_38,puVar8,(uint)local_a8);
        }
        iStack_38 = iStack_38 + local_30;
        iStack_28 = iStack_28 + local_24;
        FUN_004c69f0((int)&uStack_64);
        iStack_40 = iStack_40 + iStack_3c;
        FUN_004c69f0((int)&uStack_90);
        iStack_6c = iStack_6c + iStack_68;
      }
      FUN_004c6910(&uStack_90,pfVar10,pfStack_a0);
      lVar14 = __ftol();
      sVar12 = uStack_90._2_2_;
      iStack_6c = (int)lVar14;
      if (uStack_90._2_2_ != (short)uStack_90) {
        uVar15 = __ftol();
        iStack_68 = (int)((longlong)
                          ((ulonglong)(uint)((int)uVar15 >> 0x1f) << 0x20 | uVar15 & 0xffffffff) /
                         (longlong)((int)sVar12 - (int)(short)uStack_90));
      }
      sVar12 = uStack_64._2_2_ + -1;
      pfVar7 = local_8;
      pfVar10 = pfStack_4;
      for (; local_8 = pfVar7, sVar9 <= sVar12; sVar9 = sVar9 + 1) {
        pfStack_4 = pfVar10;
        if ((float)puVar8[1] < *(float *)(local_a8 + 2)) {
          FUN_00701010(&iStack_38,puVar8,(uint)local_a8);
        }
        iStack_38 = iStack_38 + local_30;
        iStack_28 = iStack_28 + local_24;
        uStack_60 = uStack_60 + fStack_5c;
        iStack_48 = iStack_48 + iStack_54;
        iStack_4c = iStack_4c + iStack_58;
        iStack_44 = iStack_44 + iStack_50;
        fVar3 = uStack_8c + fStack_88;
        iStack_40 = iStack_40 + iStack_3c;
        iStack_78 = iStack_78 + iStack_84;
        uStack_8c._0_2_ = SUB42(fVar3,0);
        uStack_8c._2_2_ = (undefined2)((uint)fVar3 >> 0x10);
        iStack_74 = iStack_74 + iStack_80;
        iStack_70 = iStack_70 + iStack_7c;
        iStack_6c = iStack_6c + iStack_68;
        pfVar7 = local_8;
        pfVar10 = pfStack_4;
        uStack_8c = fVar3;
      }
      iStack_a4 = iStack_a4 + -1;
      pfVar4 = local_98;
    } while (iStack_a4 != 0);
  }
  return;
}


