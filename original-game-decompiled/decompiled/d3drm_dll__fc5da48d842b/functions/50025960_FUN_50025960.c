
/* ==== FUN_50025960 @ 50025960 ==== 
 * signature: undefined __cdecl FUN_50025960(float * param_1, float * param_2, float * param_3, float param_4)
 * body: 50025960-50025998
 */

void __cdecl FUN_50025960(float *param_1,float *param_2,float *param_3,float param_4)

{
  *param_1 = (*param_3 - *param_2) * param_4 + *param_2;
  param_1[1] = (param_3[1] - param_2[1]) * param_4 + param_2[1];
  param_1[2] = (param_3[2] - param_2[2]) * param_4 + param_2[2];
  return;
}


