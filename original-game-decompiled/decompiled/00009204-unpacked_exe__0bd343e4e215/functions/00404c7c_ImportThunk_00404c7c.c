
/* ==== ImportThunk_00404c7c @ 00404c7c ==== 
 * signature: LRESULT __stdcall ImportThunk_00404c7c(WNDPROC lpPrevWndFunc, HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
 * body: 00404c7c-00404c81
 * thunk to: USER32.DLL::CallWindowProcA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3ac
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3ac */

LRESULT __stdcall
ImportThunk_00404c7c(WNDPROC lpPrevWndFunc,HWND hWnd,UINT Msg,WPARAM wParam,LPARAM lParam)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = CallWindowProcA(lpPrevWndFunc,hWnd,Msg,wParam,lParam);
  return LVar1;
}


