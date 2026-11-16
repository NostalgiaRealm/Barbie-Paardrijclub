
/* ==== USER32.DLL::CharNextA @ 00404c84 ==== 
 * signature: LPSTR __stdcall CharNextA(LPCSTR lpsz)
 * body: 00404c84-00404c89
 * thunk to: USER32.DLL::CharNextA
 */

LPSTR __stdcall CharNextA(LPCSTR lpsz)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = CharNextA(lpsz);
  return pCVar1;
}


