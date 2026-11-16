
/* ==== FUN_5a002060 @ 5a002060 ==== 
 * signature: undefined4 __stdcall FUN_5a002060(int param_1)
 * body: 5a002060-5a002082
 */

undefined4 FUN_5a002060(int param_1)

{
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 3;
  FUN_5a002280(param_1);
  return 0;
}


