
/* ==== FUN_20018840 @ 20018840 ==== 
 * signature: undefined4 __stdcall FUN_20018840(int param_1)
 * body: 20018840-200188ac
 */

undefined4 FUN_20018840(int param_1)

{
  int iVar1;
  int local_4;
  
  if (param_1 != 0) {
    iVar1 = _AIL_quick_status_4(param_1);
    if (iVar1 != 3) {
      return *(undefined4 *)(param_1 + 0x30);
    }
    if (*(int *)(param_1 + 8) == 1) {
      _AIL_sequence_ms_position_12(*(int *)(param_1 + 0xc),(int *)0x0,&local_4);
      return local_4;
    }
    if (*(int *)(param_1 + 8) == 2) {
      _AIL_sample_ms_position_12(*(int *)(param_1 + 0xc),(undefined4 *)0x0,&local_4);
      return local_4;
    }
  }
  return 0;
}


