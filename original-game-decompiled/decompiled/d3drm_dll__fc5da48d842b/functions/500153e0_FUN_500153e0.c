
/* ==== FUN_500153e0 @ 500153e0 ==== 
 * signature: undefined __cdecl FUN_500153e0(int param_1, int param_2, float * param_3)
 * body: 500153e0-500154aa
 */

void __cdecl FUN_500153e0(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float *extraout_ECX;
  float *extraout_ECX_00;
  float10 fVar3;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float local_10;
  float local_c;
  
  fVar1 = param_3[1];
  fVar2 = SQRT(1.0 - fVar1 * fVar1);
  if (0.0001 < ABS(fVar2)) {
    if (DAT_5004fce4 == 0) {
      fVar3 = (float10)*param_3 / (float10)fVar2;
    }
    else {
      __adj_fdiv_m32((uint)fVar2);
      param_3 = extraout_ECX;
      fVar3 = extraout_ST0;
    }
    local_c = (float)fVar3;
    if (DAT_5004fce4 == 0) {
      fVar3 = (float10)param_3[2] / (float10)fVar2;
    }
    else {
      __adj_fdiv_m32((uint)fVar2);
      param_3 = extraout_ECX_00;
      fVar3 = extraout_ST0_00;
    }
    local_10 = (float)fVar3;
  }
  else {
    local_c = 1.0;
    local_10 = 0.0;
  }
  FUN_5003c740(param_1,param_2,*param_3,param_3[1],param_3[2],local_c * -fVar1,fVar2,
               -fVar1 * local_10);
  return;
}


