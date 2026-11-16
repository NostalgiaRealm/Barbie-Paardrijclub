
/* ==== FUN_5000d610 @ 5000d610 ==== 
 * signature: undefined __cdecl FUN_5000d610(float * param_1, float * param_2)
 * body: 5000d610-5000d677
 */

void __cdecl FUN_5000d610(float *param_1,float *param_2)

{
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = param_2[9] - *param_2;
  local_8 = param_2[10] - param_2[1];
  local_4 = param_2[0xb] - param_2[2];
  local_18 = param_2[0x12] - *param_2;
  local_14 = param_2[0x13] - param_2[1];
  local_10 = param_2[0x14] - param_2[2];
  D3DRMVectorCrossProduct(param_1,&local_c,&local_18);
  FUN_50012910(param_1);
  return;
}


