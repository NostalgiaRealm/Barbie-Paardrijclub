
/* ==== FUN_2bf66520 @ 2bf66520 ==== 
 * signature: undefined __cdecl FUN_2bf66520(HWND param_1, uint param_2, int param_3)
 * body: 2bf66520-2bf665d5
 */

void __cdecl FUN_2bf66520(HWND param_1,uint param_2,int param_3)

{
  HINSTANCE hInstance;
  HICON pHVar1;
  HWND hWnd;
  
  if (param_1 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joymisc_cpp_2bf79b34,DAT_2bf79b20 + 2);
  }
  hInstance = (HINSTANCE)FUN_2bf66bf0();
  if (hInstance == (HINSTANCE)0x0) {
    __assert(s_hinst_2bf79ad4,s____joymisc_cpp_2bf79b34,DAT_2bf79b20 + 9);
  }
  pHVar1 = LoadIconA(hInstance,(LPCSTR)(param_2 & 0xffff));
  if (pHVar1 == (HICON)0x0) {
    __assert(s_hicon_2bf79b44,s____joymisc_cpp_2bf79b34,DAT_2bf79b20 + 0xc);
  }
  else {
    hWnd = GetDlgItem(param_1,param_3);
    pHVar1 = (HICON)SendMessageA(hWnd,0x170,(WPARAM)pHVar1,0);
    if (pHVar1 != (HICON)0x0) {
      DestroyIcon(pHVar1);
    }
  }
  return;
}


