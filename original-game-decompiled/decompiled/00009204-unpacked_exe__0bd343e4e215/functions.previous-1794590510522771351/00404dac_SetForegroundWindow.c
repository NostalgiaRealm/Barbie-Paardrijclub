
/* ==== USER32.DLL::SetForegroundWindow @ 00404dac ==== 
 * signature: BOOL __stdcall SetForegroundWindow(HWND hWnd)
 * body: 00404dac-00404db1
 * thunk to: USER32.DLL::SetForegroundWindow
 */

BOOL __stdcall SetForegroundWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404dac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetForegroundWindow(hWnd);
  return BVar1;
}


