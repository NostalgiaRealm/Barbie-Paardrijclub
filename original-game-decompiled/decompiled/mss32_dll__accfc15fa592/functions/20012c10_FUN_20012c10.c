
/* ==== FUN_20012c10 @ 20012c10 ==== 
 * signature: undefined4 __stdcall FUN_20012c10(int param_1)
 * body: 20012c10-20012c22
 */

undefined4 FUN_20012c10(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x3c);
}


