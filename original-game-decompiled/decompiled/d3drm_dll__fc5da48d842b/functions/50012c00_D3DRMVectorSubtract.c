
/* ==== D3DRMVectorSubtract @ 50012c00 ==== 
 * signature: undefined __stdcall D3DRMVectorSubtract(float * param_1, float * param_2, float * param_3)
 * body: 50012c00-50012c2a
 */

void D3DRMVectorSubtract(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* 0x12c00  20  D3DRMVectorSubtract */
  fVar1 = param_2[2];
  fVar2 = param_3[2];
  fVar3 = *param_2;
  fVar4 = *param_3;
  param_1[1] = param_2[1] - param_3[1];
  *param_1 = fVar3 - fVar4;
  param_1[2] = fVar1 - fVar2;
  return;
}


