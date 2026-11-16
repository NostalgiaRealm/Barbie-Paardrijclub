
/* ==== USER32.DLL::SendNotifyMessageA @ 004064e8 ==== 
 * signature: BOOL __stdcall SendNotifyMessageA(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
 * body: 004064e8-004064ed
 * thunk to: USER32.DLL::SendNotifyMessageA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot0048053c
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot0048053c */

BOOL __stdcall SendNotifyMessageA(HWND hWnd,UINT Msg,WPARAM wParam,LPARAM lParam)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004064e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SendNotifyMessageA(hWnd,Msg,wParam,lParam);
  return BVar1;
}


