
/* ==== FUN_50016620 @ 50016620 ==== 
 * signature: undefined4 __cdecl FUN_50016620(float * param_1, float * param_2, float param_3, float * param_4)
 * body: 50016620-500166ca
 */

undefined4 __cdecl FUN_50016620(float *param_1,float *param_2,float param_3,float *param_4)

{
  float fVar1;
  float10 fVar2;
  float local_c;
  float local_8;
  float local_4;
  
  local_4 = param_2[2] - param_1[5];
  local_c = *param_2 - param_1[3];
  local_8 = param_2[1] - param_1[4];
  fVar2 = D3DRMVectorDotProduct(&local_c,param_1);
  fVar1 = (float)fVar2;
  fVar2 = D3DRMVectorDotProduct(&local_c,&local_c);
  fVar2 = (float10)param_3 - (fVar2 - (float10)fVar1 * (float10)fVar1);
  if (fVar2 < (float10)0.0) {
    return 0;
  }
  fVar1 = fVar1 - SQRT((float)fVar2);
  *param_4 = fVar1;
  param_4[3] = *param_1 * fVar1 + param_1[3];
  param_4[4] = param_1[1] * fVar1 + param_1[4];
  param_4[5] = fVar1 * param_1[2] + param_1[5];
  return 1;
}


