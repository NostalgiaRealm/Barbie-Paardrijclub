
/* ==== ImportThunk_0040476c @ 0040476c ==== 
 * signature: LPSTR __stdcall ImportThunk_0040476c(LPCSTR lpsz)
 * body: 0040476c-00404771
 * thunk to: USER32.DLL::CharNextA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411208
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411208 */

LPSTR __stdcall ImportThunk_0040476c(LPCSTR lpsz)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040476c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = CharNextA(lpsz);
  return pCVar1;
}


