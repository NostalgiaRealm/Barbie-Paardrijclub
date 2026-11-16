
/* ==== FUN_50012cd0 @ 50012cd0 ==== 
 * signature: undefined __cdecl FUN_50012cd0(float * param_1, float * param_2, float * param_3)
 * body: 50012cd0-50012d30
 */

void __cdecl FUN_50012cd0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar4 = param_3[2];
  fVar3 = param_3[1];
  fVar5 = (*param_3 * *param_2 + fVar3 * fVar1 + fVar4 * fVar2) * 2.0;
  *param_1 = *param_3 * fVar5 - *param_2;
  param_1[2] = fVar5 * fVar4 - fVar2;
  param_1[1] = fVar3 * fVar5 - fVar1;
  return;
}


