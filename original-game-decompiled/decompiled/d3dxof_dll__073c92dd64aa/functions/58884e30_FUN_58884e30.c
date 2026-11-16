
/* ==== FUN_58884e30 @ 58884e30 ==== 
 * signature: undefined4 __stdcall FUN_58884e30(int param_1, undefined4 * param_2)
 * body: 58884e30-58884e4d
 */

undefined4 FUN_58884e30(int param_1,undefined4 *param_2)

{
  if (param_1 != 0) {
    *param_2 = *(undefined4 *)(param_1 + 4);
    return 0;
  }
  return 1;
}


