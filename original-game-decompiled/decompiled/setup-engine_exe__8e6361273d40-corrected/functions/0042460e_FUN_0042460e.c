
/* ==== FUN_0042460e @ 0042460e ==== 
 * signature: undefined __register FUN_0042460e(int param_1)
 * body: 0042460e-0042460f
 */

void FUN_0042460e(int param_1)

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


