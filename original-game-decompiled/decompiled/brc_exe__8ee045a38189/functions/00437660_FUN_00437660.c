
/* ==== FUN_00437660 @ 00437660 ==== 
 * signature: undefined __fastcall FUN_00437660(int param_1)
 * body: 00437660-004376ca
 */

void __fastcall FUN_00437660(int param_1)

{
  if (*(short *)(param_1 + 0x3ec) == 0) {
    FUN_0044c2a0(*(void **)(param_1 + 0x1b8),s_feedback_00805760,-1,0,0,1,0,0x70,0xffff,0,0);
    OutputDebugStringA(s_TrailNode__HorseJump___00805748);
    OutputDebugStringA(&DAT_008002d0);
    *(undefined2 *)(param_1 + 0x3ec) = 1;
    *(undefined4 *)(param_1 + 0x3f0) = 0;
    FUN_00439a10(param_1);
  }
  return;
}


