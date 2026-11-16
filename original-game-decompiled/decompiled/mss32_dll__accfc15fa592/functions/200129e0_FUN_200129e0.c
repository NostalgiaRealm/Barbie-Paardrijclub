
/* ==== FUN_200129e0 @ 200129e0 ==== 
 * signature: undefined __stdcall FUN_200129e0(int param_1)
 * body: 200129e0-20012a10
 */

void FUN_200129e0(int param_1)

{
  if (((param_1 != 0) && (*(int *)(param_1 + 8) != 1)) && (*(int *)(param_1 + 8) != 2)) {
    _AIL_stop_sequence_4(param_1);
    *(undefined4 *)(param_1 + 8) = 2;
    if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
      (**(code **)(param_1 + 0x2c))(param_1);
    }
  }
  return;
}


