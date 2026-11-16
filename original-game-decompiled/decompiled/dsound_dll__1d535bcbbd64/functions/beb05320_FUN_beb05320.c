
/* ==== FUN_beb05320 @ beb05320 ==== 
 * signature: undefined4 __cdecl FUN_beb05320(int * param_1, int param_2)
 * body: beb05320-beb053e0
 */

undefined4 __cdecl FUN_beb05320(int *param_1,int param_2)

{
  int iVar1;
  
  if ((param_1[1] != 0) && (param_2 <= param_1[1])) {
    return 1;
  }
  if ((LPVOID)*param_1 != (LPVOID)0x0) {
    FUN_beb08f40((LPVOID)*param_1);
  }
  param_1[1] = 1;
  for (iVar1 = param_2 + -1; 0 < iVar1; iVar1 = iVar1 >> 1) {
    param_1[1] = param_1[1] * 2;
  }
  if (param_1[1] < 0x40) {
    param_1[1] = 0x40;
  }
  iVar1 = FUN_beb08f20(param_1[1] << 2);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    iVar1 = ((int)(param_1[1] + (param_1[1] >> 0x1f & 0x7fU)) >> 7) + 1;
    param_1[4] = iVar1;
    iVar1 = FUN_beb08f20(iVar1 * 8);
    param_1[3] = iVar1;
    if (iVar1 != 0) {
      return 1;
    }
    FUN_beb08f40((LPVOID)*param_1);
    param_1[4] = 0;
    param_1[1] = 0;
    return 0;
  }
  param_1[1] = 0;
  return 0;
}


