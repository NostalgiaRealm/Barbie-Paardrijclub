
/* ==== USER32.DLL::CharNextA @ 0040476c ==== 
 * signature: LPSTR __stdcall CharNextA(LPCSTR lpsz)
 * body: 0040476c-00404771
 * thunk to: USER32.DLL::CharNextA
 */

LPSTR __stdcall CharNextA(LPCSTR lpsz)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040476c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = CharNextA(lpsz);
  return pCVar1;
}


