
/* ==== FUN_beb08430 @ beb08430 ==== 
 * signature: undefined4 __cdecl FUN_beb08430(float * param_1, float param_2, float param_3)
 * body: beb08430-beb08478
 */

undefined4 __cdecl FUN_beb08430(float *param_1,float param_2,float param_3)

{
  if (param_1 == (float *)0x0) {
    return 0;
  }
  if (0x482f9d80 < (int)param_3) {
    param_3 = 179830.0;
  }
  if (0xc82f9d80 < (uint)param_3) {
    param_3 = -179830.0;
  }
  *param_1 = (param_2 / (param_3 + 359660.0)) * 359660.0;
  return 1;
}


