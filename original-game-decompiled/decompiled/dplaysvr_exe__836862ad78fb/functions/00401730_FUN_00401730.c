
/* ==== FUN_00401730 @ 00401730 ==== 
 * signature: undefined __stdcall FUN_00401730(void)
 * body: 00401730-0040178e
 */

void FUN_00401730(void)

{
  ATOM AVar1;
  HWND pHVar2;
  int iVar3;
  WNDCLASSA local_44;
  tagMSG local_1c;
  
  local_44.lpszClassName = s_DPlayHelpWndClass_004050c8;
  local_44.hbrBackground = GetStockObject(4);
  local_44.hIcon = (HICON)0x0;
  local_44.hCursor = (HCURSOR)0x0;
  local_44.hInstance = DAT_0040612c;
  local_44.lpszMenuName = (LPCSTR)0x0;
  local_44.style = 0;
  local_44.cbWndExtra = 0;
  local_44.lpfnWndProc = FUN_004016e0;
  local_44.cbClsExtra = 0;
  AVar1 = RegisterClassA(&local_44);
  if (AVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  pHVar2 = CreateWindowExA(0,s_DPlayHelpWndClass_004050c8,s_DPlayHelpWndClass_004050c8,0x80000000,0,
                           0,0,0,(HWND)0x0,(HMENU)0x0,DAT_0040612c,(LPVOID)0x0);
  if (pHVar2 == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  iVar3 = GetMessageA(&local_1c,(HWND)0x0,0,0);
  while (iVar3 != 0) {
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    iVar3 = GetMessageA(&local_1c,(HWND)0x0,0,0);
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(1);
}


