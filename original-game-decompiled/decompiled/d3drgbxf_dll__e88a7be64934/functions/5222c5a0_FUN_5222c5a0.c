
/* ==== FUN_5222c5a0 @ 5222c5a0 ==== 
 * signature: undefined __cdecl FUN_5222c5a0(float param_1, float param_2, int param_3, float * param_4, float * param_5, float * param_6, undefined4 param_7, undefined4 param_8, float param_9, float param_10, float * param_11, float * param_12, float * param_13, float * param_14)
 * body: 5222c5a0-5222c7f8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5222c5a0(float param_1,float param_2,int param_3,float *param_4,float *param_5,float *param_6,
            undefined4 param_7,undefined4 param_8,float param_9,float param_10,float *param_11,
            float *param_12,float *param_13,float *param_14)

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
  float *pfVar14;
  float *pfVar15;
  
  if (param_3 != 0) {
    fVar12 = *param_11 + _DAT_52234690;
    fVar13 = *param_13 + _DAT_52234690;
    DAT_52234680 = *param_12 + _DAT_52234690;
    DAT_52234688 = *param_14 + _DAT_52234690;
    fVar9 = *param_5 * *param_6 + param_6[0xc] + param_5[1] * param_6[4] + param_5[2] * param_6[8];
    fVar10 = param_5[2] * param_6[9];
    fVar11 = *param_5 * param_6[1] + param_6[0xd] + param_5[1] * param_6[5];
    while( true ) {
      pfVar15 = param_4;
      fVar1 = *param_5;
      fVar2 = param_6[2];
      fVar3 = param_5[1];
      fVar4 = param_6[6];
      fVar5 = param_5[2];
      fVar6 = param_6[10];
      fVar7 = param_6[0xe];
      fVar8 = param_5[7] + _DAT_52234694;
      pfVar15[6] = param_5[6] + _DAT_52234694;
      pfVar15[7] = fVar8;
      fVar8 = param_5[5];
      fVar2 = fVar1 * fVar2 + fVar7 + fVar3 * fVar4 + fVar5 * fVar6;
      pfVar15[4] = param_5[4];
      pfVar15[5] = fVar8;
      fVar1 = _DAT_522346dc / fVar2;
      pfVar15[1] = param_2 - (fVar11 + fVar10) * fVar1;
      *pfVar15 = fVar9 * fVar1 + param_1;
      pfVar15[3] = fVar1;
      pfVar15[2] = (fVar2 * param_9 + param_10) * fVar1 + _DAT_52234698;
      pfVar14 = param_5 + 8;
      param_3 = param_3 + -1;
      if (param_3 == 0) break;
      if ((int)*pfVar15 < (int)fVar12) {
        fVar12 = *pfVar15;
      }
      if ((int)DAT_52234680 < (int)*pfVar15) {
        DAT_52234680 = *pfVar15;
      }
      fVar9 = *pfVar14 * *param_6 + param_6[0xc] + param_5[9] * param_6[4] +
              param_5[10] * param_6[8];
      fVar10 = param_5[10] * param_6[9];
      if ((int)pfVar15[1] < (int)fVar13) {
        fVar13 = pfVar15[1];
      }
      fVar11 = *pfVar14 * param_6[1] + param_6[0xd] + param_5[9] * param_6[5];
      param_5 = pfVar14;
      param_4 = pfVar15 + 8;
      if ((int)DAT_52234688 < (int)pfVar15[1]) {
        DAT_52234688 = pfVar15[1];
      }
    }
    if ((int)*pfVar15 <= (int)fVar12) {
      fVar12 = *pfVar15;
    }
    if ((int)DAT_52234680 <= (int)*pfVar15) {
      DAT_52234680 = *pfVar15;
    }
    if ((int)pfVar15[1] <= (int)fVar13) {
      fVar13 = pfVar15[1];
    }
    if ((int)DAT_52234688 <= (int)pfVar15[1]) {
      DAT_52234688 = pfVar15[1];
    }
    fVar13 = fVar13 - _DAT_52234690;
    *param_11 = fVar12 - _DAT_52234690;
    *param_13 = fVar13;
    fVar12 = DAT_52234688 - _DAT_52234690;
    *param_12 = DAT_52234680 - _DAT_52234690;
    *param_14 = fVar12;
  }
  return;
}


