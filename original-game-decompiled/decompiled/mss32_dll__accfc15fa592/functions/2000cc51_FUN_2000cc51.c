
/* ==== FUN_2000cc51 @ 2000cc51 ==== 
 * signature: undefined4 __stdcall FUN_2000cc51(int param_1)
 * body: 2000cc51-2000cc5f
 */

undefined4 FUN_2000cc51(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 8);
}


