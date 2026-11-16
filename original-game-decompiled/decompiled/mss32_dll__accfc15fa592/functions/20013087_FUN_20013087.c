
/* ==== FUN_20013087 @ 20013087 ==== 
 * signature: undefined __stdcall FUN_20013087(int param_1, int param_2, undefined4 param_3)
 * body: 20013087-2001308f
 */

void FUN_20013087(int param_1,int param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x7dc + param_2 * 4) = param_3;
  }
  return;
}


