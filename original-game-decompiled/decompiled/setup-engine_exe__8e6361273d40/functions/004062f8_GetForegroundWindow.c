
/* ==== USER32.DLL::GetForegroundWindow @ 004062f8 ==== 
 * signature: HWND __stdcall GetForegroundWindow(void)
 * body: 004062f8-004062fd
 * thunk to: USER32.DLL::GetForegroundWindow
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480634
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480634 */

HWND __stdcall GetForegroundWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004062f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetForegroundWindow();
  return pHVar1;
}


