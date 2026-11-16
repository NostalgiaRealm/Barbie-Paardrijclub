
/* ==== USER32.DLL::SendNotifyMessageA @ 00404d9c ==== 
 * signature: BOOL __stdcall SendNotifyMessageA(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
 * body: 00404d9c-00404da1
 * thunk to: USER32.DLL::SendNotifyMessageA
 */

BOOL __stdcall SendNotifyMessageA(HWND hWnd,UINT Msg,WPARAM wParam,LPARAM lParam)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SendNotifyMessageA(hWnd,Msg,wParam,lParam);
  return BVar1;
}


