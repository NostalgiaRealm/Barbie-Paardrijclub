
/* ==== FUN_beb076e0 @ beb076e0 ==== 
 * signature: float10 __cdecl FUN_beb076e0(float * param_1, float * param_2)
 * body: beb076e0-beb0770d
 */

float10 __cdecl FUN_beb076e0(float *param_1,float *param_2)

{
  if ((param_1 != (float *)0x0) && (param_2 != (float *)0x0)) {
    return (float10)*param_2 * (float10)*param_1 +
           (float10)param_2[1] * (float10)param_1[1] + (float10)param_2[2] * (float10)param_1[2];
  }
  return (float10)0.0;
}


