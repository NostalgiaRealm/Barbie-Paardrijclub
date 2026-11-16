
/* ==== FUN_20012a20 @ 20012a20 ==== 
 * signature: undefined __stdcall FUN_20012a20(int param_1, undefined4 param_2)
 * body: 20012a20-20012a31
 */

void FUN_20012a20(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x30) = param_2;
  }
  return;
}


