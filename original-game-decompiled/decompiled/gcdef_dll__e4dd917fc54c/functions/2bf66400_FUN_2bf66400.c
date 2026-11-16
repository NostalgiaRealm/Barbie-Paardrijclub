
/* ==== FUN_2bf66400 @ 2bf66400 ==== 
 * signature: undefined4 __cdecl FUN_2bf66400(HWND param_1)
 * body: 2bf66400-2bf66516
 */

undefined4 __cdecl FUN_2bf66400(HWND param_1)

{
  LONG LVar1;
  int iVar2;
  HWND hWnd;
  int iVar3;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  CHAR local_200 [256];
  CHAR local_100 [256];
  
  if (param_1 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joymisc_cpp_2bf79b34,DAT_2bf79b1c + 1);
  }
  LVar1 = GetWindowLongA(param_1,-6);
  if (LVar1 == 0) {
    __assert(s_hinst_2bf79ad4,s____joymisc_cpp_2bf79b34,DAT_2bf79b1c + 9);
  }
  iVar3 = 2;
  FUN_2bf73043(DAT_2bf79bbc,0x184c);
  lstrcpyA(local_200,(LPCSTR)*DAT_2bf79bbc);
  FUN_2bf73043(DAT_2bf79bbc,0x1810);
  lstrcpyA(local_100,(LPCSTR)*DAT_2bf79bbc);
  iVar2 = lstrlenA(local_200);
  if (iVar2 != 0) {
    iVar2 = lstrlenA(local_100);
    if (iVar2 != 0) {
      iVar3 = MessageBoxA(param_1,local_100,local_200,0x2015);
    }
  }
  if (iVar3 == 2) {
    lParam = 0;
    wParam = 2;
    Msg = 0x111;
    hWnd = GetParent(param_1);
    PostMessageA(hWnd,Msg,wParam,lParam);
    return 0;
  }
  return 1;
}


