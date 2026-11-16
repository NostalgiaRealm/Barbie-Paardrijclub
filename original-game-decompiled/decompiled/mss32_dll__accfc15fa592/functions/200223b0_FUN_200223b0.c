
/* ==== FUN_200223b0 @ 200223b0 ==== 
 * signature: bool __stdcall FUN_200223b0(void)
 * body: 200223b0-20023438
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_200223b0(void)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  char local_14 [8];
  uint local_c;
  uint local_8;
  int local_4;
  
  uVar3 = 0;
  do {
    uVar5 = uVar3;
    uVar2 = FUN_20023770();
    local_14[uVar5] = (char)uVar2;
    uVar3 = uVar5 + 1;
  } while (uVar5 + 1 < 4);
  local_14[uVar5 + 1] = '\0';
  uVar3 = FUN_200237f0();
  local_4 = uVar3 + 1 + DAT_2003e6d0;
  FUN_200106a0(DAT_2003e6d4,s_Offset____4X__Chunk__s__length___2003a66c);
  iVar4 = FUN_2000b3f0(local_14,&DAT_2003a694,4);
  if (iVar4 == 0) {
    FUN_20023890();
    FUN_200106a0(DAT_2003e6d4,s_MIDI_file_format___u_2003a69c);
    _DAT_2003e5c4 = FUN_20023890();
    _DAT_2003e5c4 = _DAT_2003e5c4 & 0xffff;
    FUN_200106a0(DAT_2003e6d4,s___of_tracks___u_2003a6b8);
    uVar3 = FUN_20023890();
    if ((uVar3 & 0x8000) == 0) {
      FUN_200106a0(DAT_2003e6d4,s_MIDI_division___u_delta_time_tic_2003a710);
    }
    else {
      FUN_200106a0(DAT_2003e6d4,s_SMPTE_division___u_frames_per_se_2003a6d0);
    }
  }
  iVar4 = FUN_2000b3f0(local_14,&DAT_2003a74c,4);
  if (iVar4 != 0) {
    DAT_2003e5c0 = DAT_2003e6c8 + local_4;
    return DAT_20037bc8 == 0;
  }
  bVar1 = false;
  local_c = 0;
  do {
    FUN_200237b0();
    FUN_200106a0(DAT_2003e6d4,s_DTime___4lu__2003a754);
    uVar2 = FUN_200237a0();
    if (0x7f < (byte)uVar2) {
      local_c = FUN_20023770();
      local_c = local_c & 0xff;
    }
    uVar3 = local_c;
    if ((0x7f < local_c) && (local_c < 0xf0)) {
      uVar3 = local_c & 0xf0;
      FUN_200106a0(DAT_2003e6d4,s_Ch___2u_2003a768);
    }
    iVar4 = DAT_2003e6d4;
    switch(uVar3) {
    case 0x80:
      FUN_20023770();
      FUN_20023770();
      FUN_200106a0(DAT_2003e6d4,s_note___3u_off__release_velocity___2003a774);
      break;
    default:
      FUN_200106a0(DAT_2003e6d4,s_Undefined_or_illegal_status_byte_2003b534);
      break;
    case 0x90:
      FUN_20023770();
      uVar3 = FUN_20023770();
      if ((uVar3 & 0xff) == 0) {
        FUN_200106a0(DAT_2003e6d4,s_note___3u_off_2003a79c);
      }
      else {
        FUN_200106a0(DAT_2003e6d4,s_note___3u_on__attack_velocity____2003a7ac);
      }
      break;
    case 0xa0:
      FUN_20023770();
      FUN_20023770();
      FUN_200106a0(DAT_2003e6d4,s_polyphonic_key_pressure___3u_app_2003a7d0);
      break;
    case 0xb0:
      uVar3 = FUN_20023770();
      FUN_20023770();
      switch(uVar3 & 0xff) {
      case 1:
        FUN_200106a0(DAT_2003e6d4,s_modulation_controller__s_____3u_2003a804);
        break;
      case 2:
        FUN_200106a0(DAT_2003e6d4,s_breath_controller__s_____3u_2003a824);
        break;
      default:
        if ((uVar3 & 0xff) < 0x80) {
          FUN_200106a0(DAT_2003e6d4,s_undefined_controller____3u__valu_2003b168);
        }
        else {
          FUN_200106a0(DAT_2003e6d4,s_MIDI_file_syntax_error__data_val_2003b140);
        }
        break;
      case 4:
        FUN_200106a0(DAT_2003e6d4,s_foot_controller__s_____3u_2003a840);
        break;
      case 5:
        FUN_200106a0(DAT_2003e6d4,s_portamento_time__s_____3u_2003a85c);
        break;
      case 6:
        FUN_200106a0(DAT_2003e6d4,s_data_entry__s_____3u_2003a878);
        break;
      case 7:
        FUN_200106a0(DAT_2003e6d4,s_main_volume__s_____3u_2003a890);
        break;
      case 8:
        FUN_200106a0(DAT_2003e6d4,s_balance_controller__s_____3u_2003a8a8);
        break;
      case 10:
        FUN_200106a0(DAT_2003e6d4,s_pan_controller__s_____3u_2003a8c8);
        break;
      case 0xb:
        FUN_200106a0(DAT_2003e6d4,s_expression_controller__s_____3u_2003a8e4);
        break;
      case 0x10:
        FUN_200106a0(DAT_2003e6d4,s_general_purpose_controller__1__s_2003a904);
        break;
      case 0x11:
        FUN_200106a0(DAT_2003e6d4,s_general_purpose_controller__2__s_2003a92c);
        break;
      case 0x12:
        FUN_200106a0(DAT_2003e6d4,s_general_purpose_controller__3__s_2003a954);
        break;
      case 0x13:
        FUN_200106a0(DAT_2003e6d4,s_general_purpose_controller__4__s_2003a97c);
        break;
      case 0x20:
        FUN_200106a0(DAT_2003e6d4,s_MSS_sysex_start_address_MSB__que_2003a9a4);
        break;
      case 0x21:
        FUN_200106a0(DAT_2003e6d4,s_MSS_sysex_start_address_KSB__que_2003a9d0);
        break;
      case 0x22:
        FUN_200106a0(DAT_2003e6d4,s_MSS_sysex_start_address_LSB__que_2003a9fc);
        break;
      case 0x23:
        FUN_200106a0(DAT_2003e6d4,s_MSS_sysex_data_byte__queue_0_____2003aa28);
        break;
      case 0x24:
        FUN_200106a0(DAT_2003e6d4,s_MSS_final_sysex_data_byte__queue_2003aa4c);
        break;
      case 0x25:
        FUN_200106a0(DAT_2003e6d4,s_MSS_sysex_start_address_MSB__que_2003aa78);
        break;
      case 0x26:
        FUN_200106a0(DAT_2003e6d4,s_MSS_sysex_start_address_KSB__que_2003aaa4);
        break;
      case 0x27:
        FUN_200106a0(DAT_2003e6d4,s_MSS_sysex_start_address_LSB__que_2003aad0);
        break;
      case 0x28:
        FUN_200106a0(DAT_2003e6d4,s_MSS_sysex_data_byte__queue_1_____2003aafc);
        break;
      case 0x29:
        FUN_200106a0(DAT_2003e6d4,s_MSS_final_sysex_data_byte__queue_2003ab20);
        break;
      case 0x2a:
        FUN_200106a0(DAT_2003e6d4,s_MSS_sysex_start_address_MSB__que_2003ab4c);
        break;
      case 0x2b:
        FUN_200106a0(DAT_2003e6d4,s_MSS_sysex_start_address_KSB__que_2003ab78);
        break;
      case 0x2c:
        FUN_200106a0(DAT_2003e6d4,s_MSS_sysex_start_address_LSB__que_2003aba4);
        break;
      case 0x2d:
        FUN_200106a0(DAT_2003e6d4,s_MSS_sysex_data_byte__queue_2_____2003abd0);
        break;
      case 0x2e:
        FUN_200106a0(DAT_2003e6d4,s_MSS_final_sysex_data_byte__queue_2003abf4);
        break;
      case 0x3a:
        FUN_200106a0(DAT_2003e6d4,s_MSS_rhythm_setup_timbre___3u_2003ac20);
        break;
      case 0x3b:
        FUN_200106a0(DAT_2003e6d4,s_MSS_MT_32_patch_reverb_switch____2003ac40);
        break;
      case 0x3c:
        FUN_200106a0(DAT_2003e6d4,s_MSS_MT_32_patch_bender_range___3_2003ac64);
        break;
      case 0x3d:
        FUN_200106a0(DAT_2003e6d4,s_MSS_MT_32_reverb_mode___3u_2003ac88);
        break;
      case 0x3e:
        FUN_200106a0(DAT_2003e6d4,s_MSS_MT_32_reverb_time___3u_2003aca4);
        break;
      case 0x3f:
        FUN_200106a0(DAT_2003e6d4,s_MSS_MT_32_reverb_level___3u_2003acc0);
        break;
      case 0x40:
        FUN_200106a0(DAT_2003e6d4,s_damper_pedal__sustain_____s_2003acdc);
        break;
      case 0x41:
        FUN_200106a0(DAT_2003e6d4,s_portamento____s_2003acf8);
        break;
      case 0x42:
        FUN_200106a0(DAT_2003e6d4,s_sostenuto__s_2003ad08);
        break;
      case 0x43:
        FUN_200106a0(DAT_2003e6d4,s_soft_pedal____s_2003ad18);
        break;
      case 0x45:
        FUN_200106a0(DAT_2003e6d4,s_hold_2____s_2003ad28);
        break;
      case 0x50:
        FUN_200106a0(DAT_2003e6d4,s_general_purpose_controller__5_____2003ad34);
        break;
      case 0x51:
        FUN_200106a0(DAT_2003e6d4,s_general_purpose_controller__6_____2003ad5c);
        break;
      case 0x52:
        FUN_200106a0(DAT_2003e6d4,s_general_purpose_controller__7_____2003ad84);
        break;
      case 0x53:
        FUN_200106a0(DAT_2003e6d4,s_general_purpose_controller__8_____2003adac);
        break;
      case 0x5b:
        FUN_200106a0(DAT_2003e6d4,s_external_effects_depth_____3u_2003add4);
        break;
      case 0x5c:
        FUN_200106a0(DAT_2003e6d4,s_tremolo_depth_____3u_2003adf4);
        break;
      case 0x5d:
        FUN_200106a0(DAT_2003e6d4,s_chorus_depth_____3u_2003ae0c);
        break;
      case 0x5e:
        FUN_200106a0(DAT_2003e6d4,s_celeste__detune__depth_____3u_2003ae20);
        break;
      case 0x5f:
        FUN_200106a0(DAT_2003e6d4,s_phaser_depth_____3u_2003ae40);
        break;
      case 0x60:
        FUN_20010710(DAT_2003e6d4,s_data_increment_2003ae54);
        break;
      case 0x61:
        FUN_20010710(DAT_2003e6d4,s_data_decrement_2003ae64);
        break;
      case 0x62:
        FUN_200106a0(DAT_2003e6d4,s_non_registered_parameter_LSB___3_2003ae74);
        break;
      case 99:
        FUN_200106a0(DAT_2003e6d4,s_non_registered_parameter_MSB___3_2003aea0);
        break;
      case 100:
        FUN_200106a0(DAT_2003e6d4,s_registered_parameter_LSB___3u_se_2003aecc);
        break;
      case 0x65:
        FUN_200106a0(DAT_2003e6d4,s_registered_parameter_MSB___3u_se_2003aef4);
        break;
      case 0x6e:
        FUN_200106a0(DAT_2003e6d4,s_MSS_channel_lock_release___3u_2003af1c);
        break;
      case 0x6f:
        FUN_200106a0(DAT_2003e6d4,s_MSS_channel_lock_protection___3u_2003af3c);
        break;
      case 0x70:
        FUN_200106a0(DAT_2003e6d4,s_MSS_voice_protection___3u_2003af60);
        break;
      case 0x71:
        FUN_200106a0(DAT_2003e6d4,s_MSS_timbre_protection___3u_2003af7c);
        break;
      case 0x72:
        FUN_200106a0(DAT_2003e6d4,s_MSS_patch_bank_select__bank___3u_2003af98);
        break;
      case 0x73:
        FUN_200106a0(DAT_2003e6d4,s_MSS_indirect_controller_prefix__a_2003afbc);
        break;
      case 0x74:
        FUN_200106a0(DAT_2003e6d4,s_MSS_loop_controller__FOR_loop___1_2003afe8);
        break;
      case 0x75:
        FUN_200106a0(DAT_2003e6d4,s_MSS_loop_controller__NEXT_BREAK_v_2003b014);
        break;
      case 0x76:
        FUN_20010710(DAT_2003e6d4,s_MSS_clear_beat___measure_count_c_2003b040);
        break;
      case 0x77:
        FUN_200106a0(DAT_2003e6d4,s_MSS_callback_trigger_controller___2003b06c);
        break;
      case 0x78:
        FUN_200106a0(DAT_2003e6d4,s_MSS_sequence_index_controller____2003b094);
        break;
      case 0x79:
        FUN_20010710(DAT_2003e6d4,s_reset_all_controllers_2003b0b8);
        break;
      case 0x7a:
        FUN_200106a0(DAT_2003e6d4,s_local_control__s_2003b0d0);
        break;
      case 0x7b:
        FUN_20010710(DAT_2003e6d4,s_all_notes_off_2003b0e4);
        break;
      case 0x7c:
        FUN_20010710(DAT_2003e6d4,s_omni_mode_off_2003b0f4);
        break;
      case 0x7d:
        FUN_20010710(DAT_2003e6d4,s_omni_mode_on_2003b104);
        break;
      case 0x7e:
        FUN_200106a0(DAT_2003e6d4,s_mono_mode_on____3u_channels_2003b114);
        break;
      case 0x7f:
        FUN_20010710(DAT_2003e6d4,s_poly_mode_on_2003b130);
      }
      break;
    case 0xc0:
      FUN_20023770();
      FUN_200106a0(iVar4,s_program_change_to___3u_2003b194);
      break;
    case 0xd0:
      FUN_20023770();
      FUN_200106a0(iVar4,s_channel_pressure___3u_applied_2003b1ac);
      break;
    case 0xe0:
      FUN_20023770();
      FUN_20023770();
      FUN_200106a0(DAT_2003e6d4,s_pitch_wheel_set_to___5u_2003b1cc);
      break;
    case 0xf0:
      FUN_200106a0(DAT_2003e6d4,s_system_exclusive_message__type___2003b1e4);
      uVar3 = FUN_200237b0();
      if (DAT_2003e6d8 == 0) {
        iVar4 = 0;
        FUN_20010710(DAT_2003e6d4,s__2003b234);
        while (uVar3 != 0) {
          uVar3 = uVar3 - 1;
          FUN_20023770();
          iVar4 = iVar4 + 1;
          FUN_200106a0(DAT_2003e6d4,s___2X_2003b240);
          if (iVar4 == 8) {
            if (uVar3 == 0) break;
            iVar4 = 0;
            FUN_20010710(DAT_2003e6d4,s__2003b248);
          }
        }
      }
      else {
        uVar5 = 0;
        if (uVar3 != 0) {
          do {
            uVar6 = uVar5 + 1;
            uVar2 = FUN_20023770();
            (&DAT_2003e5c8)[uVar5] = (char)uVar2;
            uVar5 = uVar6;
          } while (uVar6 < uVar3);
        }
        uVar3 = FUN_200238c0(&DAT_2003e5c8,(ushort)uVar3);
        if ((short)uVar3 == 0) {
          FUN_20010710(DAT_2003e6d4,s__Hex_dump_not_displayed___2003b20c);
        }
      }
      break;
    case 0xf1:
      FUN_20023770();
      FUN_200106a0(DAT_2003e6d4,s_MTC_quarter_frame_message_type___2003b29c);
      break;
    case 0xf2:
      FUN_20023770();
      FUN_20023770();
      FUN_200106a0(DAT_2003e6d4,s_song_position_pointer_____5u_2003b2c4);
      break;
    case 0xf3:
      FUN_20023770();
      FUN_200106a0(DAT_2003e6d4,s_song_select_____3u_2003b2e4);
      break;
    case 0xf6:
      FUN_20010710(DAT_2003e6d4,s_tune_request_2003b2f8);
      break;
    case 0xf7:
      iVar4 = 0;
      FUN_20010710(DAT_2003e6d4,s_system_exclusive_message__type___2003b254);
      uVar3 = FUN_200237b0();
      FUN_20010710(DAT_2003e6d4,s__2003b27c);
      while (uVar3 != 0) {
        uVar3 = uVar3 - 1;
        FUN_20023770();
        iVar4 = iVar4 + 1;
        FUN_200106a0(DAT_2003e6d4,s___2X_2003b288);
        if (iVar4 == 8) {
          if (uVar3 == 0) break;
          iVar4 = 0;
          FUN_20010710(DAT_2003e6d4,s__2003b290);
        }
      }
      break;
    case 0xff:
      FUN_20010710(DAT_2003e6d4,s_meta_event__2003b308);
      uVar5 = FUN_20023770();
      uVar3 = FUN_200237b0();
      iVar4 = DAT_2003e6d4;
      switch(uVar5 & 0xff) {
      case 0:
        FUN_20023890();
        FUN_200106a0(iVar4,s_sequence_number__lu_2003b318);
        iVar4 = uVar3 - 3;
        if (uVar3 != 2) {
          do {
            FUN_20023770();
            bVar7 = iVar4 != 0;
            iVar4 = iVar4 + -1;
          } while (bVar7);
        }
        break;
      case 1:
        FUN_20010710(DAT_2003e6d4,s_text___2003b32c);
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          uVar2 = FUN_20023770();
          FUN_200106f0(DAT_2003e6d4,(char)uVar2);
        }
        FUN_20010710(DAT_2003e6d4,&DAT_2003b334);
        break;
      case 2:
        FUN_20010710(DAT_2003e6d4,s_copyright_notice___2003b338);
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          uVar2 = FUN_20023770();
          FUN_200106f0(DAT_2003e6d4,(char)uVar2);
        }
        FUN_20010710(DAT_2003e6d4,&DAT_2003b34c);
        break;
      case 3:
        FUN_20010710(DAT_2003e6d4,s_sequence_track_name___2003b350);
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          uVar2 = FUN_20023770();
          FUN_200106f0(DAT_2003e6d4,(char)uVar2);
        }
        FUN_20010710(DAT_2003e6d4,&DAT_2003b368);
        break;
      case 4:
        FUN_20010710(DAT_2003e6d4,s_instrument_name___2003b36c);
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          uVar2 = FUN_20023770();
          FUN_200106f0(DAT_2003e6d4,(char)uVar2);
        }
        FUN_20010710(DAT_2003e6d4,&DAT_2003b380);
        break;
      case 5:
        FUN_20010710(DAT_2003e6d4,s_lyric___2003b384);
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          uVar2 = FUN_20023770();
          FUN_200106f0(DAT_2003e6d4,(char)uVar2);
        }
        FUN_20010710(DAT_2003e6d4,&DAT_2003b38c);
        break;
      case 6:
        FUN_20010710(DAT_2003e6d4,s_marker___2003b390);
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          uVar2 = FUN_20023770();
          FUN_200106f0(DAT_2003e6d4,(char)uVar2);
        }
        FUN_20010710(DAT_2003e6d4,&DAT_2003b39c);
        break;
      case 7:
        FUN_20010710(DAT_2003e6d4,s_cue_point___2003b3a0);
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          uVar2 = FUN_20023770();
          FUN_200106f0(DAT_2003e6d4,(char)uVar2);
        }
        FUN_20010710(DAT_2003e6d4,&DAT_2003b3ac);
        break;
      default:
        FUN_200106a0(DAT_2003e6d4,s_undefined_event_code____2X_2003b518);
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          FUN_20023770();
        }
        break;
      case 0x20:
        FUN_20023770();
        FUN_200106a0(iVar4,s_MIDI_channel_prefix___3u_2003b3b0);
        iVar4 = uVar3 - 2;
        if (uVar3 != 1) {
          do {
            FUN_20023770();
            bVar7 = iVar4 != 0;
            iVar4 = iVar4 + -1;
          } while (bVar7);
        }
        break;
      case 0x2f:
        FUN_20010710(DAT_2003e6d4,s_end_of_track_2003b3cc);
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          FUN_20023770();
        }
        bVar1 = true;
        break;
      case 0x51:
        FUN_20023850();
        FUN_200106a0(iVar4,s_tempo_in_uS_MIDI_quarter_note_____2003b3dc);
        iVar4 = uVar3 - 4;
        if (uVar3 != 3) {
          do {
            FUN_20023770();
            bVar7 = iVar4 != 0;
            iVar4 = iVar4 + -1;
          } while (bVar7);
        }
        break;
      case 0x54:
        FUN_20023770();
        local_8 = FUN_20023770();
        local_8 = local_8 & 0xff;
        FUN_20023770();
        FUN_20023770();
        FUN_20023770();
        FUN_200106a0(DAT_2003e6d4,s_SMPTE_offset___3u___3u___3u___3u_2003b400);
        iVar4 = uVar3 - 6;
        if (uVar3 != 5) {
          do {
            FUN_20023770();
            bVar7 = iVar4 != 0;
            iVar4 = iVar4 + -1;
          } while (bVar7);
        }
        break;
      case 0x58:
        FUN_20023770();
        FUN_20023770();
        FUN_20023770();
        FUN_20023770();
        FUN_200106a0(DAT_2003e6d4,s_time_signature__u__u__c_____3u__b_2003b428);
        iVar4 = uVar3 - 5;
        if (uVar3 != 4) {
          do {
            FUN_20023770();
            bVar7 = iVar4 != 0;
            iVar4 = iVar4 + -1;
          } while (bVar7);
        }
        break;
      case 0x59:
        FUN_20023770();
        FUN_20023770();
        FUN_200106a0(DAT_2003e6d4,s_key_signature__u__u_2003b454);
        iVar4 = uVar3 - 3;
        if (uVar3 != 2) {
          do {
            FUN_20023770();
            bVar7 = iVar4 != 0;
            iVar4 = iVar4 + -1;
          } while (bVar7);
        }
        break;
      case 0x7c:
        FUN_20010710(DAT_2003e6d4,s_MSS_reset_beat___measure_counter_2003b468);
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          FUN_20023770();
          FUN_200106a0(DAT_2003e6d4,&DAT_2003b498);
        }
        break;
      case 0x7d:
        FUN_20023770();
        FUN_200106a0(DAT_2003e6d4,s_MSS_callback_trigger__u__obsolet_2003b49c);
        iVar4 = uVar3 - 2;
        if (uVar3 != 1) {
          do {
            FUN_20023770();
            FUN_200106a0(DAT_2003e6d4,&DAT_2003b4c0);
            bVar7 = iVar4 != 0;
            iVar4 = iVar4 + -1;
          } while (bVar7);
        }
        break;
      case 0x7e:
        FUN_20023770();
        FUN_200106a0(DAT_2003e6d4,s_MSS_track_index__u__obsolete__2003b4c4);
        iVar4 = uVar3 - 2;
        if (uVar3 != 1) {
          do {
            FUN_20023770();
            FUN_200106a0(DAT_2003e6d4,&DAT_2003b4e4);
            bVar7 = iVar4 != 0;
            iVar4 = iVar4 + -1;
          } while (bVar7);
        }
        break;
      case 0x7f:
        FUN_200106a0(DAT_2003e6d4,s__lu_bytes_of_sequencer_specific_m_2003b4e8);
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          FUN_20023770();
        }
      }
    }
    FUN_20010710(DAT_2003e6d4,&DAT_2003b55c);
    if (bVar1) {
      _DAT_2003e5c4 = _DAT_2003e5c4 - 1;
      iVar4 = 1;
      if (_DAT_2003e5c4 != 0) {
        iVar4 = DAT_20037bc8;
      }
      DAT_20037bc8 = iVar4;
      DAT_2003e5c0 = DAT_2003e6c8 + local_4;
      return iVar4 == 0;
    }
  } while( true );
}


