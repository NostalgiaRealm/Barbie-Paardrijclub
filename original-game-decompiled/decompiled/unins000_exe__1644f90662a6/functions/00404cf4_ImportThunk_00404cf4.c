
/* ==== ImportThunk_00404cf4 @ 00404cf4 ==== 
 * signature: HDC __stdcall ImportThunk_00404cf4(HWND hWnd)
 * body: 00404cf4-00404cf9
 * thunk to: USER32.DLL::GetDC
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f378
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f378 */

HDC __stdcall ImportThunk_00404cf4(HWND hWnd)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404cf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetDC(hWnd);
  return pHVar1;
}


