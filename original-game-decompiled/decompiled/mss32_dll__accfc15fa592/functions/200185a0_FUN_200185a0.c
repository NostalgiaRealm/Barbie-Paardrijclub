
/* ==== FUN_200185a0 @ 200185a0 ==== 
 * signature: undefined __stdcall FUN_200185a0(int param_1)
 * body: 200185a0-200185cc
 */

void FUN_200185a0(int param_1)

{
  int iVar1;
  
  iVar1 = _AIL_sample_user_data_8(param_1,0);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  iVar1 = _AIL_sample_user_data_8(param_1,0);
  *(undefined4 *)(iVar1 + 0x10) = 1;
  _AIL_release_sample_handle_4(param_1);
  return;
}


