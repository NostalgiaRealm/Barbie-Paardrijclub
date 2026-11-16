
/* ==== FUN_beb07710 @ beb07710 ==== 
 * signature: undefined4 __cdecl FUN_beb07710(float * param_1, float * param_2, float * param_3)
 * body: beb07710-beb07780
 */

undefined4 __cdecl FUN_beb07710(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (((param_1 == (float *)0x0) || (param_2 == (float *)0x0)) || (param_3 == (float *)0x0)) {
    return 0;
  }
  fVar1 = param_2[2];
  fVar2 = *param_3;
  fVar3 = *param_2;
  fVar4 = param_3[2];
  fVar5 = *param_2;
  fVar6 = param_3[1];
  *param_1 = param_2[1] * param_3[2] - param_3[1] * param_2[2];
  fVar7 = param_2[1];
  fVar8 = *param_3;
  param_1[1] = fVar1 * fVar2 - fVar3 * fVar4;
  param_1[2] = fVar5 * fVar6 - fVar7 * fVar8;
  if (((ABS(*param_1) == 0.0) && (ABS(param_1[1]) == 0.0)) && (ABS(param_1[2]) == 0.0)) {
    return 0;
  }
  return 1;
}


