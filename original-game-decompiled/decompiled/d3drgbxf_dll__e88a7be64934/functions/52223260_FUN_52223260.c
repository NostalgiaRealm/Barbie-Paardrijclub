
/* ==== FUN_52223260 @ 52223260 ==== 
 * signature: undefined __cdecl FUN_52223260(int param_1, float * param_2, int param_3)
 * body: 52223260-5222336e
 */

void __cdecl FUN_52223260(int param_1,float *param_2,int param_3)

{
  longlong lVar1;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_4 = (float)*(int *)(param_1 + 0x17c) * 1.5258789e-05;
  local_10 = (float)*(int *)(param_1 + 0x180) * 1.5258789e-05;
  local_8 = (float)*(int *)(param_1 + 0x178) * 1.5258789e-05;
  local_c = (float)*(int *)(param_1 + 0x174) * 1.5258789e-05;
  if (0 < param_3) {
    do {
      if (local_c <= *param_2) {
        if (local_4 < *param_2) {
          local_4 = *param_2;
        }
      }
      else {
        local_c = *param_2;
      }
      if (local_8 <= param_2[1]) {
        if (local_10 < param_2[1]) {
          local_10 = param_2[1];
        }
      }
      else {
        local_8 = param_2[1];
      }
      param_2 = param_2 + 8;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  lVar1 = __ftol();
  *(int *)(param_1 + 0x174) = (int)lVar1;
  lVar1 = __ftol();
  *(int *)(param_1 + 0x178) = (int)lVar1;
  lVar1 = __ftol();
  *(int *)(param_1 + 0x17c) = (int)lVar1;
  lVar1 = __ftol();
  *(int *)(param_1 + 0x180) = (int)lVar1;
  return;
}


