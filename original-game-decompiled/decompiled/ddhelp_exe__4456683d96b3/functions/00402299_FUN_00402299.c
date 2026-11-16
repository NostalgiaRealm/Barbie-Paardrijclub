
/* ==== FUN_00402299 @ 00402299 ==== 
 * signature: undefined __stdcall FUN_00402299(void)
 * body: 00402299-004023e2
 */

void FUN_00402299(void)

{
  ATOM AVar1;
  int iVar2;
  int iVar3;
  HWND hWnd;
  undefined4 *puVar4;
  tagMSG local_48;
  WNDCLASSA local_2c;
  
  local_2c.lpszClassName = s_DDHelpWndClass2_00406118;
  local_2c.hbrBackground = GetStockObject(0);
  local_2c.hIcon = (HICON)0x0;
  local_2c.hCursor = (HCURSOR)0x0;
  local_2c.hInstance = DAT_0040718c;
  local_2c.lpszMenuName = (LPCSTR)0x0;
  local_2c.style = 0;
  local_2c.cbWndExtra = 0;
  local_2c.cbClsExtra = 0;
  local_2c.lpfnWndProc = FUN_0040202a;
  if (DAT_00406fe0 == 0) {
    AVar1 = RegisterClassA(&local_2c);
    if (AVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      ExitThread(0);
    }
    DAT_00406fe0 = 1;
  }
  iVar2 = GetSystemMetrics(0);
  iVar3 = GetSystemMetrics(1);
  hWnd = CreateWindowExA(0,s_DDHelpWndClass2_00406118,&DAT_00406128,0xcf0000,(iVar2 + -0x140) / 2,
                         (iVar3 + -200) / 2,0x140,200,(HWND)0x0,(HMENU)0x0,DAT_0040718c,(LPVOID)0x0)
  ;
  ShowWindow(hWnd,1);
  UpdateWindow(hWnd);
  FUN_004023e9();
  if (hWnd != (HWND)0x0) {
    DAT_00407154 = 1;
    iVar2 = GetMessageA(&local_48,(HWND)0x0,0,0);
    while (iVar2 != 0) {
      TranslateMessage(&local_48);
      DispatchMessageA(&local_48);
      iVar2 = GetMessageA(&local_48,(HWND)0x0,0,0);
    }
    puVar4 = &DAT_00407160;
    do {
      if ((HGDIOBJ)*puVar4 != (HGDIOBJ)0x0) {
        DeleteObject((HGDIOBJ)*puVar4);
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 < &DAT_00407188);
    DAT_00407154 = 0;
                    /* WARNING: Subroutine does not return */
    ExitThread(1);
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}


