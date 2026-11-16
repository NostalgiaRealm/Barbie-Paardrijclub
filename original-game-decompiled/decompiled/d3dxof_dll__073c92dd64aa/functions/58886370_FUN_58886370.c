
/* ==== FUN_58886370 @ 58886370 ==== 
 * signature: undefined4 __stdcall FUN_58886370(int param_1)
 * body: 58886370-58886387
 */

undefined4 FUN_58886370(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    return 0;
  }
  return 1;
}


