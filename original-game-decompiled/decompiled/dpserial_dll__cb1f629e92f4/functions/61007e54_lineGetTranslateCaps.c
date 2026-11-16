
/* ==== TAPI32.DLL::lineGetTranslateCaps @ 61007e54 ==== 
 * signature: LONG __stdcall lineGetTranslateCaps(HLINEAPP hLineApp, DWORD dwAPIVersion, LPLINETRANSLATECAPS lpTranslateCaps)
 * body: 61007e54-61007e59
 * thunk to: TAPI32.DLL::lineGetTranslateCaps
 */

LONG lineGetTranslateCaps(HLINEAPP hLineApp,DWORD dwAPIVersion,LPLINETRANSLATECAPS lpTranslateCaps)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetTranslateCaps(hLineApp,dwAPIVersion,lpTranslateCaps);
  return LVar1;
}


