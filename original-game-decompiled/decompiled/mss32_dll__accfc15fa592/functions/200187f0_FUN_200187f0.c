
/* ==== FUN_200187f0 @ 200187f0 ==== 
 * signature: undefined __stdcall FUN_200187f0(int param_1, int param_2)
 * body: 200187f0-2001883b
 */

void FUN_200187f0(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    *(int *)(param_1 + 0x30) = param_2;
    iVar1 = _AIL_quick_status_4(param_1);
    if (iVar1 == 3) {
      if (*(int *)(param_1 + 8) == 1) {
        _AIL_set_sequence_ms_position_8(*(int *)(param_1 + 0xc),param_2);
        return;
      }
      if (*(int *)(param_1 + 8) != 2) {
        return;
      }
      _AIL_set_sample_ms_position_8(*(int *)(param_1 + 0xc),param_2);
    }
  }
  return;
}


