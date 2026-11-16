
/* ==== FUN_50012910 @ 50012910 ==== 
 * signature: float * __cdecl FUN_50012910(float * param_1)
 * body: 50012910-500129ec
 */

float * __cdecl FUN_50012910(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *extraout_ECX;
  float10 fVar5;
  float10 extraout_ST0;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  if (((ABS(fVar1) == 0.0) && (ABS(fVar2) == 0.0)) && (ABS(fVar3) == 0.0)) {
    *param_1 = 1.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    return param_1;
  }
  fVar4 = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  if (fVar4 == 0.0) {
    *param_1 = 1.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    return param_1;
  }
  if (DAT_5004fce4 == 0) {
    fVar5 = (float10)1.0 / (float10)fVar4;
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    param_1 = extraout_ECX;
    fVar5 = extraout_ST0;
  }
  *param_1 = (float)((float10)fVar1 * fVar5);
  param_1[1] = (float)((float10)fVar2 * fVar5);
  param_1[2] = (float)(fVar5 * (float10)fVar3);
  return param_1;
}


