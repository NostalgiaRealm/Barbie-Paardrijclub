
/* ==== USER32.DLL::SendNotifyMessageA @ 004064e8 ==== 
 * signature: BOOL __stdcall SendNotifyMessageA(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
 * body: 004064e8-004064ed
 * thunk to: USER32.DLL::SendNotifyMessageA
 */

BOOL __stdcall SendNotifyMessageA(HWND hWnd,UINT Msg,WPARAM wParam,LPARAM lParam)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004064e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SendNotifyMessageA(hWnd,Msg,wParam,lParam);
  return BVar1;
}


