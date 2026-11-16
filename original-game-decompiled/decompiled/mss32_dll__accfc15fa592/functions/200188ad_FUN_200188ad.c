
/* ==== FUN_200188ad @ 200188ad ==== 
 * signature: undefined4 __stdcall FUN_200188ad(int param_1)
 * body: 200188ad-200188af
 */

undefined4 FUN_200188ad(int param_1)

{
  int iVar1;
  int iStack_4;
  
  if (param_1 != 0) {
    iVar1 = _AIL_quick_status_4(param_1);
    if (iVar1 != 3) {
      return *(undefined4 *)(param_1 + 0x30);
    }
    if (*(int *)(param_1 + 8) == 1) {
      _AIL_sequence_ms_position_12(*(int *)(param_1 + 0xc),&iStack_4,(int *)0x0);
      return iStack_4;
    }
    if (*(int *)(param_1 + 8) == 2) {
      _AIL_sample_ms_position_12(*(int *)(param_1 + 0xc),&iStack_4,(undefined4 *)0x0);
      return iStack_4;
    }
  }
  return 0;
}


