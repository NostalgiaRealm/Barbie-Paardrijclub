
/* ==== ImportThunk_00404d2c @ 00404d2c ==== 
 * signature: BOOL __stdcall ImportThunk_00404d2c(HWND hWnd, LPRECT lpRect)
 * body: 00404d2c-00404d31
 * thunk to: USER32.DLL::GetWindowRect
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f35c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f35c */

BOOL __stdcall ImportThunk_00404d2c(HWND hWnd,LPRECT lpRect)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetWindowRect(hWnd,lpRect);
  return BVar1;
}


