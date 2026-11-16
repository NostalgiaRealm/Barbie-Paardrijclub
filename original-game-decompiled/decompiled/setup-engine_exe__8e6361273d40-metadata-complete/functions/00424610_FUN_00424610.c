
/* ==== FUN_00424610 @ 00424610 ==== 
 * signature: undefined __register FUN_00424610(int param_1)
 * body: 00424610-00424648
 */

void FUN_00424610(int param_1)

{
  HWND hWnd;
  BOOL BVar1;
  
  if (*(HWND *)(param_1 + 0x20) != (HWND)0x0) {
    hWnd = GetLastActivePopup(*(HWND *)(param_1 + 0x20));
    if ((hWnd != (HWND)0x0) && (hWnd != *(HWND *)(param_1 + 0x20))) {
      BVar1 = IsWindowVisible(hWnd);
      if (BVar1 != 0) {
        BVar1 = IsWindowEnabled(hWnd);
        if (BVar1 != 0) {
          SetForegroundWindow(hWnd);
        }
      }
    }
  }
  return;
}


