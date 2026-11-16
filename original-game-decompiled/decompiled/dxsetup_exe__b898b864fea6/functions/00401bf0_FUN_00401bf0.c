
/* ==== FUN_00401bf0 @ 00401bf0 ==== 
 * signature: int __cdecl FUN_00401bf0(HWND param_1, undefined4 param_2)
 * body: 00401bf0-00401c87
 */

int __cdecl FUN_00401bf0(HWND param_1,undefined4 param_2)

{
  SHORT SVar1;
  HCURSOR hCursor;
  int iVar2;
  
  hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
  SetCursor(hCursor);
  if (param_1 != (HWND)0x0) {
    EnableWindow(param_1,0);
  }
  iVar2 = (*DAT_00407144)(param_1,0,param_2);
  if (iVar2 == 1) {
    while( true ) {
      FUN_00401160(0x68);
      SVar1 = GetAsyncKeyState(0x10);
      if (SVar1 < 0) break;
      ExitWindowsEx(2,0);
    }
  }
  else if (iVar2 == 0) {
    if (param_1 == (HWND)0x0) {
      return 0;
    }
    FUN_00401160(0x69);
  }
  else {
    FUN_00401160(0x6a);
  }
  if (param_1 != (HWND)0x0) {
    EnableWindow(param_1,1);
  }
  return iVar2;
}


