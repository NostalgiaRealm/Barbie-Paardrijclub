
/* ==== FUN_5222cdcf @ 5222cdcf ==== 
 * signature: undefined __cdecl FUN_5222cdcf(float param_1, float param_2, int param_3, float * param_4, float * param_5, uint * param_6, float * param_7, int param_8, int param_9, undefined4 param_10, undefined4 param_11, float param_12, float param_13, float param_14, float param_15, float * param_16, float * param_17, float * param_18, float * param_19, uint * param_20, uint * param_21)
 * body: 5222cdcf-5222d148
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5222cdcf(float param_1,float param_2,int param_3,float *param_4,float *param_5,uint *param_6,
            float *param_7,int param_8,int param_9,undefined4 param_10,undefined4 param_11,
            float param_12,float param_13,float param_14,float param_15,float *param_16,
            float *param_17,float *param_18,float *param_19,uint *param_20,uint *param_21)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  
  if (param_3 != 0) {
    fVar11 = *param_16 + _DAT_522346b0;
    fVar12 = *param_18 + _DAT_522346b0;
    DAT_522346a0 = *param_17 + _DAT_522346b0;
    fVar13 = *param_19 + _DAT_522346b0;
    fVar9 = *param_5 * *param_7 + param_7[0xc] + param_5[1] * param_7[4] + param_5[2] * param_7[8];
    fVar1 = param_5[2] * param_7[9];
    fVar10 = *param_5 * param_7[1] + param_7[0xd] + param_5[1] * param_7[5];
    while( true ) {
      while( true ) {
        fVar10 = fVar10 + fVar1;
        fVar1 = *param_5;
        fVar2 = param_7[2];
        fVar3 = param_5[1];
        fVar4 = param_7[6];
        fVar5 = param_5[2];
        fVar6 = param_7[10];
        fVar7 = param_7[0xe];
        fVar8 = param_5[7] + _DAT_522346b4;
        param_4[6] = param_5[6] + _DAT_522346b4;
        param_4[7] = fVar8;
        fVar8 = param_5[5];
        param_4[4] = param_5[4];
        param_4[5] = fVar8;
        fVar2 = fVar1 * fVar2 + fVar7 + fVar3 * fVar4 + fVar5 * fVar6;
        fVar1 = *param_5 * param_7[3] + param_7[0xf] + param_5[1] * param_7[7] +
                param_5[2] * param_7[0xb];
        uVar14 = 0;
        if (param_12 * fVar1 <= fVar9) {
          uVar14 = 2;
        }
        if (fVar9 < -(param_12 * fVar1)) {
          uVar14 = uVar14 | 1;
        }
        if (param_13 * fVar1 <= fVar10) {
          uVar14 = uVar14 | 4;
        }
        if (fVar10 < -(param_13 * fVar1)) {
          uVar14 = uVar14 | 8;
        }
        _DAT_522346a8 = (double)fVar1;
        fVar1 = _DAT_522346dc / fVar1;
        param_6[1] = (uint)(param_14 * fVar9);
        param_6[2] = (uint)(param_15 * fVar10);
        param_6[3] = (uint)fVar2;
        if ((*(byte *)((int)param_6 + 0xf) & 0x80) != 0) {
          uVar14 = uVar14 | 0x10;
        }
        if ((float)_DAT_522346a8 <= fVar2) {
          uVar14 = uVar14 | 0x20;
        }
        *param_6 = uVar14;
        *param_20 = *param_20 & uVar14;
        *param_21 = *param_21 | uVar14;
        if (uVar14 == 0) break;
        param_4[3] = fVar1;
        param_5 = (float *)((int)param_5 + param_8);
        param_4 = (float *)((int)param_4 + param_9);
        param_6 = param_6 + 4;
        param_3 = param_3 + -1;
        if (param_3 == 0) goto LAB_5222d0bb;
        fVar9 = *param_5 * *param_7 + param_7[0xc] + param_5[1] * param_7[4] +
                param_5[2] * param_7[8];
        fVar1 = param_5[2] * param_7[9];
        fVar10 = *param_5 * param_7[1] + param_7[0xd] + param_5[1] * param_7[5];
      }
      param_4[1] = param_2 - fVar10 * fVar1;
      *param_4 = fVar9 * fVar1 + param_1;
      fVar9 = fVar2 * fVar1 + _DAT_522346b8;
      param_4[3] = fVar1;
      param_4[2] = fVar9;
      param_5 = (float *)((int)param_5 + param_8);
      param_4 = (float *)((int)param_4 + param_9);
      param_6 = param_6 + 4;
      param_3 = param_3 + -1;
      if (param_3 == 0) break;
      if ((int)param_4[-8] < (int)fVar11) {
        fVar11 = param_4[-8];
      }
      if ((int)DAT_522346a0 < (int)param_4[-8]) {
        DAT_522346a0 = param_4[-8];
      }
      fVar9 = *param_5 * *param_7 + param_7[0xc] + param_5[1] * param_7[4] + param_5[2] * param_7[8]
      ;
      fVar1 = param_5[2] * param_7[9];
      if ((int)param_4[-7] < (int)fVar12) {
        fVar12 = param_4[-7];
      }
      fVar10 = *param_5 * param_7[1] + param_7[0xd] + param_5[1] * param_7[5];
      if ((int)fVar13 < (int)param_4[-7]) {
        fVar13 = param_4[-7];
      }
    }
    if ((int)param_4[-8] <= (int)fVar11) {
      fVar11 = param_4[-8];
    }
    if ((int)DAT_522346a0 <= (int)param_4[-8]) {
      DAT_522346a0 = param_4[-8];
    }
    if ((int)param_4[-7] <= (int)fVar12) {
      fVar12 = param_4[-7];
    }
    if ((int)fVar13 <= (int)param_4[-7]) {
      fVar13 = param_4[-7];
    }
LAB_5222d0bb:
    fVar12 = fVar12 - _DAT_522346b0;
    *param_16 = fVar11 - _DAT_522346b0;
    *param_18 = fVar12;
    _DAT_522346a8 = (double)CONCAT44(DAT_522346a8_4,fVar13);
    fVar13 = fVar13 - _DAT_522346b0;
    *param_17 = DAT_522346a0 - _DAT_522346b0;
    *param_19 = fVar13;
  }
  return;
}


