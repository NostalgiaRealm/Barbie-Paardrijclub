
/* ==== FUN_5a00f530 @ 5a00f530 ==== 
 * signature: undefined4 __cdecl FUN_5a00f530(float * param_1, float * param_2, float * param_3, float * param_4)
 * body: 5a00f530-5a00f5da
 */

undefined4 __cdecl FUN_5a00f530(float *param_1,float *param_2,float *param_3,float *param_4)

{
  undefined4 uVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 extraout_ST0;
  
  fVar2 = FUN_5a00f5e0(param_1,param_2);
  if (fVar2 <= (float10)0.0001) {
    fVar3 = FUN_5a00f5e0(param_2,param_3);
    fVar4 = FUN_5a00f5e0(param_1 + 3,param_2);
    if (DAT_5a01820c == 0) {
      fVar2 = (fVar4 + (float10)(float)-fVar3) / (float10)(float)fVar2;
    }
    else {
      __adj_fdiv_m32((uint)(float)fVar2);
      fVar2 = extraout_ST0;
    }
    *param_4 = (float)-fVar2;
    if (0.0 <= *param_4) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


