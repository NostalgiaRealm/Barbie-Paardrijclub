
/* ==== FUN_5445a6e0 @ 5445a6e0 ==== 
 * signature: undefined4 __cdecl FUN_5445a6e0(float * param_1, float * param_2, float * param_3)
 * body: 5445a6e0-5445a746
 */

undefined4 __cdecl FUN_5445a6e0(float *param_1,float *param_2,float *param_3)

{
  if (((*param_2 - 2048.0) - (*param_1 - 2048.0)) * ((param_3[1] - 2048.0) - (param_1[1] - 2048.0))
      <= ((*param_3 - 2048.0) - (*param_1 - 2048.0)) *
         ((param_2[1] - 2048.0) - (param_1[1] - 2048.0))) {
    return 1;
  }
  return 0;
}


