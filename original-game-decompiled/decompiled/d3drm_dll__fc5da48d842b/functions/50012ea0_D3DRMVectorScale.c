
/* ==== D3DRMVectorScale @ 50012ea0 ==== 
 * signature: undefined __stdcall D3DRMVectorScale(float * param_1, float * param_2, float param_3)
 * body: 50012ea0-50012ec6
 */

void D3DRMVectorScale(float *param_1,float *param_2,float param_3)

{
                    /* 0x12ea0  19  D3DRMVectorScale */
  *param_1 = *param_2 * param_3;
  param_1[1] = param_2[1] * param_3;
  param_1[2] = param_2[2] * param_3;
  return;
}


