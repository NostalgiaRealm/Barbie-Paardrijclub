
/* ==== FUN_2bf66290 @ 2bf66290 ==== 
 * signature: undefined __cdecl FUN_2bf66290(HWND param_1, int param_2, LPCSTR param_3)
 * body: 2bf66290-2bf662da
 */

void __cdecl FUN_2bf66290(HWND param_1,int param_2,LPCSTR param_3)

{
  HWND hWnd;
  
  if (param_1 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joymisc_cpp_2bf79b34,DAT_2bf79b14 + 1);
  }
  if (*param_3 != '\0') {
    hWnd = GetDlgItem(param_1,param_2);
    if (hWnd != (HWND)0x0) {
      SetWindowTextA(hWnd,param_3);
    }
  }
  return;
}


