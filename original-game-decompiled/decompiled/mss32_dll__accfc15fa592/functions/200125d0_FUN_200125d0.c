
/* ==== FUN_200125d0 @ 200125d0 ==== 
 * signature: undefined __stdcall FUN_200125d0(int param_1)
 * body: 200125d0-20012612
 */

void FUN_200125d0(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 8) != 1)) {
    _AIL_stop_sequence_4(param_1);
    FUN_200125b0(param_1);
    *(undefined4 *)(param_1 + 8) = 4;
    if (*(int *)(*(int *)(param_1 + 4) + 0x1e8) != 0) {
      _AIL_stop_sequence_4(param_1);
      *(undefined4 *)(param_1 + 8) = 0x10;
    }
  }
  return;
}


