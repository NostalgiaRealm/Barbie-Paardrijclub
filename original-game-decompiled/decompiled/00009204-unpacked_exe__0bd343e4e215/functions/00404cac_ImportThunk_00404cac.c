
/* ==== ImportThunk_00404cac @ 00404cac ==== 
 * signature: BOOL __stdcall ImportThunk_00404cac(HWND hWnd)
 * body: 00404cac-00404cb1
 * thunk to: USER32.DLL::DestroyWindow
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f39c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f39c */

BOOL __stdcall ImportThunk_00404cac(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404cac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyWindow(hWnd);
  return BVar1;
}


