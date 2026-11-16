
/* ==== FUN_50015590 @ 50015590 ==== 
 * signature: uint __cdecl FUN_50015590(int param_1, int param_2, float * param_3)
 * body: 50015590-5001566e
 */

uint __cdecl FUN_50015590(int param_1,int param_2,float *param_3)

{
  uint uVar1;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar2;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_10 = SQRT(1.0 - -param_3[2] * -param_3[2]);
  if (0.0001 < ABS(local_10)) {
    if (DAT_5004fce4 == 0) {
      fVar2 = (float10)*param_3 / (float10)local_10;
    }
    else {
      __adj_fdiv_m32((uint)local_10);
      fVar2 = extraout_ST0;
    }
    local_4 = (float)fVar2;
    if (DAT_5004fce4 == 0) {
      fVar2 = -(float10)param_3[1] / (float10)local_10;
    }
    else {
      __adj_fdiv_m32((uint)local_10);
      fVar2 = extraout_ST0_00;
    }
    local_10 = (float)fVar2;
  }
  else {
    local_10 = 0.0;
    local_4 = 1.0;
  }
  local_c = local_4;
  local_8 = 0.0;
  fVar2 = D3DRMVectorModulus(&local_10);
  if (fVar2 != (float10)0.0) {
    uVar1 = FUN_5003c740(param_1,param_2,*param_3,param_3[1],param_3[2],local_10,local_c,local_8);
    return uVar1;
  }
  return 0;
}


