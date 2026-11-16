
/* ==== FUN_2001859d @ 2001859d ==== 
 * signature: undefined __stdcall FUN_2001859d(int param_1)
 * body: 2001859d-2001859f
 */

void FUN_2001859d(int param_1)

{
  int iVar1;
  
  iVar1 = _AIL_sample_user_data_8(param_1,0);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  iVar1 = _AIL_sample_user_data_8(param_1,0);
  *(undefined4 *)(iVar1 + 0x10) = 1;
  _AIL_release_sample_handle_4(param_1);
  return;
}


