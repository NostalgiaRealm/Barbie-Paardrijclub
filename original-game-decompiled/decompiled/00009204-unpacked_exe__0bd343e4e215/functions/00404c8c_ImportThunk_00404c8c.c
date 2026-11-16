
/* ==== ImportThunk_00404c8c @ 00404c8c ==== 
 * signature: LPSTR __stdcall ImportThunk_00404c8c(LPCSTR lpszStart, LPCSTR lpszCurrent)
 * body: 00404c8c-00404c91
 * thunk to: USER32.DLL::CharPrevA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3b4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3b4 */

LPSTR __stdcall ImportThunk_00404c8c(LPCSTR lpszStart,LPCSTR lpszCurrent)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = CharPrevA(lpszStart,lpszCurrent);
  return pCVar1;
}


