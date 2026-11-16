
/* ==== FUN_2000f1c0 @ 2000f1c0 ==== 
 * signature: undefined __stdcall FUN_2000f1c0(int param_1, undefined4 param_2)
 * body: 2000f1c0-2000f1d1
 */

void FUN_2000f1c0(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x38) = param_2;
  }
  return;
}


