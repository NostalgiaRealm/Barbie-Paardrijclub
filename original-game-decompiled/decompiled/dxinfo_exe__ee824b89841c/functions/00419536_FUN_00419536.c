
/* ==== FUN_00419536 @ 00419536 ==== 
 * signature: undefined __stdcall FUN_00419536(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4, int param_5, int param_6)
 * body: 00419536-004195b6
 */

void FUN_00419536(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4,int param_5,int param_6)

{
  HWND__ *hWnd;
  CWnd *pCVar1;
  HWND pHVar2;
  
  for (hWnd = GetTopWindow(param_1); hWnd != (HWND__ *)0x0; hWnd = GetWindow(hWnd,2)) {
    if (param_6 == 0) {
      SendMessageA(hWnd,param_2,param_3,param_4);
    }
    else {
      pCVar1 = CWnd::FromHandlePermanent(hWnd);
      if (pCVar1 != (CWnd *)0x0) {
        AfxCallWndProc(pCVar1,*(HWND__ **)(pCVar1 + 0x1c),param_2,param_3,param_4);
      }
    }
    if ((param_5 != 0) && (pHVar2 = GetTopWindow(hWnd), pHVar2 != (HWND)0x0)) {
      FUN_00419536(hWnd,param_2,param_3,param_4,param_5,param_6);
    }
  }
  return;
}


