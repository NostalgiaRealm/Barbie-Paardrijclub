
/* ==== FUN_2000f420 @ 2000f420 ==== 
 * signature: undefined __stdcall FUN_2000f420(int param_1)
 * body: 2000f420-2000f486
 */

void FUN_2000f420(int param_1)

{
  if (((param_1 != 0) && (*(int *)(param_1 + 8) != 1)) && (*(int *)(param_1 + 8) != 2)) {
    *(undefined4 *)(param_1 + 8) = 2;
    *(undefined4 *)(param_1 + 0x34) = 1;
    if (*(int *)(*(int *)(param_1 + 4) + 0xc0) == 0) {
      _AIL_lock_0();
      FUN_2000d770(param_1);
      FUN_2000d750(param_1);
      _AIL_unlock_0();
    }
    if (*(code **)(param_1 + 0x860) != (code *)0x0) {
      (**(code **)(param_1 + 0x860))(param_1);
    }
    if (*(code **)(param_1 + 0x864) != (code *)0x0) {
      (**(code **)(param_1 + 0x864))(param_1);
    }
  }
  return;
}


