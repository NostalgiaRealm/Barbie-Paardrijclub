
/* ==== TAPI32.DLL::lineGetCountry @ 61007e48 ==== 
 * signature: LONG __stdcall lineGetCountry(DWORD dwCountryID, DWORD dwAPIVersion, LPLINECOUNTRYLIST lpLineCountryList)
 * body: 61007e48-61007e4d
 * thunk to: TAPI32.DLL::lineGetCountry
 */

LONG lineGetCountry(DWORD dwCountryID,DWORD dwAPIVersion,LPLINECOUNTRYLIST lpLineCountryList)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetCountry(dwCountryID,dwAPIVersion,lpLineCountryList);
  return LVar1;
}


