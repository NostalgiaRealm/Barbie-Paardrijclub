
/* ==== USER32.DLL::GetCapture @ 004062b0 ==== 
 * signature: HWND __stdcall GetCapture(void)
 * body: 004062b0-004062b5
 * thunk to: USER32.DLL::GetCapture
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480658
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480658 */

HWND __stdcall GetCapture(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004062b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetCapture();
  return pHVar1;
}


