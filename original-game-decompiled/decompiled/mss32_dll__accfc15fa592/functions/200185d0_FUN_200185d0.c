
/* ==== FUN_200185d0 @ 200185d0 ==== 
 * signature: undefined __stdcall FUN_200185d0(int param_1)
 * body: 200185d0-20018611
 */

void FUN_200185d0(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    _AIL_lock_0();
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 8) == 1) {
        _AIL_end_sequence_4(iVar1);
      }
      else if (*(int *)(param_1 + 8) == 2) {
        _AIL_end_sample_4(iVar1);
      }
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    _AIL_unlock_0();
  }
  return;
}


