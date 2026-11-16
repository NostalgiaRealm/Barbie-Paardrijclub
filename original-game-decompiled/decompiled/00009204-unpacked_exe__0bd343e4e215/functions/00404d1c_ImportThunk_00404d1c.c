
/* ==== ImportThunk_00404d1c @ 00404d1c ==== 
 * signature: HMENU __stdcall ImportThunk_00404d1c(HWND hWnd, BOOL bRevert)
 * body: 00404d1c-00404d21
 * thunk to: USER32.DLL::GetSystemMenu
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f364
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f364 */

HMENU __stdcall ImportThunk_00404d1c(HWND hWnd,BOOL bRevert)

{
  HMENU pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetSystemMenu(hWnd,bRevert);
  return pHVar1;
}


