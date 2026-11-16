
/* ==== FUN_20017e85 @ 20017e85 ==== 
 * signature: undefined __stdcall FUN_20017e85(void)
 * body: 20017e85-20017e8f
 */

void FUN_20017e85(void)

{
  if ((DAT_20036dc8 != 0) && ((DAT_2003e350 != (LPCVOID)0x0 || (DAT_2003e348 != (LPCVOID)0x0)))) {
    while (DAT_20036dc4 != (undefined4 *)0x0) {
      _AIL_quick_unload_4(DAT_20036dc4);
    }
    if (DAT_2003e34c != (undefined4 *)0x0) {
      _AIL_DLS_close_8(DAT_2003e34c,0);
      DAT_2003e34c = (undefined4 *)0x0;
    }
    if (DAT_2003e350 != (LPCVOID)0x0) {
      _AIL_midiOutClose_4(DAT_2003e350);
      DAT_2003e350 = (LPCVOID)0x0;
    }
    if (DAT_2003e348 != (LPCVOID)0x0) {
      _AIL_waveOutClose_4(DAT_2003e348);
      DAT_2003e348 = (LPCVOID)0x0;
    }
    if (DAT_20036dc8 == 2) {
      AIL_shutdown();
    }
    DAT_20036dc8 = 0;
  }
  return;
}


