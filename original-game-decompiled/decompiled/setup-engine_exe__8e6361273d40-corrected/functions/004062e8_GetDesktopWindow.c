
/* ==== USER32.DLL::GetDesktopWindow @ 004062e8 ==== 
 * signature: HWND __stdcall GetDesktopWindow(void)
 * body: 004062e8-004062ed
 * thunk to: USER32.DLL::GetDesktopWindow
 */

HWND __stdcall GetDesktopWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004062e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetDesktopWindow();
  return pHVar1;
}


