
/* ==== FUN_20019b60 @ 20019b60 ==== 
 * signature: undefined4 __stdcall FUN_20019b60(int param_1, int param_2)
 * body: 20019b60-20019b7a
 */

undefined4 FUN_20019b60(int param_1,int param_2)

{
  if (param_1 != 0) {
    return *(undefined4 *)(param_1 + 0x98 + param_2 * 4);
  }
  return 0;
}


