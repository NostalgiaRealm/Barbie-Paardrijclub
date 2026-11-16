
/* ==== FUN_2000d0b0 @ 2000d0b0 ==== 
 * signature: undefined __stdcall FUN_2000d0b0(int param_1, int param_2, undefined4 param_3)
 * body: 2000d0b0-2000d0c9
 */

void FUN_2000d0b0(int param_1,int param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x868 + param_2 * 4) = param_3;
  }
  return;
}


