
/* ==== USER32.DLL::SetFocus @ 00406508 ==== 
 * signature: HWND __stdcall SetFocus(HWND hWnd)
 * body: 00406508-0040650d
 * thunk to: USER32.DLL::SetFocus
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot0048052c
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot0048052c */

HWND __stdcall SetFocus(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = SetFocus(hWnd);
  return pHVar1;
}


