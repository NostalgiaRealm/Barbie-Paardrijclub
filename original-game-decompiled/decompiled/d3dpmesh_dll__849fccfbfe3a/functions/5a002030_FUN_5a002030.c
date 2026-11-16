
/* ==== FUN_5a002030 @ 5a002030 ==== 
 * signature: undefined4 __stdcall FUN_5a002030(int param_1, undefined4 param_2)
 * body: 5a002030-5a002056
 */

undefined4 FUN_5a002030(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xcc) = param_2;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
  return 0;
}


