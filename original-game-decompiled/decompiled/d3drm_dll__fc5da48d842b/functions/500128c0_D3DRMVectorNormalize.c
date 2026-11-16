
/* ==== D3DRMVectorNormalize @ 500128c0 ==== 
 * signature: float * __stdcall D3DRMVectorNormalize(float * param_1)
 * body: 500128c0-50012905
 */

float * D3DRMVectorNormalize(float *param_1)

{
  float local_c;
  float local_8;
  float local_4;
  
                    /* 0x128c0  15  D3DRMVectorNormalize */
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = param_1[2];
  FUN_50012910(&local_c);
  *param_1 = local_c;
  param_1[1] = local_8;
  param_1[2] = local_4;
  return param_1;
}


