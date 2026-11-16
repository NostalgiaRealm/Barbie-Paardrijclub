
/* ==== FUN_20019b80 @ 20019b80 ==== 
 * signature: undefined __stdcall FUN_20019b80(int param_1, int param_2)
 * body: 20019b80-20019ba2
 */

void FUN_20019b80(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0xbc) = (param_2 == 0) - 1 & 2;
  }
  return;
}


