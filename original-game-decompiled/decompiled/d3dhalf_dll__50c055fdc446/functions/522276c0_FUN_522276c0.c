
/* ==== FUN_522276c0 @ 522276c0 ==== 
 * signature: undefined4 __cdecl FUN_522276c0(int param_1, float * param_2)
 * body: 522276c0-522277cf
 */

undefined4 __cdecl FUN_522276c0(int param_1,float *param_2)

{
  undefined4 uVar1;
  float *extraout_ECX;
  float *extraout_ECX_00;
  float *extraout_ECX_01;
  float10 fVar2;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  
  *param_2 = *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) +
             *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x2c) +
             *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc);
  param_2[1] = *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) +
               *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x2c) +
               *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc);
  param_2[2] = *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) +
               *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x2c) +
               *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc);
  if (((ABS(*param_2 - 1.0) < 0.01) && (ABS(param_2[1] - 1.0) < 0.01)) &&
     (ABS(param_2[2] - 1.0) < 0.01)) {
    return 0;
  }
  if (DAT_5223c7e0 == 0) {
    fVar2 = (float10)1.0 / (float10)*param_2;
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    param_2 = extraout_ECX;
    fVar2 = extraout_ST0;
  }
  *param_2 = (float)fVar2;
  if (DAT_5223c7e0 == 0) {
    fVar2 = (float10)1.0 / (float10)param_2[1];
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    param_2 = extraout_ECX_00;
    fVar2 = extraout_ST0_00;
  }
  uVar1 = 1;
  param_2[1] = (float)fVar2;
  if (DAT_5223c7e0 == 0) {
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


