
/* ==== ImportThunk_00404d3c @ 00404d3c ==== 
 * signature: BOOL __stdcall ImportThunk_00404d3c(HWND hWnd, UINT_PTR uIDEvent)
 * body: 00404d3c-00404d41
 * thunk to: USER32.DLL::KillTimer
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f354
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f354 */

BOOL __stdcall ImportThunk_00404d3c(HWND hWnd,UINT_PTR uIDEvent)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = KillTimer(hWnd,uIDEvent);
  return BVar1;
}


