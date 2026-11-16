
/* ==== FUN_2000efd0 @ 2000efd0 ==== 
 * signature: undefined __stdcall FUN_2000efd0(int param_1, undefined4 param_2)
 * body: 2000efd0-2000f008
 */

void FUN_2000efd0(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    _AIL_lock_0();
    *(undefined4 *)(param_1 + 0x4c) = param_2;
    if (*(int *)(*(int *)(param_1 + 4) + 0xc0) == 0) {
      FUN_2000e790(param_1);
      FUN_2000ee20(param_1);
    }
    _AIL_unlock_0();
  }
  return;
}


