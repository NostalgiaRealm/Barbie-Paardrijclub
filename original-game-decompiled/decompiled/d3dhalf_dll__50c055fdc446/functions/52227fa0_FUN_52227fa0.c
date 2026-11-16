
/* ==== FUN_52227fa0 @ 52227fa0 ==== 
 * signature: undefined4 __cdecl FUN_52227fa0(float * param_1)
 * body: 52227fa0-52227fd5
 */

undefined4 __cdecl FUN_52227fa0(float *param_1)

{
  if ((ABS(*param_1 - param_1[1]) < 0.001) && (ABS(param_1[1] - param_1[2]) < 0.001)) {
    return 1;
  }
  return 0;
}


