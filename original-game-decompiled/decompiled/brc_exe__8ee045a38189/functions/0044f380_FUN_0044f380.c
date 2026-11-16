
/* ==== FUN_0044f380 @ 0044f380 ==== 
 * signature: undefined __fastcall FUN_0044f380(int param_1)
 * body: 0044f380-0044f3ac
 */

void __fastcall FUN_0044f380(int param_1)

{
  if ((*(uint *)(param_1 + 0x28) & 4) != 0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffffffb;
    _AIL_quick_set_ms_position_8(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20));
    _AIL_quick_play_8(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x24));
  }
  return;
}


