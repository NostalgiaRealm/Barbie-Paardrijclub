
/* ==== TAPI32.DLL::lineDial @ 61007df4 ==== 
 * signature: LONG __stdcall lineDial(HCALL hCall, LPCSTR lpszDestAddress, DWORD dwCountryCode)
 * body: 61007df4-61007df9
 * thunk to: TAPI32.DLL::lineDial
 */

LONG lineDial(HCALL hCall,LPCSTR lpszDestAddress,DWORD dwCountryCode)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007df4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineDial(hCall,lpszDestAddress,dwCountryCode);
  return LVar1;
}


