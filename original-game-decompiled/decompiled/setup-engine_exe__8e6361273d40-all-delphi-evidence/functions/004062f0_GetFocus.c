
/* ==== USER32.DLL::GetFocus @ 004062f0 ==== 
 * signature: HWND __stdcall GetFocus(void)
 * body: 004062f0-004062f5
 * thunk to: USER32.DLL::GetFocus
 */

HWND __stdcall GetFocus(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004062f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetFocus();
  return pHVar1;
}


