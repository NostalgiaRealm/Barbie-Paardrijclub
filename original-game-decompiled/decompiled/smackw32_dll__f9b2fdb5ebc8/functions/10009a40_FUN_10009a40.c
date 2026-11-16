
/* ==== FUN_10009a40 @ 10009a40 ==== 
 * signature: undefined4 __stdcall FUN_10009a40(void)
 * body: 10009a40-10009a4a
 */

uint FUN_10009a40(void)

{
  uint _Value;
  uint extraout_EAX;
  HWND hWnd;
  DWORD DVar1;
  int iVar2;
  DWORD unaff_EDI;
  
  iVar2 = DAT_100148c4;
  if (DAT_100148c4 != 0) goto LAB_10009b0e;
  _Value = (*DAT_10015e5c)(0,&DAT_100148c4,0);
  if (_Value != 0) {
    if (DAT_100142b8 == '\x01') {
      __itoa(_Value,&stack0xffffffe4,10);
      OutputDebugStringA(s_Unable_to_create_DirectSound_obj_10014ab8);
      OutputDebugStringA(&stack0xffffffe4);
      OutputDebugStringA(&DAT_10014ae8);
      _Value = extraout_EAX;
    }
    return _Value & 0xffffff00;
  }
  hWnd = DAT_100148c0;
  if (DAT_100148c0 == (HWND)0x0) {
    hWnd = GetTopWindow((HWND)0x0);
    DVar1 = GetCurrentProcessId();
    if (hWnd != (HWND)0x0) {
      do {
        GetWindowThreadProcessId(hWnd,(LPDWORD)&stack0xffffffe0);
        if (DVar1 == unaff_EDI) break;
        hWnd = GetWindow(hWnd,2);
      } while (hWnd != (HWND)0x0);
      if (hWnd != (HWND)0x0) goto LAB_10009af7;
    }
    hWnd = GetActiveWindow();
  }
LAB_10009af7:
  DAT_100148c8 = 1;
  iVar2 = _SmackSoundSetDirectSoundHWND_4((int)hWnd);
  DAT_100148cc = 1;
LAB_10009b0e:
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


