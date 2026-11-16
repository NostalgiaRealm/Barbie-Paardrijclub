
/* ==== FUN_70005130 @ 70005130 ==== 
 * signature: undefined4 __stdcall FUN_70005130(int param_1)
 * body: 70005130-70005229
 */

undefined4 FUN_70005130(int param_1)

{
  SHORT SVar1;
  DWORD dwFlags;
  undefined4 local_18;
  uint local_14;
  tagRECT local_10;
  
  dwFlags = 0;
  local_18 = *(undefined4 *)(param_1 + 0x14);
  local_14 = 0;
  SVar1 = GetAsyncKeyState(1);
  if (SVar1 < 0) {
    dwFlags = 4;
    local_14 = local_14 | 0x80;
  }
  SVar1 = GetAsyncKeyState(2);
  if (SVar1 < 0) {
    dwFlags = dwFlags | 0x10;
    local_14 = local_14 | 0x8000;
  }
  SVar1 = GetAsyncKeyState(4);
  if (SVar1 < 0) {
    dwFlags = dwFlags | 0x40;
    local_14 = local_14 | 0x800000;
  }
  if ((**(uint **)(param_1 + 0x14) & 8) == 0) {
    if ((**(uint **)(param_1 + 0x14) & 1) != 0) {
      if (dwFlags != 0) {
        mouse_event(dwFlags,0,0,0,0);
      }
      ShowCursor(0);
      GetCursorPos((LPPOINT)(param_1 + 8));
      GetWindowRect(*(HWND *)(param_1 + 0x10),&local_10);
      SetCursorPos(local_10.right + local_10.left >> 1,local_10.top + local_10.bottom >> 1);
    }
    FUN_70008880(0x108,&local_14,4,(LPVOID)0x0,0);
  }
  else {
    FUN_70009860((int)&local_18);
  }
  return 1;
}


