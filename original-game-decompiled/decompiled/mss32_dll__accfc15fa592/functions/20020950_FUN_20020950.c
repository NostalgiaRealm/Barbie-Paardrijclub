
/* ==== FUN_20020950 @ 20020950 ==== 
 * signature: undefined __fastcall FUN_20020950(int param_1, int param_2)
 * body: 20020950-20020a40;20020a44-20020a44
 */

void __fastcall FUN_20020950(int param_1,int param_2)

{
  if (param_1 == 0) {
    return;
  }
  switch(param_1) {
  case 1:
    if (param_2 == 2) {
      _AIL_set_error_4(s_Out_of_memory__200379ac);
    }
    else {
      _AIL_set_error_4(s_Undefined_file_error__200379bc);
    }
    break;
  case 2:
    _AIL_set_error_4(s_File_not_a_standard_MIDI_file__200379d4);
    break;
  case 3:
    _AIL_set_error_4(s_MIDI_event_too_long_in_file__200379f4);
    break;
  case 4:
    _AIL_set_error_4(s_Illegal_MIDI_status_byte_in_file_20037a14);
    break;
  case 5:
    _AIL_set_error_4(s_Illegal_MIDI_event_in_file__20037a38);
    break;
  case 6:
    _AIL_set_error_4(s_Too_many_tracks_in_MIDI_file__20037a54);
    break;
  case 7:
    _AIL_set_error_4(s_Insufficient_memory_to_convert__20037a74);
    break;
  case 8:
    _AIL_set_error_4(s_Unpaired_MIDI_note_on_event_in_f_20037a94);
    if (DAT_2003e3bc != 0) {
      return;
    }
    break;
  case 9:
    _AIL_set_error_4(s_Too_many_simultaneous_notes_in_f_20037abc);
    if (DAT_2003e3bc != 0) {
      return;
    }
    break;
  case 10:
    _AIL_set_error_4(s_Too_many_branch_point_controller_20037ae4);
    if (DAT_2003e3bc != 0) {
      return;
    }
    break;
  case 0xb:
    _AIL_set_error_4(s_Too_many_timbre_request_controll_20037b10);
    break;
  case 0xc:
    _AIL_set_error_4(s_Duplicate_branch_point_controlle_20037b44);
    if (DAT_2003e3bc != 0) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  _longjmp(&DAT_2003e378,1);
}


