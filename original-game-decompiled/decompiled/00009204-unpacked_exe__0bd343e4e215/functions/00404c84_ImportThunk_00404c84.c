
/* ==== ImportThunk_00404c84 @ 00404c84 ==== 
 * signature: LPSTR __stdcall ImportThunk_00404c84(LPCSTR lpsz)
 * body: 00404c84-00404c89
 * thunk to: USER32.DLL::CharNextA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3b8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3b8 */

LPSTR __stdcall ImportThunk_00404c84(LPCSTR lpsz)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = CharNextA(lpsz);
  return pCVar1;
}


