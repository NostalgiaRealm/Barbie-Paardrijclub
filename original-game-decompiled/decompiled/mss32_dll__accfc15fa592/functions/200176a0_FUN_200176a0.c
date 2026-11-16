
/* ==== FUN_200176a0 @ 200176a0 ==== 
 * signature: undefined __stdcall FUN_200176a0(MCIDEVICEID * param_1)
 * body: 200176a0-200176f7
 */

void FUN_200176a0(MCIDEVICEID *param_1)

{
  if (param_1 != (MCIDEVICEID *)0x0) {
    _AIL_serve_0();
    mciSendCommandA(*param_1,0x804,0,0);
    _AIL_serve_0();
    DAT_20036da4 = DAT_20036da4 + -1;
    if (DAT_20036da4 == 0) {
      if (DAT_20036da8 != 0) {
        mixerClose(DAT_20036da0);
      }
      DAT_20036da0 = (HMIXER)0xffffffff;
    }
    _AIL_mem_free_lock_4(param_1);
  }
  return;
}


