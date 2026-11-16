
/* ==== FUN_20019b40 @ 20019b40 ==== 
 * signature: undefined __stdcall FUN_20019b40(int param_1, int param_2, undefined4 param_3)
 * body: 20019b40-20019b59
 */

void FUN_20019b40(int param_1,int param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x98 + param_2 * 4) = param_3;
  }
  return;
}


