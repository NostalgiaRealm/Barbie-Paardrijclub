
/* ==== FUN_0044f710 @ 0044f710 ==== 
 * signature: undefined __fastcall FUN_0044f710(int param_1)
 * body: 0044f710-0044f745
 */

void __fastcall FUN_0044f710(int param_1)

{
  undefined4 uVar1;
  
  _AIL_stream_ms_position_12(*(undefined4 *)(param_1 + 0x34),0,param_1 + 0x20);
  uVar1 = _AIL_stream_loop_count_4(*(undefined4 *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 4;
  _AIL_pause_stream_8(*(undefined4 *)(param_1 + 0x34),1);
  return;
}


