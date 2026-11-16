
/* ==== FUN_2000e320 @ 2000e320 ==== 
 * signature: undefined __stdcall FUN_2000e320(void)
 * body: 2000e320-2000e35b
 */

void FUN_2000e320(void)

{
  if ((DAT_20036840 != 0) && (DAT_20036840 = DAT_20036840 + -1, DAT_20036840 == 0)) {
    DAT_20036848 = 0;
    FreeLibrary(DAT_20036844);
    DAT_20036844 = (HMODULE)0x0;
  }
  Sleep(1);
  return;
}


