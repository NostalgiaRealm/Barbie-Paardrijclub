
/* ==== ImportThunk_00404764 @ 00404764 ==== 
 * signature: LRESULT __stdcall ImportThunk_00404764(WNDPROC lpPrevWndFunc, HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
 * body: 00404764-00404769
 * thunk to: USER32.DLL::CallWindowProcA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411200
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411200 */

LRESULT __stdcall
ImportThunk_00404764(WNDPROC lpPrevWndFunc,HWND hWnd,UINT Msg,WPARAM wParam,LPARAM lParam)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404764. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = CallWindowProcA(lpPrevWndFunc,hWnd,Msg,wParam,lParam);
  return LVar1;
}


