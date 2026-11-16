
/* ==== FUN_0049dce0 @ 0049dce0 ==== 
 * signature: undefined __stdcall FUN_0049dce0(int param_1, float param_2, uint param_3, uint param_4, uint param_5, float * param_6)
 * body: 0049dce0-0049de27
 */

void FUN_0049dce0(int param_1,float param_2,uint param_3,uint param_4,uint param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (param_1 == 0) {
    param_6[1] = 0.0;
    *param_6 = param_2;
  }
  else {
    if (param_1 != 1) {
      if (param_1 == 2) {
        *param_6 = 0.0;
        param_6[1] = 0.0;
        param_6[2] = param_2;
      }
      goto LAB_0049dd1b;
    }
    *param_6 = 0.0;
    param_6[1] = param_2;
  }
  param_6[2] = 0.0;
LAB_0049dd1b:
  fVar1 = (float)(&DAT_008294c0)[param_3 & 0x3fff];
  fVar2 = (float)(&DAT_008394c4)[param_3 & 0x3fff];
  fVar5 = (float)(&DAT_008394c4)[param_5 & 0x3fff] * param_6[1] -
          (float)(&DAT_008294c0)[param_5 & 0x3fff] * *param_6;
  fVar6 = (float)(&DAT_008394c4)[param_5 & 0x3fff] * *param_6 +
          (float)(&DAT_008294c0)[param_5 & 0x3fff] * param_6[1];
  fVar7 = fVar2 * param_6[2] - fVar1 * fVar5;
  fVar3 = (float)(&DAT_008294c0)[param_4 & 0x3fff];
  fVar4 = (float)(&DAT_008394c4)[param_4 & 0x3fff];
  *param_6 = fVar4 * fVar6 - fVar3 * fVar7;
  param_6[1] = fVar2 * fVar5 + fVar1 * param_6[2];
  param_6[2] = fVar3 * fVar6 + fVar4 * fVar7;
  return;
}


