
/* ==== FUN_2000cd50 @ 2000cd50 ==== 
 * signature: undefined4 __stdcall FUN_2000cd50(int param_1)
 * body: 2000cd50-2000cd62
 */

undefined4 FUN_2000cd50(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x50);
}


