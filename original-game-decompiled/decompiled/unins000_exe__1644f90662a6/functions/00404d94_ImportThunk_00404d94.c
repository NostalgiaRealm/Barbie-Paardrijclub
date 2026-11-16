
/* ==== ImportThunk_00404d94 @ 00404d94 ==== 
 * signature: LRESULT __stdcall ImportThunk_00404d94(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
 * body: 00404d94-00404d99
 * thunk to: USER32.DLL::SendMessageA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f328
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f328 */

LRESULT __stdcall ImportThunk_00404d94(HWND hWnd,UINT Msg,WPARAM wParam,LPARAM lParam)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = SendMessageA(hWnd,Msg,wParam,lParam);
  return LVar1;
}


