
/* ==== USER32.DLL::GetCapture @ 004062b0 ==== 
 * signature: HWND __stdcall GetCapture(void)
 * body: 004062b0-004062b5
 * thunk to: USER32.DLL::GetCapture
 */

HWND __stdcall GetCapture(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004062b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetCapture();
  return pHVar1;
}


