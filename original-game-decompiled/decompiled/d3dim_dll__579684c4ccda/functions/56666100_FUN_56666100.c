
/* ==== FUN_56666100 @ 56666100 ==== 
 * signature: undefined __cdecl FUN_56666100(int param_1, float * param_2, int param_3)
 * body: 56666100-566661f2
 */

void __cdecl FUN_56666100(int param_1,float *param_2,int param_3)

{
  longlong lVar1;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_4 = (float)*(int *)(param_1 + 0x2c) * 1.5258789e-05;
  local_10 = (float)*(int *)(param_1 + 0x30) * 1.5258789e-05;
  local_8 = (float)*(int *)(param_1 + 0x28) * 1.5258789e-05;
  local_c = (float)*(int *)(param_1 + 0x24) * 1.5258789e-05;
  if (0 < param_3) {
    do {
      if (*param_2 < local_c) {
        local_c = *param_2;
      }
      if (local_4 < *param_2) {
        local_4 = *param_2;
      }
      if (param_2[1] < local_8) {
        local_8 = param_2[1];
      }
      if (local_10 < param_2[1]) {
        local_10 = param_2[1];
      }
      param_2 = param_2 + 8;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  lVar1 = __ftol();
  *(int *)(param_1 + 0x24) = (int)lVar1;
  lVar1 = __ftol();
  *(int *)(param_1 + 0x28) = (int)lVar1;
  lVar1 = __ftol();
  *(int *)(param_1 + 0x2c) = (int)lVar1;
  lVar1 = __ftol();
  *(int *)(param_1 + 0x30) = (int)lVar1;
  return;
}


