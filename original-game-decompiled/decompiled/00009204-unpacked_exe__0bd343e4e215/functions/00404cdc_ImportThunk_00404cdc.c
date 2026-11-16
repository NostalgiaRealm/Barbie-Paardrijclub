
/* ==== ImportThunk_00404cdc @ 00404cdc ==== 
 * signature: BOOL __stdcall ImportThunk_00404cdc(HWND hWnd, PAINTSTRUCT * lpPaint)
 * body: 00404cdc-00404ce1
 * thunk to: USER32.DLL::EndPaint
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f384
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f384 */

BOOL __stdcall ImportThunk_00404cdc(HWND hWnd,PAINTSTRUCT *lpPaint)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404cdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EndPaint(hWnd,lpPaint);
  return BVar1;
}


