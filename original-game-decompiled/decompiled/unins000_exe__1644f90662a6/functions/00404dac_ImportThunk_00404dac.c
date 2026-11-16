
/* ==== ImportThunk_00404dac @ 00404dac ==== 
 * signature: BOOL __stdcall ImportThunk_00404dac(HWND hWnd)
 * body: 00404dac-00404db1
 * thunk to: USER32.DLL::SetForegroundWindow
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f31c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f31c */

BOOL __stdcall ImportThunk_00404dac(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404dac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetForegroundWindow(hWnd);
  return BVar1;
}


