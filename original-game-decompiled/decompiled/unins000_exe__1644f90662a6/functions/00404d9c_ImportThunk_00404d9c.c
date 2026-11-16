
/* ==== ImportThunk_00404d9c @ 00404d9c ==== 
 * signature: BOOL __stdcall ImportThunk_00404d9c(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
 * body: 00404d9c-00404da1
 * thunk to: USER32.DLL::SendNotifyMessageA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f324
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f324 */

BOOL __stdcall ImportThunk_00404d9c(HWND hWnd,UINT Msg,WPARAM wParam,LPARAM lParam)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SendNotifyMessageA(hWnd,Msg,wParam,lParam);
  return BVar1;
}


