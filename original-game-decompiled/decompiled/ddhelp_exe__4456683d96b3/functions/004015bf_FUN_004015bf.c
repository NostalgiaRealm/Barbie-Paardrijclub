
/* ==== FUN_004015bf @ 004015bf ==== 
 * signature: undefined __stdcall FUN_004015bf(void)
 * body: 004015bf-0040168c
 */

void FUN_004015bf(void)

{
  ATOM AVar1;
  HANDLE hThread;
  HWND pHVar2;
  int iVar3;
  tagMSG local_48;
  WNDCLASSA local_2c;
  
  iVar3 = -0xf;
  hThread = GetCurrentThread();
  SetThreadPriority(hThread,iVar3);
  local_2c.lpszClassName = s_DDHelpWndClass_00406038;
  local_2c.hbrBackground = GetStockObject(4);
  local_2c.hIcon = (HICON)0x0;
  local_2c.hCursor = (HCURSOR)0x0;
  local_2c.hInstance = DAT_0040718c;
  local_2c.lpszMenuName = (LPCSTR)0x0;
  local_2c.style = 0;
  local_2c.cbWndExtra = 0;
  local_2c.lpfnWndProc = FUN_0040151d;
  local_2c.cbClsExtra = 0;
  AVar1 = RegisterClassA(&local_2c);
  if (AVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  pHVar2 = CreateWindowExA(0,s_DDHelpWndClass_00406038,s_DDHelpWndClass_00406038,0x80000000,0,0,0,0,
                           (HWND)0x0,(HMENU)0x0,DAT_0040718c,(LPVOID)0x0);
  if (pHVar2 != (HWND)0x0) {
    iVar3 = GetMessageA(&local_48,(HWND)0x0,0,0);
    while (iVar3 != 0) {
      TranslateMessage(&local_48);
      DispatchMessageA(&local_48);
      iVar3 = GetMessageA(&local_48,(HWND)0x0,0,0);
    }
                    /* WARNING: Subroutine does not return */
    ExitThread(1);
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}


