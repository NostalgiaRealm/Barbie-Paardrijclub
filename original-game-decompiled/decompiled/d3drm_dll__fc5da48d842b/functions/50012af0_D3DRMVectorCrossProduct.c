
/* ==== D3DRMVectorCrossProduct @ 50012af0 ==== 
 * signature: undefined __stdcall D3DRMVectorCrossProduct(float * param_1, float * param_2, float * param_3)
 * body: 50012af0-50012b52
 */

void D3DRMVectorCrossProduct(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* 0x12af0  12  D3DRMVectorCrossProduct */
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = *param_3;
  fVar6 = param_3[2];
  fVar5 = param_3[1];
  *param_1 = fVar6 * fVar2 - fVar5 * fVar3;
  param_1[1] = fVar4 * fVar3 - fVar6 * fVar1;
  param_1[2] = fVar5 * fVar1 - fVar4 * fVar2;
  return;
}


