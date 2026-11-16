
/* ==== FUN_5a002860 @ 5a002860 ==== 
 * signature: undefined4 __stdcall FUN_5a002860(int param_1, undefined4 * param_2)
 * body: 5a002860-5a0028bc
 */

undefined4 FUN_5a002860(int param_1,undefined4 *param_2)

{
  if ((*(byte *)(param_1 + 0x130) & 0x10) == 0) {
    *param_2 = 0;
  }
  else if (*(int *)(param_1 + 0x188) == 0) {
    *param_2 = 0;
  }
  else {
    *param_2 = 1;
  }
  return 0;
}


