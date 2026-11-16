
/* ==== D3DRMVectorDotProduct @ 50012bd0 ==== 
 * signature: float10 __stdcall D3DRMVectorDotProduct(float * param_1, float * param_2)
 * body: 50012bd0-50012bf0
 */

float10 D3DRMVectorDotProduct(float *param_1,float *param_2)

{
                    /* 0x12bd0  13  D3DRMVectorDotProduct */
  return (float10)*param_2 * (float10)*param_1 +
         (float10)param_2[2] * (float10)param_1[2] + (float10)param_2[1] * (float10)param_1[1];
}


