
/* ==== D3DRMQuaternionFromRotation @ 50012f50 ==== 
 * signature: undefined __stdcall D3DRMQuaternionFromRotation(float * param_1, float * param_2, float param_3)
 * body: 50012f50-50012f8b
 */

void D3DRMQuaternionFromRotation(float *param_1,float *param_2,float param_3)

{
  float10 fVar1;
  float10 fVar2;
  
                    /* 0x12f50  8  D3DRMQuaternionFromRotation */
  D3DRMVectorNormalize(param_2);
  fVar1 = (float10)fsin((float10)param_3 * (float10)0.5);
  fVar2 = (float10)fcos((float10)param_3 * (float10)0.5);
  *param_1 = (float)fVar2;
  param_1[1] = (float)((float10)*param_2 * fVar1);
  param_1[2] = (float)((float10)param_2[1] * fVar1);
  param_1[3] = (float)(fVar1 * (float10)param_2[2]);
  return;
}


