
/* ==== FUN_20018570 @ 20018570 ==== 
 * signature: undefined __stdcall FUN_20018570(int param_1)
 * body: 20018570-2001859c
 */

void FUN_20018570(int param_1)

{
  int iVar1;
  
  iVar1 = _AIL_sequence_user_data_8(param_1,0);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  iVar1 = _AIL_sequence_user_data_8(param_1,0);
  *(undefined4 *)(iVar1 + 0x10) = 1;
  _AIL_release_sequence_handle_4(param_1);
  return;
}


