
/* ==== FUN_54451640 @ 54451640 ==== 
 * signature: undefined4 __cdecl FUN_54451640(float * param_1, float * param_2, float * param_3)
 * body: 54451640-5445167e
 */

undefined4 __cdecl FUN_54451640(float *param_1,float *param_2,float *param_3)

{
  if ((*param_2 - *param_1) * (param_3[1] - param_1[1]) <=
      (*param_3 - *param_1) * (param_2[1] - param_1[1])) {
    return 1;
  }
  return 0;
}


