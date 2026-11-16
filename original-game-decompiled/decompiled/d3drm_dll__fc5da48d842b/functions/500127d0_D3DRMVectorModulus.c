
/* ==== D3DRMVectorModulus @ 500127d0 ==== 
 * signature: float10 __stdcall D3DRMVectorModulus(float * param_1)
 * body: 500127d0-500128b2
 */

float10 D3DRMVectorModulus(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float10 extraout_ST0;
  float10 fVar6;
  float10 fVar7;
  float local_14;
  float local_10;
  
                    /* 0x127d0  14  D3DRMVectorModulus */
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  local_10 = ABS(fVar1);
  fVar4 = ABS(fVar2);
  if (local_10 < fVar4) {
    local_10 = fVar4;
  }
  fVar4 = ABS(fVar3);
  if (local_10 < fVar4) {
    local_10 = fVar4;
  }
  if (ABS(local_10) == 0.0) {
    return (float10)0.0;
  }
  if (DAT_5004fce4 == 0) {
    fVar5 = (float10)1.0 / (float10)local_10;
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    fVar5 = extraout_ST0;
  }
  fVar6 = (float10)fVar1 * fVar5;
  fVar7 = (float10)fVar2 * fVar5;
  fVar5 = fVar5 * (float10)fVar3;
  fVar5 = fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7;
  local_14 = (float)fVar5;
  if ((float10)0.0 < fVar5) {
    local_14 = SQRT(local_14);
  }
  return (float10)local_10 * (float10)local_14;
}


