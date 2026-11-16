
/* ==== D3DRMVectorAdd @ 50012c30 ==== 
 * signature: undefined __stdcall D3DRMVectorAdd(float * param_1, float * param_2, float * param_3)
 * body: 50012c30-50012c5a
 */

void D3DRMVectorAdd(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* 0x12c30  11  D3DRMVectorAdd */
  fVar1 = param_3[2];
  fVar2 = param_2[2];
  fVar3 = *param_3;
  fVar4 = *param_2;
  param_1[1] = param_3[1] + param_2[1];
  *param_1 = fVar3 + fVar4;
  param_1[2] = fVar1 + fVar2;
  return;
}


