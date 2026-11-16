
/* ==== FUN_50015cf0 @ 50015cf0 ==== 
 * signature: undefined4 __cdecl FUN_50015cf0(float * param_1, float * param_2, float * param_3, float * param_4)
 * body: 50015cf0-50015d7b
 */

undefined4 __cdecl FUN_50015cf0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 extraout_ST0;
  
  fVar1 = D3DRMVectorDotProduct(param_1,param_2);
  if ((float10)0.0001 < fVar1) {
    return 0;
  }
  fVar2 = D3DRMVectorDotProduct(param_2,param_3);
  fVar3 = D3DRMVectorDotProduct(param_1 + 3,param_2);
  if (DAT_5004fce4 == 0) {
    fVar1 = (fVar3 + (float10)(float)-fVar2) / (float10)(float)fVar1;
  }
  else {
    param_4 = (float *)__adj_fdiv_m32((uint)(float)fVar1);
    fVar1 = extraout_ST0;
  }
  *param_4 = (float)-fVar1;
  if (-fVar1 < (float10)0.0) {
    return 0;
  }
  return 1;
}


