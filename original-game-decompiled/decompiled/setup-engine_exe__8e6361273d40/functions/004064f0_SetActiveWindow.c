
/* ==== USER32.DLL::SetActiveWindow @ 004064f0 ==== 
 * signature: HWND __stdcall SetActiveWindow(HWND hWnd)
 * body: 004064f0-004064f5
 * thunk to: USER32.DLL::SetActiveWindow
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480538
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480538 */

HWND __stdcall SetActiveWindow(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004064f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = SetActiveWindow(hWnd);
  return pHVar1;
}


