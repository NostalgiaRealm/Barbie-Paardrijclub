
/* ==== FUN_1008_0f4e @ 1008:0f4e ==== 
 * signature: undefined __cdecl16far FUN_1008_0f4e(void)
 * body: 1008:0f4e-1008:0fb3
 */

undefined2 __cdecl16far
FUN_1008_0f4e(ulong *param_1,undefined2 param_2,ulong *param_3,undefined2 param_4)

{
  if (*param_3 < *param_1) {
    return 0;
  }
  if (*param_3 <= *param_1) {
    if (param_3[1] < param_1[1]) {
      return 0;
    }
    if (param_3[1] <= param_1[1]) {
      return 0;
    }
  }
  return 0;
}


