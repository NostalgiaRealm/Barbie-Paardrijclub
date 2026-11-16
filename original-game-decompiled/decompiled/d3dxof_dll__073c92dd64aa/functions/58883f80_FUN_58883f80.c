
/* ==== FUN_58883f80 @ 58883f80 ==== 
 * signature: undefined4 __stdcall FUN_58883f80(int param_1, undefined4 * param_2)
 * body: 58883f80-58883f9e
 */

undefined4 FUN_58883f80(int param_1,undefined4 *param_2)

{
  *param_2 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x38) + 0xc);
  }
  return 0;
}


