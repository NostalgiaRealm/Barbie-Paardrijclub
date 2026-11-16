
/* ==== FUN_00423762 @ 00423762 ==== 
 * signature: undefined __register FUN_00423762(int param_1, short param_2)
 * body: 00423762-00423763
 */

void FUN_00423762(int param_1,short param_2)

{
  POINT Point;
  HWND hWnd;
  DWORD DVar1;
  DWORD DVar2;
  uint uVar3;
  HCURSOR hCursor;
  undefined2 extraout_var;
  tagPOINT tStack_18;
  
  if (param_2 != *(short *)(param_1 + 0x28)) {
    *(short *)(param_1 + 0x28) = param_2;
    if (param_2 == 0) {
      GetCursorPos(&tStack_18);
      Point.y = tStack_18.y;
      Point.x = tStack_18.x;
      hWnd = WindowFromPoint(Point);
      if (hWnd != (HWND)0x0) {
        DVar1 = GetWindowThreadProcessId(hWnd,(LPDWORD)0x0);
        DVar2 = GetCurrentThreadId();
        if (DVar1 == DVar2) {
          uVar3 = SendMessageA(hWnd,0x84,tStack_18.x,tStack_18.y);
          uVar3 = FUN_004065e8(uVar3,CONCAT22(extraout_var,0x200));
          SendMessageA(hWnd,0x20,(WPARAM)hWnd,uVar3);
          return;
        }
      }
    }
    hCursor = (HCURSOR)FUN_0042373c(param_1,(int)param_2);
    SetCursor(hCursor);
  }
  return;
}


