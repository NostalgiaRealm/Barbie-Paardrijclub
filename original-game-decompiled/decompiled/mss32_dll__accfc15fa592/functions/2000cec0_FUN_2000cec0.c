
/* ==== FUN_2000cec0 @ 2000cec0 ==== 
 * signature: undefined __stdcall FUN_2000cec0(int param_1, undefined4 param_2)
 * body: 2000cec0-2000ced1
 */

void FUN_2000cec0(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x38) = param_2;
  }
  return;
}


