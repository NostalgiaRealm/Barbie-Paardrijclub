
/* ==== FUN_beb08230 @ beb08230 ==== 
 * signature: undefined4 __cdecl FUN_beb08230(float * param_1, float * param_2, float * param_3, float param_4, float param_5, float param_6)
 * body: beb08230-beb082e6
 */

undefined4 __cdecl
FUN_beb08230(float *param_1,float *param_2,float *param_3,float param_4,float param_5,float param_6)

{
  float local_18 [3];
  float local_c [3];
  
  if (((param_1 == (float *)0x0) || (param_2 == (float *)0x0)) || (param_3 == (float *)0x0)) {
    return 0;
  }
  FUN_beb077f0(param_1,param_2,param_3);
  if (((ABS(*param_1) == 0.0) && (ABS(param_1[1]) == 0.0)) && (ABS(param_1[2]) == 0.0)) {
    return 1;
  }
  FUN_beb079d0(local_18,param_1,-param_6);
  FUN_beb07c00(local_c,local_18,-param_4);
  FUN_beb07e30(param_1,local_c,-param_5);
  return 1;
}


