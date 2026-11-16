
/* ==== FUN_20010105 @ 20010105 ==== 
 * signature: undefined4 __stdcall FUN_20010105(int param_1, char * param_2, int param_3)
 * body: 20010105-2001010f
 */

undefined4 FUN_20010105(int param_1,char *param_2,int param_3)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int aiStack_20 [8];
  
  if ((param_1 == 0) || (param_2 == (char *)0x0)) {
    return 0;
  }
  iVar3 = FUN_2000b3f0(param_2,s_Creative_20036b04,8);
  if (iVar3 == 0) {
    bVar2 = false;
  }
  else {
    iVar3 = _AIL_WAV_info_8((int)param_2,aiStack_20);
    if (iVar3 == 0) {
      _AIL_set_error_4(s_Unknown_file_type__20036b30);
      return 0;
    }
    if ((aiStack_20[0] != 1) && (aiStack_20[0] != 0x11)) {
      _AIL_set_error_4(s_Unsupported_wave_file_format__20036b10);
      return 0;
    }
    bVar2 = true;
  }
  if (bVar2) {
    if (bVar2) {
      *(undefined4 *)(param_1 + 0x8a0) = 0;
      FUN_200100a0((int)aiStack_20,param_1);
    }
  }
  else {
    uVar1 = *(ushort *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0x8a0) = 0;
    *(char **)(param_1 + 0x88c) = param_2 + uVar1;
    *(int *)(param_1 + 0x898) = param_3;
    *(uint *)(param_1 + 0x89c) = (uint)(param_3 == -1);
    FUN_2000fb30(param_1,0);
  }
  if (*(int *)(param_1 + 0x8a0) != -1) {
    return 1;
  }
  _AIL_set_error_4(s_Invalid_or_missing_data_block__20036b44);
  return 0;
}


