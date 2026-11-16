
/* ==== FUN_20018700 @ 20018700 ==== 
 * signature: undefined __stdcall FUN_20018700(int param_1, int param_2)
 * body: 20018700-20018754
 */

void FUN_20018700(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x18) = param_2, param_2 != -1)) {
    iVar1 = _AIL_quick_status_4(param_1);
    if (iVar1 == 3) {
      if (*(int *)(param_1 + 8) == 1) {
        _AIL_set_sequence_tempo_12(*(int *)(param_1 + 0xc),*(int *)(param_1 + 0x18),0);
        return;
      }
      if (*(int *)(param_1 + 8) != 2) {
        return;
      }
      _AIL_set_sample_playback_rate_8(*(int *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x18));
    }
  }
  return;
}


