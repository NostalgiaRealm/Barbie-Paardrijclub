
/* ==== FUN_54445480 @ 54445480 ==== 
 * signature: undefined __cdecl FUN_54445480(float * param_1)
 * body: 54445480-544454ef
 */

void __cdecl FUN_54445480(float *param_1)

{
  float fVar1;
  float *extraout_ECX;
  float10 fVar2;
  float10 extraout_ST0;
  
  fVar1 = *param_1 * *param_1 + param_1[2] * param_1[2] + param_1[1] * param_1[1];
  if (0.0001 <= fVar1) {
    if (DAT_544827ac == 0) {
      fVar2 = (float10)1.0 / SQRT((float10)fVar1);
    }
    else {
      __adj_fdivr_m64(0,0x3ff00000);
      param_1 = extraout_ECX;
      fVar2 = extraout_ST0;
    }
    *param_1 = (float)((float10)*param_1 * fVar2);
    param_1[1] = (float)((float10)param_1[1] * fVar2);
    param_1[2] = (float)(fVar2 * (float10)param_1[2]);
  }
  return;
}


