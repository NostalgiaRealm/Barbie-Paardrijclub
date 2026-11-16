
/* ==== FUN_700334d0 @ 700334d0 ==== 
 * signature: undefined __cdecl FUN_700334d0(HWND param_1)
 * body: 700334d0-70033547
 */

void __cdecl FUN_700334d0(HWND param_1)

{
  HWND hWnd;
  tagRECT local_20;
  tagRECT local_10;
  
  GetWindowRect(param_1,&local_10);
  hWnd = GetDesktopWindow();
  GetWindowRect(hWnd,&local_20);
  SetWindowPos(param_1,(HWND)0x0,
               (((local_20.right - local_20.left) - local_10.right) + local_10.left) / 2,
               (((local_20.bottom - local_20.top) - local_10.bottom) + local_10.top) / 2,0,0,5);
  return;
}


