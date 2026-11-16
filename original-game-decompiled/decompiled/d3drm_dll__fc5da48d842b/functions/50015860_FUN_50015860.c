
/* ==== FUN_50015860 @ 50015860 ==== 
 * signature: undefined __cdecl FUN_50015860(int param_1, float * param_2, float * param_3)
 * body: 50015860-50015989
 */

void __cdecl FUN_50015860(int param_1,float *param_2,float *param_3)

{
  float local_c;
  float local_8;
  float local_4;
  
  local_c = 0.0;
  local_4 = 0.0;
  local_8 = 0.0;
  FUN_50013840((undefined4 *)(param_1 + 0x2c),*param_2,param_2[1],param_2[2],*param_3,param_3[1],
               param_3[2]);
  if (0.0 < ABS(*param_2)) {
    local_c = ABS(*param_2);
  }
  if (local_c < ABS(*param_3)) {
    local_c = ABS(*param_3);
  }
  if (0.0 < ABS(param_2[1])) {
    local_4 = ABS(param_2[1]);
  }
  if (local_4 < ABS(param_3[1])) {
    local_4 = ABS(param_3[1]);
  }
  if (0.0 < ABS(param_2[2])) {
    local_8 = ABS(param_2[2]);
  }
  if (local_8 < ABS(param_3[2])) {
    local_8 = ABS(param_3[2]);
  }
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 8;
  *(float *)(param_1 + 0x8c) = SQRT(local_4 * local_4 + local_8 * local_8 + local_c * local_c);
  return;
}


