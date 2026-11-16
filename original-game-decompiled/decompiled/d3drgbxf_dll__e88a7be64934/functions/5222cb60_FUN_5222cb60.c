
/* ==== FUN_5222cb60 @ 5222cb60 ==== 
 * signature: undefined __cdecl FUN_5222cb60(float param_1, float param_2, int param_3, float * param_4, float * param_5, float * param_6)
 * body: 5222cb60-5222cdce
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5222cb60(float param_1,float param_2,int param_3,float *param_4,float *param_5,float *param_6)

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
  float *in_stack_0000002c;
  float *in_stack_00000030;
  float *in_stack_00000034;
  float *in_stack_00000038;
  
  if (param_3 != 0) {
    fVar12 = *in_stack_0000002c + _DAT_522346b0;
    fVar13 = *in_stack_00000034 + _DAT_522346b0;
    DAT_522346a0 = *in_stack_00000030 + _DAT_522346b0;
    DAT_522346a8 = *in_stack_00000038 + _DAT_522346b0;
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
      fVar8 = param_5[7] + _DAT_522346b4;
      pfVar15[6] = param_5[6] + _DAT_522346b4;
      pfVar15[7] = fVar8;
      fVar8 = param_5[5];
      pfVar15[4] = param_5[4];
      pfVar15[5] = fVar8;
      fVar8 = _DAT_522346dc /
              (*param_5 * param_6[3] + param_6[0xf] + param_5[1] * param_6[7] +
              param_5[2] * param_6[0xb]);
      pfVar15[1] = param_2 - (fVar11 + fVar10) * fVar8;
      *pfVar15 = fVar9 * fVar8 + param_1;
      pfVar15[3] = fVar8;
      pfVar15[2] = (fVar1 * fVar2 + fVar7 + fVar3 * fVar4 + fVar5 * fVar6) * fVar8 + _DAT_522346b8;
      pfVar14 = param_5 + 8;
      param_3 = param_3 + -1;
      if (param_3 == 0) break;
      if ((int)*pfVar15 < (int)fVar12) {
        fVar12 = *pfVar15;
      }
      if ((int)DAT_522346a0 < (int)*pfVar15) {
        DAT_522346a0 = *pfVar15;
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
      if ((int)DAT_522346a8 < (int)pfVar15[1]) {
        DAT_522346a8 = pfVar15[1];
      }
    }
    if ((int)*pfVar15 <= (int)fVar12) {
      fVar12 = *pfVar15;
    }
    if ((int)DAT_522346a0 <= (int)*pfVar15) {
      DAT_522346a0 = *pfVar15;
    }
    if ((int)pfVar15[1] <= (int)fVar13) {
      fVar13 = pfVar15[1];
    }
    if ((int)DAT_522346a8 <= (int)pfVar15[1]) {
      DAT_522346a8 = pfVar15[1];
    }
    fVar13 = fVar13 - _DAT_522346b0;
    *in_stack_0000002c = fVar12 - _DAT_522346b0;
    *in_stack_00000034 = fVar13;
    fVar12 = DAT_522346a8 - _DAT_522346b0;
    *in_stack_00000030 = DAT_522346a0 - _DAT_522346b0;
    *in_stack_00000038 = fVar12;
  }
  return;
}


