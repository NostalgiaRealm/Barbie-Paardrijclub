
/* ==== FUN_544518b0 @ 544518b0 ==== 
 * signature: float10 __cdecl FUN_544518b0(float * param_1, float * param_2, int * param_3)
 * body: 544518b0-54451973
 */

float10 __cdecl FUN_544518b0(float *param_1,float *param_2,int *param_3)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float local_4;
  
  fVar1 = (param_2[1] - param_1[1]) * (param_2[1] - param_1[1]) +
          (*param_2 - *param_1) * (*param_2 - *param_1);
  if (fVar1 == 0.0) {
    return (float10)0.0;
  }
  fVar2 = (float10)*param_3 * ((float10)param_2[6] - (float10)param_1[6]);
  fVar3 = (float10)param_3[1] * ((float10)param_2[7] - (float10)param_1[7]);
  if (DAT_544677ac == 0) {
    fVar2 = SQRT(fVar3 * fVar3 + fVar2 * fVar2) / SQRT((float10)fVar1);
  }
  else {
    fVar2 = FUN_5445c597();
  }
  local_4 = (float)(fVar2 - (float10)1.0);
  if (fVar2 - (float10)1.0 < (float10)0.0) {
    local_4 = 0.0;
  }
  if ((float)DAT_5446a888 < local_4) {
    local_4 = (float)DAT_5446a888;
  }
  return (float10)local_4;
}


