
/* ==== FUN_0044f750 @ 0044f750 ==== 
 * signature: undefined __fastcall FUN_0044f750(int param_1)
 * body: 0044f750-0044f77a
 */

void __fastcall FUN_0044f750(int param_1)

{
  if ((*(uint *)(param_1 + 0x28) & 4) != 0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffffffb;
    _AIL_set_stream_ms_position_8(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x20));
    _AIL_pause_stream_8(*(undefined4 *)(param_1 + 0x34),0);
  }
  return;
}


