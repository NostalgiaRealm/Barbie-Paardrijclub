
/* ==== FUN_0044f780 @ 0044f780 ==== 
 * signature: undefined4 __fastcall FUN_0044f780(int param_1)
 * body: 0044f780-0044f805
 */

undefined4 __fastcall FUN_0044f780(int param_1)

{
  if (*(int *)(param_1 + 0x34) == 0) {
    return 0;
  }
  if (*(short *)(param_1 + 6) != -1) {
    _AIL_set_stream_volume_8(*(int *)(param_1 + 0x34),(int)*(short *)(param_1 + 6));
  }
  if (*(short *)(param_1 + 8) != -1) {
    _AIL_set_stream_pan_8(*(undefined4 *)(param_1 + 0x34),(int)*(short *)(param_1 + 8));
  }
  if (*(short *)(param_1 + 10) != 0) {
    _AIL_set_stream_ms_position_8(*(undefined4 *)(param_1 + 0x34),(int)*(short *)(param_1 + 10));
  }
  if (*(int *)(param_1 + 0x24) != 1) {
    _AIL_set_stream_loop_count_8(*(undefined4 *)(param_1 + 0x34),*(int *)(param_1 + 0x24));
  }
  _AIL_start_stream_4(*(undefined4 *)(param_1 + 0x34));
  *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + 1;
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffffff5 | 1;
  return 1;
}


