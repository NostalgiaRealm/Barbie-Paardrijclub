
/* ==== FUN_0044f410 @ 0044f410 ==== 
 * signature: int __fastcall FUN_0044f410(int param_1)
 * body: 0044f410-0044f4ba
 */

int __fastcall FUN_0044f410(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0;
  }
  if (*(short *)(param_1 + 6) != -1) {
    if (*(short *)(param_1 + 8) == -1) {
      iVar1 = 0x3f;
    }
    else {
      iVar1 = (int)*(short *)(param_1 + 8);
    }
    _AIL_quick_set_volume_12(*(undefined4 *)(param_1 + 0x1c),(int)*(short *)(param_1 + 6),iVar1);
  }
  if (*(short *)(param_1 + 10) != 0) {
    _AIL_quick_set_ms_position_8(*(undefined4 *)(param_1 + 0x1c),(int)*(short *)(param_1 + 10));
  }
  iVar1 = _AIL_quick_play_8(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x24));
  if (iVar1 != 0) {
    *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + 1;
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffffff5 | 1;
    return iVar1;
  }
  FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0xd19,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_Error_starting_sound__s__AIL_qui_00807144);
  return 0;
}


