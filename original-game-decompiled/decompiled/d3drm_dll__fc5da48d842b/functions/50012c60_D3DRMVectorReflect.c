
/* ==== D3DRMVectorReflect @ 50012c60 ==== 
 * signature: undefined __stdcall D3DRMVectorReflect(float * param_1, float * param_2, float * param_3)
 * body: 50012c60-50012ccc
 */

void D3DRMVectorReflect(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
                    /* 0x12c60  17  D3DRMVectorReflect */
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar4 = param_3[2];
  fVar3 = param_3[1];
  fVar5 = (*param_2 * *param_3 + fVar1 * fVar3 + fVar4 * fVar2) * 2.0;
  *param_1 = fVar5 * *param_3 - *param_2;
  param_1[1] = fVar5 * fVar3 - fVar1;
  param_1[2] = fVar5 * fVar4 - fVar2;
  return;
}


