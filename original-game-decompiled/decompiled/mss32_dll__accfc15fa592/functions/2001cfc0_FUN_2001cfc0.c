
/* ==== FUN_2001cfc0 @ 2001cfc0 ==== 
 * signature: undefined __fastcall FUN_2001cfc0(undefined4 * param_1, undefined4 * param_2, int param_3, int param_4)
 * body: 2001cfc0-2001d5a4
 */

void __fastcall FUN_2001cfc0(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  float10 fVar7;
  longlong lVar8;
  
  iVar5 = *(int *)(*(int *)(DAT_200370e4 + 0x10) + 0x18 + param_2[1] * 0x38);
  iVar6 = *(int *)(DAT_200370e0 + 0x10);
  param_1[1] = param_3;
  iVar5 = *(int *)(param_4 + 0x38) * 0x3c + *(int *)(iVar5 * 300 + 0x128 + iVar6);
  *param_1 = 1;
  param_1[2] = 0;
  param_1[3] = iVar5;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  uVar1 = param_2[1];
  param_1[4] = *param_2;
  param_1[6] = param_4;
  param_1[5] = uVar1;
  uVar2 = *(uint *)(iVar5 + 4);
  param_1[0x13] = 0;
  iVar4 = 2 - (uint)((uVar2 & 1) == 0);
  param_1[0x10] = iVar4;
  param_1[7] = (*(uint *)(DAT_2003e370 + 4) & 2) >> 1 | (*(uint *)(iVar5 + 4) & 1) * 2;
  iVar5 = *(int *)(*(int *)(param_4 + 0x3c) + 0x5c);
  iVar6 = (int)*(short *)(param_4 + 0x12);
  param_1[0xe] = (float)iVar6 +
                 ((float)(param_3 * iVar5 >> 7) -
                 (float)((int)((uint)*(ushort *)(param_4 + 0x10) * iVar5) >> 7));
  fVar7 = (float10)log2((float10)16129.0 /
                        (float10)((uint)*(byte *)((int)param_2 + 3) *
                                 (uint)*(byte *)((int)param_2 + 3)));
  param_1[0xf] = (float)((float10)0.3010299956639812 * fVar7 * (float10)20.0);
  if (*(int *)(param_4 + 0x14) != -0x80000000) {
    param_1[0xf] = (float)param_1[0xf] - (float)*(int *)(param_4 + 0x14) * 1.5258789e-06;
  }
  iVar5 = *(int *)(*(int *)(param_4 + 0x3c) + 0x4c);
  if (iVar5 == -0x80000000) {
    param_1[0x18] = 0;
  }
  else {
    param_1[0x18] = 1;
    param_1[0x19] = 0;
    fVar3 = (float)iVar5 * -1.5258789e-06;
    param_1[0x1a] = fVar3;
    param_1[0x1b] = fVar3;
    if (*(int *)(*(int *)(param_4 + 0x3c) + 0x18) == -0x80000000) {
      param_1[0x1d] = 0;
    }
    else {
      iVar5 = *(int *)(*(int *)(param_4 + 0x3c) + 0x28);
      if (iVar5 != -0x80000000) {
        iVar6 = (uint)*(byte *)((int)param_2 + 3) * ((int)(iVar5 + (iVar5 >> 0x1f & 0x7fU)) >> 7);
      }
      FUN_200259a2(iVar6);
      lVar8 = __ftol();
      param_1[0x1d] = (int)lVar8;
      if ((int)lVar8 != 0) {
        param_1[0x1c] = (float)param_1[0x1a] / (float)(int)param_1[0x1d];
      }
    }
    param_1[0x1f] =
         (float)param_1[0x1a] -
         (float)*(int *)(*(int *)(param_4 + 0x3c) + 0x20) * 1.5258789e-06 * (float)param_1[0x1a] *
         0.01;
    iVar5 = *(int *)(*(int *)(param_4 + 0x3c) + 0x1c);
    if (iVar5 == -0x80000000) {
      param_1[0x1e] = param_1[0x1f];
      iVar6 = -0x80000000;
    }
    else {
      iVar6 = *(int *)(*(int *)(param_4 + 0x3c) + 0x2c);
      if (iVar6 != -0x80000000) {
        iVar5 = iVar5 + ((int)(iVar6 + (iVar6 >> 0x1f & 0x7fU)) >> 7) * param_3;
      }
      fVar7 = (float10)FUN_200259a2(iVar5);
      param_1[0x1e] =
           (float)((float10)(float)param_1[0x1a] /
                  ((fVar7 * (float10)1e+06) / (float10)*(float *)(DAT_2003e370 + 0x2c)));
      iVar6 = extraout_ECX;
    }
    if (*(int *)(*(int *)(param_4 + 0x3c) + 0x24) == -0x80000000) {
      param_1[0x21] = 0;
    }
    else {
      FUN_200259a2(iVar6);
      lVar8 = __ftol();
      param_1[0x21] = (int)lVar8;
      iVar6 = extraout_ECX_00;
      if ((int)lVar8 != 0) {
        param_1[0x20] = (float)param_1[0x1a] / (float)(int)param_1[0x21];
      }
    }
  }
  iVar5 = *(int *)(*(int *)(param_4 + 0x3c) + 0x50);
  if (iVar5 == -0x80000000) {
    param_1[0x22] = 0;
  }
  else {
    param_1[0x22] = 1;
    param_1[0x23] = 0;
    fVar3 = (float)iVar5 * 1.5258789e-05;
    param_1[0x24] = fVar3;
    param_1[0x25] = fVar3;
    if (*(int *)(*(int *)(param_4 + 0x3c) + 0x30) == -0x80000000) {
      param_1[0x27] = 0;
    }
    else {
      iVar5 = *(int *)(*(int *)(param_4 + 0x3c) + 0x40);
      if (iVar5 != -0x80000000) {
        iVar6 = (uint)*(byte *)((int)param_2 + 3) * ((int)(iVar5 + (iVar5 >> 0x1f & 0x7fU)) >> 7);
      }
      FUN_200259a2(iVar6);
      lVar8 = __ftol();
      param_1[0x27] = (int)lVar8;
      iVar6 = extraout_ECX_01;
      if ((int)lVar8 != 0) {
        param_1[0x26] = (float)param_1[0x24] / (float)(int)param_1[0x27];
      }
    }
    param_1[0x29] =
         (float)param_1[0x24] -
         (float)*(int *)(*(int *)(param_4 + 0x3c) + 0x38) * 1.5258789e-06 * (float)param_1[0x24] *
         0.01;
    if (*(int *)(*(int *)(param_4 + 0x3c) + 0x34) == -0x80000000) {
      param_1[0x28] = param_1[0x29];
    }
    else {
      fVar7 = (float10)FUN_200259a2(iVar6);
      param_1[0x28] =
           (float)((float10)(float)param_1[0x24] /
                  ((fVar7 * (float10)1e+06) / (float10)*(float *)(DAT_2003e370 + 0x2c)));
      iVar6 = extraout_ECX_02;
    }
    if (*(int *)(*(int *)(param_4 + 0x3c) + 0x3c) == -0x80000000) {
      param_1[0x2b] = 0;
    }
    else {
      FUN_200259a2(iVar6);
      lVar8 = __ftol();
      param_1[0x2b] = (int)lVar8;
      iVar6 = extraout_ECX_03;
      if ((int)lVar8 != 0) {
        param_1[0x2a] = (float)param_1[0x24] / (float)(int)param_1[0x2b];
      }
    }
  }
  param_1[0x13] = 0;
  if (*(int *)(*(int *)(param_4 + 0x3c) + 4) == -0x80000000) {
    param_1[0x11] = 0;
  }
  else {
    FUN_200259a2(iVar6);
    lVar8 = __ftol();
    param_1[0x11] = (int)lVar8;
    iVar6 = extraout_ECX_04;
  }
  fVar7 = (float10)FUN_200259a2(iVar6);
  param_1[0x12] =
       (float)(fVar7 * (float10)440.0 * (float10)*(float *)(DAT_2003e370 + 0x2c) *
               (float10)6.2831855 * (float10)1e-06);
  iVar5 = *(int *)(*(int *)(param_4 + 0x3c) + 8);
  iVar6 = *(int *)(*(int *)(param_4 + 0x3c) + 0x10);
  if (iVar5 == -0x80000000) {
    param_1[0x14] = 0;
  }
  else {
    param_1[0x14] = (float)iVar5 * 1.5258789e-06;
  }
  if (iVar6 == -0x80000000) {
    param_1[0x16] = 0;
  }
  else {
    param_1[0x16] = (float)iVar6 * 1.5258789e-06;
  }
  iVar5 = *(int *)(*(int *)(param_4 + 0x3c) + 0xc);
  iVar6 = *(int *)(*(int *)(param_4 + 0x3c) + 0x14);
  if (iVar5 == -0x80000000) {
    param_1[0x15] = 0;
  }
  else {
    param_1[0x15] = (float)iVar5 * 1.5258789e-05;
  }
  if (iVar6 == -0x80000000) {
    param_1[0x17] = 0;
  }
  else {
    param_1[0x17] = (float)iVar6 * 1.5258789e-05;
  }
  if (*(int *)(param_4 + 0x1c) == 0) {
    param_1[0xb] = 0xffffffff;
    param_1[0xd] = 0;
    param_1[0xc] = 0xffffffff;
    return;
  }
  iVar5 = *(int *)(param_4 + 0x28) * iVar4;
  param_1[0xb] = iVar5;
  iVar4 = *(int *)(param_4 + 0x2c) * iVar4;
  param_1[0xd] = iVar4;
  param_1[0xc] = iVar4 + iVar5;
  return;
}


