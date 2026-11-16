
/* ==== FUN_2000f030 @ 2000f030 ==== 
 * signature: undefined __stdcall FUN_2000f030(int param_1, int param_2)
 * body: 2000f030-2000f068
 */

void FUN_2000f030(int param_1,int param_2)

{
  if (((param_1 != 0) && (*(int *)(param_1 + 0x50) != param_2)) &&
     (*(int *)(param_1 + 0x50) = param_2, *(int *)(*(int *)(param_1 + 4) + 0xc0) == 0)) {
    _AIL_lock_0();
    FUN_2000e7c0(param_1);
    _AIL_unlock_0();
  }
  return;
}


