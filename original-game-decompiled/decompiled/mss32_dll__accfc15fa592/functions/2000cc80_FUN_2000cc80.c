
/* ==== FUN_2000cc80 @ 2000cc80 ==== 
 * signature: undefined __stdcall FUN_2000cc80(int param_1, undefined4 param_2)
 * body: 2000cc80-2000cc94
 */

void FUN_2000cc80(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x8a8) = param_2;
  }
  return;
}


