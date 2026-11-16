
/* ==== ImportThunk_00404c74 @ 00404c74 ==== 
 * signature: HDC __stdcall ImportThunk_00404c74(HWND hWnd, LPPAINTSTRUCT lpPaint)
 * body: 00404c74-00404c79
 * thunk to: USER32.DLL::BeginPaint
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3b0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3b0 */

HDC __stdcall ImportThunk_00404c74(HWND hWnd,LPPAINTSTRUCT lpPaint)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = BeginPaint(hWnd,lpPaint);
  return pHVar1;
}


