
/* ==== FUN_2000ff50 @ 2000ff50 ==== 
 * signature: int __stdcall FUN_2000ff50(int param_1, char * param_2, int param_3)
 * body: 2000ff50-20010095
 */

int FUN_2000ff50(int param_1,char *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int local_20 [8];
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = FUN_2000b3f0(param_2,s_Creative_20036aa4,8);
  if (iVar2 == 0) {
    bVar1 = false;
  }
  else {
    iVar2 = _AIL_WAV_info_8((int)param_2,local_20);
    if (iVar2 == 0) {
      _AIL_set_error_4(s_Unknown_file_type__20036ad0);
      return 0;
    }
    if ((local_20[0] != 1) && (local_20[0] != 0x11)) {
      _AIL_set_error_4(s_Unsupported_wave_file_format__20036ab0);
      return 0;
    }
    bVar1 = true;
  }
  iVar2 = _AIL_allocate_sample_handle_4(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  _AIL_init_sample_4(iVar2);
  *(undefined4 *)(iVar2 + 0x888) = 0;
  if (bVar1) {
    if (bVar1) {
      *(undefined4 *)(iVar2 + 0x8a0) = 1;
      _AIL_register_EOS_callback_8(iVar2,FUN_2000ff20);
      FUN_200100a0((int)local_20,iVar2);
    }
  }
  else {
    *(char **)(iVar2 + 0x88c) = param_2 + *(ushort *)(param_2 + 0x14);
    *(int *)(iVar2 + 0x898) = param_3;
    *(uint *)(iVar2 + 0x89c) = (uint)(param_3 == -1);
    *(undefined4 *)(iVar2 + 0x8a0) = 1;
    _AIL_register_EOS_callback_8(iVar2,FUN_2000fb10);
    FUN_2000fb30(iVar2,0);
  }
  if (*(int *)(iVar2 + 0x8a0) != -1) {
    return iVar2;
  }
  _AIL_set_error_4(s_Invalid_or_missing_data_block__20036ae4);
  return 0;
}


