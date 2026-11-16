
/* ==== USER32.DLL::GetLastActivePopup @ 00406318 ==== 
 * signature: HWND __stdcall GetLastActivePopup(HWND hWnd)
 * body: 00406318-0040631d
 * thunk to: USER32.DLL::GetLastActivePopup
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480624
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480624 */

HWND __stdcall GetLastActivePopup(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406318. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetLastActivePopup(hWnd);
  return pHVar1;
}


