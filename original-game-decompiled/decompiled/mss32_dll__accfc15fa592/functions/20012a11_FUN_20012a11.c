
/* ==== FUN_20012a11 @ 20012a11 ==== 
 * signature: undefined __stdcall FUN_20012a11(int param_1, undefined4 param_2)
 * body: 20012a11-20012a1f
 */

void FUN_20012a11(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x30) = param_2;
  }
  return;
}


