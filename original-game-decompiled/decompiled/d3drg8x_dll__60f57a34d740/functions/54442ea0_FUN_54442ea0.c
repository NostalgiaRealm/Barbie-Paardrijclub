
/* ==== FUN_54442ea0 @ 54442ea0 ==== 
 * signature: undefined4 __cdecl FUN_54442ea0(float * param_1)
 * body: 54442ea0-54442ed5
 */

undefined4 __cdecl FUN_54442ea0(float *param_1)

{
  if ((ABS(*param_1 - param_1[1]) < 0.001) && (ABS(param_1[1] - param_1[2]) < 0.001)) {
    return 1;
  }
  return 0;
}


