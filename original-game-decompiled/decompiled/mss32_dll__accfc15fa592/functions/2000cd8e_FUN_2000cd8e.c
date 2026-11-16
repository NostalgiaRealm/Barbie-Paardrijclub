
/* ==== FUN_2000cd8e @ 2000cd8e ==== 
 * signature: undefined4 __stdcall FUN_2000cd8e(int param_1)
 * body: 2000cd8e-2000cd8f
 */

undefined4 FUN_2000cd8e(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x54);
}


