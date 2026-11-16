
/* ==== FUN_522231c0 @ 522231c0 ==== 
 * signature: undefined __cdecl FUN_522231c0(int param_1, float * param_2, int param_3)
 * body: 522231c0-522232dd
 */

void __cdecl FUN_522231c0(int param_1,float *param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  local_4 = (float)*(int *)(iVar1 + 0x1f0) * 1.5258789e-05;
  local_10 = (float)*(int *)(iVar1 + 500) * 1.5258789e-05;
  local_8 = (float)*(int *)(iVar1 + 0x1ec) * 1.5258789e-05;
  local_c = (float)*(int *)(iVar1 + 0x1e8) * 1.5258789e-05;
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
  lVar2 = __ftol();
  *(int *)(iVar1 + 0x1e8) = (int)lVar2;
  lVar2 = __ftol();
  *(int *)(*(int *)(param_1 + 0x5c) + 0x1ec) = (int)lVar2;
  lVar2 = __ftol();
  *(int *)(*(int *)(param_1 + 0x5c) + 0x1f0) = (int)lVar2;
  lVar2 = __ftol();
  *(int *)(*(int *)(param_1 + 0x5c) + 500) = (int)lVar2;
  return;
}


