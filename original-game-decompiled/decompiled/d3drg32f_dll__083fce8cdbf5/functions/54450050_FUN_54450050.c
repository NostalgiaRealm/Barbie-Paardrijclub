
/* ==== FUN_54450050 @ 54450050 ==== 
 * signature: undefined4 __cdecl FUN_54450050(float * param_1, float * param_2, float * param_3)
 * body: 54450050-5445008e
 */

undefined4 __cdecl FUN_54450050(float *param_1,float *param_2,float *param_3)

{
  if ((*param_2 - *param_1) * (param_3[1] - param_1[1]) <=
      (*param_3 - *param_1) * (param_2[1] - param_1[1])) {
    return 1;
  }
  return 0;
}


