
/* ==== FUN_beb077f0 @ beb077f0 ==== 
 * signature: undefined4 __cdecl FUN_beb077f0(float * param_1, float * param_2, float * param_3)
 * body: beb077f0-beb0782a
 */

undefined4 __cdecl FUN_beb077f0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (((param_1 != (float *)0x0) && (param_2 != (float *)0x0)) && (param_3 != (float *)0x0)) {
    fVar1 = param_2[1];
    fVar2 = param_3[1];
    fVar3 = param_2[2];
    fVar4 = param_3[2];
    *param_1 = *param_2 - *param_3;
    param_1[1] = fVar1 - fVar2;
    param_1[2] = fVar3 - fVar4;
    return 1;
  }
  return 0;
}


