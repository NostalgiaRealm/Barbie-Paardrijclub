
/* ==== FUN_544428d0 @ 544428d0 ==== 
 * signature: undefined __cdecl FUN_544428d0(float * param_1, float * param_2, float * param_3)
 * body: 544428d0-54442931
 */

void __cdecl FUN_544428d0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2 - param_3[0xc];
  fVar3 = param_2[1] - param_3[0xd];
  fVar2 = param_2[2] - param_3[0xe];
  *param_1 = *param_3 * fVar1 + param_3[2] * fVar2 + param_3[1] * fVar3;
  param_1[1] = param_3[5] * fVar3 + param_3[4] * fVar1 + param_3[6] * fVar2;
  param_1[2] = fVar3 * param_3[9] + param_3[10] * fVar2 + param_3[8] * fVar1;
  return;
}


