
/* ==== FUN_54442b00 @ 54442b00 ==== 
 * signature: undefined4 __cdecl FUN_54442b00(float * param_1, float * param_2)
 * body: 54442b00-54442c09
 */

undefined4 __cdecl FUN_54442b00(float *param_1,float *param_2)

{
  undefined4 uVar1;
  float *extraout_ECX;
  float *extraout_ECX_00;
  float *extraout_ECX_01;
  float10 fVar2;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  
  *param_2 = param_1[4] * param_1[4] + param_1[8] * param_1[8] + *param_1 * *param_1;
  param_2[1] = param_1[4] * param_1[4] + param_1[8] * param_1[8] + *param_1 * *param_1;
  param_2[2] = param_1[4] * param_1[4] + param_1[8] * param_1[8] + *param_1 * *param_1;
  if (((ABS(*param_2 - 1.0) < 0.01) && (ABS(param_2[1] - 1.0) < 0.01)) &&
     (ABS(param_2[2] - 1.0) < 0.01)) {
    return 0;
  }
  if (DAT_544727ac == 0) {
    fVar2 = (float10)1.0 / (float10)*param_2;
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    param_2 = extraout_ECX;
    fVar2 = extraout_ST0;
  }
  *param_2 = (float)fVar2;
  if (DAT_544727ac == 0) {
    fVar2 = (float10)1.0 / (float10)param_2[1];
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    param_2 = extraout_ECX_00;
    fVar2 = extraout_ST0_00;
  }
  uVar1 = 1;
  param_2[1] = (float)fVar2;
  if (DAT_544727ac == 0) {
    fVar2 = (float10)1.0 / (float10)param_2[2];
  }
  else {
    uVar1 = __adj_fdivr_m32(0x3f800000);
    param_2 = extraout_ECX_01;
    fVar2 = extraout_ST0_01;
  }
  param_2[2] = (float)fVar2;
  return uVar1;
}


