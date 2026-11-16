
/* ==== USER32.DLL::SetForegroundWindow @ 00406510 ==== 
 * signature: BOOL __stdcall SetForegroundWindow(HWND hWnd)
 * body: 00406510-00406515
 * thunk to: USER32.DLL::SetForegroundWindow
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480528
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480528 */

BOOL __stdcall SetForegroundWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406510. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetForegroundWindow(hWnd);
  return BVar1;
}


