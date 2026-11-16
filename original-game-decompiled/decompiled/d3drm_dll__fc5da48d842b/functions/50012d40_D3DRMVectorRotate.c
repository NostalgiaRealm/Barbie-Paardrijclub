
/* ==== D3DRMVectorRotate @ 50012d40 ==== 
 * signature: float * __stdcall D3DRMVectorRotate(float * param_1, float * param_2, float * param_3, float param_4)
 * body: 50012d40-50012e97
 */

float * D3DRMVectorRotate(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  
                    /* 0x12d40  18  D3DRMVectorRotate */
  pfVar8 = D3DRMVectorNormalize(param_3);
  if (pfVar8 == (float *)0x0) {
    return (float *)0x0;
  }
  fVar9 = (float10)fcos(-(float10)param_4);
  fVar2 = *param_3;
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  fVar5 = param_2[1];
  fVar6 = *param_2;
  fVar7 = param_2[2];
  fVar10 = (float10)fsin(-(float10)param_4);
  fVar11 = (float10)1.0 - fVar9;
  fVar12 = (float10)fVar2 * fVar11;
  *param_1 = (float)(((float10)(float)((float10)fVar4 * fVar10) + (float10)fVar3 * fVar12) *
                     (float10)fVar5 +
                    ((float10)(float)((float10)fVar4 * fVar12) -
                    (float10)(float)((float10)fVar3 * fVar10)) * (float10)fVar7 +
                    (fVar12 * (float10)fVar2 + fVar9) * (float10)fVar6);
  fVar1 = (float)((float10)fVar4 * (float10)fVar3 * fVar11);
  param_1[1] = (float)(((float10)fVar1 + fVar10 * (float10)fVar2) * (float10)fVar7 +
                      ((float10)fVar3 * fVar12 - (float10)(float)((float10)fVar4 * fVar10)) *
                      (float10)fVar6 +
                      ((float10)fVar3 * fVar11 * (float10)fVar3 + fVar9) * (float10)fVar5);
  param_1[2] = (float)(((float10)(float)((float10)fVar4 * fVar12) +
                       (float10)(float)((float10)fVar3 * fVar10)) * (float10)fVar6 +
                      ((float10)fVar1 - fVar10 * (float10)fVar2) * (float10)fVar5 +
                      (fVar11 * (float10)fVar4 * (float10)fVar4 + fVar9) * (float10)fVar7);
  D3DRMVectorNormalize(param_1);
  return param_1;
}


