
/* ==== FUN_beb082f0 @ beb082f0 ==== 
 * signature: undefined4 __cdecl FUN_beb082f0(float * param_1, float * param_2, float param_3)
 * body: beb082f0-beb08381
 */

undefined4 __cdecl FUN_beb082f0(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_2 == (float *)0x0) {
    return 0;
  }
  fVar1 = *param_2 * param_3 * 1000.0;
  fVar4 = param_2[2] * param_3 * 1000.0;
  fVar2 = fVar1 - 60.0;
  fVar3 = param_2[1] * param_3 * 1000.0;
  fVar1 = fVar1 + 60.0;
  fVar4 = fVar4 * fVar4;
  fVar3 = fVar3 * fVar3;
  *param_1 = (SQRT(fVar2 * fVar2 + fVar4 + fVar3) - SQRT(fVar1 * fVar1 + fVar4 + fVar3)) *
             2.7804037e-06;
  return 1;
}


