
/* ==== FUN_beb07600 @ beb07600 ==== 
 * signature: undefined4 __cdecl FUN_beb07600(float * param_1, float * param_2)
 * body: beb07600-beb07640
 */

undefined4 __cdecl FUN_beb07600(float *param_1,float *param_2)

{
  if ((param_1 == (float *)0x0) || (param_2 == (float *)0x0)) {
    return 0;
  }
  if (((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    return 1;
  }
  return 0;
}


