
/* ==== FUN_54445f00 @ 54445f00 ==== 
 * signature: undefined __cdecl FUN_54445f00(int param_1, undefined4 * param_2, int param_3, undefined4 param_4)
 * body: 54445f00-54445f24
 */

void __cdecl FUN_54445f00(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *param_2 = param_4;
    param_2[1] = 0;
    param_2 = (undefined4 *)((int)param_2 + param_3);
  }
  return;
}


