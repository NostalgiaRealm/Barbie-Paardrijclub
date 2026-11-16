
/* ==== FUN_beb07650 @ beb07650 ==== 
 * signature: float10 __cdecl FUN_beb07650(float * param_1)
 * body: beb07650-beb07677
 */

float10 __cdecl FUN_beb07650(float *param_1)

{
  if (param_1 == (float *)0x0) {
    return (float10)0.0;
  }
  return SQRT((float10)param_1[1] * (float10)param_1[1] +
              (float10)param_1[2] * (float10)param_1[2] + (float10)*param_1 * (float10)*param_1);
}


