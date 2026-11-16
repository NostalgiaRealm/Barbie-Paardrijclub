
/* ==== FUN_5445a400 @ 5445a400 ==== 
 * signature: undefined4 __cdecl FUN_5445a400(float * param_1, float * param_2, float * param_3)
 * body: 5445a400-5445a43e
 */

undefined4 __cdecl FUN_5445a400(float *param_1,float *param_2,float *param_3)

{
  if ((*param_2 - *param_1) * (param_3[1] - param_1[1]) <=
      (*param_3 - *param_1) * (param_2[1] - param_1[1])) {
    return 1;
  }
  return 0;
}


