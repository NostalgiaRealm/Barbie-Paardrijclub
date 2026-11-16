
/* ==== FUN_5a00f5e0 @ 5a00f5e0 ==== 
 * signature: float10 __cdecl FUN_5a00f5e0(float * param_1, float * param_2)
 * body: 5a00f5e0-5a00f615
 */

float10 __cdecl FUN_5a00f5e0(float *param_1,float *param_2)

{
  return (float10)*param_2 * (float10)*param_1 +
         (float10)param_2[2] * (float10)param_1[2] + (float10)param_2[1] * (float10)param_1[1];
}


