
/* ==== FUN_58883f60 @ 58883f60 ==== 
 * signature: undefined4 __stdcall FUN_58883f60(int param_1, undefined4 * param_2)
 * body: 58883f60-58883f7d
 */

undefined4 FUN_58883f60(int param_1,undefined4 *param_2)

{
  if (param_1 != 0) {
    *param_2 = *(undefined4 *)(param_1 + 4);
    return 0;
  }
  return 1;
}


