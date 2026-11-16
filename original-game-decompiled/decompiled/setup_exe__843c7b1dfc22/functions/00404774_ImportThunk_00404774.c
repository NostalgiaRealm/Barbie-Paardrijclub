
/* ==== ImportThunk_00404774 @ 00404774 ==== 
 * signature: LPSTR __stdcall ImportThunk_00404774(LPCSTR lpszStart, LPCSTR lpszCurrent)
 * body: 00404774-00404779
 * thunk to: USER32.DLL::CharPrevA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411204
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411204 */

LPSTR __stdcall ImportThunk_00404774(LPCSTR lpszStart,LPCSTR lpszCurrent)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = CharPrevA(lpszStart,lpszCurrent);
  return pCVar1;
}


