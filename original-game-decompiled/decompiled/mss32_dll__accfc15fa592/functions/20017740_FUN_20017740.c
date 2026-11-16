
/* ==== FUN_20017740 @ 20017740 ==== 
 * signature: undefined __stdcall FUN_20017740(MCIDEVICEID * param_1)
 * body: 20017740-20017774
 */

void FUN_20017740(MCIDEVICEID *param_1)

{
  if (param_1 != (MCIDEVICEID *)0x0) {
    _AIL_serve_0();
    mciSendCommandA(*param_1,0x80d,0x200,0);
    _AIL_serve_0();
    param_1[1] = 0;
  }
  return;
}


