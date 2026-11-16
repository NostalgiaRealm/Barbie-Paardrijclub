
/* ==== FUN_2000d000 @ 2000d000 ==== 
 * signature: undefined __stdcall FUN_2000d000(int param_1)
 * body: 2000d000-2000d041
 */

void FUN_2000d000(int param_1)

{
  if (((param_1 != 0) && (*(int *)(param_1 + 8) != 1)) && (*(int *)(param_1 + 8) != 2)) {
    *(undefined4 *)(param_1 + 8) = 2;
    *(undefined4 *)(param_1 + 0x34) = 1;
    if (*(code **)(param_1 + 0x860) != (code *)0x0) {
      (**(code **)(param_1 + 0x860))(param_1);
    }
    if (*(code **)(param_1 + 0x864) != (code *)0x0) {
      (**(code **)(param_1 + 0x864))(param_1);
    }
  }
  return;
}


