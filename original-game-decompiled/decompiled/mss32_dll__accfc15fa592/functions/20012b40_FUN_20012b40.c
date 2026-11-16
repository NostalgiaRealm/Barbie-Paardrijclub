
/* ==== FUN_20012b40 @ 20012b40 ==== 
 * signature: undefined4 __stdcall FUN_20012b40(int param_1)
 * body: 20012b40-20012b52
 */

undefined4 FUN_20012b40(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 8);
}


