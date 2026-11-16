
/* ==== FUN_2000cd30 @ 2000cd30 ==== 
 * signature: undefined __stdcall FUN_2000cd30(int param_1, undefined4 param_2)
 * body: 2000cd30-2000cd41
 */

void FUN_2000cd30(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x4c) = param_2;
  }
  return;
}


