
/* ==== USER32.DLL::CharNextA @ 00406198 ==== 
 * signature: LPSTR __stdcall CharNextA(LPCSTR lpsz)
 * body: 00406198-0040619d
 * thunk to: USER32.DLL::CharNextA
 */

LPSTR __stdcall CharNextA(LPCSTR lpsz)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = CharNextA(lpsz);
  return pCVar1;
}


