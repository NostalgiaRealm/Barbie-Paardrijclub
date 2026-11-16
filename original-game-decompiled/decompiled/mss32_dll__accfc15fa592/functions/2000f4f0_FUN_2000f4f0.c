
/* ==== FUN_2000f4f0 @ 2000f4f0 ==== 
 * signature: undefined __stdcall FUN_2000f4f0(int param_1, int param_2, undefined4 param_3)
 * body: 2000f4f0-2000f509
 */

void FUN_2000f4f0(int param_1,int param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x868 + param_2 * 4) = param_3;
  }
  return;
}


