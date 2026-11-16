
/* ==== FUN_0044f6d0 @ 0044f6d0 ==== 
 * signature: undefined4 __fastcall FUN_0044f6d0(int param_1)
 * body: 0044f6d0-0044f6e2
 */

undefined4 __fastcall FUN_0044f6d0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    uVar1 = _AIL_stream_volume_4(*(int *)(param_1 + 0x34));
    return uVar1;
  }
  return 0xffffffff;
}


