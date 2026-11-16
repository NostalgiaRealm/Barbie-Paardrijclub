
/* ==== FUN_20018380 @ 20018380 ==== 
 * signature: undefined4 __stdcall FUN_20018380(undefined4 * param_1, undefined4 param_2)
 * body: 20018380-2001856e
 */

undefined4 FUN_20018380(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  if (param_1[3] != 0) {
    _AIL_quick_halt_4((int)param_1);
  }
  if (param_1[2] == 1) {
    iVar1 = _AIL_allocate_sequence_handle_4(DAT_2003e350);
    param_1[3] = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = _AIL_init_sequence_12(iVar1,(char *)*param_1,0);
    if (iVar1 != 1) {
      _AIL_release_sequence_handle_4(param_1[3]);
      return 0;
    }
    _AIL_set_sequence_user_data_12(param_1[3],0,param_1);
    _AIL_register_sequence_callback_8(param_1[3],FUN_20018570);
    if (param_1[6] != -1) {
      _AIL_set_sequence_tempo_12(param_1[3],param_1[6],0);
    }
    if (param_1[7] != -1) {
      _AIL_set_sequence_volume_12(param_1[3],param_1[7],(param_1[8] == 0xffffffff) - 1 & param_1[8])
      ;
    }
    _AIL_set_sequence_loop_count_8(param_1[3],param_2);
    param_1[4] = 3;
    if (param_1[0xc] != 0) {
      _AIL_set_sequence_ms_position_8(param_1[3],param_1[0xc]);
      param_1[0xc] = 0;
      _AIL_resume_sequence_4(param_1[3]);
      return 1;
    }
    _AIL_start_sequence_4(param_1[3]);
    return 1;
  }
  if (param_1[2] != 2) {
    return 0;
  }
  iVar1 = _AIL_allocate_sample_handle_4(DAT_2003e348);
  param_1[3] = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  _AIL_init_sample_4(iVar1);
  iVar1 = _AIL_set_sample_file_12(param_1[3],(char *)*param_1,-1);
  if (iVar1 == 0) {
    _AIL_release_sample_handle_4(param_1[3]);
    return 0;
  }
  _AIL_set_sample_user_data_12(param_1[3],0,param_1);
  _AIL_register_EOS_callback_8(param_1[3],FUN_200185a0);
  if (param_1[6] != -1) {
    _AIL_set_sample_playback_rate_8(param_1[3],param_1[6]);
  }
  if (param_1[7] != -1) {
    _AIL_set_sample_volume_8(param_1[3],param_1[7]);
  }
  if (param_1[8] != -1) {
    _AIL_set_sample_pan_8(param_1[3],param_1[8]);
  }
  _AIL_set_sample_loop_count_8(param_1[3],param_2);
  param_1[4] = 3;
  if (param_1[0xc] != 0) {
    _AIL_set_sample_ms_position_8(param_1[3],param_1[0xc]);
    param_1[0xc] = 0;
    _AIL_resume_sample_4(param_1[3]);
    return 1;
  }
  _AIL_start_sample_4(param_1[3]);
  return 1;
}


